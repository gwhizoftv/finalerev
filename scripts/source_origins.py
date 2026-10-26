"""Component evidence, imports and bundle metadata for the source-file generator.

No plug-in code is disassembled. Full generation reads the pinned main image and
bundle metadata; check() reads committed text only. See docs/THIRD-PARTY.md.
"""
from collections import Counter, defaultdict
import csv
import hashlib
import io
import json
import os
from pathlib import Path
import plistlib
import re
import struct

from source_files import ROOT, SLICE_SHA, class_names, code, owner_of, require, run, stabs_units
from test_score_structure import short_name

DOC = "THIRD-PARTY.md"
SIDECAR = "call-graphs/origins.tsv"
MANIFEST = "third-party/inventory.json"
IMPORTS = "third-party/imports.tsv"
BUNDLES = "third-party/BINARIES.md"
ORIGIN_HEADER = ("binary_sha256", "address", "kind", "origins", "shared", "evidence")
IMPORT_HEADER = ("library", "kind", "symbol", "address", "section", "binding", "addend")

# These are component-level corroboration requirements, not substring-only
# ownership rules. Versions are never inferred from an upstream license tag.
COMPONENTS = {
    "finale": ("Finale", "27.4.1.146", "unknown (proprietary distribution; grant not established)", "",
               "Main executable; named Finale ranges and debug-map units. Residual ownership is inferred, not proved."),
    "boost": ("Boost", "1.83.0 (embedded boost_1_83_0 include paths)", "BSL-1.0",
              "https://www.boost.org/LICENSE_1_0.txt",
              "boost:: definitions corroborated by embedded boost_1_83_0 header paths; includes its RapidXML adaptation."),
    "juce": ("JUCE", "unknown", "unknown for this build; historical upstream terms depend on version/module",
             "https://github.com/juce-framework/JUCE/blob/6.0.8/LICENSE.md",
             "juce:: definitions corroborated by juce_audio_formats.mm, juce_audio_basics.mm and juce_core.mm initializers. "
             "The cited JUCE 6 license is a historical reference, not a claim that this binary uses version 6."),
    "tinyxml": ("TinyXML", "unknown", "zlib",
                "https://sourceforge.net/p/tinyxml/git/ci/master/tree/tinyxml.h",
                "TiXml classes match upstream tinyxml.h; corroborated by the distinctive TiXmlDocument root error string."),
    "cppunitlite": ("CppUnitLite framework", "unknown (modified integration)", "unknown; no verified license for this copy", "",
                    "Test/TestResult/TestRegistry/Failure/SimpleString and matching initializers; embedded "
                    "FinaleLib/Source/CppUnitLiteFramework/TestRegistry.cpp path. Finale test cases/helpers remain Finale."),
    "icu": ("ICU", "70 data series (icudt70l); exact code patch unknown", "Unicode/ICU license and third-party notices",
            "https://github.com/unicode-org/icu/blob/release-70-1/icu4c/LICENSE",
            "icu:: and ICU C APIs plus embedded icudt70l data and Unicode copyright notice; contiguous ICU block "
            "between ForwardCharacterIterator and XPCEvent. Includes internal helpers, not the surrounding tracking code."),
    "zlib": ("zlib", "unknown; both 1.2.8 and 1.2.11 strings occur", "zlib",
             "https://zlib.net/zlib_license.html",
             "adler32/deflate/inflate/gz API block and version/error strings; upstream zlib.h and corresponding C files."),
    "minizip": ("MiniZip", "unknown (classic API)", "zlib",
                "https://github.com/madler/zlib/blob/v1.2.8/contrib/minizip/unzip.c",
                "Three separate ioapi/unzip/zip blocks match the classic MiniZip API and internal helper names; "
                "confirmed by upstream ioapi.c, unzip.c and zip.c, not Finale's ZIP wrapper names."),
    "lame": ("LAME encoder", "3.98.2 (get_lame_short_version returns this string)", "LGPL-2.0-or-later; see release README for additional terms",
             "https://sourceforge.net/p/lame/svn/HEAD/tree/tags/RELEASE__3_98_2/lame/libmp3lame/lame.c",
             "Contiguous encoder block with lame_* APIs; get_lame_short_version returns the embedded 3.98.2 string."),
    "mpglib": ("LAME mpglib decoder", "bundled with LAME 3.98.2; independent version unknown",
               "GPL (release mpglib README; GPL version and any separate grant for this build unknown)",
               "https://sourceforge.net/p/lame/svn/HEAD/tree/tags/RELEASE__3_98_2/lame/mpglib/README",
               "lame_decode_* followed by mpglib InitMP3/decodeMP3/do_layer* API and decoder helpers. "
               "The release LICENSE also distinguishes this decoder's GPL terms from the encoder's LGPL terms."),
    "replaygain": ("ReplayGain analysis (in LAME)", "unknown; bundled with LAME 3.98.2", "LGPL-2.1-or-later",
                   "https://sourceforge.net/p/lame/svn/HEAD/tree/tags/RELEASE__3_98_2/lame/libmp3lame/gain_analysis.c",
                   "InitGainAnalysis/AnalyzeSamples/GetTitleGain and filter helpers match gain_analysis.c within the LAME block."),
    "compiler-rt": ("LLVM compiler-rt availability helpers", "unknown", "Apache-2.0 WITH LLVM-exception (upstream source)",
                    "https://github.com/llvm/llvm-project/blob/llvmorg-13.0.0/compiler-rt/lib/builtins/os_version_check.c",
                    "Four availability helpers match upstream os_version_check.c and its SystemVersion.plist string."),
}

