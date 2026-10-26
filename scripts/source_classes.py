"""Per-class pages with draft C++ headers, and their extraction to compilable files.

Used by scripts/source_files.py. Each class page ends in one fenced `cpp`
block, introduced by an `<!-- header: PATH -->` marker, that is a complete
header. Everything the binary does not record is a named placeholder (a slot);
docs/classes/annotations.tsv fills slots and survives regeneration.
"""
from collections import Counter, defaultdict
from pathlib import Path
import re
import subprocess
import tempfile

from source_files import NAMESPACES, ROOT, code, owner_of, require, run, split_scope
from source_signatures import cxx_signature
from test_score_structure import short_name

CLASS_INDEX = ROOT / "docs/CLASSES.md"
CLASS_DIR = ROOT / "docs/classes"
ANNOTATIONS = CLASS_DIR / "annotations.tsv"
ANNOTATION_HEADER = "class\titem\tproperty\tvalue\tevidence"
FORWARD = "finale_forward.h"
HEADER_MARKER = re.compile(r"^<!-- header: (\S+) -->$", re.M)
LIBRARIES = ("std::", "boost::", "icu_", "juce::", "__cxxabiv1::", "__gnu_cxx::")
STD_HEADERS = ("cstdint", "cstddef", "cstdarg", "string", "vector", "map", "set", "list", "deque", "memory",
               "functional", "utility", "unordered_map", "unordered_set", "array", "atomic", "mutex", "thread",
               "chrono", "optional", "tuple", "iterator", "algorithm", "exception", "stdexcept", "typeinfo", "ios",
               "iosfwd", "istream", "ostream", "sstream", "fstream", "limits", "bitset", "queue", "stack", "regex",
               "locale", "complex", "variant", "condition_variable", "future", "random", "filesystem", "numeric",
               "valarray", "shared_mutex", "codecvt", "scoped_allocator", "typeindex", "any", "string_view",
               "initializer_list", "forward_list", "ratio", "system_error", "new", "cstdio", "cstring", "cmath", "ctime",
               "climits", "cwchar", "cfloat", "iomanip", "streambuf")
KEYWORDS = {"void", "bool", "char", "short", "int", "long", "float", "double", "signed", "unsigned", "const",
            "volatile", "wchar_t", "char8_t", "char16_t", "char32_t", "__int128", "std", "decltype", "nullptr_t",
            "auto", "true", "false", "operator", "struct", "class", "union", "enum", "typename", "namespace", "virtual",
            "thunk", "non", "to", "for", "covariant", "anonymous", "typeinfo", "vtable", "guard", "variable",
            "invocation", "function", "block", "in", "template", "static", "mutable", "inline", "explicit"}
PLACEHOLDER_TYPES = {1: "uint8_t", 2: "int16_t", 4: "int32_t", 8: "int64_t"}
PROPERTIES = {"field": ("name", "type", "width", "xml"), "method": ("returns",), "static": ("type",), "class": ("note",)}
# An xml value lists the EnigmaXML tags stored in a field: `tag`, or `parent/tag`, each optionally with the bits it
# sets in brackets, separated by ", ".
XML_VALUE = r"[A-Za-z_][\w./-]*(?:\[0x[0-9a-f]+\])?(?:, [A-Za-z_][\w./-]*(?:\[0x[0-9a-f]+\])?)*"
UNRESOLVABLE = ("(anonymous namespace)", "lambda", "{", "$_", "block_pointer", "decltype(", "'", "^", "objc_object<",
                "(*)[", "&)[")


# --- annotations -----------------------------------------------------------------------------
def read_annotations():
    rows = []
    if ANNOTATIONS.is_file():
        for number, line in enumerate(ANNOTATIONS.read_text().splitlines()[1:], 2):
            if line.strip() and not line.startswith("#"):
                cells = line.split("\t")
                require(len(cells) == 5, f"annotations.tsv line {number} does not have 5 tab-separated cells")
                rows.append(dict(zip(("class", "item", "property", "value", "evidence"), cells), line=number))
    return rows


