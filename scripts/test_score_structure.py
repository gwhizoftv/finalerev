"""Validate docs/SCORE-STRUCTURE.md structure and Finale symbol-table membership."""
import hashlib
import os
from pathlib import Path
import re
import subprocess
import sys

REPO = Path(__file__).resolve().parent.parent
DOC = REPO / "docs" / "SCORE-STRUCTURE.md"
README = REPO / "README.md"

UNIVERSAL_SHA256 = "49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9"
ANALYSIS_SHA256 = "ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c"

EXPECTED_HEADINGS = [
    "## Page",
    "### Object and page table",
    "### Size and margins",
    "### Items attached to a page",
    "### Dialogs that edit page size and margins",
    "## Staff",
    "### How many staves and their order",
    "### Where a staff system starts and ends",
    "### Staff definition",
    "### Groups and styles",
    "### Items at the start or end of a staff",
    "## Key signature and time signature",
    "### Key signature",
    "### Time signature",
    "### A change of key or time inside the score",
    "## Measure",
    "### Measure record",
    "### Numbering",
    "### Barlines",
    "### Items at a point in the measure",
    "## Note, stem, flag, and beam",
    "### Entry and note",
    "### Stem",
    "### Flag",
    "### Beam group",
    "## Tools",
    "### How tools are selected",
    "### Simple Entry",
    "### Speedy Entry",
    "### Note Mover",
    "### Selection",
    "### Staff",
    "### Measure",
    "### Page Layout",
    "### Key Signature",
    "### Time Signature",
    "### Clef",
    "### Tuplet",
    "### Articulation",
    "### Lyrics",
    "### Expressions",
    "### Chord",
    "### Smart Shapes",
    "### Special Tools",
    "### Repeats",
    "### Text",
    "### MIDI",
    "### Hyperscribe",
    "### Graphics",
    "### Resize",
    "### Zoom",
    "### Hand Grabber",
    "### Ossia",
    "### Null",
    "## Crosswalk to the .musx model",
    "## Names left out",
]

COMPLETE_VERB_TYPES = [
    "PageSpec",
    "PageFormatOptions",
    "StaffSpec",
    "StaffSpecBase",
    "StaffSystemSpec",
    "INSTUSED",
    "IULIST",
    "FloatKeyTime",
    "MeasNumbRegion",
    "GFHOLD",
    "FRAMESPEC",
    "StemAdjust",
    "HENTRY",
]

PRIMARY_TOOL_SECTIONS = {
    "### Simple Entry": ["ftool::SimpleEntryTool"],
    "### Speedy Entry": ["ftool::SpeedyEntryTool"],
    "### Note Mover": ["ftool::NoteMoverTool"],
    "### Selection": ["ftool::SelectionTool", "ftool::EditSelectTool"],
    "### Staff": ["ftool::StaffTool"],
    "### Measure": ["ftool::MeasureTool"],
    "### Page Layout": ["ftool::PageLayoutTool"],
    "### Key Signature": ["ftool::KeySignatureTool"],
    "### Time Signature": ["ftool::TimeSignatureTool"],
    "### Clef": ["ftool::ClefTool"],
    "### Tuplet": ["ftool::TupletTool"],
    "### Articulation": ["ftool::ArticulationTool"],
    "### Lyrics": ["ftool::lyric_tool::LyricTool"],
    "### Expressions": ["ftool::expr_tool::ExpressionTool"],
    "### Chord": ["ftool::chord_tool::ChordTool"],
    "### Smart Shapes": ["ftool::SmartShapesTool"],
    "### Special Tools": ["ftool::SpecialToolsTool"],
    "### Repeats": ["ftool::RepeatTool"],
    "### Text": ["ftool::TextTool"],
    "### MIDI": ["ftool::MIDITool"],
    "### Hyperscribe": ["ftool::HyperscribeTool"],
    "### Graphics": ["ftool::GraphicsTool"],
    "### Resize": ["ftool::ResizeTool"],
    "### Zoom": ["ftool::ZoomTool"],
    "### Hand Grabber": ["ftool::HandGrabberTool"],
    "### Ossia": ["ftool::OssiaTool"],
    "### Null": ["ftool::NullTool"],
}

