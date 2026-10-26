"""Place Finale's named data in the source-file ranges and decode what the binary shows of it.

Used by scripts/source_files.py. Everything here reads the pinned analysis copy
through Apple's tools and the file's own bytes; nothing is guessed from names
alone without saying so in the evidence.
"""
import bisect
from collections import Counter, defaultdict
import functools
import re
import struct

from source_files import UNPLACED, code, owner_of, run, split_scope
from test_score_structure import short_name

IMAGE_BASE = 0x100000000
SKIP = {"__TEXT,__text", "__TEXT,__gcc_except_tab"}
ACCESS = {"x": 8, "w": 4, "q": 16, "d": 8, "s": 4, "h": 2, "b": 1}
STRONG = ("function", "only use", "pointer")


class Image:
    """The analysis copy's bytes, sections and pointer fixups."""

    def __init__(self, path):
        self.bytes = open(path, "rb").read()
        loads = run("otool", "-l", path)
        self.sections = {}
        for m in re.finditer(r"sectname (\S+)\n\s+segname (\S+)\n\s+addr (0x[0-9a-f]+)\n\s+size (0x[0-9a-f]+)\n"
                             r"\s+offset (\d+)", loads):
            self.sections[m[2] + "," + m[1]] = (int(m[3], 16), int(m[3], 16) + int(m[4], 16), int(m[5]))
        self.segments = []
        for m in re.finditer(r"segname (\S+)\n\s+vmaddr (0x[0-9a-f]+)\n\s+vmsize (0x[0-9a-f]+)\n\s+fileoff (\d+)\n"
                             r"\s+filesize (\d+)", loads):
            self.segments.append((int(m[2], 16), int(m[5]), int(m[4])))
        self.rebases = set()
        for line in run("xcrun", "llvm-objdump", "--macho", "--rebase", path).splitlines():
            m = re.match(r"^\S+\s+\S+\s+(0x[0-9A-F]+)\s+pointer", line)
            if m:
                self.rebases.add(int(m[1], 16))
        self.binds = {}
        for flag in ("--bind", "--weak-bind"):
            for line in run("xcrun", "llvm-objdump", "--macho", flag, path).splitlines():
                m = re.match(r"^\S+\s+\S+\s+(0x[0-9A-F]+)\s+pointer\s+(-?\d+)\s+(?:\S+\s+)?(\S+)$", line)
                if m:
                    self.binds.setdefault(int(m[1], 16), (m[3], int(m[2])))

    def read(self, address, size):
        for vmaddr, filesize, fileoff in self.segments:
            if vmaddr <= address < vmaddr + filesize:
                start = fileoff + address - vmaddr
                return self.bytes[start:start + size]
        return b"\0" * size  # zero-fill (bss/common) has no file bytes

    def word(self, address):
        return struct.unpack("<Q", self.read(address, 8))[0]

    def cstring(self, address, limit=200):
        data = self.read(address, limit)
        return data.split(b"\0", 1)[0].decode("utf-8", "replace")

    def section_of(self, address):
        for name, (start, end, _) in self.sections.items():
            if start <= address < end:
                return name
        return None


def disassemble(path):
    return run("xcrun", "llvm-objdump", "-d", "--no-show-raw-insn", path)


def code_references(disassembly):
    """Map data addresses to (function, offset, access size, kind) from adrp/add/load/store pairs."""
    refs, regs, current = defaultdict(list), {}, None
    memory = re.compile(r"\[(x\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]")
    for line in disassembly.splitlines():
        if line.startswith("0000"):
            current, regs = int(line.split()[0], 16), {}
            continue
        m = re.match(r"^\s*[0-9a-f]+:\s+(\S+)\s+(.*)$", line)
        if not m or current is None:
            continue
        op, args = m[1], m[2]
        parts = [p.strip() for p in args.split(",")]
        dest = parts[0][1:] if parts and parts[0][:1] in "xw" and parts[0][1:].isdigit() else None
        if op == "adrp":
            regs[dest] = ("page", int(parts[1].split()[0], 16))
            continue
        if (op == "add" and len(parts) >= 3 and parts[2].startswith("#")
                and regs.get(parts[1][1:], ("", 0))[0] == "page"):
            target = regs[parts[1][1:]][1] + int(parts[2][1:].split()[0], 0)
            regs[dest] = ("address", target)
            refs[target].append((current, 0, "address"))
            continue
        if op.startswith(("ldr", "str", "ldp", "stp", "ldur", "stur")):
            mm = memory.search(args)
            if mm and mm[1][1:] in regs:
                target = regs[mm[1][1:]][1] + (int(mm[2], 0) if mm[2] else 0)
                size = 1 if op.endswith("b") else 2 if op.endswith("h") else 4 if op == "ldrsw" else \
                    ACCESS.get(parts[0][:1], 8) * (2 if op in ("ldp", "stp") else 1)
                refs[target].append((current, size, "read" if op.startswith("ld") else "write"))
            if op.startswith("ld"):
                regs.pop(dest, None)
                if op == "ldp" and len(parts) > 1:
                    regs.pop(parts[1][1:], None)
            continue
        if dest:
            regs.pop(dest, None)
        if op in ("bl", "blr"):
            for reg in [r for r in regs if int(r) <= 18]:
                regs.pop(reg)
    return refs


