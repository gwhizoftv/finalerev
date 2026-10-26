"""Function signatures, Objective-C classes and record layouts for the source-file reference.

Used by scripts/source_files.py. C++ parameter types come from demangled names;
Objective-C types, instance variables, properties and struct layouts come from
the runtime metadata that `otool -oV` prints. Nothing is inferred from code.
"""
from collections import Counter, defaultdict
import re

from source_files import code, run, split_scope
from test_score_structure import short_name

LAYOUTS = "record-layouts.md"
CLASSES = "objective-c-classes.md"
UNKNOWN = "—"


def anchor(name):
    return re.sub(r"[^A-Za-z0-9_]", "_", name)
PRIMITIVES = {  # encoding: (C type, size); alignment equals size
    "c": ("char", 1), "C": ("unsigned char", 1), "s": ("short", 2), "S": ("unsigned short", 2),
    "i": ("int", 4), "I": ("unsigned int", 4), "l": ("int32_t", 4), "L": ("uint32_t", 4),
    "q": ("long long", 8), "Q": ("unsigned long long", 8), "f": ("float", 4), "d": ("double", 8),
    "D": ("long double", 8), "B": ("bool", 1), "v": ("void", 0), "*": ("char *", 8), "#": ("Class", 8),
    ":": ("SEL", 8), "?": ("unknown", 0),
}
QUALIFIERS = {"r": "const", "n": "in", "N": "inout", "o": "out", "O": "bycopy", "R": "byref", "V": "oneway",
              "A": "_Atomic", "j": "_Complex"}


# --- Objective-C type encodings ------------------------------------------------------
class Type:
    """A decoded type: kind is primitive, pointer, struct, union, array, bitfield, object or block."""

    def __init__(self, kind, value=None, inner=None, fields=None, qualifiers=()):
        self.kind, self.value, self.inner, self.fields, self.qualifiers = kind, value, inner, fields, qualifiers

    def c(self):
        prefix = "".join(QUALIFIERS[q] + " " for q in self.qualifiers if q == "r")
        if self.kind == "primitive":
            return prefix + PRIMITIVES[self.value][0]
        if self.kind == "pointer":
            if self.inner.kind == "primitive" and self.inner.value == "?":
                return prefix + "function pointer"
            return prefix + self.inner.c() + " *"
        if self.kind in ("struct", "union"):
            return prefix + (f"{self.kind} {self.value}" if self.value and self.value != "?" else f"anonymous {self.kind}")
        if self.kind == "array":
            return f"{self.inner.c()}[{self.value}]"
        if self.kind == "bitfield":
            return f"bitfield : {self.value}"
        if self.kind == "object":
            return prefix + (f"{self.value} *" if self.value else "id")
        if self.kind == "block":
            return "block"
        return prefix + "unknown"

    def names(self):
        """Every struct or union name this type mentions."""
        if self.kind in ("struct", "union") and self.value and self.value != "?":
            yield self.value
        if self.inner:
            yield from self.inner.names()
        for _, field in self.fields or []:
            yield from field.names()


def parse_type(text, i=0):
    qualifiers = []
    while i < len(text) and text[i] in QUALIFIERS:
        qualifiers.append(text[i])
        i += 1
    if i >= len(text):
        return Type("primitive", "?"), i
    char = text[i]
    if char == "^":
        inner, i = parse_type(text, i + 1)
        return Type("pointer", inner=inner, qualifiers=tuple(qualifiers)), i
    if char == "@":
        if text[i + 1:i + 2] == "?":
            return Type("block", qualifiers=tuple(qualifiers)), i + 2
        if text[i + 1:i + 2] == '"':
            end = text.index('"', i + 2)
            name = text[i + 2:end].strip("<>")
            return Type("object", name, qualifiers=tuple(qualifiers)), end + 1
        return Type("object", qualifiers=tuple(qualifiers)), i + 1
    if char in "{(":
        close = "}" if char == "{" else ")"
        j = i + 1
        while j < len(text) and text[j] not in "=" + close:
            j += 1
        name = text[i + 1:j]
        fields = None
        if j < len(text) and text[j] == "=":
            fields, j = [], j + 1
            while j < len(text) and text[j] != close:
                field_name = None
                if text[j] == '"':
                    end = text.index('"', j + 1)
                    field_name, j = text[j + 1:end], end + 1
                field, j = parse_type(text, j)
                fields.append((field_name, field))
        return Type("struct" if char == "{" else "union", name, fields=fields, qualifiers=tuple(qualifiers)), j + 1
    if char == "[":
        j = i + 1
        while text[j].isdigit():
            j += 1
        count = int(text[i + 1:j])
        inner, j = parse_type(text, j)
        return Type("array", count, inner=inner), j + 1
    if char == "b":
        m = re.match(r"\d+", text[i + 1:])
        return Type("bitfield", int(m[0])), i + 1 + len(m[0])
    return Type("primitive", char if char in PRIMITIVES else "?", qualifiers=tuple(qualifiers)), i + 1