# Exact boundaries were audited in this pinned binary. They delimit component
# fragments, NOT the much larger initializer ranges. Fail closed if anchors move.
BLOCKS = (
    ("juce", 0x1000a5814, 0x1000ad3c0, "juce::AudioFormat::AudioFormat(juce::StringRef, juce::StringRef)", "-[FinToolPaletteClipView awakeFromNib]"),
    ("juce", 0x100828950, 0x10082922c, "juce::MidiBuffer::Iterator::Iterator(juce::MidiBuffer const&)", "ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&)"),
    ("juce", 0x1009018b4, 0x10090e2d0, "juce::this_will_fail_to_link_if_some_of_your_compile_units_are_built_in_release_mode::this_will_fail_to_link_if_some_of_your_compile_units_are_built_in_release_mode()", "ftool::expr_tool::ExprDesignDialog(EWND, TextExpression&, ShapeExpression&, bool&, short)"),
    ("icu", 0x100128f08, 0x10013a760, "icu::ForwardCharacterIterator::~ForwardCharacterIterator()", "XPCEvent::XPCEvent()"),
    ("minizip", 0x100926a8c, 0x100926bb8, "_fopen_file_func", "ftool::chord_tool::EDIT_CHORD_INFO::~EDIT_CHORD_INFO()"),
    ("minizip", 0x100a4fa70, 0x100a50ed4, "_unzOpen2", "CSfntCmapSubtable::CSfntCmapSubtable()"),
    ("minizip", 0x100a57af8, 0x100a595f4, "_zipOpen2", "EntryPartFieldDetail::LoadEntryPartFieldDetailPart(int, short)"),
    ("zlib", 0x100add670, 0x100ae4e54, "_adler32", "_getframebits"),
    ("lame", 0x100ae4e54, 0x100aea858, "_getframebits", "_ResetSampleFrequency"),
    ("replaygain", 0x100aea858, 0x100aeb228, "_ResetSampleFrequency", "_id3v2_add_latin1"),
    ("lame", 0x100aeb228, 0x100aff3c8, "_id3v2_add_latin1", "_lame_decode_exit"),
    ("mpglib", 0x100aff3c8, 0x100b060d0, "_lame_decode_exit", "_compatibilityInitializeAvailabilityCheck"),
    ("compiler-rt", 0x100b060d0, 0x100b0655c, "_compatibilityInitializeAvailabilityCheck", "Test::~Test()"),
)
CPPUNIT_CLASSES = {"Test", "TestResult", "TestRegistry", "Failure", "SimpleString"}
SHARED = "C++ standard library templates"


def js(value):
    return json.dumps(value, ensure_ascii=False, sort_keys=True, indent=2) + "\n"


def tsv(header, rows):
    out = io.StringIO()
    writer = csv.writer(out, delimiter="\t", lineterminator="\n")
    writer.writerow(header)
    writer.writerows(rows)
    return out.getvalue()


def sha(data):
    return hashlib.sha256(data).hexdigest()


def link(ident, depth="../"):
    return f"[{COMPONENTS[ident][0]}]({depth}{DOC}#{ident})"


def normalized(name):
    name = re.sub(r"^(?:non-virtual|virtual|covariant return) thunk to ", "", name)
    return short_name(re.sub(r"\.cold\.\d+$", "", name))


def named_component(name):
    """Only the defining scope counts: template arguments/parameters do not."""
    name = normalized(name)
    if name.startswith("boost::"):
        return "boost"
    if name.startswith("juce::") or name.startswith("__GLOBAL__sub_I_juce_"):
        return "juce"
    if re.match(r"^TiXml\w+::", name):
        return "tinyxml"
    if name.split("::", 1)[0] in CPPUNIT_CLASSES or name in {
            "__GLOBAL__sub_I_Test.cpp", "__GLOBAL__sub_I_TestResult.cpp", "__GLOBAL__sub_I_TestRegistry.cpp"}:
        return "cppunitlite"
    return "finale"


def alias_component(name, address):
    if normalized(name).startswith("std::"):
        return "finale"  # shared instantiations do not transfer ownership
    for ident, start, end, _, _ in BLOCKS:
        if start <= address < end:
            return ident
    return named_component(name)


def origin_label(record, depth="../"):
    label = ", ".join(link(i, depth) for i in record["origins"])
    return label + ("; " + SHARED if record["shared"] else "")