# --- sizes from code -----------------------------------------------------------------------------
def stub_names(image, path):
    """Map each __stubs entry to the imported symbol its lazy pointer binds."""
    names = {}
    stubs, lazy = image.sections["__TEXT,__stubs"][0], image.sections["__DATA,__la_symbol_ptr"][0]
    lazy_bind = run("xcrun", "llvm-objdump", "--macho", "--lazy-bind", path).splitlines()
    for line in lazy_bind + run("xcrun", "llvm-objdump", "--macho", "--bind", path).splitlines():
        m = re.match(r"^\S+\s+__la_symbol_ptr\s+(0x[0-9A-F]+)\s.*\s(\S+)$", line)
        if m:
            names[stubs + 12 * ((int(m[1], 16) - lazy) // 8)] = m[2]
    return names


def template_argument(name):
    m = re.match(r"(?:.*? )?std::__1::(?:vector|__split_buffer|allocator|__vector_base)<(.+)$", name)
    if not m:
        return None
    depth, out = 0, ""
    for char in m[1]:
        if char in "<(":
            depth += 1
        elif char in ">)":
            if depth == 0:
                break
            depth -= 1
        elif char == "," and depth == 0:
            break
        out += char
    return out.strip()


def code_sizes(disassembly, display_at, stubs):
    """Element sizes from std::vector max-size constants, and sizes allocated just before a constructor."""
    full = (1 << 64) - 1
    vector, allocated = defaultdict(Counter), defaultdict(Counter)
    element, pending, constant, lines = None, None, None, disassembly.splitlines()
    for index, line in enumerate(lines):
        if line.startswith("0000"):
            element = template_argument(display_at.get(int(line.split()[0], 16), ""))
            pending = constant = None
            continue
        m = re.match(r"^\s*[0-9a-f]+:\s+(\S+)\s+(.*)$", line)
        if not m:
            continue
        op, args = m[1], m[2]
        parts = [p.strip() for p in args.split(",")]
        if constant and not (op == "movk" and parts[0] == constant[0]):
            value = constant[1]
            if value > 0xFFFFFF and value != (1 << 63) - 1:
                size = round(full / value)
                if 1 < size < 1 << 20 and full // size == value:
                    vector[element][size] += 1
            constant = None
        if element and op in ("mov", "movk") and parts[0].startswith("x") and parts[1].startswith("#"):
            value = int(parts[1].split()[0][1:], 0) & full
            shift = int(parts[2].split()[-1].lstrip("#")) if len(parts) > 2 and "lsl" in parts[2] else 0
            if op == "movk" and constant and constant[0] == parts[0]:
                constant = (parts[0], (constant[1] & ~(0xFFFF << shift)) | (value << shift))
            elif op == "mov":
                constant = (parts[0], (value << shift) & full)
        if op == "bl":
            target = int(args.split()[0], 16)
            name = stubs.get(target) or display_at.get(target, "")
            if name in ("__Znwm", "operator new(unsigned long)"):
                size = None
                for back in range(1, 5):
                    mm = re.match(r"^\s*[0-9a-f]+:\s+(?:mov|orr)\s+[xw]0, (?:wzr, )?#(0x[0-9a-f]+|\d+)", lines[index - back])
                    if mm:
                        size = int(mm[1], 0)
                        break
                pending = [size, {"x0"}, 0] if size else None
                continue
            if pending:
                parts_name = split_scope(short_name(name)) if name else []
                if len(parts_name) > 1 and parts_name[-1] == parts_name[-2].split("<")[0] and "x0" in pending[1]:
                    allocated["::".join(parts_name[:-1])][pending[0]] += 1
                pending = None
            continue
        if pending:
            writeback = re.search(r"\[(x\d+)[^\]]*\](?:!|, #)", args)
            if writeback:
                pending[1].discard(writeback[1])
            if op == "mov" and len(parts) > 1 and parts[1] in pending[1]:
                pending[1].add(parts[0])
            elif parts and parts[0] in pending[1] and not op.startswith(("st", "cmp", "cb", "tb")):
                pending[1].discard(parts[0])
            pending[2] += 1
            if pending[2] > 24:
                pending = None
    sizes = {}
    for element, counts in vector.items():
        candidates = sorted(counts)
        size = next((s for s in candidates if 2 * s in counts), candidates[0] if len(candidates) == 1 else None)
        if size:
            sizes[element] = (size, "exact", f"`std::vector<{element}>` holds `SIZE_MAX / {size}`")
    for owner, counts in allocated.items():
        if owner not in sizes:
            low = min(counts)
            exact = len(counts) == 1
            sizes[owner] = (low, "allocation" if exact else "at most",
                            f"`operator new({low})` before its constructor" + ("" if exact else
                            f" (smallest of {', '.join(str(c) for c in sorted(counts))}: larger ones allocate derived objects)"))
    return sizes


def field_accesses(disassembly, owner_at):
    """Loads and stores through the first argument register in each class's own functions."""
    widths = {"x": 8, "w": 4, "q": 16, "d": 8, "s": 4, "h": 2, "b": 1}
    accesses = defaultdict(lambda: defaultdict(Counter))
    users = defaultdict(lambda: defaultdict(set))
    owner, this, current = None, set(), None
    memory = re.compile(r"\[(x\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]")
    for line in disassembly.splitlines():
        if line.startswith("0000"):
            current = int(line.split()[0], 16)
            owner = owner_at.get(current)
            this = {"x0"} if owner else set()
            continue
        if not owner:
            continue
        m = re.match(r"^\s*[0-9a-f]+:\s+(\S+)\s+(.*)$", line)
        if not m:
            continue
        op, args = m[1], m[2]
        parts = [p.strip() for p in args.split(",")]
        dest = parts[0] if parts else ""
        mm = memory.search(args)
        if op.startswith(("ldr", "str", "ldp", "stp", "ldur", "stur")) and mm and mm[1] in this:
            offset = int(mm[2], 0) if mm[2] else 0
            size = 1 if op.endswith("b") else 2 if op.endswith("h") else 4 if op == "ldrsw" else \
                widths.get(dest[:1], 8) * (2 if op in ("ldp", "stp") else 1)
            accesses[owner][offset][("read" if op.startswith("ld") else "write", size)] += 1
            users[owner][offset].add(current)
        if re.search(r"\[(x\d+)[^\]]*\](?:!|, #)", args):
            this.discard(re.search(r"\[(x\d+)", args)[1])
        if op == "mov" and len(parts) > 1 and parts[1] in this and dest.startswith("x"):
            this.add(dest)
            continue
        if op in ("bl", "blr"):
            this = {r for r in this if r in {f"x{n}" for n in range(19, 29)}}
            continue
        if dest[:1] in "xw" and dest[1:].isdigit() and not op.startswith(("st", "cmp", "cb", "tb", "b")) and op != "ret":
            this.discard("x" + dest[1:])
    return accesses, users


# --- the model -----------------------------------------------------------------------------------
class Classes:
    def __init__(self, functions, ranges, analysis, signatures, disassembly, path):
        self.analysis, self.signatures = analysis, signatures
        self.page_of = {}
        for r in ranges:
            for f in r["functions"] + r["cold"]:
                self.page_of[f["address"]] = (r["number"], r["page"])
        self.function_at = {f["address"]: f for f in functions}
        self.owners = defaultdict(list)          # owner -> [(function, display)]
        for f in functions:
            if f["cold"] or f["type"] in ("Objective-C method", "block", "library", "lambda", "thunk"):
                continue
            for display in f["names"]:
                if "thunk to " in display:
                    continue
                owner = owner_of(display)
                if self.eligible(owner):
                    self.owners[owner].append((f, display))
        self.kind = {o: self.kind_of(o, members) for o, members in self.owners.items()}
        nested_outers = {"::".join(split_scope(o)[:-1]) for o in self.owners if len(split_scope(o)) > 1}
        for outer in nested_outers:
            if outer in self.kind and self.kind[outer] == "class or namespace" and not self.class_evidence(outer):
                self.kind[outer] = "namespace"
        display_at = {f["address"]: f["names"][0] for f in functions}
        self.sizes = code_sizes(disassembly, display_at, stub_names(analysis.image, path))
        owner_at = {}
        for owner, members in self.owners.items():
            if self.kind[owner] != "namespace":
                for f, display in members:
                    if f["type"] not in ("static initializer",):
                        owner_at.setdefault(f["address"], owner)
        self.accesses, self.access_users = field_accesses(disassembly, owner_at)
        self.vtables, self.typeinfos, self.statics = {}, {}, defaultdict(list)
        for entry in analysis.data.values():
            name = entry["names"][0]
            if entry["kind"] == "vtable":
                self.vtables[name[len("vtable for "):]] = entry
            elif entry["kind"] == "typeinfo":
                self.typeinfos[name[len("typeinfo for "):]] = entry
            elif entry["kind"] in ("static member", "qualified variable"):
                owner = "::".join(split_scope(name)[:-1])
                if owner in self.owners:
                    self.statics[owner].append(entry)
        self.annotations = read_annotations()
        self.notes = defaultdict(list)
        for row in self.annotations:
            self.notes[row["class"]].append(row)
        self.paths = self.assign_paths()

    @staticmethod
    def eligible(owner):
        return bool(owner) and not owner.startswith(LIBRARIES) and "<" not in owner and "(" not in owner \
            and "'" not in owner and "$" not in owner and not owner.startswith("(") and " " not in owner

    def class_evidence(self, owner):
        return any(f["type"] in ("method", "constructor", "destructor", "operator") for f, _ in self.owners[owner]) or \
            owner in self.signatures.layouts.definitions

    def kind_of(self, owner, members):
        if owner in NAMESPACES or owner.split("::")[0] in NAMESPACES and owner.endswith("_tool"):
            return "namespace"
        types = Counter(f["type"] for f, _ in members)
        if types["namespace function"] and not (types["method"] or types["constructor"] or types["destructor"]):
            return "namespace"
        if types["method"] or types["constructor"] or types["destructor"] or types["operator"]:
            return "class"
        return "class or namespace"

    def assign_paths(self):
        paths, taken = {}, set()
        for owner in sorted(self.owners, key=lambda o: (len(split_scope(o)), o)):
            parts = split_scope(owner)
            top = parts[0]
            if top in NAMESPACES or self.kind.get(top) == "namespace":
                folder = top
                rest = parts[1:] or [top]
            else:
                folder = f"global/{top[0].upper() if top[0].isalpha() else '_'}"
                rest = parts
            stem = ".".join(re.sub(r"[^A-Za-z0-9_]", "_", p) for p in rest)
            path = f"{folder}/{stem}"
            n = 2
            while path.lower() in taken:
                path, n = f"{folder}/{stem}_{n}", n + 1
            taken.add(path.lower())
            paths[owner] = path
        return paths

    # --- per-class facts ---------------------------------------------------------------------------
    def methods(self, owner):
        seen, result = set(), []
        for f, display in sorted(self.owners[owner], key=lambda x: x[0]["address"]):
            if display not in seen:
                seen.add(display)
                result.append((f, display))
        return result

    def bases(self, owner):
        entry = self.typeinfos.get(owner)
        result = []
        for target, how in (entry or {}).get("bases", []):
            name = self.analysis.class_of(target).strip("`").replace("` (external)", "").replace(" (external)", "")
            result.append((name.rstrip("`"), how))
        return result

    def size(self, owner):
        if owner in self.sizes:
            return self.sizes[owner]
        layouts = self.signatures.layouts
        if owner in layouts.definitions:
            natural, _, exact = layouts.measure(layouts.definitions[owner])
            packed = layouts.measure(layouts.definitions[owner], pack=2)[0]
            if natural == packed and exact:
                return natural, "layout", "Objective-C type encoding ([record layout](%s))" % self.layout_link(owner)
        return None

    def layout_link(self, owner):
        depth = "../" * (self.paths[owner].count("/") + 1)
        return f"{depth}source-files/record-layouts.md#layout-{re.sub(r'[^A-Za-z0-9_]', '_', owner)}"

    def vtable_slots(self, owner):
        entry = self.vtables.get(owner)
        if not entry or not entry.get("groups"):
            return []
        return entry["groups"][0]["slots"]

    def fields(self, owner, start):
        """Observed fields at or after start: (offset, width, accesses, users)."""
        observed = self.accesses.get(owner, {})
        fields, end = [], start
        for offset in sorted(observed):
            if offset < start:
                continue
            widths = Counter()
            for (kind, width), count in observed[offset].items():
                if width in PLACEHOLDER_TYPES:
                    widths[width] += count
            if not widths:
                continue
            width = widths.most_common(1)[0][0]
            if offset < end:
                continue
            fields.append((offset, width, observed[offset], len(self.access_users[owner][offset])))
            end = offset + width
        return fields

    def annotation(self, owner, item, prop):
        for row in self.notes.get(owner, []):
            if row["item"] == item and row["property"] == prop:
                return row
        return None


def display_kind(display):
    """constructor, destructor or other, from one demangled name (not the shared function's primary name)."""
    parts = split_scope(short_name(display))
    if len(parts) > 1 and parts[-1] == parts[-2].split("<")[0]:
        return "constructor"
    if len(parts) > 1 and parts[-1] == "~" + parts[-2].split("<")[0]:
        return "destructor"
    return "other"


def is_non_member_operator(leaf, params):
    """A non-member operator has one parameter more than the member form of the same operator."""
    m = re.fullmatch(r"operator\s*(\S+)", leaf)
    if not m or m[1] in ("()", "[]", "new", "delete", "new[]", "delete[]", "=", "->") or leaf.startswith("operator "):
        return False
    op, n = m[1], len(params)
    if op in ("!", "~"):
        return n == 1
    if op in ("++", "--"):
        return n == 2 or n == 1 and params[0] != "int"
    return n >= 2


# --- types named in signatures ---------------------------------------------------------------------
def scan_types(text):
    """Qualified names, and template uses as (name, [argument texts]), mentioned in a C++ type text."""
    names, templates, i = set(), [], 0
    ident = re.compile(r"(?:[A-Za-z_]\w*::)*[A-Za-z_]\w*")
    while i < len(text):
        m = ident.match(text, i)
        if not m or (i > 0 and (text[i - 1].isalnum() or text[i - 1] == "_")):
            i += 1
            continue
        name, i = m[0], m.end()
        if i < len(text) and text[i] == "<":
            depth, j = 0, i
            while j < len(text):
                depth += text[j] == "<"
                depth -= text[j] == ">"
                if depth == 0:
                    break
                j += 1
            args, depth, current = [], 0, ""
            for char in text[i + 1:j]:
                depth += char in "<("
                depth -= char in ">)"
                if char == "," and depth == 0:
                    args.append(current.strip())
                    current = ""
                else:
                    current += char
            args.append(current.strip())
            templates.append((name, args))
            for arg in args:
                inner_names, inner_templates = scan_types(arg)
                names |= inner_names
                templates += inner_templates
            i = j + 1
            if text.startswith("::", i):  # a member of a template specialization
                names.add("<nested-in-template>")
            continue
        if name.split("::")[-1] not in KEYWORDS and name not in KEYWORDS:
            names.add(name)
    return names, templates


def is_value(arg):
    return bool(re.fullmatch(r"\(?[\w ]*\)?-?\d+[a-zA-Z]*|true|false|&.*|nullptr", arg.strip()))


def declarator(type_text, name):
    """Place a parameter or member name inside a C++ type."""
    if re.search(r"\([^()]*[*&]\)", type_text):
        return re.sub(r"\(([^()]*?)([*&]+)\)", lambda m: f"({m[1]}{m[2]}{name})", type_text, count=1)
    if type_text.endswith("]"):
        base, bracket = type_text.split("[", 1)
        return f"{base.strip()} {name}[{bracket}"
    if type_text.strip() == "...":
        return "..."
    return f"{type_text} {name}"


class Emitter:
    """Decides what every header declares, which headers it includes, and what it must comment out."""

    def __init__(self, model):
        self.m = model
        self.generated = {o for o, k in model.kind.items() if k != "namespace"}
        self.namespaces = {o for o, k in model.kind.items() if k == "namespace"} | set(NAMESPACES)
        self.referenced, self.template_uses = set(), defaultdict(set)
        self.plans = {o: self.plan(o) for o in sorted(model.owners)}
        self.resolve_prelude()
        self.break_cycles()

    # names a signature needs ------------------------------------------------------------------------
    def problem(self, text):
        for marker in UNRESOLVABLE:
            if marker in text:
                return f"its type `{text}` cannot be written in C++ ({marker!r})"
        return None

    def needs(self, text):
        names, templates = scan_types(text)
        for name, args in templates:
            if not name.startswith("std::"):
                self.template_uses[name].add(tuple("value" if is_value(a) else "type" for a in args))
        return {n for n in names if not n.startswith("std::")}, {t for t, _ in templates if not t.startswith("std::")}

    def plan(self, owner):
        """The declarations of one page: methods (or reasons they are commented out) and type needs."""
        m = self.m
        decls, needs, templates = [], set(), set()
        for f, display in m.methods(owner):
            sig = cxx_signature(display)
            reason = None
            leaf = split_scope(short_name(display))[-1]
            if not sig:
                reason = "its signature could not be parsed"
            elif "(anonymous namespace)" in display or "$_" in display or "'lambda" in display or \
                    re.search(r"\)(?: const)?(?: &&?)?::", display):
                reason = "it is local to another function or in an anonymous namespace"
            elif re.search(r"operator(?:\(\)|\[\])\s*<", display):
                reason = "it is an instantiation of a member template"
            elif "<" in split_scope(short_name(display))[-1] and not split_scope(short_name(display))[-1].startswith("operator"):
                reason = "it is an instantiation of a member template"
            else:
                for text in sig[1] + ([sig[0]] if sig[0] else []):
                    reason = reason or self.problem(text)
            if reason is None:
                for text in sig[1] + ([sig[0]] if sig[0] else []):
                    names, used = self.needs(text)
                    if "<nested-in-template>" in names:
                        reason = "it names a member of a template specialization"
                    needs |= names
                    templates |= used
            decls.append({"function": f, "display": display, "signature": sig, "reason": reason})
        self.referenced |= needs
        return {"decls": decls, "needs": needs, "templates": templates}

    # prelude ----------------------------------------------------------------------------------------
    def resolve_prelude(self):
        """Classify every referenced name: generated, nested in a generated class, ghost shell or forward."""
        self.bad_templates = set()
        self.template_params = {}
        for name, uses in self.template_uses.items():
            if len(uses) == 1 or len({len(u) for u in uses}) == 1 and all(
                    len({u[i] for u in uses}) == 1 for i in range(len(next(iter(uses))))):
                kinds = next(iter(uses))
                self.template_params[name] = ", ".join("auto" if k == "value" else "class" for k in kinds)
            elif all(k == "type" for u in uses for k in u):
                self.template_params[name] = "class..."
            else:
                self.bad_templates.add(name)
        outers = {"::".join(split_scope(n)[:-1]) for n in self.referenced | set(self.template_params) if "::" in n}
        self.ghosts = {o for o in outers if o and o not in self.generated and o not in self.namespaces
                       and (o in self.referenced or "::".join(split_scope(o)[:-1]) in self.generated)}
        self.nested_in = defaultdict(set)      # generated or ghost class -> member declarations
        self.forward = defaultdict(set)         # namespace path -> declarations
        for name in sorted(self.referenced | set(self.template_params) | self.generated | self.ghosts):
            parts = split_scope(name)
            outer, leaf = "::".join(parts[:-1]), parts[-1]
            if name in self.template_params:
                decl = f"template <{self.template_params[name]}> class {leaf};"
            elif name in self.ghosts:
                continue                         # ghost shells are written with their members
            else:
                decl = f"class {leaf};"
            if outer and (outer in self.generated or outer in self.ghosts):
                self.nested_in[outer].add(decl)

            else:
                self.forward[outer].add(decl)
        for ghost in self.ghosts:
            outer = "::".join(split_scope(ghost)[:-1])
            if outer in self.generated or outer in self.ghosts:
                self.nested_in[outer].add(("ghost", ghost))
            else:
                self.forward[outer].add(("ghost", ghost))

    def ghost_text(self, ghost, indent):
        members = sorted(d for d in self.nested_in.get(ghost, ()) if isinstance(d, str))
        nested = sorted(g for kind, g in (d for d in self.nested_in.get(ghost, ()) if isinstance(d, tuple)))
        lines = [f"{indent}class {split_scope(ghost)[-1]} {{  // known only from signatures", f"{indent}public:"]
        lines += [f"{indent}    {d}" for d in members]
        for g in nested:
            lines += self.ghost_text(g, indent + "    ")
        return lines + [f"{indent}}};"]

    def prelude(self):
        lines = ["// Forward declarations for the draft Finale headers. Generated by scripts/source_files.py.",
                 "#pragma once"] + [f"#include <{h}>" for h in STD_HEADERS] + [
                 "", "// Placeholder for a return type the binary does not record.",
                 "using unknown_return_t = void;", "struct objc_object;", "struct objc_selector;", "struct objc_class;", ""]
        tree = defaultdict(list)
        for path, decls in self.forward.items():
            tree[path] += sorted(d for d in decls if isinstance(d, str))
            for d in sorted(g for kind, g in (x for x in decls if isinstance(x, tuple))):
                tree[path].append(("ghost", d))
        for path in sorted(tree):
            body = []
            for d in tree[path]:
                body += self.ghost_text(d[1], "") if isinstance(d, tuple) else [d]
            if path:
                opens = [f"namespace {p} {{" for p in split_scope(path)]
                lines += [" ".join(opens)] + body + ["}" * len(opens), ""]
            else:
                lines += body + [""]
        return "\n".join(lines)

    # includes ---------------------------------------------------------------------------------------
    def header_path(self, owner):
        return self.m.paths[owner] + ".h"

    def outer_class(self, name):
        outer = "::".join(split_scope(name)[:-1])
        while outer and outer not in self.generated:
            if outer in self.ghosts or outer in self.namespaces or outer not in self.m.owners:
                return None
            outer = "::".join(split_scope(outer)[:-1])
        return outer or None

    def hard_includes(self, owner):
        result = set()
        outer = self.outer_class(owner)
        if outer:
            result.add(outer)
        for base, _ in self.single_base(owner):
            result.add(base)
        for field in self.layout_members(owner):
            if field.get("include"):
                result.add(field["include"])
        return result - {owner}

    def soft_includes(self, owner):
        result = defaultdict(set)
        for name in self.plans[owner]["needs"]:
            outer = self.outer_class(name) if name not in self.generated else self.outer_class(name)
            if outer and outer != owner:
                result[outer].add(name)
        return result

    def break_cycles(self):
        self.includes = {o: set(self.hard_includes(o)) for o in self.generated}
        self.blocked = defaultdict(set)
        for owner in sorted(self.generated):
            for target, names in sorted(self.soft_includes(owner).items()):
                if target in self.generated and not self.reaches(target, owner):
                    self.includes[owner].add(target)
                else:
                    self.blocked[owner] |= names

    def reaches(self, start, goal):
        seen, stack = set(), [start]
        while stack:
            node = stack.pop()
            if node == goal:
                return True
            if node not in seen:
                seen.add(node)
                stack += self.includes.get(node, ())
        return False

    # layout -----------------------------------------------------------------------------------------
    def single_base(self, owner):
        bases = self.m.bases(owner)
        if len(bases) == 1 and bases[0][0] in self.generated and "virtual" not in bases[0][1]:
            return bases
        return []

    def emitted_size(self, owner, seen=()):
        """(size, exact) of the layout this generator writes for owner, or None if it writes no fields."""
        if owner in seen:
            return None
        known = self.m.size(owner)
        start = self.field_start(owner, seen + (owner,))
        if start is None:
            return None
        fields = self.layout_members(owner, start)
        end = max([start] + [f["offset"] + f["width"] for f in fields])
        if known and known[0] >= end:
            return known[0], True
        return end, False

    def polymorphic(self, owner):
        if not hasattr(self, "_polymorphic"):
            self._polymorphic = set(self.m.vtables)
            changed = True
            while changed:
                changed = False
                for cls in list(self._polymorphic):
                    for base, _ in self.m.bases(cls):
                        if base not in self._polymorphic and base in self.m.typeinfos:
                            self._polymorphic.add(base)
                            changed = True
        return owner in self._polymorphic

    def field_start(self, owner, seen=()):
        polymorphic = self.polymorphic(owner)
        bases = self.m.bases(owner)
        if not bases:
            return 8 if polymorphic else 0
        single = self.single_base(owner)
        if single:
            size = self.emitted_size(single[0][0], seen)
            return size[0] if size else None
        return None

    def layout_members(self, owner, start=None):
        """Fields to write: from a decoded record layout, or from observed accesses, plus annotations."""
        m = self.m
        if start is None:
            start = self.field_start(owner) or 0
        fields = []
        layouts = m.signatures.layouts
        if owner in layouts.definitions and not m.bases(owner) and not self.polymorphic(owner):
            definition = layouts.definitions[owner]
            for n, field in enumerate(layouts.fields(definition), 1):
                node, include, type_text = field["type"], None, None
                if node.kind == "primitive" and field["size"]:
                    type_text = node.c()
                elif node.kind == "struct" and node.value in self.generated and node.value != owner and \
                        self.emitted_size(node.value, (owner,)) == (field["size"], True):
                    type_text, include = node.value, node.value
                if "bits" in field or not field["size"]:
                    continue
                fields.append({"offset": field["offset"], "width": field["size"], "type": type_text or "uint8_t",
                               "array": None if type_text else field["size"], "name": field["name"] or f"field_{field['offset']:#06x}",
                               "source": f"record layout field {n}: `{node.c()}`", "include": include, "slot": not field["name"]})
        else:
            for offset, width, accesses, users in m.fields(owner, start):
                fields.append({"offset": offset, "width": width, "type": PLACEHOLDER_TYPES[width], "array": None,
                               "name": f"field_{offset:#06x}", "source": "observed accesses", "include": None, "slot": True})
        by_offset = {f["offset"]: f for f in fields}
        for row in m.notes.get(owner, []):
            item = re.fullmatch(r"field (0x[0-9a-f]+)", row["item"])
            if not item:
                continue
            offset = int(item[1], 16)
            field = by_offset.get(offset)
            if field is None and row["property"] == "width":
                field = {"offset": offset, "width": int(row["value"]), "type": PLACEHOLDER_TYPES.get(int(row["value"]), "uint8_t"),
                         "array": None if int(row["value"]) in PLACEHOLDER_TYPES else int(row["value"]),
                         "name": f"field_{offset:#06x}", "source": "annotation", "include": None, "slot": True}
                by_offset[offset] = field
                fields.append(field)
            if field is not None and row["property"] in ("name", "type"):
                field[row["property"]] = row["value"]
                field["array"] = None if row["property"] == "type" else field["array"]
                field["annotated"] = True
                field[f"annotated_{row['property']}"] = True
            elif field is not None and row["property"] == "xml":
                field["xml"] = row["value"]
        fields.sort(key=lambda f: f["offset"])
        result, end = [], start
        for field in fields:
            if field["offset"] >= end:
                result.append(field)
                end = field["offset"] + field["width"]
        return result

    # header text ------------------------------------------------------------------------------------
    def method_decl(self, owner, decl, virtual=False, in_class=True):
        """(declaration text, None) or (None, reason) for one method."""
        m, sig = self.m, decl["signature"]
        if decl["reason"]:
            return None, decl["reason"]
        returns, params, qualifiers = sig
        for name in self.plans[owner]["needs"] & self.blocked.get(owner, set()):
            if any(name in text for text in params + ([returns] if returns else [])):
                return None, f"it needs `{name}`, whose header would create an include cycle"
        for name in self.bad_templates:
            if any(re.search(rf"\b{re.escape(name)}<", text) for text in params + ([returns] if returns else [])):
                return None, f"`{name}` is used with inconsistent template arguments"
        leaf = split_scope(short_name(decl["display"]))[-1]
        names = []
        for n, text in enumerate(params, 1):
            note = m.annotation(owner, f"method {decl['display']}", f"param {n}")
            names.append(declarator(text, note["value"] if note else f"a{n}"))
        kind = display_kind(decl["display"])
        note = m.annotation(owner, f"method {decl['display']}", "returns")
        friend = in_class and is_non_member_operator(leaf, params)
        if kind in ("constructor", "destructor") or re.match(r"operator [A-Za-z_]", leaf) and \
                not re.match(r"operator (new|delete)", leaf):
            prefix = ""
        elif re.match(r"operator new", leaf):
            prefix = "void* "
        elif re.match(r"operator delete", leaf):
            prefix = "void "
        else:
            prefix = (note["value"] if note else returns or "unknown_return_t") + " "
        if friend and (virtual or qualifiers):
            return None, "it is an operator with too many parameters for a member"
        text = f"{'friend ' if friend else ''}{'virtual ' if virtual else ''}{prefix}{leaf}({', '.join(names)})" \
               f"{(' ' + qualifiers) if qualifiers else ''};"
        return text, None

    def header(self, owner):
        m = self.m
        kind = m.kind[owner]
        parts = split_scope(owner)
        namespace = parts if kind == "namespace" else []
        for i in range(1, len(parts) if kind != "namespace" else 0):
            prefix = "::".join(parts[:i])
            if prefix in self.namespaces or prefix not in self.generated and prefix not in self.ghosts:
                namespace = parts[:i]
            else:
                break
        local = "::".join(parts[len(namespace):])
        lines = [f"// Draft header for `{owner}`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.",
                 "// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not",
                 "// record. Fill them in docs/classes/annotations.tsv and regenerate.",
                 "#pragma once", f'#include "{FORWARD}"']
        includes = self.includes.get(owner, set()) if kind != "namespace" else \
            {t for t in self.soft_includes(owner) if t in self.generated}
        lines += [f'#include "{self.header_path(t)}"' for t in sorted(includes)]
        lines.append("")
        opens = " ".join(f"namespace {p} {{" for p in namespace)
        if opens:
            lines.append(opens)
        body = []
        if kind == "namespace":
            seen = set()
            for decl in self.plans[owner]["decls"]:
                text, reason = self.method_decl(owner, decl, in_class=False)
                if text in seen:
                    continue
                seen.add(text)
                body.append(text if text else f"// {decl['display']}: not declared because {reason}.")
            seen_statics = set()
            for entry in sorted(m.statics.get(owner, []), key=lambda e: e["address"]):
                leaf = split_scope(entry["names"][0])[-1]
                body.append(self.static_decl(owner, entry, extern=True) if leaf not in seen_statics else
                            f"// {entry['names'][0]} at `0x{entry['address']:x}`: a second definition, from another source file.")
                seen_statics.add(leaf)
            lines += body
        else:
            lines += self.class_text(owner, local)
        if opens:
            lines.append("}" * len(namespace))
        if kind != "namespace":
            size = self.emitted_size(owner)
            known = m.size(owner)
            if size and size[1] and known:
                lines += ["", f"static_assert(sizeof({owner}) == {size[0]}, \"size from {known[1]} evidence\");"]
            fields = self.layout_members(owner) if self.field_start(owner) is not None else []
            if fields:
                lines += ["#pragma clang diagnostic push", "#pragma clang diagnostic ignored \"-Winvalid-offsetof\""]
                lines += [f"static_assert(__builtin_offsetof({owner}, {f['name']}) == {f['offset']:#x}, \"\");" for f in fields]
                lines.append("#pragma clang diagnostic pop")
        return "\n".join(lines) + "\n"

    def static_decl(self, owner, entry, extern=False):
        m = self.m
        leaf = split_scope(entry["names"][0])[-1]
        size = entry["size"] if entry["exact"] else entry["bound"]
        note = m.annotation(owner, f"static {leaf}", "type")
        if note:
            text = declarator(note["value"], leaf)
        elif size in PLACEHOLDER_TYPES:
            text = f"{PLACEHOLDER_TYPES[size]} {leaf}"
        else:
            text = f"uint8_t {leaf}[{max(size, 1)}]"
        bound = "" if entry["exact"] else " at most"
        return f"{'extern' if extern else 'static'} {text};  // {size:,} bytes{bound}, at `0x{entry['address']:x}`"

    def class_text(self, owner, local):
        m = self.m
        bases = self.single_base(owner)
        all_bases = m.bases(owner)
        head = f"class {local}"
        if bases:
            head += f" : public {bases[0][0]}"
        lines = ["#pragma pack(push, 1)", head + " {", "public:"]
        if all_bases and not bases:
            lines.append(f"    // Bases from typeinfo, not written here: {'; '.join(f'{b} ({h})' for b, h in all_bases)}.")
        nested = sorted(d for d in self.nested_in.get(owner, ()) if isinstance(d, str))
        ghosts = sorted(g for kind, g in (d for d in self.nested_in.get(owner, ()) if isinstance(d, tuple)))
        if nested or ghosts:
            lines.append("    // Nested types named in signatures.")
            lines += [f"    {d}" for d in nested]
            for g in ghosts:
                lines += self.ghost_text(g, "    ")
        start = self.field_start(owner)
        if start is None:
            lines.append("    // Fields are not written: the base classes' sizes are not known.")
        else:
            lines.append("    // Fields at their observed offsets (placeholders unless annotated).")
            offset = start
            for field in self.layout_members(owner, start):
                if field["offset"] > offset:
                    lines.append(f"    uint8_t unknown_{offset:#06x}[{field['offset'] - offset}];")
                member = f"{field['type']} {field['name']}[{field['array']}]" if field["array"] else declarator(field["type"], field["name"])
                xml = f"; EnigmaXML {field['xml']}" if field.get("xml") else ""
                lines.append(f"    {member};  // +{field['offset']:#x}, {field['width']} bytes, {field['source']}{xml}")
                offset = field["offset"] + field["width"]
            size = self.emitted_size(owner)
            if size and size[1] and size[0] > offset:
                lines.append(f"    uint8_t unknown_{offset:#06x}[{size[0] - offset}];")
        slots = m.vtable_slots(owner)
        declared, destructor_written = set(), False
        if slots:
            base_slots = len(m.vtable_slots(bases[0][0])) if bases else 0
            lines.append("    // Virtual functions in vtable slot order.")
            for index, target in enumerate(slots):
                f = self.m.function_at.get(target[1]) if target[0] == "internal" else None
                own = [d for d in (f["names"] if f else []) if owner_of(d) == owner and d not in declared]
                if f and any(owner_of(d) == owner and display_kind(d) == "destructor" for d in f["names"]):
                    if not destructor_written:
                        lines.append(f"    virtual ~{split_scope(local)[-1]}();  // slot {index}")
                        destructor_written = True
                    declared |= {d for d in f["names"] if owner_of(d) == owner and display_kind(d) == "destructor"}
                    continue
                if own:
                    decl = next((d for d in self.plans[owner]["decls"] if d["display"] == own[0]), None)
                    text, reason = self.method_decl(owner, decl, virtual=True) if decl else (None, "it is not in this class's list")
                    declared.add(own[0])
                    lines.append(f"    {text}  // slot {index}" if text else
                                 f"    virtual unknown_return_t vslot_{index}();  // slot {index}: {own[0]}, not declared because {reason}")
                elif index < base_slots:
                    pass  # inherited unchanged from the base
                elif target[0] == "external" and "pure_virtual" in target[1]:
                    lines.append(f"    virtual unknown_return_t pure_slot_{index}() = 0;  // slot {index}: pure virtual, name not recorded")
                else:
                    what = f["names"][0] if f else target[1]
                    lines.append(f"    virtual unknown_return_t vslot_{index}();  // slot {index}: code shared with `{what}`")
        constructors = [d for d in self.plans[owner]["decls"] if display_kind(d["display"]) != "other"
                        and d["display"] not in declared]
        if self.polymorphic(owner) and (not slots or not destructor_written) and not any(
                display_kind(d) == "destructor" for d in declared):
            destructor = next((d for d in constructors if display_kind(d["display"]) == "destructor"), None)
            lines.append(f"    virtual ~{split_scope(local)[-1]}();  // polymorphic: a base in a derived class's typeinfo; "
                         "its vtable is not in the binary")
            destructor_written = True
        if destructor_written or any(display_kind(d) == "destructor" for d in declared):
            constructors = [d for d in constructors if display_kind(d["display"]) != "destructor"]
        others = [d for d in self.plans[owner]["decls"] if display_kind(d["display"]) == "other" and d["display"] not in declared]
        for title, group in (("Constructors and destructor.", constructors), ("Methods.", sorted(others, key=lambda d: d["display"]))):
            if group:
                lines.append(f"    // {title}")
            seen = set()
            for decl in group:
                text, reason = self.method_decl(owner, decl)
                if text and text in seen:
                    continue
                seen.add(text)
                lines.append(f"    {text}" if text else f"    // {decl['display']}: not declared because {reason}.")
        statics = sorted(m.statics.get(owner, []), key=lambda e: e["address"])
        if statics:
            lines.append("    // Static members.")
            seen_statics = set()
            for e in statics:
                leaf = split_scope(e["names"][0])[-1]
                lines.append(f"    {self.static_decl(owner, e)}" if leaf not in seen_statics else
                             f"    // {e['names'][0]} at `0x{e['address']:x}`: a second definition, from another source file.")
                seen_statics.add(leaf)
        return lines + ["};", "#pragma pack(pop)"]


# --- pages ---------------------------------------------------------------------------------------------
def accesses_text(observed):
    return "; ".join(f"{kind} {width}×{count}" for (kind, width), count in sorted(observed.items()))


class Pages:
    def __init__(self, model, emitter):
        self.m, self.e = model, emitter

    def depth(self, owner):
        return "../" * (self.m.paths[owner].count("/") + 1)

    def range_link(self, address, owner):
        number, page = self.m.page_of.get(address, (None, None))
        return f"[{number}]({self.depth(owner)}source-files/{page})" if page else ""

    def page(self, owner):
        m, e = self.m, self.e
        depth = self.depth(owner)
        kind = m.kind[owner]
        decls = e.plans[owner]["decls"]
        ranges = Counter(m.page_of[d["function"]["address"]] for d in decls if d["function"]["address"] in m.page_of)
        size = m.size(owner)
        bases = m.bases(owner)
        vtable = m.vtables.get(owner)
        start = e.field_start(owner) if kind != "namespace" else None
        fields = e.layout_members(owner, start) if start is not None else []
        statics = sorted(m.statics.get(owner, []), key=lambda x: x["address"])
        notes = m.notes.get(owner, [])
        lines = [f"# {code(owner)}", "",
                 f"[Class index]({depth}CLASSES.md) · [folder](README.md) · [annotations]({depth}classes/annotations.tsv) · "
                 f"[header](#header)", "", "| Property | Value | Evidence |", "| --- | --- | --- |",
                 f"| Kind | {kind} | {self.kind_evidence(owner)} |"]
        origins = m.origins
        lines += [f"| Origin | {origins.class_origin(owner, [d['function'] for d in decls], depth)} | defining aliases, not parameter types |",
                  "| Origin evidence | member origins below; corroboration and inference limits in the component reference | |"]
        if kind != "namespace":
            if size:
                lines.append(f"| Size | {size[0]:,} bytes ({size[1]}) | {size[2]} |")
            else:
                extent = max([0] + [f["offset"] + f["width"] for f in fields])
                lines.append(f"| Size | not recorded; observed fields reach {extent:,} bytes | |")
            lines.append(f"| Polymorphic | " + (f"yes: vtable `0x{vtable['address']:x}`, {len(m.vtable_slots(owner))} slots in its "
                                                   "first group | decoded vtable" if vtable else "no | no vtable in the binary") + " |")
            lines.append("| Base classes | " + ("; ".join(f"{code(b)} ({h})" for b, h in bases) if bases else
                                                  ("none" if owner in m.typeinfos else "not recorded")) +
                         " | " + ("typeinfo" if owner in m.typeinfos else "no typeinfo, so bases cannot be seen") + " |")
        lines.append(f"| Functions | {len(decls):,} in {len(ranges)} file range{'s' if len(ranges) != 1 else ''} | " +
                     ", ".join(f"[{n}]({depth}source-files/{p}) ({c})" for (n, p), c in ranges.most_common(8)) +
                     (", …" if len(ranges) > 8 else "") + " |")
        commented = sum(1 for d in decls if e.method_decl(owner, d)[1])
        lines.append(f"| Declared in the header | {len(decls) - commented:,} functions; {commented:,} commented out with a reason | |")
        if kind != "namespace":
            lines.append(f"| Fields | {len(fields):,} written in the header | " +
                         ("record layout from Objective-C encodings" if owner in m.signatures.layouts.definitions and
                          not bases and owner not in m.vtables else "loads and stores through the first argument "
                          "in this class's functions") + " |")
        lines.append(f"| Static members | {len(statics):,} | data placement |")
        lines.append(f"| Annotations applied | {len(notes):,} | [annotations.tsv]({depth}classes/annotations.tsv) |")
        lines += ["", "Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding "
                  f"rows to [annotations.tsv]({depth}classes/annotations.tsv) and regenerating; see the "
                  f"[class index]({depth}CLASSES.md#filling-slots)."]
        if notes:
            lines += ["", "**Notes from annotations.**", ""] + [f"- {r['item']} {r['property']}: {code(r['value'])} — {r['evidence']}"
                                                                  for r in notes]
        if fields:
            observed = m.accesses.get(owner, {})
            lines += ["", "## Fields", "", "| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |",
                      "| ---: | ---: | --- | ---: | --- | --- | --- |"]
            for f in fields:
                users = len(m.access_users[owner].get(f["offset"], ()))
                type_cell = code(f["type"] + (f"[{f['array']}]" if f["array"] else "")) + \
                    ("" if f.get("annotated_type") or not f["slot"] else " **slot**")
                name_cell = code(f["name"]) + ("" if f.get("annotated_name") or not f["slot"] else " **slot**")
                source = f["source"] + (f"; EnigmaXML {code(f['xml'])}" if f.get("xml") else "")
                lines.append(f"| `{f['offset']:#06x}` | {f['width']} | {accesses_text(observed.get(f['offset'], {}))} | "
                             f"{users} | {type_cell} | {name_cell} | {source} |")
        slots = m.vtable_slots(owner) if kind != "namespace" else []
        if slots:
            lines += ["", "## Virtual functions", "", "| Slot | Target | File range |", "| ---: | --- | --- |"]
            for n, target in enumerate(slots):
                where = self.range_link(target[1], owner) if target[0] == "internal" else ""
                lines.append(f"| {n} | {m.analysis.describe(target)} | {where} |")
        lines += ["", "## Functions", "", "| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |",
                  "| --- | --- | --- | --- | --- | --- | --- | --- |"]
        for d in decls:
            f, sig = d["function"], d["signature"]
            note = m.annotation(owner, f"method {d['display']}", "returns")
            if f["type"] in ("constructor", "destructor"):
                returns = "none"
            elif note:
                returns = code(note["value"])
            elif sig and sig[0]:
                returns = code(sig[0])
            else:
                returns = "`unknown_return_t` **slot**"
            params = []
            for n in range(1, len(sig[1]) + 1 if sig else 1):
                p = m.annotation(owner, f"method {d['display']}", f"param {n}")
                params.append(code(p["value"]) if p else f"`a{n}`")
            params_cell = (", ".join(params) + (" **slots**" if any("`a" in p for p in params) else "")) if params else "none"
            if d["reason"]:
                params_cell += f" (not declared: {d['reason']})"
            origin, evidence = origins.columns(f, depth)
            lines.append(f"| `0x{f['address']:x}` | {code(d['display'])} | {f['type']} | {returns} | {params_cell} | "
                         f"{self.range_link(f['address'], owner)} | {origin} | {evidence} |")
        if statics:
            lines += ["", "## Static members", "", "| Address | Member | Size | Section |", "| --- | --- | ---: | --- |"]
            for s in statics:
                size_cell = f"{s['size']:,}" if s["exact"] else f"≤ {s['bound']:,}"
                lines.append(f"| `0x{s['address']:x}` | {code(s['names'][0])} | {size_cell} | `{s['section']}` |")
        lines += ["", '<a id="header"></a>', "", "## Header", "",
                  f"Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes "
                  f"`OUTDIR/{e.header_path(owner)}`.", "", f"<!-- header: {e.header_path(owner)} -->", "```cpp",
                  e.header(owner).rstrip("\n"), "```"]
        return "\n".join(lines) + "\n"

    def kind_evidence(self, owner):
        types = Counter(f["type"] for f, _ in self.m.owners[owner])
        return ", ".join(f"{k} {v}" for k, v in types.most_common())

    def folder_readme(self, folder, owners):
        depth = "../" * (folder.count("/") + 1)
        lines = [f"# Classes in `{folder}`", "", f"[Class index]({depth}CLASSES.md)", "",
                 "| Class | Kind | Size | Vtable | Functions | Fields | Page |", "| --- | --- | ---: | --- | ---: | ---: | --- |"]
        for owner in sorted(owners, key=str.lower):
            size = self.m.size(owner)
            start = self.e.field_start(owner) if self.m.kind[owner] != "namespace" else None
            fields = len(self.e.layout_members(owner, start)) if start is not None else 0
            page = self.m.paths[owner].split("/")[-1] + ".md"
            lines.append(f"| {code(owner)} | {self.m.kind[owner]} | {f'{size[0]:,}' if size else ''} | "
                         f"{'yes' if owner in self.m.vtables else ''} | {len(self.e.plans[owner]['decls']):,} | {fields} | "
                         f"[{page}]({page}) |")
        return "\n".join(lines) + "\n"

    def files(self, prose):
        result = {}
        folders = defaultdict(list)
        for owner in self.m.owners:
            folders[self.m.paths[owner].rsplit("/", 1)[0]].append(owner)
            result[f"classes/{self.m.paths[owner]}.md"] = self.page(owner)
        for folder, owners in folders.items():
            result[f"classes/{folder}/README.md"] = self.folder_readme(folder, owners)
        result["classes/finale_forward.md"] = "\n".join([
            "# Forward declarations", "", "[Class index](../CLASSES.md)", "",
            "Every type the draft headers name but do not define: Finale classes declared ahead of their own headers, "
            "types known only from signatures (written as empty shells when other types are nested in them), and "
            "templates with the parameter kinds their uses show.", "", f"<!-- header: {FORWARD} -->", "```cpp",
            self.e.prelude().rstrip("\n"), "```"]) + "\n"
        result["CLASSES.md"] = self.index(prose, folders)
        return result

    def index(self, prose, folders):
        m, e = self.m, self.e
        kinds = Counter(m.kind.values())
        sized = Counter(m.size(o)[1] for o in m.owners if m.kind[o] != "namespace" and m.size(o))
        decls = [(o, d) for o in m.owners for d in e.plans[o]["decls"]]
        commented = sum(1 for o, d in decls if e.method_decl(o, d)[1])
        fields = sum(len(e.layout_members(o, e.field_start(o))) for o in m.owners
                     if m.kind[o] != "namespace" and e.field_start(o) is not None)
        lines = [prose.rstrip("\n"), "", "<!-- Everything below this line is generated by scripts/source_files.py --write. -->", "",
                 "## Summary", "", "| Property | Value |", "| --- | --- |",
                 f"| Pages | {len(m.owners):,}: " + ", ".join(f"{k} {v:,}" for k, v in kinds.most_common()) + " |",
                 f"| Sizes known | " + ", ".join(f"{k} {v:,}" for k, v in sized.most_common()) + " |",
                 f"| Polymorphic classes | {sum(1 for o in m.owners if o in m.vtables):,} |",
                 f"| Fields written | {fields:,} |",
                 f"| Functions | {len(decls):,}; {len(decls) - commented:,} declared, {commented:,} commented out with a reason |",
                 f"| Annotations | {len(m.annotations):,} rows in [annotations.tsv](classes/annotations.tsv) |",
                 f"| Shared declarations | [finale_forward.md](classes/finale_forward.md) |", "",
                 "## Folders", "", "| Folder | Pages | Classes | Namespaces |", "| --- | ---: | ---: | ---: |"]
        for folder in sorted(folders, key=lambda f: (not f.startswith("global"), f)):
            owners = folders[folder]
            lines.append(f"| [{code(folder)}](classes/{folder}/README.md) | {len(owners):,} | "
                         f"{sum(1 for o in owners if m.kind[o] != 'namespace'):,} | "
                         f"{sum(1 for o in owners if m.kind[o] == 'namespace'):,} |")
        return "\n".join(lines) + "\n"


# --- extraction and checks ---------------------------------------------------------------------------------
def header_blocks(files):
    """Header path -> code for every header block in the given {path: text} pages."""
    blocks = {}
    for name, text in files.items():
        for m in HEADER_MARKER.finditer(text):
            rest = text[m.end():]
            body = re.match(r"\n```cpp\n(.*?)\n```", rest, re.S)
            require(bool(body), f"{name}: header marker for {m[1]} is not followed by a cpp block")
            require(m[1] not in blocks, f"Header {m[1]} is defined twice")
            blocks[m[1]] = body[1] + "\n"
    return blocks


def committed_class_files():
    files = {}
    if CLASS_INDEX.is_file():
        files["CLASSES.md"] = CLASS_INDEX.read_text()
    for path in sorted(CLASS_DIR.rglob("*.md")):
        files[str(path.relative_to(ROOT / "docs"))] = path.read_text()
    return files


def extract(files, out):
    out = Path(out)
    blocks = header_blocks(files)
    for name, body in blocks.items():
        target = out / name
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(body)
    umbrella = [f'#include "{FORWARD}"'] + [f'#include "{n}"' for n in sorted(blocks) if n != FORWARD]
    (out / "all_headers.cpp").write_text("\n".join(umbrella) + "\n")
    return blocks


def compile_headers(files):
    with tempfile.TemporaryDirectory() as tmp:
        extract(files, tmp)
        result = subprocess.run(["xcrun", "clang++", "-std=c++17", "-fsyntax-only", "-w", "-ferror-limit=0",
                                 "-I", tmp, str(Path(tmp) / "all_headers.cpp")], capture_output=True, text=True)
        errors = [l for l in result.stderr.splitlines() if ": error:" in l]
        require(result.returncode == 0, f"Draft headers do not compile ({len(errors)} errors), first: "
                                        + "; ".join(e.replace(tmp + "/", "") for e in errors[:5]))


def check_class_files(files, readme, annotations=None):
    require("](docs/CLASSES.md)" in readme, "README link to CLASSES.md missing")
    index = files.get("CLASSES.md", "")
    require("## Folders" in index, "CLASSES.md has no folder table")
    linked = {"CLASSES.md", "classes/finale_forward.md"}
    for folder in re.findall(r"\]\(classes/([^)]+)/README\.md\)", index):
        readme_name = f"classes/{folder}/README.md"
        require(readme_name in files, f"CLASSES.md links a missing folder {folder}")
        linked.add(readme_name)
        for page in re.findall(r"\]\(([^)/]+\.md)\)", files[readme_name]):
            require(f"classes/{folder}/{page}" in files, f"{readme_name} links a missing page {page}")
            linked.add(f"classes/{folder}/{page}")
    require(linked == set(files), f"Class pages not linked: {sorted(set(files) - linked)[:5]}")
    pages = {n: t for n, t in files.items() if n.startswith("classes/") and not n.endswith(("README.md", "finale_forward.md"))}
    for name, text in pages.items():
        require(len(HEADER_MARKER.findall(text)) == 1, f"{name} must have exactly one header block")
    by_class = {re.match(r"# `(.+)`", t)[1].replace("\\|", "|"): t for t in pages.values()}
    for row in read_annotations() if annotations is None else annotations:
        text = by_class.get(row["class"])
        require(text is not None, f"annotations.tsv line {row['line']}: no page for class {row['class']}")
        item = row["item"]
        kind = item.split(" ", 1)[0]
        allowed = PROPERTIES.get(kind, ())
        require(row["property"] in allowed or kind == "method" and re.fullmatch(r"param \d+", row["property"]),
                f"annotations.tsv line {row['line']}: property {row['property']} is not allowed for a {kind} item")
        if row["property"] == "xml":
            require(bool(re.fullmatch(XML_VALUE, row["value"])),
                    f"annotations.tsv line {row['line']}: xml value {row['value']!r} is not a list of tags")
        if item.startswith("field "):
            require(f"| `{item[6:]}` |" in text or row["property"] == "width",
                    f"annotations.tsv line {row['line']}: {row['class']} has no {item}")
        elif item.startswith("method "):
            require(code(item[7:]) in text, f"annotations.tsv line {row['line']}: {row['class']} has no {item}")
        elif item.startswith("static "):
            require(f"::{item[7:]}`" in text, f"annotations.tsv line {row['line']}: {row['class']} has no {item}")
        else:
            require(item == "class", f"annotations.tsv line {row['line']}: unknown item {item}")
        require(bool(row["evidence"].strip()), f"annotations.tsv line {row['line']}: evidence is required")
    header_blocks(files)


def check_annotation_regression(files, readme):
    """Keep the check sensitive to annotations that name something that does not exist."""
    bogus = {"class": "TENTRY", "item": "field 0xfff0", "property": "name", "value": "nothing", "evidence": "test", "line": 0}
    misplaced = {"class": "HENTRY", "item": "class", "property": "xml", "value": "dura", "evidence": "test", "line": 0}
    malformed = {"class": "HENTRY", "item": "field 0x0000", "property": "xml", "value": "not a tag!", "evidence": "test", "line": 0}
    for row, expected in ((bogus, "has no field 0xfff0"), (misplaced, "is not allowed for a class item"),
                          (malformed, "is not a list of tags")):
        try:
            check_class_files(files, readme, read_annotations() + [row])
        except ValueError as error:
            require(expected in str(error), f"Annotation regression failed for another reason: {error}")
        else:
            raise ValueError(f"Annotation regression was accepted: {expected}")
