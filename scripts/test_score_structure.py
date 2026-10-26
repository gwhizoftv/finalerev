"""Check the structural reference; only the explicit full mode reads Finale."""
import argparse
from collections import Counter
import hashlib
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
DOCUMENT = ROOT / "docs/SCORE-STRUCTURE.md"
GLOSSARY = ROOT / "docs/GLOSSARY.md"
GLOSSARY_HEADER = "| Term | Meaning | Evidence | Level |"
LEVELS = {"confirmed", "observed", "reference", "guess"}
SLICE_SHA = "ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c"
UNIVERSAL_SHA = "49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9"

# Exact headings are the selected plan's reader-facing contract. Keys retain
# their parent heading so Staff/Measure tool sections cannot satisfy score units.
SECTIONS = {
    "Page": ("Object and page table", "Size and margins", "Items attached to a page",
             "Dialogs that edit page size and margins"),
    "Staff": ("How many staves and their order", "Where a staff system starts and ends",
              "Staff definition", "Groups and styles", "Items at the start or end of a staff"),
    "Key signature and time signature": ("Key signature", "Time signature",
                                         "A change of key or time inside the score"),
    "Measure": ("Measure record", "Numbering", "Barlines", "Items at a point in the measure"),
    "Note, stem, flag, and beam": ("Entry and note", "Stem", "Flag", "Beam group"),
    "Tools": ("How tools are selected", "Simple Entry", "Speedy Entry", "Note Mover",
              "Selection", "Staff", "Measure", "Page Layout", "Key Signature",
              "Time Signature", "Clef", "Tuplet", "Articulation", "Lyrics", "Expressions",
              "Chord", "Smart Shapes", "Special Tools", "Repeats", "Text", "MIDI",
              "Hyperscribe", "Graphics", "Resize", "Zoom", "Hand Grabber", "Ossia", "Null"),
    "Crosswalk to the .musx model": (),
    "Names left out": (),
}
TOOL_OWNERS = {
    "Simple Entry": "SimpleEntryTool", "Speedy Entry": "SpeedyEntryTool",
    "Note Mover": "NoteMoverTool", "Selection": "SelectionTool EditSelectTool",
    "Staff": "StaffTool", "Measure": "MeasureTool", "Page Layout": "PageLayoutTool",
    "Key Signature": "KeySignatureTool", "Time Signature": "TimeSignatureTool",
    "Clef": "ClefTool", "Tuplet": "TupletTool", "Articulation": "ArticulationTool",
    "Lyrics": "lyric_tool", "Expressions": "expr_tool", "Chord": "chord_tool",
    "Smart Shapes": "SmartShapesTool", "Special Tools": "SpecialToolsTool",
    "Repeats": "RepeatTool", "Text": "TextTool", "MIDI": "MIDITool",
    "Hyperscribe": "HyperscribeTool", "Graphics": "GraphicsTool", "Resize": "ResizeTool",
    "Zoom": "ZoomTool", "Hand Grabber": "HandGrabberTool", "Ossia": "OssiaTool", "Null": "NullTool",
}
CHILDREN = {"Simple Entry": "Simple", "Smart Shapes": "Smart", "Special Tools": "Special"}
VERB_OWNERS = {
    "PageSpec": ("Page", "Size and margins"),
    "PageFormatOptions": ("Page", "Size and margins"),
    "INSTUSED": ("Staff", "How many staves and their order"),
    "IULIST": ("Staff", "How many staves and their order"),
    "StaffSystemSpec": ("Staff", "Where a staff system starts and ends"),
    "StaffSpec": ("Staff", "Staff definition"),
    "StaffSpecBase": ("Staff", "Staff definition"),
    "FloatKeyTime": ("Key signature and time signature", "A change of key or time inside the score"),
    "MeasNumbRegion": ("Measure", "Numbering"),
}