class Origins:
    def __init__(self, functions, ranges, symbols, stabs, image, disassembly):
        self.functions, self.ranges = functions, ranges
        self.at = {f["address"]: f for f in functions}
        self.range_of = {f["address"]: r for r in ranges for f in r["functions"] + r["cold"]}
        self.debug = {a: u["source"] for u in stabs_units(stabs) for a, _, _ in u["functions"]}
        self.validate_evidence(image, disassembly)
        self.records = {}
        for f in functions:
            self.records[f["address"]] = self.assign(f)
        # Cold clones inherit their parent's complete provenance, including folds.
        for f in functions:
            if f.get("parent") in self.records:
                parent = self.records[f["parent"]]
                self.records[f["address"]] = {**parent, "evidence": f"cold-parent:0x{f['parent']:x}; " + parent["evidence"]}
        self.classes = defaultdict(set)
        known = class_names(symbols)
        for f in functions:
            for n in f["names"]:
                owner = owner_of(n)
                if owner in known and not normalized(n).startswith("std::"):
                    self.classes[self.alias_origin(n, f["address"])].add(owner)

    def validate_evidence(self, image, disassembly):
        data = image.bytes
        for token in (b"boost_1_83_0/boost/", b"CppUnitLiteFramework/TestRegistry.cpp",
                      b"Error when TiXmlDocument added to document", b"icudt70l", b"Unicode, Inc.",
                      b"1.2.8\0", b"1.2.11\0", b"SystemVersion.plist"):
            require(token in data, f"Missing component corroboration: {token!r}")
        for file in ("juce_core.mm", "juce_audio_formats.mm", "juce_audio_basics.mm", "Test.cpp", "TestResult.cpp", "TestRegistry.cpp"):
            require(any(r["file"] == file for r in self.ranges), f"Missing component initializer: {file}")
        for _, start, end, first, following in BLOCKS:
            require(start in self.at and first in self.at[start]["names"], f"Component start anchor changed: {first}")
            if following:
                require(end in self.at and following in self.at[end]["names"], f"Component end anchor changed: {following}")
        # A version-like string elsewhere in the binary is not version evidence.
        require(image.cstring(0x100c0049c) == "3.98.2", "LAME version string changed")
        block = disassembly.split("<_get_lame_short_version>:", 1)[1].split("\n\n", 1)[0]
        require(re.search(r"adrp\s+x0, 0x100c00000", block) and re.search(r"add\s+x0, x0, #0x49c", block),
                "LAME version getter changed")

    def alias_origin(self, name, address):
        return alias_component(name, address)

    def assign(self, f):
        address = f["address"]
        origins = sorted({self.alias_origin(n, address) for n in f["names"]})
        shared = SHARED if any(normalized(n).startswith("std::") for n in f["names"]) else ""
        evidence = []
        if address in self.debug:
            evidence.append("debug-map:" + self.debug[address])
        for ident, start, end, _, _ in BLOCKS:
            if start <= address < end:
                evidence.append(f"{ident}-block:0x{start:x}-0x{end:x}")
        evidence.extend(i + "-corroborated-definition" for i in origins if i != "finale" and not any(e.startswith(i + "-block:") for e in evidence))
        if "finale" in origins:
            evidence.append("shared-std" if shared else "range-inference:" + str(self.range_of[address]["number"]))
        if len(origins) > 1:
            evidence.append("folded/shared-origins")
        return {"origins": origins, "shared": shared, "evidence": "; ".join(evidence)}

    def columns(self, f, depth="../"):
        r = self.records[f["address"]]
        return origin_label(r, depth), code(r["evidence"])

    def summary(self, functions, depth="../"):
        counts = Counter(i for f in functions for i in self.records[f["address"]]["origins"])
        return ", ".join(f"{link(i, depth)} {n:,}" for i, n in sorted(counts.items()))

    def class_origin(self, owner, functions, depth):
        ids = {self.alias_origin(n, f["address"]) for f in functions for n in f["names"] if owner_of(n) == owner}
        return ", ".join(link(i, depth) for i in sorted(ids or {"finale"}))


def load_commands(path, arch):
    """Read per-architecture install names and link versions; never execute code."""
    text = run("otool", "-arch", arch, "-l", str(path))
    libs, identity = [], None
    for block in re.split(r"Load command \d+\n", text)[1:]:
        cmd = re.search(r"\bcmd (LC_\w+)", block)
        if not cmd or cmd[1] not in {"LC_LOAD_DYLIB", "LC_LOAD_WEAK_DYLIB", "LC_REEXPORT_DYLIB", "LC_LOAD_UPWARD_DYLIB", "LC_ID_DYLIB", "LC_LAZY_LOAD_DYLIB"}:
            continue
        name = re.search(r"\n\s+name (.+) \(offset \d+\)", block)
        current = re.search(r"current version (\S+)", block)
        compat = re.search(r"compatibility version (\S+)", block)
        require(name and current and compat, f"Unparsed dylib command in {path}")
        lib = {"path": name[1], "command": cmd[1], "current_version": current[1], "compatibility_version": compat[1]}
        if cmd[1] == "LC_ID_DYLIB":
            identity = lib
        else:
            libs.append(lib)
    return libs, identity


def library_key(path):
    name = Path(path).name
    return name.split('.', 1)[0] if name.endswith('.dylib') else name


def license_for(path):
    if "Sparkle.framework" in path:
        return "MIT plus bundled notices", "https://github.com/sparkle-project/Sparkle/blob/2.5.0/LICENSE"
    if "libswift" in path:
        return "Apache-2.0 WITH Swift-exception (upstream); bundled Apple overlay terms unknown", "https://github.com/swiftlang/swift/blob/main/LICENSE.txt"
    if "libc++" in path:
        return "LLVM license (upstream); exact Apple build terms unknown", "https://libcxx.llvm.org/"
    if "libsqlite3" in path:
        return "public domain (upstream SQLite)", "https://www.sqlite.org/copyright.html"
    if "libxml2" in path:
        return "MIT (upstream libxml2)", "https://gitlab.gnome.org/GNOME/libxml2/-/blob/master/Copyright"
    if "libz." in path:
        return "zlib (upstream)", "https://zlib.net/zlib_license.html"
    return "unknown", ""