def exception_tables(path):
    """Function address -> exception-table address, from the compact unwind LSDA descriptors."""
    tables = {}
    for m in re.finditer(r"function offset=(0x[0-9a-f]+), LSDA offset=(0x[0-9a-f]+)",
                         run("xcrun", "llvm-objdump", "--unwind-info", path)):
        tables[IMAGE_BASE + int(m[1], 16)] = IMAGE_BASE + int(m[2], 16)
    return tables


def lis(items):
    """Indices of a longest nondecreasing subsequence of (address, range) items."""
    tails, tail_index, previous = [], [], [None] * len(items)
    for i, (_, value) in enumerate(items):
        j = bisect.bisect_right(tails, value)
        if j == len(tails):
            tails.append(value)
            tail_index.append(i)
        else:
            tails[j], tail_index[j] = value, i
        previous[i] = tail_index[j - 1] if j else None
    keep, i = set(), tail_index[-1] if tail_index else None
    while i is not None:
        keep.add(i)
        i = previous[i]
    return keep


class Analysis:
    def __init__(self, path, symbols, functions, ranges, disassembly):
        self.image = Image(path)
        self.functions, self.ranges = functions, ranges
        self.range_of = {}
        for r in ranges:
            for f in r["functions"] + r["cold"]:
                self.range_of[f["address"]] = r["number"]
        self.function_at = {f["address"]: f for f in functions}
        self.function_named = {}
        self.class_ranges = defaultdict(Counter)
        for f in functions:
            for name in f["names"]:
                self.function_named.setdefault(name, f["address"])
                if not f["cold"] and owner_of(name):
                    self.class_ranges[owner_of(name)][self.range_of[f["address"]]] += 1
        self.data = self.collect(symbols)
        self.decode()
        self.attach_references(code_references(disassembly))
        self.lsda = exception_tables(path)
        self.place()

    # --- symbols and sizes -------------------------------------------------
    def collect(self, symbols):
        entries = defaultdict(list)
        for address, section, linkage, raw, display in symbols:
            if section in SKIP or section not in self.image.sections:
                continue
            entries[(address, section)].append((display, raw, linkage))
        by_section = defaultdict(list)
        for (address, section), names in entries.items():
            names.sort()
            by_section[section].append(address)
        data = {}
        for section, addresses in by_section.items():
            addresses.sort()
            end = self.image.sections[section][1]
            for address, following in zip(addresses, addresses[1:] + [end]):
                names = entries[(address, section)]
                display, raw, linkage = names[0]
                data[address] = {"address": address, "section": section, "names": [n[0] for n in names],
                                 "raw": raw, "linkage": linkage, "bound": following - address,
                                 "kind": self.kind(section, raw, display, linkage), "size": None, "exact": False}
        return data

    @staticmethod
    def kind(section, raw, display, linkage):
        if display.startswith("vtable for "):
            return "vtable"
        if display.startswith("typeinfo name for "):
            return "typeinfo name"
        if display.startswith("typeinfo for "):
            return "typeinfo"
        if display.startswith("guard variable for "):
            return "guard variable"
        if "OBJC" in raw or "objc" in section:
            return "Objective-C metadata"
        if re.search(r"\)(?: const)?::", display):
            return "function-local static"
        if "block_descriptor" in raw or "block_literal" in raw:
            return "block data"
        parts = split_scope(display)
        if len(parts) > 1:
            return "static member" if parts[-1].startswith(("m_", "s_")) else "qualified variable"
        if section.endswith(("__cstring", "__ustring")):
            return "string"
        return "file-local static" if linkage == "file-local" else "global"

    def attach_references(self, refs):
        addresses = sorted(self.data)
        result = defaultdict(list)
        for target, uses in refs.items():
            i = bisect.bisect_right(addresses, target) - 1
            if i < 0:
                continue
            entry = self.data[addresses[i]]
            if target - entry["address"] < (entry["size"] if entry["exact"] else entry["bound"]):
                for function, size, kind in uses:
                    result[entry["address"]].append((function, target - entry["address"], size, kind))
        for entry in self.data.values():
            entry["uses"] = result.get(entry["address"], [])

    # --- structure -----------------------------------------------------------
    def pointer(self, location):
        """('internal', address) or ('external', name) for a pointer stored at location, else None."""
        if location in self.image.binds:
            name, addend = self.image.binds[location]
            return ("external", name + (f" + {addend}" if addend else ""))
        if location in self.image.rebases:
            return ("internal", self.image.word(location))
        return None

    def describe(self, target):
        """A short description of a pointer target, with the function or data it names."""
        kind, value = target
        if kind == "external":
            return f"external {code(value)}"
        if value in self.function_at:
            return f"function {code(self.function_at[value]['names'][0])}"
        if value in self.data:
            return f"{self.data[value]['kind']} {code(self.data[value]['names'][0])}"
        section = self.image.section_of(value) or "?"
        if section.endswith("__cstring"):
            text = self.image.cstring(value, 60)
            return "string " + code(repr(text)[1:-1][:48])
        if section.endswith("__cfstring"):
            return "CFString " + code(repr(self.image.cstring(self.image.word(value + 16), 60))[1:-1][:48])
        return f"address `0x{value:x}` in {section}"

    def decode(self):
        for entry in self.data.values():
            kind, address, bound = entry["kind"], entry["address"], entry["bound"]
            if kind == "typeinfo name":
                entry["size"], entry["exact"] = len(self.image.cstring(address, bound).encode()) + 1, True
            elif kind == "typeinfo":
                self.decode_typeinfo(entry)
            elif kind == "vtable":
                self.decode_vtable(entry)
            extent = entry["size"] if entry["exact"] else min(bound, 1 << 16)
            pointers = [(loc - address, self.pointer(loc)) for loc in range(address, address + extent, 8)
                        if self.pointer(loc)]
            entry["pointers"] = pointers

    def decode_typeinfo(self, entry):
        address = entry["address"]
        vptr = self.pointer(address)
        flavour = vptr[1].split("__cxxabiv1")[-1] if vptr and vptr[0] == "external" else ""
        entry["bases"] = []
        if "si_class_type_info" in flavour:
            entry["typeinfo"], entry["size"] = "single base", 24
            entry["bases"].append((self.pointer(address + 16), "public"))
        elif "vmi_class_type_info" in flavour:
            count = struct.unpack("<I", self.image.read(address + 20, 4))[0]
            entry["typeinfo"], entry["size"] = f"multiple or virtual bases ({count})", 24 + 16 * count
            for n in range(count):
                flags = struct.unpack("<q", self.image.read(address + 32 + 16 * n, 8))[0]
                access = ("virtual " if flags & 1 else "") + ("public" if flags & 2 else "non-public")
                entry["bases"].append((self.pointer(address + 24 + 16 * n), f"{access}, offset {flags >> 8}"))
        elif "class_type_info" in flavour:
            entry["typeinfo"], entry["size"] = "no base", 16
        elif "pointer_type_info" in flavour or "pointer_to_member" in flavour:
            entry["typeinfo"], entry["size"] = "pointer", None
        else:
            entry["typeinfo"] = flavour.strip("0123456789_E +x") or "unknown"
        entry["exact"] = entry["size"] is not None and entry["size"] <= entry["bound"]

    def decode_vtable(self, entry):
        """Itanium layout: per group, offset-to-top and typeinfo, then function slots."""
        address, bound = entry["address"], entry["bound"]
        typeinfo = self.pointer(address + 8)
        groups, end = [], address
        for location in range(address, address + bound, 8):
            target = self.pointer(location)
            if target == typeinfo and target is not None:
                offset = struct.unpack("<q", self.image.read(location - 8, 8))[0]
                groups.append({"offset": -offset, "slots": []})
                end = location + 8
            elif target is not None and groups:
                groups[-1]["slots"].append(target)
                end = location + 8
        entry["groups"], entry["size"], entry["exact"] = groups, end - address, bool(groups)

    # --- placement -------------------------------------------------------------
    def function_range(self, name):
        for candidate in (name, name + " const"):
            if candidate in self.function_named:
                return self.range_of[self.function_named[candidate]]
        return None

    def evidence(self, entry):
        display = entry["names"][0]
        m = re.match(r"(?:guard variable for )?(.*\)(?: const)?)::[^:()]+$", display)
        if m and self.function_range(m[1]) is not None:
            return ("function", self.function_range(m[1]), f"static in {code(m[1])}")
        users = Counter(self.range_of[f] for f, *_ in entry["uses"] if f in self.range_of)
        if entry["linkage"] == "file-local" and len(users) == 1:
            return ("only use", next(iter(users)), "used only by code in this file")
        for _, target in entry["pointers"]:
            if target[0] == "internal" and self.function_at.get(target[1], {}).get("linkage") == "file-local":
                f = self.function_at[target[1]]
                return ("pointer", self.range_of[f["address"]], f"holds a pointer to file-local {code(f['names'][0])}")
        if len(users) == 1:
            return ("use", next(iter(users)), "used by code in this file only")
        owner = re.match(r"(?:vtable|typeinfo|typeinfo name) for (.+)$", display)
        owner = owner[1] if owner else "::".join(split_scope(display)[:-1])
        if entry["kind"] == "vtable":
            own = Counter(self.range_of[t[1]] for g in entry["groups"] for t in g["slots"]
                          if t[0] == "internal" and t[1] in self.function_at
                          and owner_of(self.function_at[t[1]]["names"][0]) == owner)
            if len(own) == 1:
                return ("class", next(iter(own)), f"virtual functions of {code(owner)} are in this file")
        if owner in self.class_ranges:
            return ("class", self.class_ranges[owner].most_common(1)[0][0], f"most functions of {code(owner)} are here")
        return None

    def place(self):
        by_section = defaultdict(list)
        for entry in self.data.values():
            entry["evidence"] = self.evidence(entry)
            if entry["kind"] != "Objective-C metadata":
                by_section[entry["section"]].append(entry)
        self.conflicts = Counter()
        for section, entries in by_section.items():
            entries.sort(key=lambda e: e["address"])
            strong = [e for e in entries if e["evidence"] and e["evidence"][0] in STRONG]
            chain = [strong[i] for i in sorted(lis([(e["address"], e["evidence"][1]) for e in strong]))]
            self.conflicts[section] += len(strong) - len(chain)
            addresses = [e["address"] for e in chain]
            fitted = list(chain)
            for e in entries:
                if e["evidence"] and e["evidence"][0] not in STRONG:
                    i = bisect.bisect_right(addresses, e["address"])
                    low = chain[i - 1]["evidence"][1] if i else 0
                    high = chain[i]["evidence"][1] if i < len(chain) else 1 << 30
                    if low <= e["evidence"][1] <= high:
                        fitted.append(e)
            fitted.sort(key=lambda e: e["address"])
            chain = [fitted[i] for i in sorted(lis([(e["address"], e["evidence"][1]) for e in fitted]))]
            anchored = {id(e) for e in chain}
            addresses = [e["address"] for e in chain]
            for e in entries:
                i = bisect.bisect_right(addresses, e["address"])
                if id(e) in anchored:
                    e["range"], e["placed"] = e["evidence"][1], e["evidence"][2]
                    continue
                low = chain[i - 1]["evidence"][1] if i else None
                high = chain[i]["evidence"][1] if i < len(chain) else None
                if low is not None and low == high:
                    e["range"], e["placed"] = low, "lies between data placed in this file"
                else:
                    e["range"], e["between"] = None, (low, high)
                if e["evidence"] and e.get("range") is not None and e["evidence"][1] != e["range"]:
                    e["placed"] += f" (other evidence, “{e['evidence'][2]}”, pointed to range {e['evidence'][1]})"
        for entry in self.data.values():
            if entry["kind"] == "Objective-C metadata":
                entry["range"] = self.objc_range(entry)
                entry["placed"] = "Objective-C class name"

    def objc_range(self, entry):
        m = re.search(r"_\$_([A-Za-z0-9_]+)", entry["raw"]) or re.search(r"_OBJC_[A-Z_]*?_([A-Za-z0-9]+)$", entry["raw"])
        if not m:
            return None
        name = m[1].split(".", 1)[0]
        counts = self.class_ranges.get(name) or self.class_ranges.get(name.split("_$_")[0])
        return counts.most_common(1)[0][0] if counts else None

    # --- validation ---------------------------------------------------------------
    def validate(self, stabs, units):
        """Compare placement with the debug map's STSYM/GSYM records for its source units."""
        expected, order, current = {}, [u["source"] for u in units], None
        for unit in units:
            found = [self.range_of[a] for a, _, _ in unit["functions"] if a in self.range_of
                     and not self.function_at[a]["cold"]]
            expected[unit["source"]] = found[0] if found else None
        for i, name in enumerate(order):
            if expected[name] is None:
                expected[name] = next((expected[n] for n in order[i + 1:] if expected[n] is not None), None)
        by_raw = defaultdict(list)
        for entry in self.data.values():
            by_raw[entry["raw"]].append(entry)
        lsda_range = {table: self.range_of.get(function) for function, table in self.lsda.items()}
        results = defaultdict(Counter)
        for line in stabs.splitlines():
            m = re.match(r"^([0-9a-f]+) - [0-9a-f]{2} [0-9a-f]{4}\s+(SO|STSYM|GSYM) ?(.*)$", line)
            if not m:
                continue
            if m[2] == "SO":
                current = m[3] if m[3] and not m[3].endswith("/") else current
                continue
            address, name = int(m[1], 16), m[3]
            if name.startswith("GCC_except_table"):
                got = lsda_range.get(address)
                kind = "exception tables"
            else:
                candidates = [e for e in by_raw.get(name, []) if m[2] == "GSYM" or e["address"] == address]
                if not candidates:
                    continue
                got, kind = candidates[0].get("range"), "data"
            outcome = "unplaced" if got is None else "right" if got == expected[current] else "wrong"
            results[(current, kind)][outcome] += 1
        return results


    def in_range(self, number):
        if not hasattr(self, "_by_range"):
            self._by_range = defaultdict(list)
            for entry in self.data.values():
                if entry["kind"] != "Objective-C metadata" and entry.get("range") is not None:
                    self._by_range[entry["range"]].append(entry)
            self._lsda = defaultdict(list)
            tables = sorted(set(self.lsda.values()))
            end = self.image.sections["__TEXT,__gcc_except_tab"][1]
            size = {a: b - a for a, b in zip(tables, tables[1:] + [end])}
            for function, table in self.lsda.items():
                if function in self.range_of:
                    self._lsda[self.range_of[function]].append(size[table])
            self._objc = defaultdict(Counter)
            for entry in self.data.values():
                if entry["kind"] == "Objective-C metadata" and entry.get("range") is not None:
                    name = re.search(r"_\$_([A-Za-z0-9_]+)", entry["raw"])
                    self._objc[entry["range"]][name[1].split("_$_")[0] if name else "other"] += 1
        return self._by_range.get(number, [])

    def summary_rows(self, number, data):
        kinds = Counter(e["kind"] for e in data)
        exact = sum(e["size"] for e in data if e["exact"])
        bound = sum(e["bound"] for e in data if not e["exact"])
        rows = [f"| Data placed here | {_plural(len(data), 'object')}: "
                f"{', '.join(f'{k} {v:,}' for k, v in sorted(kinds.items()))} |" if data else "| Data placed here | none |",
                f"| Data bytes | {exact:,} exact, plus at most {bound:,} more |"]
        tables = self._lsda.get(number, [])
        rows.append(f"| Exception tables | {len(tables):,} ({sum(tables):,} bytes) |")
        objc = self._objc.get(number)
        if objc:
            rows.append("| Objective-C metadata | " + ", ".join(f"{code(k)} {v}" for k, v in objc.most_common()) + " |")
        copies = Counter(e["names"][0] for e in data if e["linkage"] == "file-local")
        name, count = copies.most_common(1)[0] if copies else ("", 0)
        if count > 1:
            rows.append(f"| Source files in this range | at least {count}: {count} copies of the file-local "
                        f"{code(name)} are placed here |")
        return rows

    def unplaced_page(self):
        entries = [e for e in self.data.values() if e["kind"] != "Objective-C metadata" and e.get("range") is None]
        objc = sum(1 for e in self.data.values() if e["kind"] == "Objective-C metadata" and e.get("range") is None)
        lines = ["# Data not placed in a file", "", "[Index](../SOURCE-FILES.md#data)", "",
                 f"{_plural(len(entries), 'named data object')} could not be placed: each lies between data of two "
                 f"different ranges, or beyond the last placed data of its section. {objc:,} Objective-C metadata "
                 "symbols whose class has no methods in the binary are counted only.", ""]
        lines += [self.DATA_HEADER, "| --- | ---: | --- | --- | --- | --- | --- | --- | --- |"] + self.data_rows(entries)
        return "\n".join(lines) + "\n"

    def index_sections(self, stabs, units):
        entries = [e for e in self.data.values() if e["kind"] != "Objective-C metadata"]
        placed = [e for e in entries if e.get("range") is not None]
        how = Counter((e.get("evidence") or ("position",))[0] if e.get("placed") and not e["placed"].startswith("lies")
                      else "position" for e in placed)
        kinds = Counter(e["kind"] for e in entries)
        placed_kinds = Counter(e["kind"] for e in placed)
        lines = ["## Data", "", "### Data summary", "", "| Kind | Named objects | Placed in a range |", "| --- | ---: | ---: |"]
        for kind, count in sorted(kinds.items(), key=lambda kv: -kv[1]):
            lines.append(f"| {kind} | {count:,} | {placed_kinds[kind]:,} |")
        lines.append(f"| **all** | **{len(entries):,}** | **{len(placed):,}** |")
        objc = [e for e in self.data.values() if e["kind"] == "Objective-C metadata"]
        lines += ["", f"Objective-C metadata: {len(objc):,} symbols, {sum(1 for e in objc if e.get('range') is not None):,} "
                  "counted on the page of their class's methods. Exception tables: "
                  f"{len(self.lsda):,} linked to their functions by the unwind table. The "
                  f"[unplaced data](source-files/{UNPLACED}) page lists the rest.", "",
                  "### How data was placed", "", "| Evidence | Objects |", "| --- | ---: |"]
        labels = {"function": "static or guard of a named function", "only use": "file-local, used only by one range's code",
                  "pointer": "holds a pointer to a file-local function", "use": "used only by one range's code",
                  "class": "class ownership", "position": "position between data placed in the same range"}
        for key in ("function", "only use", "pointer", "use", "class", "position"):
            lines.append(f"| {labels[key]} | {how[key]:,} |")
        members = defaultdict(list)
        for e in entries:
            if e["kind"] == "static member":
                members[split_scope(e["names"][0])[-1]].append(e["size"] if e["exact"] else e["bound"])
        lines += ["", "### Repeated static members", "",
                  "Static members that many classes share by name, with their most common size or upper bound. "
                  "All 24-byte `m_markupMap` members fit a libc++ `std::map`, which is 24 bytes.", "",
                  "| Member | Classes | Most common size or bound |", "| --- | ---: | --- |"]
        for name, sizes in sorted(members.items(), key=lambda kv: -len(kv[1]))[:12]:
            if len(sizes) > 2:
                size, count = Counter(sizes).most_common(1)[0]
                lines.append(f"| {code(name)} | {len(sizes):,} | {size:,} bytes for {count:,} |")
        lines += ["", "**Conflicts.** Strong evidence that disagreed with the section order and was set aside: " +
                  ", ".join(f"`{s}` {n:,}" for s, n in sorted(self.conflicts.items()) if n) + ".", "",
                  "### Data validation against the debug map", "",
                  "The debug map records static data (`STSYM`) and globals (`GSYM`) for its units. Exception tables "
                  "are checked through the unwind table, other data through the placement above.", "",
                  "| Debug-map unit | Kind | Right range | Wrong range | Not placed |", "| --- | --- | ---: | ---: | ---: |"]
        for (unit, kind), outcome in sorted(self.validate(stabs, units).items(), key=lambda kv: kv[0][1]):
            lines.append(f"| `{unit}` | {kind} | {outcome['right']} | {outcome['wrong']} | {outcome['unplaced']} |")
        return lines

    # --- rendering ------------------------------------------------------------------
    DATA_HEADER = "| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |"

    def data_rows(self, entries):
        rows = []
        for e in sorted(entries, key=lambda e: e["address"]):
            size = f"{e['size']:,}" if e["exact"] else f"≤ {e['bound']:,}"
            symbol = "<br>".join([code(e["names"][0])] + [f"also {code(n)}" for n in e["names"][1:]])
            placed = e.get("placed") or self.between(e)
            rows.append(f"| `0x{e['address']:x}` | {size} | `{e['section']}` | {e['kind']} | {e['linkage']} | "
                        f"{symbol} | {placed} | {self.use_summary(e)} | {self.contents(e)} |")
        return rows

    def between(self, entry):
        low, high = entry.get("between", (None, None))
        return "not placed: lies between data of " + " and ".join(
            f"range {n}" if n is not None else "the section edge" for n in (low, high))

    def use_summary(self, entry):
        uses = entry["uses"]
        if not uses:
            return ""
        functions = sorted({u[0] for u in uses})
        named = ", ".join(code(short_name(self.function_at[f]["names"][0])) for f in functions[:2] if f in self.function_at)
        text = f"{len(functions):,} function{'s' if len(functions) != 1 else ''} ({named}{', …' if len(functions) > 2 else ''})"
        accesses = sorted({(u[1], u[3], u[2]) for u in uses if u[3] != "address"})
        if accesses:
            text += ": " + "; ".join(f"{kind} {size} at +{offset:#x}" for offset, kind, size in accesses[:6])
            text += "; …" if len(accesses) > 6 else ""
        return text

    def class_of(self, target):
        """The class a typeinfo pointer names."""
        if target is None:
            return "?"
        if target[0] == "external":
            name = run_demangle(target[1].split(" ")[0])
            return code(name.replace("typeinfo for ", "")) + " (external)"
        entry = self.data.get(target[1])
        return code(entry["names"][0].replace("typeinfo for ", "")) if entry else f"`0x{target[1]:x}`"

    def contents(self, entry):
        if entry["kind"] == "typeinfo":
            bases = ", ".join(f"{self.class_of(b)} ({how})" for b, how in entry.get("bases", []))
            return entry.get("typeinfo", "") + (f": {bases}" if bases else "")
        if entry["kind"] == "vtable":
            slots = sum(len(g["slots"]) for g in entry["groups"])
            groups = len(entry["groups"])
            return f"{groups} group{'s' if groups != 1 else ''}, {slots} slot{'s' if slots != 1 else ''}; see Classes"
        if entry["kind"] == "typeinfo name":
            return code(self.image.cstring(entry["address"], entry["bound"])[:60])
        pointers = entry["pointers"]
        if not pointers:
            return "zero-filled" if entry["section"] in ("__DATA,__bss", "__DATA,__common") else ""
        shown = "; ".join(f"+{offset:#x} {self.describe(target)}" for offset, target in pointers[:3])
        more = f"; … {len(pointers) - 3:,} more" if len(pointers) > 3 else ""
        return f"{len(pointers):,} pointer{'s' if len(pointers) != 1 else ''}: {shown}{more}"

    def class_blocks(self, entries, page_of):
        blocks = []
        for e in sorted(entries, key=lambda e: e["address"]):
            if e["kind"] != "vtable":
                continue
            owner = e["names"][0].replace("vtable for ", "")
            typeinfo = self.data.get(self.pointer(e["address"] + 8)[1]) if self.pointer(e["address"] + 8) and \
                self.pointer(e["address"] + 8)[0] == "internal" else None
            kind = self.contents(typeinfo) if typeinfo else "typeinfo not decoded"
            slots = sum(len(g["slots"]) for g in e["groups"])
            lines = [f"### {code(owner)}", "",
                     f"Vtable `0x{e['address']:x}`, {e['size']:,} bytes, {len(e['groups'])} group(s), {slots} slot(s). "
                     f"Typeinfo: {kind}.", ""]
            if slots:
                lines += ["<details><summary>Virtual function slots</summary>", "",
                          "| Group (offset to top) | Slot | Target | File range |", "| --- | ---: | --- | --- |"]
                for g_index, group in enumerate(e["groups"]):
                    for s_index, target in enumerate(group["slots"]):
                        where = ""
                        if target[0] == "internal" and target[1] in self.range_of:
                            number = self.range_of[target[1]]
                            where = f"[{number}]({page_of[number]})"
                        lines.append(f"| {g_index} ({group['offset']}) | {s_index} | {self.describe(target)} | {where} |")
                lines += ["", "</details>"]
            blocks.append("\n".join(lines))
        return blocks


@functools.lru_cache(maxsize=None)
def run_demangle(name):
    return run("xcrun", "llvm-cxxfilt", data=name + "\n").strip()


def _plural(n, word):
    return f"{n:,} {word}{'' if n == 1 else 's'}"