# Whole families are assigned here, even where the prose prints only examples.
# These exact owner prefixes exclude parameter-only hits and dialog-page traps.
FAMILIES = {
    "Page": "PageSpec PageFormatOptions PageTextAssign PageOssiaAssign edraw::EPageMgr edraw::Page_Object edraw::Page_Table edraw::Page_Att_Text_Object edraw::Page_Att_Ossia_Object fcdlg::FCPgLayoutEditPageMargins fcdlg::FCPageLayoutEditSysMargins FCPageFormatDlgController",
    "Staff": "INSTUSED IULIST StaffSystemSpec StaffSpec StaffSpecBase StaffGroup MultiStaffInstGroup StaffStyle StaffStyleAssign StaffStyleAssignList ShowStaffList CLEFDEF ClefOptions edraw::StaffSystemInfo edraw::StaffName_Object",
    "Key signature and time signature": "EKeySig KEYSATTRIB METAKEYSIG KeySignatureOptions TIMESIG METATIMESIG COMPTIMESIG TimeSignatureOptions FloatKeyTime",
    "Measure": "MSPEC MeasSpecData MeasNumbRegion MeasNumbIndivPos BarlineOptions MeasExprAssign MeasTextAssign MeasOssiaAssign GFHOLD FRAMESPEC MeasPoint FINREGION MULTIMEASREST MultimeasureRestOptions edb::MeasSpecListMgr edraw::Meas_Number_Object edraw::IMTRACKER edraw::IMT_Attached_Table edraw::MultiPoint_Attached_Table",
    "Note, stem, flag, and beam": "ENOTE TENTRY HENTRY NoteRestOptions GraceNoteOptions StemOptions StemDef StemAdjust STEMCONNECT FlagOptions BeamOptions BeamAlt BeamExtend BEAMINFO TupletDef TieSpec edb::FinEntry edb::EntryRecordList edraw::ENTREPORT edraw::NOTEREPORT egraf::DLDATA_BEAM",
}
REQUIRED = {
    ("Page", "Object and page table"): "edraw::EPageMgr::ClearEPage edraw::EPageMgr::SetPageNum edraw::EPageMgr::DoDrawPage edraw::EPageMgr::InitPageIMT edraw::EPageMgr::GetEPageMgr edraw::Page_Object edraw::Page_Table",
    ("Page", "Items attached to a page"): "PageTextAssign PageOssiaAssign edraw::Page_Att_Text_Object edraw::Page_Att_Ossia_Object edraw::EPageMgr::DrawPageBasedTextBlocks edraw::EPageMgr::DrawPageBasedGraphics edraw::EPageMgr::DrawPageBasedOssias",
    ("Staff", "Groups and styles"): "StaffGroup MultiStaffInstGroup StaffStyle StaffStyleAssign ShowStaffList StaffStyleAssignList",
    ("Staff", "Items at the start or end of a staff"): "StaffSpecBase::SetFullName edraw::StaffName_Object CLEFDEF ClefOptions",
    ("Key signature and time signature", "Key signature"): "EKeySig::SetupKeySig EKeySig::SetKeySig EKeySig::GetNewLinearKey EKeySig::GetNewNonLinearKey EKeySig::SweepLinearKeySigs EKeySig::SweepNonLinearKeySigs KeySignatureOptions::SetKeyFront KeySignatureOptions::SetKeyBack KeySignatureOptions::SetKeyTime KEYSATTRIB::SetGotoKey KEYSATTRIB::SetMiddleCKey KEYSATTRIB::GetKeyAttributes",
    ("Key signature and time signature", "Time signature"): "MeasSpecData::SetTimeSig MeasSpecData::SetDispTimeSig MeasSpecData::DeleteTimeSig MeasSpecData::DeleteDispTimeSig COMPTIMESIG::LoadCompositeTimeSig COMPTIMESIG::AddUpper COMPTIMESIG::AddLower COMPTIMESIG::countTUgroups COMPTIMESIG::countTLgroups TIMESIG METATIMESIG TimeSignatureOptions",
    ("Measure", "Measure record"): "MSPEC edb::MeasSpecListMgr::CreateMeasSpec edb::MeasSpecListMgr::InsertMeasSpec edb::MeasSpecListMgr::DeleteMeasSpec edb::MeasSpecListMgr::CopyMeasSpec edb::MeasSpecListMgr::SaveMeasSpec",
    ("Measure", "Numbering"): "edraw::Meas_Number_Object MeasNumbIndivPos",
    ("Measure", "Barlines"): "BarlineOptions::SetDrawBarlines BarlineOptions::SetDrawLeftBarlineSingleStaff BarlineOptions::SetDrawLeftBarlineMultipleStaves BarlineOptions::SetDrawFinalBarlineOnLastMeas BarlineOptions::SetDrawCloseSystemBarline BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges BarlineOptions::SetBarlineWidth",
    ("Measure", "Items at a point in the measure"): "MeasExprAssign MeasTextAssign MeasOssiaAssign GFHOLD FRAMESPEC MeasPoint FINREGION edraw::IMTRACKER edraw::IMT_Attached_Table edraw::MultiPoint_Attached_Table GFHOLD::LoadGFHOLD MeasPoint::AddDuration",
    ("Note, stem, flag, and beam", "Entry and note"): "ENOTE::SetHarmLev ENOTE::SetHarmAlt ENOTE::SetShowAcci ENOTE::SetTieStart ENOTE::enharmonic TENTRY::DeleteNote TENTRY::NoteToRest TENTRY::RestToNote TENTRY::CopyTGFNote NoteRestOptions GraceNoteOptions NoteRestOptions::SetDoCrossStaff NoteRestOptions::SetDoShapeNotes HENTRY::NoteToRest HENTRY::SetNumNotes HENTRY::SetGraceNote edb::FinEntry edb::EntryRecordList edraw::ENTREPORT edraw::NOTEREPORT TieSpec TupletDef",
    ("Note, stem, flag, and beam", "Stem"): "StemOptions::SetStemLift StemOptions::SetStemWidth StemDef::LoadStemDef StemAdjust STEMCONNECT StaffSpecBase::SetStemDir HENTRY::SetStemDetail HENTRY::SetFreezeStem HENTRY::SetDoubleStem",
    ("Note, stem, flag, and beam", "Flag"): "TENTRY::DrawFlag",
    ("Note, stem, flag, and beam", "Beam group"): "BeamOptions::SetMaxSlope BeamOptions::SetBeamWidth BeamAlt::SetDura BeamAlt::SetXAdd BeamAlt::SetYAdd BeamAlt::SetStyle BeamAlt::SetBeamWidth BeamExtend TENTRY::CheckBeamStart TENTRY::IsFlatBeams TENTRY::DoSecBeamBreak HENTRY::SetBeamExt HENTRY::SetSecBeam egraf::DLDATA_BEAM",
    ("Tools", "How tools are selected"): "ftool::FinaleTool ftool::FinaleToolManager ftool::GetCurrentTool ftool::SetCurrentTool ftool::GetToolParent ftool::IsSimpleTool ftool::IsSmartTool ftool::IsSpecialTool",
}
SELECTORS = tuple(f"-[FCPageFormatDlgController {selector}]" for selector in (
    "lastValidPageWidth", "lastValidPageHeight", "setLastValidPageWidth:",
    "setLastValidPageHeight:", "lastValidLeftPageLeftMargin",
    "lastValidSystemLeftMargin", "lastValidFirstStaffLeftMargin"))