def import_table(path, libraries, expected_stubs=915):
    keys = {library_key(l["path"]): l["path"] for l in libraries}
    require(len(keys) == len(libraries), "Ambiguous import library short names")
    undefined = {}
    for line in run("nm", "-mu", path).splitlines():
        m = re.search(r"\(undefined\).*?external (\S+) \(from (.+)\)$", line)
        require(m and m[2] in keys, f"Unparsed undefined symbol: {line}")
        undefined[m[1]] = keys[m[2]]
    rows = []
    for flag in ("--bind", "--lazy-bind", "--weak-bind"):
        for line in run("xcrun", "llvm-objdump", "--macho", flag, path).splitlines():
            if not re.match(r"^__\S+\s+__\S+\s+0x", line):
                continue
            cells = line.split()
            segment, section, address = cells[:3]
            weak_import = cells[-1] == '(weak_import)'
            if weak_import:
                cells.pop()
            symbol = cells[-1]
            # Weak coalescing of a definition in this image is not an import.
            if flag == "--weak-bind" and symbol not in undefined:
                continue
            require(symbol in undefined, f"Binding absent from undefined symbols: {line}")
            if flag != "--weak-bind":
                lib = cells[3] if flag == "--lazy-bind" else cells[5]
                require(keys.get(lib) == undefined[symbol], f"Binding library mismatch: {line}")
            kind = "Objective-C class" if symbol.startswith(("_OBJC_CLASS_$_", "_OBJC_METACLASS_$_")) else \
                "GOT entry" if section in {"__got", "__nl_symbol_ptr"} else "data pointer"
            rows.append((undefined[symbol], kind, symbol, f"0x{int(address, 16):x}", segment + "," + section,
                         flag[2:] + (':weak-import' if weak_import else ''), "0" if flag == "--lazy-bind" else cells[4]))
    section = None
    stub_count = 0
    for line in run("xcrun", "llvm-objdump", "--macho", "--indirect-symbols", path).splitlines():
        m = re.match(r"Indirect symbols for \(([^)]+)\) (\d+) entries", line)
        if m:
            section = m[1]
            if section == "__TEXT,__stubs":
                stub_count = int(m[2])
        elif section == "__TEXT,__stubs" and line.startswith("0x"):
            address, _, symbol = line.split()
            require(symbol in undefined, f"Unresolved import stub: {symbol}")
            rows.append((undefined[symbol], "stub", symbol, f"0x{int(address, 16):x}", section, "indirect-symbol-table", "0"))
    require(sum(r[1] == "stub" for r in rows) == stub_count == expected_stubs, "Import stub coverage changed")
    represented = {r[2] for r in rows}
    require(represented == set(undefined), f"Imports without references: {sorted(set(undefined) - represented)}")
    return sorted(set(rows)), undefined


MACH_MAGICS = {b"\xcf\xfa\xed\xfe", b"\xce\xfa\xed\xfe", b"\xca\xfe\xba\xbe", b"\xbe\xba\xfe\xca", b"\xca\xfe\xba\xbf"}


def main_slice(data):
    """The main bundle's arm64 bytes must be the pinned analysis image."""
    if data[:4] == b"\xcf\xfa\xed\xfe":
        return data
    require(data[:4] == b"\xca\xfe\xba\xbe", "Unexpected main executable format")
    count = struct.unpack_from(">I", data, 4)[0]
    for n in range(count):
        cpu, _, offset, size, _ = struct.unpack_from(">IIIII", data, 8 + 20 * n)
        if cpu == 0x100000c:
            return data[offset:offset + size]
    raise ValueError("Bundle main executable has no arm64 slice")


def bundle_metadata(app):
    require(app.is_dir(), f"App bundle is missing: {app}")
    plists = {}
    for p in sorted(app.rglob("Info.plist")):
        if not p.is_symlink():
            plists[p.parent] = (p, plistlib.loads(p.read_bytes()))
    binaries = []
    for directory, dirs, names in os.walk(app, followlinks=False):
        dirs[:] = sorted(d for d in dirs if not (Path(directory) / d).is_symlink())
        for name in sorted(names):
            p = Path(directory) / name
            if p.is_symlink():
                continue
            with p.open("rb") as handle:
                magic = handle.read(4)
            native = magic in MACH_MAGICS
            if not native and not (p.suffix == ".jar" or name == "modules" and p.parent.name == "lib"):
                continue
            relative = p.relative_to(app).as_posix()
            data = p.read_bytes()
            if relative == "Contents/MacOS/Finale":
                require(sha(main_slice(data)) == SLICE_SHA, "Bundle and pinned main executable differ")
            ancestors = [q for q in p.parents if q == app or app in q.parents]
            metadata = None
            for ancestor in ancestors:
                for candidate in (ancestor, ancestor / "Resources"):
                    if candidate in plists:
                        metadata = plists[candidate]
                        break
                if metadata:
                    break
            version, source, identifier = "unknown", "", "unknown"
            if metadata:
                plist_path, d = metadata
                identifier = d.get("CFBundleIdentifier", "unknown")
                version = d.get("CFBundleShortVersionString", d.get("CFBundleVersion", "unknown"))
                source = plist_path.relative_to(app).as_posix()
            license_name, license_source = license_for(relative)
            java = next((a for a in ancestors if (a / "release").is_file() and (a / "legal").is_dir()), None)
            if java:
                release = (java / "release").read_text()
                m = re.search(r'^JAVA_VERSION="([^"]+)"', release, re.M)
                require(m, f"Java release has no version: {java}")
                version, source = m[1], (java / "release").relative_to(app).as_posix()
                license_name = "GPL-2.0 with Classpath exception and per-module third-party notices"
                license_source = (java / "legal/java.base/LICENSE").relative_to(app).as_posix()
                license_text = (app / license_source).read_text()
                require('Version 2, June 1991' in license_text and 'Classpath' in license_text,
                        f"Unrecognized bundled Java license: {license_source}")
            arches = run("lipo", "-archs", str(p)).strip().split() if native else ["Java archive/image (not analyzed)"]
            loads = []
            identities = []
            for arch in arches if native else []:
                libs, identity = load_commands(p, arch)
                loads.append({"architecture": arch, "libraries": libs})
                if identity:
                    identities.append({"architecture": arch, **identity})
            # A containing app's version is not a dylib's own version.
            if p.suffix == ".dylib" and not java:
                version = "; ".join(f"{i['architecture']}: {i['current_version']} (LC_ID_DYLIB)" for i in identities) or "unknown"
                source = "LC_ID_DYLIB" if identities else ""
            binaries.append({"path": relative, "sha256": sha(data), "size": len(data), "architectures": arches,
                             "bundle_identifier": identifier, "version": version, "version_source": source,
                             "license": license_name, "license_source": license_source,
                             "load_commands": loads, "install_names": identities})
    require(any(b["path"] == "Contents/MacOS/Finale" for b in binaries), "Main executable absent from bundle inventory")
    return binaries