REQUIRED_BACKTICKS = [
    "edraw::EPageMgr::ClearEPage",
    "edraw::EPageMgr::SetPageNum",
    "edraw::EPageMgr::DoDrawPage",
    "edraw::EPageMgr::InitPageIMT",
    "edraw::EPageMgr::GetEPageMgr",
    "edraw::Page_Object",
    "edraw::Page_Table",
    "PageTextAssign",
    "PageOssiaAssign",
    "edraw::Page_Att_Text_Object",
    "edraw::Page_Att_Ossia_Object",
    "edraw::EPageMgr::DrawPageBasedTextBlocks",
    "edraw::EPageMgr::DrawPageBasedGraphics",
    "edraw::EPageMgr::DrawPageBasedOssias",
    "fcdlg::FCPgLayoutEditPageMargins",
    "fcdlg::FCPageLayoutEditSysMargins",
    "-[FCPageFormatDlgController lastValidPageWidth]",
    "-[FCPageFormatDlgController lastValidPageHeight]",
    "-[FCPageFormatDlgController setLastValidPageWidth:]",
    "-[FCPageFormatDlgController setLastValidPageHeight:]",
    "-[FCPageFormatDlgController lastValidLeftPageLeftMargin]",
    "-[FCPageFormatDlgController lastValidSystemLeftMargin]",
    "-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]",
    "edraw::StaffSystemInfo",
    "StaffSpec::ConvertToEDTStaffSpec2014",
    "StaffSpec::GetStafflineRange",
    "StaffGroup",
    "MultiStaffInstGroup",
    "StaffStyle",
    "StaffStyleAssign",
    "StaffSpecBase::SetFullName",
    "edraw::StaffName_Object",
    "CLEFDEF",
    "ClefOptions",
    "EKeySig::SetupKeySig",
    "EKeySig::SetKeySig",
    "EKeySig::GetNewLinearKey",
    "EKeySig::GetNewNonLinearKey",
    "EKeySig::SweepLinearKeySigs",
    "EKeySig::SweepNonLinearKeySigs",
    "KeySignatureOptions::SetKeyFront",
    "KeySignatureOptions::SetKeyBack",
    "KeySignatureOptions::SetKeyTime",
    "KEYSATTRIB::SetGotoKey",
    "KEYSATTRIB::SetMiddleCKey",
    "KEYSATTRIB::GetKeyAttributes",
    "MeasSpecData::SetTimeSig",
    "MeasSpecData::SetDispTimeSig",
    "MeasSpecData::DeleteTimeSig",
    "MeasSpecData::DeleteDispTimeSig",
    "COMPTIMESIG::LoadCompositeTimeSig",
    "COMPTIMESIG::AddUpper",
    "COMPTIMESIG::AddLower",
    "COMPTIMESIG::countTUgroups",
    "COMPTIMESIG::countTLgroups",
    "TIMESIG",
    "METATIMESIG",
    "TimeSignatureOptions",
    "edb::MeasSpecListMgr::CreateMeasSpec",
    "edb::MeasSpecListMgr::InsertMeasSpec",
    "edb::MeasSpecListMgr::DeleteMeasSpec",
    "edb::MeasSpecListMgr::CopyMeasSpec",
    "edb::MeasSpecListMgr::SaveMeasSpec",
    "edraw::Meas_Number_Object",
    "BarlineOptions::SetDrawBarlines",
    "BarlineOptions::SetDrawLeftBarlineSingleStaff",
    "BarlineOptions::SetDrawLeftBarlineMultipleStaves",
    "BarlineOptions::SetDrawFinalBarlineOnLastMeas",
    "BarlineOptions::SetDrawCloseSystemBarline",
    "BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges",
    "BarlineOptions::SetBarlineWidth",
    "MeasExprAssign",
    "MeasTextAssign",
    "MeasOssiaAssign",
    "GFHOLD",
    "FRAMESPEC",
    "ENOTE::SetHarmLev",
    "ENOTE::SetHarmAlt",
    "ENOTE::SetShowAcci",
    "ENOTE::SetTieStart",
    "ENOTE::enharmonic",
    "TENTRY::DeleteNote",
    "TENTRY::NoteToRest",
    "TENTRY::RestToNote",
    "TENTRY::CopyTGFNote",
    "TENTRY::DrawFlag",
    "TENTRY::CheckBeamStart",
    "TENTRY::IsFlatBeams",
    "TENTRY::DoSecBeamBreak",
    "HENTRY::NoteToRest",
    "NoteRestOptions",
    "NoteRestOptions::SetDoCrossStaff",
    "NoteRestOptions::SetDoShapeNotes",
    "GraceNoteOptions",
    "StemOptions::SetStemLift",
    "StemOptions::SetStemWidth",
    "StemDef::LoadStemDef",
    "StemAdjust",
    "StaffSpecBase::SetStemDir",
    "FlagOptions::SetUpHAdj2",
    "BeamOptions::SetMaxSlope",
    "BeamOptions::SetBeamWidth",
    "BeamAlt::SetDura",
    "BeamAlt::SetXAdd",
    "BeamAlt::SetYAdd",
    "BeamAlt::SetStyle",
    "BeamAlt::SetBeamWidth",
    "BeamExtend",
    "BEAMINFO::calcbeam",
    "BEAMINFO::IsCrossStaffBeam",
    "ftool::FinaleTool",
    "ftool::FinaleToolManager",
    "ftool::GetCurrentTool",
    "ftool::SetCurrentTool",
    "ftool::GetToolParent",
    "ftool::IsSimpleTool",
    "ftool::IsSmartTool",
    "ftool::IsSpecialTool",
    "SPEEDYFRAME",
    "TupletDef",
    "ftool::lyric_tool",
    "ftool::expr_tool",
    "ftool::chord_tool",
]