PAGE_DIALOG_TYPES = {"fcdlg::FCPgLayoutEditPageMargins", "fcdlg::FCPageLayoutEditSysMargins"}
# Fixed citations belong to both modes; selectors contain spaces, unlike C++ names.
REQUIRED = {key: set(value.split()) for key, value in REQUIRED.items()}
REQUIRED[("Page", "Dialogs that edit page size and margins")] = set(SELECTORS) | PAGE_DIALOG_TYPES
VERB = re.compile(r"^(Set|Get|Create|Delete|Load|Save|Exist|Count|Insert|Append|Is|Do|Handle)[A-Z]")
BOILERPLATE = re.compile(r"markup|Markup|FX_|Font|EDT|Convert|SetterFromTag|operator|LibRecord|LibIO")


def require(condition, message):
    if not condition:
        raise ValueError(message)


def sections(text):
    result = {}
    parent = None
    key = None
    for line in text.splitlines():
        if line.startswith("## "):
            parent = line[3:]
            key = (parent, "")
        elif line.startswith("### "):
            key = (parent, line[4:])
        else:
            if key is not None:
                result[key].append(line)
            continue
        require(key not in result, f"Duplicate section: {key}")
        result[key] = []
    return {k: "\n".join(v) for k, v in result.items()}


def citations(text):
    # Shell examples contain namespace patterns, not citations.
    text = re.sub(r"^```.*?^```[^\n]*", "", text, flags=re.M | re.S)
    return set(re.findall(r"(?<!`)`([^`\n]+)`(?!`)", text))