def metadata_evidence(app, binaries):
    """Hash the cited local version/license sources and the opaque iZotope marker."""
    paths = {b[k] for b in binaries for k in ('version_source', 'license_source')
             if '/' in b[k] and not b[k].startswith('https://')}
    paths.add('Contents/PlugIns/AIOLib.bundle/Contents/Resources/iZotope.dat')
    return {p: {'sha256': sha((app / p).read_bytes()), 'bytes': (app / p).stat().st_size} for p in sorted(paths)}


def add_link(text, depth):
    target = f"[Component origins]({depth}{DOC})"
    if target in text:
        return text
    first, rest = text.split("\n", 1)
    return first + "\n\n" + target + "\n" + rest


def bundle_page(binaries):
    lines = ["# Bundled binaries", "", f"[Component origins](../{DOC})", "",
             "Paths are relative to `Finalecopy.app`. Symlinks are not counted twice. SHA-256 hashes cover the whole "
             "file, including every architecture. Load commands are recorded for every slice. No plug-in code was analyzed.", "",
             "A bundle version describes its container; dylib versions come from LC_ID_DYLIB. Java versions come from "
             "the adjacent release file. Dependencies here are recorded install names, not claims that an external path exists.", ""]
    for b in binaries:
        lines += [f"## {b['path']}", "", "| Property | Value |", "| --- | --- |",
                  f"| Executable/archive | {code(b['path'])} |", f"| Architecture | {', '.join(b['architectures'])} |",
                  f"| SHA-256 | `{b['sha256']}` |", f"| Bytes | {b['size']:,} |",
                  f"| Version | {b['version']} |", f"| Version source | {code(b['version_source']) if b['version_source'] else 'unknown'} |",
                  f"| Bundle identifier | {code(b['bundle_identifier'])} |",
                  f"| License | {b['license']} |", f"| License source | {b['license_source'] or 'unknown'} |", "",
                  "| Architecture | Command | Linked library | Current version | Compatibility version |",
                  "| --- | --- | --- | --- | --- |"]
        for entry in b["load_commands"]:
            for lib in entry["libraries"]:
                lines.append(f"| {entry['architecture']} | {lib['command']} | {code(lib['path'])} | {lib['current_version']} | {lib['compatibility_version']} |")
        if not b["load_commands"]:
            lines += ["", "Linked libraries: unknown (Java contents not analyzed)."]
        lines += [""]
    return "\n".join(lines)