ALLOW_RE = re.compile(r"^(Set|Get|Create|Delete|Load|Save|Exist|Count|Insert|Append|Is|Do|Handle)[A-Z]")
DENY_RE = re.compile(r"markup|Markup|FX_|Font|EDT|Convert|SetterFromTag|operator|LibRecord|LibIO")


def require(cond: bool, msg: str) -> None:
    if not cond:
        raise ValueError(msg)


def parse_sections(text: str):
    lines = text.splitlines()
    headings = [line for line in lines if line.startswith("## ") or line.startswith("### ")]
    sections = {}
    current_h2 = None
    current_h3 = None
    h2_bodies = {}
    for line in lines:
        if line.startswith("## "):
            current_h2 = line
            current_h3 = None
            h2_bodies[current_h2] = []
            sections[current_h2] = []
        elif line.startswith("### "):
            current_h3 = line
            sections[current_h3] = []
            if current_h2:
                h2_bodies[current_h2].append(line)
        else:
            if current_h3:
                sections[current_h3].append(line)
            if current_h2:
                h2_bodies[current_h2].append(line)
    return headings, {k: "\n".join(v) for k, v in sections.items()}, {k: "\n".join(v) for k, v in h2_bodies.items()}


def validate_structure(text: str, readme_text: str) -> None:
    require("](docs/SCORE-STRUCTURE.md)" in readme_text, "README.md does not link docs/SCORE-STRUCTURE.md")
    headings, _, h2_bodies = parse_sections(text)
    require(headings == EXPECTED_HEADINGS, f"Heading mismatch: got {headings}")

    intro = text.split("\n## ", 1)[0]
    for token in (
        "27.4.1.146",
        UNIVERSAL_SHA256,
        ANALYSIS_SHA256,
        "StaffCount",
        "INSTUSED",
        "IULIST",
        "nm -j",
        "llvm-cxxfilt",
        "90,295",
    ):
        require(token in intro, f"Opening paragraph missing {token!r}")

    backticks = set(re.findall(r"`([^`\n]+)`", text))
    for req in REQUIRED_BACKTICKS:
        require(req in backticks, f"Required backtick citation missing from document: {req}")

    page_body = h2_bodies["## Page"]
    page_fcdlg = {tok for tok in re.findall(r"`(fcdlg::[^`\n]+)`", page_body)}
    allowed_page_fcdlg = {"fcdlg::FCPgLayoutEditPageMargins", "fcdlg::FCPageLayoutEditSysMargins"}
    require(
        page_fcdlg <= allowed_page_fcdlg,
        f"Disallowed fcdlg citation in ## Page: {sorted(page_fcdlg - allowed_page_fcdlg)}",
    )


def check_negative_controls(text: str, readme_text: str) -> None:
    for mutated_doc, mutated_readme in (
        (text, readme_text.replace("](docs/SCORE-STRUCTURE.md)", "](docs/MISSING.md)")),
        (text.replace("## Page", "## Pages", 1), readme_text),
        (text.replace("`TENTRY::DrawFlag`", "DrawFlag"), readme_text),
        (text.replace("## Page\n", "## Page\n`fcdlg::FCStaffAttrDlg`\n", 1), readme_text),
    ):
        try:
            validate_structure(mutated_doc, mutated_readme)
        except ValueError:
            continue
        raise AssertionError("Negative control unexpectedly passed validate_structure")


def check_structure() -> str:
    require(README.is_file(), "README.md is missing")
    readme_text = README.read_text(encoding="utf-8")
    require(DOC.is_file(), "docs/SCORE-STRUCTURE.md is missing")
    text = DOC.read_text(encoding="utf-8")
    validate_structure(text, readme_text)
    check_negative_controls(text, readme_text)
    return text