def short_name(name):
    name = re.sub(r"(?: \(\.cold\.\d+\)|\.cold\.\d+)$", "", name)
    if name.startswith(("-[", "+[")):
        return name
    name = name.split("(", 1)[0].strip()
    # Preserve conversion operators and spaces inside template arguments while
    # removing a template function's return type before its qualified name.
    depth = 0
    start = 0
    operator = name.find("::operator")
    for index, char in enumerate(name):
        if operator >= 0 and index > operator:
            break
        if char == "<":
            depth += 1
        elif char == ">":
            depth = max(0, depth - 1)
        elif char == " " and depth == 0:
            start = index + 1
    return name[start:] if "::" in name[start:] else name


def is_member(name, owner):
    return name.startswith((owner + "::", "-[" + owner + " ", "+[" + owner + " "))


def members(names, owner):
    return {n for n in names if is_member(n, owner)}


def child_owners(names, prefix):
    return {m[1] for n in names if (m := re.match(r"(ftool::" + prefix + r"\w+Tool)::", n))}


def exists(name, names):
    return name in names or bool(members(names, name))


def group_for(name):
    if name.startswith("ftool::") or name.startswith("SPEEDYFRAME::"):
        return "Tools"
    for group, owners in FAMILIES.items():
        if any(is_member(name, o) for o in owners.split()):
            return group
    return "Outside selected families"


def read_symbols():
    location = os.environ.get("FINALE_ANALYSIS_EXECUTABLE")
    require(bool(location), "Run full mode through scripts/finale-env.sh (analysis path is unset)")
    path = Path(location)
    require(path.is_file(), f"Analysis copy missing: {path}")
    require(hashlib.sha256(path.read_bytes()).hexdigest() == SLICE_SHA, "Analysis-copy SHA-256 mismatch")
    raw = subprocess.run(["nm", "-jU", str(path)], check=True, capture_output=True, text=True).stdout
    demangled = subprocess.run(["xcrun", "llvm-cxxfilt"], input=raw, check=True,
                               capture_output=True, text=True).stdout
    rows = demangled.splitlines()
    require(len(rows) == len(raw.splitlines()) and bool(rows), "Empty or misaligned demangling output")
    return rows, {short_name(n) for n in rows}


def required_names(names):
    result = {key: set(value) for key, value in REQUIRED.items()}
    for owner, key in VERB_OWNERS.items():
        result.setdefault(key, set()).update(n for n in members(names, owner)
            if VERB.search(n[len(owner) + 2:]) and not BOILERPLATE.search(n[len(owner) + 2:]))
    result.setdefault(("Note, stem, flag, and beam", "Flag"), set()).update(
        n for n in members(names, "FlagOptions") if re.match(r"Set(?:Up|Down)", n.split("::", 1)[1]))
    result.setdefault(("Note, stem, flag, and beam", "Beam group"), set()).update(
        n for n in members(names, "BEAMINFO") if n.split("::", 1)[1] not in {"BEAMINFO", "operator=", "operator==", "~BEAMINFO"})
    for section, owners in TOOL_OWNERS.items():
        needed = result.setdefault(("Tools", section), set())
        for owner in owners.split():
            owner = "ftool::" + owner
            needed.add(owner)
            needed.update(n for n in members(names, owner)
                          if re.search(r"::(?:Do[A-Z]|Handle[A-Z])|Task$|_Drag(?:Begin|End)?$", n))
        if section in CHILDREN:
            needed.update(child_owners(names, CHILDREN[section]))
    result[("Tools", "Speedy Entry")].add("SPEEDYFRAME")
    return result