def component_document(model, inventory):
    counts = Counter(i for r in model.records.values() for i in r["origins"])
    shared = sum(bool(r["shared"]) for r in model.records.values())
    lines = ["# Components and origins in Finale 27.4.1.146", "",
             "Generated by `scripts/source_files.py --write` for issue 36. The main arm64 image is pinned to SHA-256 "
             f"`{SLICE_SHA}`. This describes the analyzed distribution, not the dependencies of the new viewer.", "",
             "[Source files](SOURCE-FILES.md) · [Classes](CLASSES.md) · [All bundled binaries](third-party/BINARIES.md) · "
             "[Import table](third-party/imports.tsv) · [Origin sidecar](call-graphs/origins.tsv) · [Inventory JSON](third-party/inventory.json)", "",
             "## Attribution method and limits", "",
             "Evidence is applied in this order: load commands and bundle identity; debug-map/source initializer evidence; "
             "defining namespaces/classes corroborated by that evidence; distinctive strings and audited component fragments. "
             "Names in parameters or template arguments do not establish ownership. A name pattern alone is a candidate. "
             "The generator verifies the corroborating markers and fragment boundary symbols against the pinned binary.", "",
             "Every function has an origin and evidence in the sidecar, including cold clones and folded aliases. "
             "`range-inference:N` means Finale ownership is inferred from the main image and range N after excluding the "
             "confirmed components; it is not proof of authorship. A range ending in a vendor initializer can contain "
             "Finale functions before that vendor's block. Mixed ranges show counts instead of assigning the whole range to the vendor. "
             "`*-block` identifies an audited contiguous fragment and includes its local helpers. Cold clones inherit their parent's origin. "
             "Different origins at a folded address are all retained; component counts therefore overlap.", "",
             f"**C++ standard library templates:** {shared:,} function addresses have a defining `std::` alias. "
             "These remain with Finale, are explicitly flagged as shared code, and are not a separate component. "
             "Standard-library types merely appearing in parameters do not count. No range is transferred to a separate std component.", "",
             "Class counts count distinct owners with class evidence (vtable, typeinfo, constructor/destructor, const member or static field), "
             "including library classes without individual generated pages. They exclude std template owners. Function counts count addresses, "
             "not names. Bundled-only components have zero functions/classes in the main executable inventory; their own code is unexamined.", "",
             "## Main executable components", "",
             "| Component | Kind | Observed version | License and source | Functions | Classes | Where and identification |",
             "| --- | --- | --- | --- | ---: | ---: | --- |"]
    for ident, (name, version, license_name, source, evidence) in COMPONENTS.items():
        ranges = [r for r in model.ranges if any(ident in model.records[f['address']]['origins'] for f in r['functions'] + r['cold'])]
        where = ", ".join(f"[{r['number']}](source-files/{r['page']})" for r in ranges)
        if len(ranges) > 25:
            where = f"{len(ranges)} ranges; see per-row origins in [source index](SOURCE-FILES.md) and sidecar"
        license_cell = f"[{license_name}]({source})" if source else license_name
        lines.append(f"| <a id=\"{ident}\"></a>{name} | {'main program' if ident == 'finale' else 'statically compiled'} | {version} | "
                     f"{license_cell} | {counts[ident]:,} | {len(model.classes[ident]):,} | {evidence} Ranges: {where}. |")
    lines += ["", "### Audited component fragments", "",
              "These subranges were checked separately from the initializer ranges. Start/end symbols are verified on every full run. "
              "Endpoints are exclusive; named definitions elsewhere and cold clones are handled separately.", "",
              "| Component | Start | End (exclusive) | First symbol | Following symbol |",
              "| --- | --- | --- | --- | --- |"]
    for ident, start, end, first, following in BLOCKS:
        lines.append(f"| {link(ident, '')} | `0x{start:x}` | `0x{end:x}` | {code(first)} | {code(following)} |")
    lines += ["", "## Candidates resolved conservatively", "",
              "**Plogue host integration:** `PlogueEngineGoverness`, `PlogueVirtualInstrumentHost`, `EngineInterface` and similar "
              "names identify integration with the separately bundled `com.plogue.MakeMusicPluginHostingEngine`. "
              "They do not prove that the host-side functions were authored by Plogue. They remain Finale (inferred); "
              "the actual PlogueEngine binary is listed below with license unknown.", "",
              "**Telerik/usage tracking:** the string `Telerik Opt In` identifies an integration candidate. The debug map names "
              "XPCEvent.cpp, EventTrackingSuppressor.cpp, UsageTrackingException.cpp, UsageTrackingPref.cpp, XPCKeyDefines.cpp, "
              "XPCServiceInterface.cpp, MacXPCEventPublisher.cpp, EventManager.cpp and Event.cpp. These are not evidence that "
              "Telerik's SDK is statically compiled here. The UsageTracking classes remain Finale; SDK version and license are unknown.", "",
              "**CppUnitLite:** Finale-specific tests, `TestHelpersCppUnitLite.cpp` and `TestRunOptions` remain Finale. "
              "Only the corroborated framework classes and their initializers are attributed to CppUnitLite.", "",
              "## Bundled components", "",
              "The recursive inventory includes Sparkle helpers/XPC services, Spotlight and its second converter copy, "
              "18 Swift dylibs, plug-ins and nested Java runtimes. Versions and licenses below describe containers, "
              "not undiscovered static dependencies inside plug-ins. No plug-in symbols or code were analyzed.", "",
              "| Component | Kind | Version | License/source | Main-image functions/classes | Location and evidence |",
              "| --- | --- | --- | --- | --- | --- |"]
    grouped = defaultdict(list)
    for b in inventory["binaries"]:
        p = b["path"]
        if p == "Contents/MacOS/Finale":
            continue
        if "Sparkle.framework" in p:
            name = "Sparkle"
        elif "/Java/" in p and "/legal/" not in p and ("/aarch64/" in p or "/jre/" in p):
            name = "Java runtime " + ("arm64" if "/aarch64/" in p else "x86_64")
        else:
            matches = re.findall(r"([^/]+\.(?:bundle|framework|mdimporter))", p)
            name = matches[-1] if matches else Path(p).name
            if p.endswith("libmmRESTLibMac.dylib"):
                name = "libmmRESTLibMac.dylib"
            elif p.endswith("MusicXML.jar"):
                name = "MusicXML.jar"
        grouped[name].append(b)
    for name, bs in sorted(grouped.items()):
        versions = "; ".join(sorted({b['version'] for b in bs}))
        licenses = "; ".join(sorted({f"[{b['license']}]({b['license_source']})" if b['license_source'].startswith('https:') else
                                      b['license'] + (f"; bundle `{b['license_source']}`" if b['license_source'] else '') for b in bs}))
        paths = ", ".join(code(b['path']) for b in bs) if len(bs) < 4 else f"{len(bs)} files; `{bs[0]['path']}` and nested binaries"
        kind = "bundled framework" if name == "Sparkle" or name.endswith(".framework") else "bundled runtime" if name.startswith(("Java", "libswift")) else "bundled plug-in/binary"
        lines.append(f"| {name} | {kind} | {versions} | {licenses} | 0 / 0 (not analyzed) | {paths}; Info.plist / load commands / release file; [hashes and architectures](third-party/BINARIES.md) |")
    lines += ["", "**iZotope:** `Contents/PlugIns/AIOLib.bundle/Contents/Resources/iZotope.dat` is a bundled data marker. "
              "Its presence does not identify a particular statically compiled SDK. Component version, license and code counts are unknown; "
              "AIOLib internals remain out of scope. The marker and every cited local plist, release and license file are hashed "
              "in the inventory's `metadata_evidence` section.", "",
              "## Linked libraries and imports", "",
              f"The main executable has {len(inventory['main_libraries'])} library load commands, "
              f"{inventory['import_symbol_count']:,} undefined imported symbols, and 915 import stubs. "
              "Stubs call external libraries; they are not vendor implementations inside the 50,177-function inventory. "
              "The table below includes zero-import load commands. Link versions are Mach-O current/compatibility versions, not package releases.", "",
              "[imports.tsv](third-party/imports.tsv) contains every reference, sorted by library, reference kind, symbol and address: "
              "stub, GOT entry, data pointer (including lazy pointers), or Objective-C class/metaclass. Repeated symbols with different "
              "addresses are preserved. Weak coalescing records are retained for imports; local definitions are excluded. "
              "A slot with both normal and weak bindings has a row for each binding, so counts describe binding records. "
              "The union is checked against all undefined symbols. [origins.tsv](call-graphs/origins.tsv) also labels stub addresses, "
              "and can be joined to either graph by address and pinned binary hash; neither graph's functions.tsv/edges.tsv schema changes.", "",
              "| Linked library | Kind | Current / compatibility version | License/source | Stubs | GOT | Data pointers | ObjC references |",
              "| --- | --- | --- | --- | ---: | ---: | ---: | ---: |"]
    imports = inventory["import_counts"]
    for lib in inventory["main_libraries"]:
        p = lib["path"]
        license_name, source = license_for(p)
        license_cell = f"[{license_name}]({source})" if source else license_name
        c = imports.get(p, {})
        lines.append(f"| {code(p)} | {lib['command']} | {lib['current_version']} / {lib['compatibility_version']} | {license_cell} | "
                     + " | ".join(str(c.get(k, 0)) for k in ("stub", "GOT entry", "data pointer", "Objective-C class")) + " |")
    lines += ["", "### Additional libraries linked by bundled binaries", "",
              "These are metadata-only dependencies, including system libraries and private/runtime paths. The full per-architecture "
              "versions and consuming binary are in [BINARIES.md](third-party/BINARIES.md). Unknown licenses are explicit.", "",
              "| Library | Recorded current versions | License/source |", "| --- | --- | --- |"]
    extra = defaultdict(set)
    main_paths = {l["path"] for l in inventory["main_libraries"]}
    for b in inventory["binaries"]:
        for entry in b["load_commands"]:
            for lib in entry["libraries"]:
                if lib["path"] not in main_paths:
                    extra[lib["path"]].add(lib["current_version"])
    for p, versions in sorted(extra.items()):
        license_name, source = license_for(p)
        lines.append(f"| {code(p)} | {', '.join(sorted(versions))} | " + (f"[{license_name}]({source})" if source else license_name) + " |")
    lines += ["", "## Generation and checks", "", "```sh",
              "scripts/finale-env.sh python3 scripts/source_files.py --write",
              "python3 scripts/source_files.py --structure-only",
              "python3 -m unittest discover -s scripts -p 'test_source_origins.py'",
              "scripts/finale-env.sh python3 scripts/source_files.py", "```", "",
              "Full generation checks the main SHA, bundle arm64 slice, component markers/boundaries, imported-symbol coverage, "
              "all bundle hashes and architectures, and regenerates these artifacts. Hermetic checks join origins back to every "
              "function/cold row and class/range label, verify all generated-page links, reconcile import and component counts, "
              "and validate the inventory's artifact hashes. They do not need Finale, the network or REA. "
              "License links are cited sources, not network dependencies of generation. Unknown means evidence was not found, "
              "not that a component has no license.", ""]
    return "\n".join(lines)