def check_binary(text: str) -> None:
    exe_str = os.environ.get("FINALE_ANALYSIS_EXECUTABLE", "")
    require(bool(exe_str), "FINALE_ANALYSIS_EXECUTABLE is not set")
    exe = Path(exe_str)
    require(exe.is_file(), f"FINALE_ANALYSIS_EXECUTABLE not found at {exe}")

    digest = hashlib.sha256(exe.read_bytes()).hexdigest()
    require(
        digest == ANALYSIS_SHA256,
        f"FINALE_ANALYSIS_EXECUTABLE SHA-256 mismatch: {digest} != {ANALYSIS_SHA256}",
    )

    raw_all = subprocess.check_output(["nm", "-j", str(exe)], text=True).splitlines()
    require(len(raw_all) == 91687, f"Expected 91687 total nm -j rows, got {len(raw_all)}")

    raw_def = subprocess.check_output(["nm", "-jU", str(exe)], text=True)
    dem_def = subprocess.check_output(["xcrun", "llvm-cxxfilt"], input=raw_def, text=True).splitlines()
    require(len(dem_def) == 90295, f"Expected 90295 defined nm -jU rows, got {len(dem_def)}")

    canon = set()
    owners = set()
    full_lines = set()
    for line in dem_def:
        s = re.sub(r" \(\.cold\.\d+\)$", "", line.strip())
        full_lines.add(s)
        p = s.split("(", 1)[0].strip() if "(" in s else s
        if "::" in p and " " in p:
            for tok in reversed(p.split()):
                if "::" in tok:
                    p = tok
                    break
        canon.add(p)
        if "::" in p:
            owner = p.rsplit("::", 1)[0]
            owners.add(owner)
            parts = owner.split("::")
            for i in range(1, len(parts)):
                owners.add("::".join(parts[:i]))

    backticks = set(re.findall(r"`([^`\n]+)`", text))
    _, sections, _ = parse_sections(text)

    for t in COMPLETE_VERB_TYPES:
        prefix = t + "::"
        derived = sorted(
            s for s in canon
            if s.startswith(prefix)
            and "::" not in s[len(prefix):]
            and s[len(prefix):] != t.split("::")[-1]
            and not s[len(prefix):].startswith("~")
            and ALLOW_RE.search(s[len(prefix):])
            and not DENY_RE.search(s[len(prefix):])
        )
        require(bool(derived), f"No derived verb methods found in binary for {t}")
        for m in derived:
            require(m in backticks, f"Derived verb method missing from document: {m}")

    flag_methods = sorted(
        s for s in canon
        if s.startswith("FlagOptions::") and re.search(r"^FlagOptions::(SetUp|SetDown)", s)
    )
    flag_sec_tokens = set(re.findall(r"`([^`\n]+)`", sections["### Flag"]))
    for m in flag_methods:
        require(m in flag_sec_tokens, f"FlagOptions method missing from ### Flag: {m}")

    beaminfo_methods = sorted(
        s for s in canon
        if s.startswith("BEAMINFO::")
        and s not in ("BEAMINFO::BEAMINFO", "BEAMINFO::~BEAMINFO", "BEAMINFO::operator=", "BEAMINFO::operator==")
    )
    beam_sec_tokens = set(re.findall(r"`([^`\n]+)`", sections["### Beam group"]))
    for m in beaminfo_methods:
        require(m in beam_sec_tokens, f"BEAMINFO method missing from ### Beam group: {m}")

    for sec_heading, tool_classes in PRIMARY_TOOL_SECTIONS.items():
        sec_tokens = set(re.findall(r"`([^`\n]+)`", sections[sec_heading]))
        for tc in tool_classes:
            require(tc in sec_tokens, f"Primary tool type {tc} missing from {sec_heading}")
            prefix = tc + "::"
            dh_methods = sorted(
                s for s in canon
                if s.startswith(prefix)
                and "::" not in s[len(prefix):]
                and re.search(r"^(Do|Handle)[A-Z]", s[len(prefix):])
            )
            for m in dh_methods:
                require(m in sec_tokens, f"Tool method {m} missing from {sec_heading}")

    for sec_heading, pat, parent in (
        ("### Simple Entry", r"^ftool::(Simple.+Tool)::", "SimpleEntryTool"),
        ("### Smart Shapes", r"^ftool::(Smart.+Tool)::", "SmartShapesTool"),
        ("### Special Tools", r"^ftool::(Special.+Tool)::", "SpecialToolsTool"),
    ):
        sec_tokens = set(re.findall(r"`([^`\n]+)`", sections[sec_heading]))
        rx = re.compile(pat)
        children = sorted({f"ftool::{m.group(1)}" for s in canon if (m := rx.match(s)) and m.group(1) != parent})
        require(bool(children), f"No child tools matched {pat}")
        for child in children:
            require(child in sec_tokens, f"Child tool {child} missing from {sec_heading}")

    for tok in sorted(backticks):
        if "::" in tok:
            require(
                tok in canon or tok in owners,
                f"Cited C++ symbol or type not found in defined Finale symbol table: {tok}",
            )
        elif tok.startswith(("-[", "+[")):
            require(tok in full_lines, f"Cited Objective-C selector not found in Finale symbol table: {tok}")


def main() -> int:
    structure_only = "--structure-only" in sys.argv[1:]
    text = check_structure()
    if not structure_only:
        check_binary(text)
    return 0


if __name__ == "__main__":
    sys.exit(main())