def check_structure(text, readme):
    parsed = sections(text)
    expected = [(parent, child) for parent, children in SECTIONS.items() for child in ("", *children)]
    actual = [key for key in parsed if key in expected]
    require(actual == expected, "Missing, reordered or misplaced required headings")
    for key in expected:
        body = re.sub(r"<!--.*?-->", "", parsed[key], flags=re.S).strip()
        require(bool(body), f"Empty required section: {key}")
    require("](docs/SCORE-STRUCTURE.md)" in readme, "README link to SCORE-STRUCTURE.md missing")
    require(SLICE_SHA in text and UNIVERSAL_SHA in text, "Source identities missing")
    for key, needed in REQUIRED.items():
        missing = needed - citations(parsed[key])
        require(not missing, f"Required citations missing in {key}: {sorted(missing)}")
    page_names = citations("\n".join(body for key, body in parsed.items() if key[0] == "Page"))
    unrelated = {name for name in page_names if name.startswith("fcdlg::")
                 and not any(name == owner or is_member(name, owner) for owner in PAGE_DIALOG_TYPES)}
    require(not unrelated, f"Unrelated property-sheet dialog in Page chapter: {sorted(unrelated)}")
    for section, owners in TOOL_OWNERS.items():
        require(all("ftool::" + o in citations(parsed[("Tools", section)]) for o in owners.split()),
                f"Tool owners missing in {section}")
    return parsed


def check_dialog_regressions(text, readme):
    """Keep the hermetic check sensitive to the page-dialog review regressions."""
    missing = "Required citations missing in ('Page', 'Dialogs that edit page size and margins')"
    cases = (
        (text.replace("`-[FCPageFormatDlgController lastValidPageWidth]`", "omitted"), missing),
        (text.replace("`fcdlg::FCPgLayoutEditPageMargins`", "omitted"), missing),
        (text.replace("### Size and margins", "### Size and margins\n\n`fcdlg::FCFlagsPage`"),
         "Unrelated property-sheet dialog in Page chapter"),
    )
    for mutated, expected in cases:
        try:
            check_structure(mutated, readme)
        except ValueError as error:
            require(str(error).startswith(expected), f"Dialog regression failed for another reason: {error}")
        else:
            raise ValueError(f"Dialog regression was accepted: {expected}")


def glossary_rows(text):
    """Rows of every term table, as (term, level); other tables are prose."""
    rows = []
    in_table = False
    for line in text.splitlines():
        if line == GLOSSARY_HEADER:
            in_table = True
        elif in_table and line.startswith("| ---"):
            continue
        elif in_table and line.startswith("|"):
            cells = [c.strip() for c in re.split(r"(?<!\\)\|", line)[1:-1]]
            require(len(cells) == 4, f"Glossary row does not have four cells: {line}")
            rows.append((cells[0], cells[3]))
        else:
            in_table = False
    return rows


def check_glossary(text, readme):
    require("](docs/GLOSSARY.md)" in readme, "README link to GLOSSARY.md missing")
    rows = glossary_rows(text)
    require(bool(rows), "Glossary has no term tables")
    for term, level in rows:
        require(level in LEVELS, f"Glossary level for {term} is not one of {sorted(LEVELS)}: {level}")
    terms = Counter(term for term, _ in rows)
    duplicates = sorted(term for term, count in terms.items() if count > 1)
    require(not duplicates, f"Duplicate glossary terms: {duplicates}")