def generate(model, path):
    libraries, _ = load_commands(path, "arm64")
    imports, undefined = import_table(path, libraries)
    app = Path(os.environ.get("FINALE_APP", "/Applications/Finalecopy.app"))
    binaries = bundle_metadata(app)
    counts = defaultdict(Counter)
    for r in imports:
        counts[r[0]][r[1]] += 1
    inventory = {"schema_version": 1, "binary_sha256": SLICE_SHA, "main_libraries": libraries,
                 "import_symbol_count": len(undefined), "import_counts": dict(counts), "binaries": binaries,
                 "metadata_evidence": metadata_evidence(app, binaries),
                 "components": {i: {"name": c[0], "version": c[1], "license": c[2], "license_source": c[3], "evidence": c[4],
                                     "functions": sum(i in r['origins'] for r in model.records.values()),
                                     "classes": len(model.classes[i])} for i, c in COMPONENTS.items()}}
    rows = [(SLICE_SHA, f"0x{a:x}", "function", ";".join(r["origins"]), r["shared"], r["evidence"]) for a, r in sorted(model.records.items())]
    rows += [(SLICE_SHA, r[3], "import-stub", r[0], "", "LC_LOAD/indirect-symbol-table:" + r[2]) for r in imports if r[1] == "stub"]
    rows.sort(key=lambda r: int(r[1], 16))
    files = {SIDECAR: tsv(ORIGIN_HEADER, rows), IMPORTS: tsv(IMPORT_HEADER, imports), BUNDLES: bundle_page(binaries),
             DOC: component_document(model, inventory)}
    inventory["artifacts"] = {n: sha(t.encode()) for n, t in files.items()}
    files[MANIFEST] = js(inventory)
    return files


def committed():
    return {n: (ROOT / "docs" / n).read_text() for n in (DOC, SIDECAR, MANIFEST, IMPORTS, BUNDLES)}


def read_tsv(text, header):
    reader = csv.DictReader(io.StringIO(text), delimiter="\t")
    require(tuple(reader.fieldnames or ()) == header, "Unexpected origin/import TSV schema")
    rows = list(reader)
    require(all(None not in r and None not in r.values() for r in rows), "Malformed TSV row")
    return rows