def parse_method(encoding):
    """Return type and argument types (after self and _cmd) of a method encoding."""
    types, i = [], 0
    while i < len(encoding):
        node, i = parse_type(encoding, i)
        types.append(node)
        while i < len(encoding) and (encoding[i].isdigit() or encoding[i] == "-"):
            i += 1
    return (types[0], types[3:]) if len(types) >= 3 else (None, [])


# --- layouts ---------------------------------------------------------------------------
class Layouts:
    def __init__(self):
        self.definitions = {}
        self.conflicts = defaultdict(set)

    def add(self, node):
        if node.kind in ("struct", "union") and node.fields and node.value not in (None, "?", ""):
            signature = tuple(f.c() for _, f in node.fields)
            known = self.definitions.get(node.value)
            if known is None or (all(n is None for n, _ in known.fields) and any(n for n, _ in node.fields)):
                if known is not None and tuple(f.c() for _, f in known.fields) != signature:
                    self.conflicts[node.value].add(signature)
                self.definitions[node.value] = node
            elif tuple(f.c() for _, f in known.fields) != signature:
                self.conflicts[node.value].add(signature)
        for child in ([node.inner] if node.inner else []) + [f for _, f in node.fields or []]:
            self.add(child)

    def measure(self, node, seen=(), pack=None):
        """(size, alignment, exact) under arm64 natural alignment, or with alignment capped at pack."""
        if node.kind == "primitive":
            size = PRIMITIVES[node.value][1]
            return size, min(max(size, 1), pack or 16), node.value != "?"
        if node.kind in ("pointer", "object", "block"):
            return 8, min(8, pack or 8), True
        if node.kind == "array":
            size, align, exact = self.measure(node.inner, seen, pack)
            return size * node.value, align, exact
        if node.kind == "bitfield":
            return (node.value + 7) // 8, 1, False
        definition = node if node.fields is not None else self.definitions.get(node.value)
        if definition is None or node.value in seen:
            return 0, 1, False
        fields = self.fields(definition, seen + (node.value,), pack)
        if not fields:
            return 0, 1, False
        align = max(f["align"] for f in fields)
        exact = all(f["exact"] for f in fields)
        if node.kind == "union":
            return -(-max(f["size"] for f in fields) // align) * align, align, exact
        end = fields[-1]["offset"] + fields[-1]["size"]
        return -(-end // align) * align, align, exact

    def fields(self, definition, seen=(), pack=None):
        result, offset, bits = [], 0, 0
        for name, node in definition.fields:
            size, align, exact = self.measure(node, seen, pack)
            if node.kind == "bitfield":
                result.append({"name": name, "type": node, "offset": offset + bits // 8, "size": size,
                               "align": 1, "exact": False, "bits": node.value})
                bits += node.value
                continue
            if bits:
                offset, bits = offset + -(-bits // 8), 0
            if definition.kind == "union":
                offset = 0
            offset = -(-offset // align) * align
            result.append({"name": name, "type": node, "offset": offset, "size": size, "align": align, "exact": exact})
            if definition.kind != "union":
                offset += size
        return result


# --- Objective-C metadata ----------------------------------------------------------------
def parse_objc(text):
    methods, classes = {}, defaultdict(lambda: {"superclass": None, "ivars": [], "properties": [], "methods": []})
    current, meta, pending, properties_owner = None, False, {}, None
    for line in text.splitlines():
        header = re.match(r"^[0-9a-f]+ 0x[0-9a-f]+ _OBJC_CLASS_\$_(\S+)$", line)
        if header:
            current, meta = header[1], False
            classes[current]
            continue
        if line.startswith("Meta Class"):
            meta = True
            continue
        if line.startswith("Contents of"):
            current, meta = None, False
            continue
        m = re.match(r"^\s+(\w+)\s+(?:0x[0-9a-f]+ )?(?:\(0x[0-9a-f]+\) )?(.*)$", line)
        if not m:
            continue
        key, value = m[1], m[2].strip()
        if key == "superclass" and current and not meta:
            sup = re.search(r"_OBJC_CLASS_\$_(\S+)", value)
            classes[current]["superclass"] = sup[1] if sup else None
        elif key == "name" and "ivar" in pending:
            continue
        elif key == "name":
            pending = {"name": value}
            if properties_owner:
                pending["property"] = True
        elif key == "types":
            pending["types"] = value
        elif key == "imp":
            address = re.search(r"\(0x([0-9a-f]+)\)", line)
            if address and "types" in pending:
                owner = re.match(r"[-+]\[(\S+?)(?:\(\S+\))? ", value)
                methods[int(address[1], 16)] = {"selector": pending["name"], "types": pending["types"],
                                                "class": owner[1] if owner else current}
                if owner:
                    classes[owner[1]]["methods"].append(int(address[1], 16))
            pending = {}
        elif key == "offset" and "_OBJC_IVAR_$_" in value:
            ivar = re.search(r"_OBJC_IVAR_\$_([^.]+)\.(\S+) (\d+)", value)
            pending = {"ivar": ivar[2], "class": ivar[1], "offset": int(ivar[3])}
        elif key == "type" and "ivar" in pending:
            pending["type"] = value
        elif key == "size" and "ivar" in pending:
            classes[pending["class"]]["ivars"].append((pending["ivar"], pending.get("type", ""), pending["offset"], int(value)))
            pending = {}
        elif key == "baseProperties":
            owner = re.search(r"__OBJC_\$_PROP_LIST_([A-Za-z0-9_]+?)(?:_\$_\w+)?$", value)
            properties_owner = owner[1] if owner and not meta else None
        elif key == "attributes" and properties_owner and pending.get("property"):
            classes[properties_owner]["properties"].append((pending["name"], value))
            pending = {}
        elif key in ("ivars", "baseMethods", "baseProtocols", "weakIvarLayout", "instanceMethods", "classMethods"):
            properties_owner = None
    return methods, classes


def property_type(attributes):
    m = re.match(r'T((?:[^,"]|"[^"]*")+)', attributes)
    return parse_type(m[1])[0] if m else None


def property_flags(attributes):
    names = {"R": "readonly", "C": "copy", "&": "strong", "W": "weak", "N": "nonatomic", "D": "dynamic"}
    flags = []
    for part in attributes.split(",")[1:]:
        if part[:1] in names:
            flags.append(names[part[:1]])
        elif part[:1] in "GS":
            flags.append(("getter=" if part[0] == "G" else "setter=") + part[1:])
        elif part[:1] == "V":
            flags.append("ivar " + part[1:])
    return ", ".join(flags)


# --- C++ signatures ------------------------------------------------------------------------
def cxx_signature(display):
    """(return type or None, [parameter types], qualifiers) from a demangled C++ name."""
    if display.startswith(("-[", "+[")) or "(" not in display:
        return None
    name = short_name(display)
    start = display.find(name + "(")
    if start < 0:
        return None
    returns = display[:start].strip() or None
    depth, i = 0, start + len(name)
    for j in range(i, len(display)):
        depth += display[j] in "(<"
        depth -= display[j] in ")>"
        if depth == 0:
            break
    inside, qualifiers = display[i + 1:j], display[j + 1:].strip()
    params, depth, current = [], 0, ""
    for char in inside:
        depth += char in "(<"
        depth -= char in ")>"
        if char == "," and depth == 0:
            params.append(current.strip())
            current = ""
        else:
            current += char
    if current.strip() and current.strip() != "void":
        params.append(current.strip())
    return returns, params, qualifiers


class Signatures:
    def __init__(self, path, functions, ranges):
        self.methods, self.classes = parse_objc(run("otool", "-oV", path))
        self.functions, self.ranges = functions, ranges
        self.by_address = {f["address"]: f for f in functions}
        self.page_of = {}
        for r in ranges:
            for f in r["functions"] + r["cold"]:
                self.page_of[f["address"]] = (r["number"], r["page"])
        self.layouts = Layouts()
        self.users = defaultdict(set)
        for address, method in self.methods.items():
            returns, args = parse_method(method["types"])
            method["returns"], method["args"] = returns, args
            for node in ([returns] if returns else []) + args:
                self.layouts.add(node)
                for name in node.names():
                    self.users[name].add(("method", address))
        for cls, info in self.classes.items():
            for ivar, encoding, _, _ in info["ivars"]:
                node = parse_type(encoding)[0]
                self.layouts.add(node)
                for name in node.names():
                    self.users[name].add(("ivar", f"{cls}.{ivar}"))
            for prop, attributes in info["properties"]:
                node = property_type(attributes)
                if node:
                    self.layouts.add(node)
        self.cxx_users = defaultdict(set)
        for f in functions:
            sig = cxx_signature(f["names"][0])
            if sig:
                for text in ([sig[0]] if sig[0] else []) + sig[1]:
                    for name in set(re.findall(r"[A-Za-z_][A-Za-z0-9_]*", text)) & set(self.layouts.definitions):
                        self.cxx_users[name].add(f["address"])

    # --- function columns -----------------------------------------------------------------
    def link_types(self, text, depth=""):
        names = sorted(set(re.findall(r"[A-Za-z_][A-Za-z0-9_]*", text)) & set(self.layouts.definitions))
        links = ", ".join(f"[{n}]({depth}{LAYOUTS}#layout-{anchor(n)})" for n in names)
        return f" (layout: {links})" if links else ""

    def columns(self, function):
        """Returns and Parameters cells for one function row."""
        method = self.methods.get(function["address"])
        if method:
            labels = [part + ":" for part in method["selector"].split(":")[:-1]]
            returns = code(method["returns"].c()) + self.link_types(method["returns"].c()) if method["returns"] else UNKNOWN
            if not method["args"]:
                return returns, "none"
            params = "<br>".join(f"{label} {code(arg.c())}{self.link_types(arg.c())}"
                                 for label, arg in zip(labels or [""] * len(method["args"]), method["args"]))
            return returns, params
        kind = function["type"]
        if kind in ("static initializer", "global variable initializer"):
            return "`void`", "none"
        sig = cxx_signature(function["names"][0])
        if not sig:
            return UNKNOWN, UNKNOWN
        returns, params, qualifiers = sig
        if kind in ("constructor", "destructor"):
            returns_cell = "none (" + kind + ")"
        else:
            returns_cell = code(returns) + self.link_types(returns) if returns else UNKNOWN
        cells = [f"{n}. {code(p)}{self.link_types(p)}" for n, p in enumerate(params, 1)] or ["none"]
        if qualifiers:
            cells.append(f"qualifier {code(qualifiers)}")
        return returns_cell, "<br>".join(cells)

    def counts(self, functions):
        returns = params = 0
        for f in functions:
            r, p = self.columns(f)
            returns += r != UNKNOWN
            params += p != UNKNOWN
        return returns, params

    # --- pages ------------------------------------------------------------------------------
    def function_link(self, address, depth=""):
        f = self.by_address.get(address)
        number, page = self.page_of.get(address, (None, None))
        name = code(short_name(f["names"][0])) if f else f"`0x{address:x}`"
        return f"{name} ([{number}]({depth}{page}))" if page else name

    def layouts_page(self):
        definitions = self.layouts.definitions
        checks, recorded = Counter(), defaultdict(set)
        for cls, info in sorted(self.classes.items()):
            for ivar, encoding, _, size in info["ivars"]:
                node = parse_type(encoding)[0]
                if node.kind in ("struct", "union") and node.value in definitions:
                    natural, packed = self.layouts.measure(node)[0], self.layouts.measure(node, pack=2)[0]
                    checks["both" if natural == packed == size else "natural" if natural == size else
                           "packed" if packed == size else "neither"] += 1
                    recorded[node.value].add(size)
        lines = ["# Record layouts from Objective-C type encodings", "",
                 "[Index](../SOURCE-FILES.md#signatures-and-layouts) · "
                 f"[Objective-C classes]({CLASSES})", "",
                 "The Objective-C runtime keeps a type encoding for each method, instance variable and property. "
                 "When an encoding mentions a struct, it usually spells out the struct's field types in order. "
                 f"This page decodes the {len(definitions)} named structs and unions defined that way. "
                 "Field names appear only where an instance variable or property encoding included them; "
                 "method encodings never do. Opaque structs, encoded without fields, are left out.", "",
                 "**Two layouts.** The encoding gives field types, not offsets, so offsets are computed. "
                 "**Natural** alignment is arm64's default: each field aligned to its own size, a struct aligned to "
                 "its largest field and padded to a multiple of it. **2-byte packed** caps every alignment at 2, as "
                 "classic 68k Mac code and `#pragma pack(2)` do. Where the two differ, both are shown. Bitfield "
                 "positions are approximate, because the encoding does not record their underlying type.", "",
                 "**Check against recorded sizes.** Instance variables record their real size. Of the "
                 f"{sum(checks.values())} struct-typed instance variables, the recorded size matches both layouts for "
                 f"{checks['both']}, only the natural layout for {checks['natural']}, only the 2-byte packed layout "
                 f"for {checks['packed']}, and neither for {checks['neither']}. Each record below says which layout "
                 "its recorded size supports, where one exists.", ""]
        if self.layouts.conflicts:
            lines += ["**Differing encodings.** These names were encoded with more than one field list; the first "
                      "complete one is shown: " + ", ".join(code(n) for n in sorted(self.layouts.conflicts)) + ".", ""]
        def verdict(name, natural, packed):
            sizes = recorded.get(name, set())
            if not sizes:
                return "no recorded size"
            if natural in sizes and packed in sizes:
                return "recorded size fits both"
            return "recorded size fits natural" if natural in sizes else \
                "recorded size fits 2-byte packed" if packed in sizes else f"recorded {sorted(sizes)} fits neither"

        lines += ["| Record | Kind | Fields | Natural size | 2-byte packed size | Evidence | Used by |",
                  "| --- | --- | ---: | ---: | ---: | --- | ---: |"]
        for name in sorted(definitions, key=str.lower):
            node = definitions[name]
            (natural, _, exact), packed = self.layouts.measure(node), self.layouts.measure(node, pack=2)[0]
            uses = len(self.users[name]) + len(self.cxx_users[name])
            lines.append(f"| [{code(name)}](#layout-{anchor(name)}) | {node.kind} | {len(node.fields)} | "
                         f"{natural:,}{'' if exact else ' (approx.)'} | {packed:,} | {verdict(name, natural, packed)} | "
                         f"{uses:,} |")
        for name in sorted(definitions, key=str.lower):
            node = definitions[name]
            size, align, exact = self.layouts.measure(node)
            packed_size, packed_align, _ = self.layouts.measure(node, pack=2)
            natural, packed = self.layouts.fields(node), self.layouts.fields(node, pack=2)
            differ = [f["offset"] for f in natural] != [f["offset"] for f in packed] or size != packed_size
            lines += ["", f'<a id="layout-{anchor(name)}"></a>', "", f"## {code(name)}", "",
                      f"{node.kind.capitalize()}: {size:,} bytes natural{'' if exact else ' (approximate)'}, aligned to "
                      f"{align}" + (f"; {packed_size:,} bytes 2-byte packed" if differ else "; the same packed") +
                      f". Evidence: {verdict(name, size, packed_size)}.", ""]
            if differ:
                lines += ["| # | Natural offset | Packed offset | Size | Type | Field name |",
                          "| ---: | ---: | ---: | ---: | --- | --- |"]
            else:
                lines += ["| # | Offset | Size | Type | Field name |", "| ---: | ---: | ---: | --- | --- |"]
            for n, (field, packed_field) in enumerate(zip(natural, packed), 1):
                kind = field["type"].c()
                nested = field["type"].value if field["type"].kind in ("struct", "union") else None
                type_cell = f"[{code(kind)}](#layout-{anchor(nested)})" if nested in definitions else code(kind)
                approx = "" if "bits" not in field else " (approx.)"
                offsets = f"{field['offset']}{approx} | {packed_field['offset']}{approx}" if differ else f"{field['offset']}{approx}"
                lines.append(f"| {n} | {offsets} | {field['size']:,} | {type_cell} | "
                             f"{code(field['name']) if field['name'] else 'not recorded'} |")
            users = self.users[name]
            methods = sorted(a for k, a in users if k == "method")
            ivars = sorted(v for k, v in users if k == "ivar")
            cxx = sorted(self.cxx_users[name])
            if methods or ivars or cxx:
                lines.append("")
            if methods:
                shown = ", ".join(self.function_link(a) for a in methods[:12])
                lines.append(f"Objective-C methods ({len(methods)}): {shown}{', …' if len(methods) > 12 else ''}.")
            if ivars:
                shown = ", ".join(f"[{code(v)}]({CLASSES}#class-{anchor(v.split('.')[0])})" for v in ivars[:12])
                lines.append(f"Instance variables ({len(ivars)}): {shown}{', …' if len(ivars) > 12 else ''}.")
            if cxx:
                shown = ", ".join(self.function_link(a) for a in cxx[:12])
                lines.append(f"C++ functions naming it in their signature ({len(cxx)}): {shown}"
                             f"{', …' if len(cxx) > 12 else ''}.")
        return "\n".join(lines) + "\n"

    def classes_blocks(self):
        blocks = []
        for name in sorted(self.classes, key=str.lower):
            info = self.classes[name]
            if not (info["methods"] or info["ivars"] or info["properties"]):
                continue
            pages = Counter(self.page_of[a] for a in info["methods"] if a in self.page_of)
            where = ", ".join(f"[{n}]({p}) ({c})" for (n, p), c in sorted(pages.items()))
            sup = info["superclass"]
            sup_cell = f"[{code(sup)}](#class-{anchor(sup)})" if sup in self.classes and (
                self.classes[sup]["methods"] or self.classes[sup]["ivars"]) else (code(sup) if sup else "none")
            lines = [f'<a id="class-{anchor(name)}"></a>', "", f"## {code(name)}", "",
                     f"Superclass {sup_cell}. {len(info['methods'])} methods" + (f", in ranges {where}" if where else "") + "."]
            if info["ivars"]:
                lines += ["", "| Offset | Size | Type | Instance variable |", "| ---: | ---: | --- | --- |"]
                for ivar, encoding, offset, size in sorted(info["ivars"], key=lambda v: v[2]):
                    node = parse_type(encoding)[0]
                    lines.append(f"| {offset} | {size} | {code(node.c())}{self.link_types(node.c())} | {code(ivar)} |")
            if info["properties"]:
                lines += ["", "| Property | Type | Attributes |", "| --- | --- | --- |"]
                for prop, attributes in info["properties"]:
                    node = property_type(attributes)
                    lines.append(f"| {code(prop)} | {code(node.c()) if node else UNKNOWN} | {property_flags(attributes)} |")
            blocks.append("\n".join(lines))
        return blocks

    def class_links(self, number):
        """Links to the classes page for the Objective-C classes with methods in range number."""
        names = sorted({name for name, info in self.classes.items()
                        for a in info["methods"] if self.page_of.get(a, (None,))[0] == number}, key=str.lower)
        return ", ".join(f"[{code(n)}]({CLASSES}#class-{anchor(n)})" for n in names)

    def index_lines(self):
        returns, params = self.counts(self.functions)
        objc = sum(1 for f in self.functions if f["address"] in self.methods)
        ivars = sum(len(c["ivars"]) for c in self.classes.values())
        props = sum(len(c["properties"]) for c in self.classes.values())
        return ["## Signatures and layouts", "",
                "| Property | Value |", "| --- | --- |",
                f"| Functions with parameter types | {params:,} of {len(self.functions):,} |",
                f"| Functions with a return type | {returns:,} |",
                f"| Objective-C methods with decoded types and argument labels | {objc:,} |",
                f"| Record layouts decoded | {len(self.layouts.definitions):,} ([record layouts](source-files/{LAYOUTS})) |",
                f"| Objective-C classes | {sum(1 for c in self.classes.values() if c['methods'] or c['ivars']):,}, with "
                f"{ivars:,} instance variables and {props:,} properties ([Objective-C classes](source-files/{CLASSES})) |"]