def check_glossary_regressions(text, readme):
    """Keep the hermetic check sensitive to unlabelled guesses and repeated terms."""
    lines = text.splitlines()
    first = lines[lines.index(GLOSSARY_HEADER) + 2]
    cells = first.split("|")
    unlabelled = "|".join(cells[:-2] + [" probably "] + cells[-1:])
    cases = (
        (text.replace(first, unlabelled, 1), "Glossary level for"),
        (text.replace(first, first + "\n" + first, 1), "Duplicate glossary terms"),
    )
    for mutated, expected in cases:
        try:
            check_glossary(mutated, readme)
        except ValueError as error:
            require(str(error).startswith(expected), f"Glossary regression failed for another reason: {error}")
        else:
            raise ValueError(f"Glossary regression was accepted: {expected}")


def check_glossary_binary(text, names):
    # Glossary citations may keep a parameter list to name one overload.
    for name in citations(text):
        if "::" in name or name.startswith(("-[", "+[")):
            require(exists(short_name(name), names), f"Glossary citation absent from defined symbols: {name}")


def check_binary(text, parsed, rows, names):
    cited = citations(text)
    for name in cited:
        if "::" in name or name.startswith(("-[", "+[")):
            require(exists(name, names), f"Citation absent from defined symbols: {name}")
    for key, needed in required_names(names).items():
        missing = needed - citations(parsed[key])
        require(not missing, f"Incomplete symbol family in {key}: {sorted(missing)}")
        require(all(exists(n, names) for n in needed), f"Required symbol not found in binary: {key}")
    for group, owners in FAMILIES.items():
        body = "\n".join(v for k, v in parsed.items() if k[0] == group)
        for owner in owners.split():
            require(exists(owner, names), f"Inventory owner absent from binary: {owner}")
            require(owner in citations(body), f"Inventory owner missing from chapter: {owner}")
            require(f"| `{owner}` | {len(members(names, owner))} |" in parsed[(group, "")],
                    f"Family count missing or stale: {owner}")
    counts = Counter(group_for(n) for n in names)
    expected = {"Defined raw rows": len(rows), "Distinct normalized names": len(names), **counts}
    for label, value in expected.items():
        require(f"| {label} | {value} |" in parsed[("Names left out", "")],
                f"Inventory count missing or stale: {label} = {value}")
    for section, prefix in CHILDREN.items():
        count = len(child_owners(names, prefix)) - 1
        require(f"{count} child tool types" in parsed[("Tools", section)], f"Child count stale: {section}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    modes = parser.add_mutually_exclusive_group()
    modes.add_argument("--structure-only", action="store_true", help="Hermetic document contract; no binary or tools")
    modes.add_argument("--inventory", action="store_true", help="Reproduce complete family membership as TSV on stdout")
    args = parser.parse_args()
    if args.inventory:
        rows, names = read_symbols()
        print("group\tdefined_symbol")
        for name in sorted(rows):
            print(group_for(short_name(name)) + "\t" + name)
        return
    require(DOCUMENT.is_file(), "docs/SCORE-STRUCTURE.md is missing")
    text = DOCUMENT.read_text()
    readme = (ROOT / "README.md").read_text()
    parsed = check_structure(text, readme)
    check_dialog_regressions(text, readme)
    require(GLOSSARY.is_file(), "docs/GLOSSARY.md is missing")
    glossary = GLOSSARY.read_text()
    check_glossary(glossary, readme)
    check_glossary_regressions(glossary, readme)
    if not args.structure_only:
        rows, names = read_symbols()
        check_binary(text, parsed, rows, names)
        check_glossary_binary(glossary, names)
    print("score structure: " + ("hermetic document checks passed" if args.structure_only else
                                "document, pinned-symbol membership and coverage checks passed"))


if __name__ == "__main__":
    try:
        main()
    except (ValueError, OSError, subprocess.SubprocessError) as error:
        print(f"score structure: FAIL: {error}", file=sys.stderr)
        sys.exit(1)