def check(files, index, pages, class_files):
    from source_files import PAGE_HEADER, COLD_HEADER, INDEX_HEADER, table_rows
    inventory = json.loads(files[MANIFEST])
    require(inventory["binary_sha256"] == SLICE_SHA, "Origin inventory binary mismatch")
    require(set(inventory["artifacts"]) == {DOC, SIDECAR, IMPORTS, BUNDLES}, "Origin artifact set mismatch")
    for n, digest in inventory["artifacts"].items():
        require(sha(files[n].encode()) == digest, f"Origin artifact hash mismatch: {n}")
    records = read_tsv(files[SIDECAR], ORIGIN_HEADER)
    addresses = [int(r["address"], 16) for r in records]
    require(addresses == sorted(set(addresses)), "Duplicate or unordered origin addresses")
    require(all(r["binary_sha256"] == SLICE_SHA and r["evidence"] and r["origins"] for r in records), "Incomplete origin record")
    functions = {r["address"]: r for r in records if r["kind"] == "function"}
    require(len(functions) == 50177, "Origin function coverage changed")
    counts = Counter(i for r in functions.values() for i in r["origins"].split(";"))
    require(set(counts) <= set(COMPONENTS), "Unknown component in origin sidecar")
    for i, c in inventory["components"].items():
        require(c["functions"] == counts[i], f"Component count mismatch: {i}")
    seen, range_counts = [], defaultdict(Counter)
    for name, page in pages.items():
        require(f"](../{DOC})" in page, f"Missing component link: {name}")
        for header in (PAGE_HEADER, COLD_HEADER):
            for row in table_rows(page, header, required=False):
                address = row[0].strip("`")
                require(address in functions, f"Missing function origin: {address}")
                r = functions[address]
                expected = ", ".join(link(i) for i in r["origins"].split(";")) + ("; " + SHARED if r["shared"] else "")
                require(row[-2:] == [expected, code(r["evidence"])], f"Function origin differs: {name} {address}")
                range_counts[int(name.split('-', 1)[0])].update(r["origins"].split(";"))
                seen.append(address)
    require(len(seen) == len(set(seen)) and set(seen) == set(functions), "Source pages and origins differ in coverage")
    require(f"]({DOC})" in index, "Missing source index component link")
    for row in table_rows(index, INDEX_HEADER):
        count = range_counts[int(row[0])]
        expected = ", ".join(f"{link(i, '')} {n:,}" for i, n in sorted(count.items()))
        require(row[-1] == expected, f"Range origin count mismatch: {row[0]}")
        page = re.search(r"\]\(source-files/([^)]+)\)", row[1])[1]
        expected = expected.replace('(THIRD-PARTY.md', '(../THIRD-PARTY.md')
        require(f"| Origins (including cold parts) | {expected} |" in pages[page], f"Range page origin mismatch: {page}")
    for name, text in class_files.items():
        depth = "../" * name.count("/")
        require(f"]({depth}{DOC})" in text, f"Missing class component link: {name}")
        if name.startswith("classes/") and not name.endswith(("README.md", "finale_forward.md")):
            require("\n| Origin |" in text and "\n| Origin evidence |" in text, f"Missing class origin: {name}")
            header = "| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |"
            class_ids = set()
            for row in table_rows(text, header):
                r = functions.get(row[0].strip("`"))
                require(r is not None, f"Unknown class function: {name}")
                expected = origin_label({**r, "origins": r['origins'].split(';')}, depth)
                require(row[-2:] == [expected, code(r["evidence"])], f"Class function origin mismatch: {name}")
                class_ids.add(alias_component(row[1].strip('`').replace('\\|', '|'), int(r['address'], 16)))
            expected = ", ".join(link(i, depth) for i in sorted(class_ids or {'finale'}))
            require(f"\n| Origin | {expected} |" in text, f"Class origin mismatch: {name}")
    imports = read_tsv(files[IMPORTS], IMPORT_HEADER)
    require(imports == sorted(imports, key=lambda r: tuple(r[k] for k in IMPORT_HEADER)), "Import table is not grouped")
    require(len({tuple(r.values()) for r in imports}) == len(imports), "Duplicate import reference")
    require(len({r['symbol'] for r in imports}) == inventory["import_symbol_count"], "Import symbol count mismatch")
    counts = defaultdict(Counter)
    for r in imports:
        counts[r["library"]][r["kind"]] += 1
    require(dict(counts) == inventory["import_counts"], "Import reference counts mismatch")
    stubs = {r["address"]: r["library"] for r in imports if r["kind"] == "stub"}
    require(len(stubs) == 915 and stubs == {r["address"]: r["origins"] for r in records if r["kind"] == "import-stub"}, "Stub origins differ")
    paths = [b["path"] for b in inventory["binaries"]]
    require(len(paths) == len(set(paths)), "Duplicate bundle binary")
    for b in inventory["binaries"]:
        require(not Path(b["path"]).is_absolute() and ".." not in Path(b["path"]).parts, "Unsafe bundle path")
        require(re.fullmatch(r"[0-9a-f]{64}", b["sha256"]) and b["architectures"] and b["version"] and b["license"], "Incomplete bundle metadata")
        for key in ('version_source', 'license_source'):
            source = b[key]
            if '/' in source and not source.startswith('https://'):
                require(source in inventory['metadata_evidence'], f"Missing local source evidence: {source}")
    for path, evidence in inventory['metadata_evidence'].items():
        require(not Path(path).is_absolute() and '..' not in Path(path).parts and
                re.fullmatch(r'[0-9a-f]{64}', evidence['sha256']) and evidence['bytes'] > 0,
                f"Invalid local source evidence: {path}")
    require(files[BUNDLES] == bundle_page(inventory["binaries"]), "Bundle page differs from inventory")
