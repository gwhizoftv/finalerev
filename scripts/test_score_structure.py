#!/usr/bin/env python3
"""Contract for docs/SCORE-STRUCTURE.md (issue 17).

--structure-only: hermetic heading/README checks; never opens the binary.
Full mode (run through scripts/finale-env.sh): also verifies the SHA-256 of
$FINALE_ANALYSIS_EXECUTABLE and that every cited or derived symbol exists in
its demangled `nm -j` table and appears in the document.
"""
import hashlib
import os
from pathlib import Path
import re
import subprocess
import sys

REPO = Path(__file__).resolve().parent.parent
DOC = REPO / "docs" / "SCORE-STRUCTURE.md"
README = REPO / "README.md"
EXPECTED_ANALYSIS_SHA256 = "ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c"

HEADINGS = [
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

# Explicit citations required by the selected plan (docs/.plans/issue-17).
REQUIRED = [
    "edraw::EPageMgr::ClearEPage", "edraw::EPageMgr::SetPageNum",
    "edraw::EPageMgr::DoDrawPage", "edraw::EPageMgr::InitPageIMT",
    "edraw::EPageMgr::GetEPageMgr", "edraw::Page_Object", "edraw::Page_Table",
    "PageSpec::SetMargTop", "PageSpec::SetMargLeft", "PageSpec::SetMargRight",
    "PageSpec::SetMargBottom", "PageSpec::SetWidth", "PageSpec::SetHeight",
    "PageSpec::GetMarginRect", "PageSpec::SetFirstSystem",
    "PageSpec::CountPages", "PageSpec::GetTotalSystemHeight",
    "PageFormatOptions::SetPageWidth", "PageFormatOptions::SetPageHeight",
    "PageTextAssign", "PageOssiaAssign", "edraw::Page_Att_Text_Object",
    "edraw::Page_Att_Ossia_Object",
    "fcdlg::FCPgLayoutEditPageMargins", "fcdlg::FCPageLayoutEditSysMargins",
    "-[FCPageFormatDlgController lastValidPageWidth]",
    "-[FCPageFormatDlgController lastValidPageHeight]",
    "-[FCPageFormatDlgController setLastValidPageWidth:]",
    "-[FCPageFormatDlgController setLastValidPageHeight:]",
    "-[FCPageFormatDlgController lastValidLeftPageLeftMargin]",
    "-[FCPageFormatDlgController lastValidSystemLeftMargin]",
    "-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]",
    "INSTUSED::SetStartMeas", "INSTUSED::SetEndMeas",
    "INSTUSED::SetDistFromTop", "INSTUSED::SetStartEdu", "INSTUSED::SetEndEdu",
    "IULIST::AppendIU", "IULIST::InsertIU", "edraw::StaffSystemInfo",
    "StaffGroup", "MultiStaffInstGroup", "StaffStyle", "StaffStyleAssign",
    "StaffSpecBase::SetFullName", "StaffSpecBase::SetStemDir",
    "StaffSpec::ConvertToEDTStaffSpec2014", "StaffSpec::GetStafflineRange",
    "edraw::StaffName_Object", "CLEFDEF", "ClefOptions",
    "EKeySig::SetupKeySig", "EKeySig::SetKeySig", "EKeySig::GetNewLinearKey",
    "EKeySig::GetNewNonLinearKey", "EKeySig::SweepLinearKeySigs",
    "EKeySig::SweepNonLinearKeySigs", "KeySignatureOptions::SetKeyFront",
    "KeySignatureOptions::SetKeyBack", "KeySignatureOptions::SetKeyTime",
    "KEYSATTRIB::SetGotoKey", "KEYSATTRIB::SetMiddleCKey",
    "KEYSATTRIB::GetKeyAttributes",
    "MeasSpecData::SetTimeSig", "MeasSpecData::SetDispTimeSig",
    "MeasSpecData::DeleteTimeSig", "MeasSpecData::DeleteDispTimeSig",
    "COMPTIMESIG::LoadCompositeTimeSig", "COMPTIMESIG::AddUpper",
    "COMPTIMESIG::AddLower", "COMPTIMESIG::countTUgroups",
    "COMPTIMESIG::countTLgroups", "TIMESIG", "METATIMESIG",
    "TimeSignatureOptions",
    "FloatKeyTime::SetKey", "FloatKeyTime::SetHasKey",
    "FloatKeyTime::SetKeySig", "FloatKeyTime::SetTimeSig",
    "FloatKeyTime::SetHasTime", "FloatKeyTime::SetBeats",
    "FloatKeyTime::SetDivBeat", "FloatKeyTime::SetDispTimeSig",
    "FloatKeyTime::SetHasDispTime", "FloatKeyTime::DeleteTimeSig",
    "edb::MeasSpecListMgr::CreateMeasSpec",
    "edb::MeasSpecListMgr::InsertMeasSpec",
    "edb::MeasSpecListMgr::DeleteMeasSpec",
    "edb::MeasSpecListMgr::CopyMeasSpec",
    "edb::MeasSpecListMgr::SaveMeasSpec",
    "MeasNumbRegion::SetStartMeas", "MeasNumbRegion::SetEndMeas",
    "MeasNumbRegion::SetCountFromOne",
    "MeasNumbRegion::SetMeasureNumberStyle",
    "MeasNumbRegion::LoadMeasNumbRegionForMeas",
    "edraw::Meas_Number_Object",
    "BarlineOptions::SetDrawBarlines",
    "BarlineOptions::SetDrawLeftBarlineSingleStaff",
    "BarlineOptions::SetDrawLeftBarlineMultipleStaves",
    "BarlineOptions::SetDrawFinalBarlineOnLastMeas",
    "BarlineOptions::SetDrawCloseSystemBarline",
    "BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges",
    "BarlineOptions::SetBarlineWidth",
    "MeasExprAssign", "MeasTextAssign", "MeasOssiaAssign",
    "ENOTE::SetHarmLev", "ENOTE::SetHarmAlt", "ENOTE::SetShowAcci",
    "ENOTE::SetTieStart", "ENOTE::enharmonic", "TENTRY::DeleteNote",
    "TENTRY::NoteToRest", "TENTRY::RestToNote", "TENTRY::CopyTGFNote",
    "NoteRestOptions", "GraceNoteOptions",
    "NoteRestOptions::SetDoCrossStaff", "NoteRestOptions::SetDoShapeNotes",
    "StemOptions::SetStemLift", "StemOptions::SetStemWidth",
    "StemDef::LoadStemDef", "StemAdjust",
    "FlagOptions::SetUpHAdj2",
    "BeamOptions::SetMaxSlope", "BeamOptions::SetBeamWidth",
    "BeamAlt::SetDura", "BeamAlt::SetXAdd", "BeamAlt::SetYAdd",
    "BeamAlt::SetStyle", "BeamAlt::SetBeamWidth", "BeamExtend",
    "BEAMINFO::calcbeam", "BEAMINFO::IsCrossStaffBeam",
    "ftool::FinaleTool", "ftool::FinaleToolManager", "ftool::GetCurrentTool",
    "ftool::SetCurrentTool", "ftool::GetToolParent", "ftool::IsSimpleTool",
    "ftool::IsSmartTool", "ftool::IsSpecialTool",
    "ftool::SimpleEntryTool", "ftool::SpeedyEntryTool", "SPEEDYFRAME",
    "ftool::NoteMoverTool", "ftool::SelectionTool", "ftool::EditSelectTool",
    "ftool::StaffTool", "ftool::MeasureTool", "ftool::PageLayoutTool",
    "ftool::KeySignatureTool", "ftool::TimeSignatureTool", "ftool::ClefTool",
    "ftool::TupletTool", "TupletDef", "ftool::ArticulationTool",
    "ftool::lyric_tool", "ftool::expr_tool", "ftool::chord_tool",
    "ftool::SmartShapesTool", "ftool::SpecialToolsTool", "ftool::RepeatTool",
    "ftool::TextTool", "ftool::MIDITool", "ftool::HyperscribeTool",
    "ftool::GraphicsTool", "ftool::ResizeTool", "ftool::ZoomTool",
    "ftool::HandGrabberTool", "ftool::OssiaTool", "ftool::NullTool",
]

VERB_TYPES = ["PageSpec", "PageFormatOptions", "StaffSpec", "StaffSpecBase",
              "StaffSystemSpec", "INSTUSED", "IULIST", "FloatKeyTime",
              "MeasNumbRegion"]
DO_HANDLE_TOOLS = ["ftool::SimpleEntryTool", "ftool::SpeedyEntryTool",
                   "ftool::NoteMoverTool", "ftool::StaffTool",
                   "ftool::MeasureTool"]
CHILD_GROUPS = [("Simple", "ftool::SimpleEntryTool", "### Simple Entry"),
                ("Smart", "ftool::SmartShapesTool", "### Smart Shapes"),
                ("Special", "ftool::SpecialToolsTool", "### Special Tools")]

VERB = re.compile(r"^(Set|Get|Create|Delete|Load|Save|Exist|Count|Insert|Append|Is|Do|Handle)[A-Z]")
DENY = re.compile(r"markup|Markup|FX_|Font|EDT|Convert|SetterFromTag|operator|LibRecord|LibIO")


def fail(msg):
    print(f"test_score_structure: FAIL: {msg}", file=sys.stderr)
    raise SystemExit(1)


def structure_checks(text):
    lines = text.splitlines()
    for h in HEADINGS:
        if h not in lines:
            fail(f"missing exact heading line: {h!r}")
    if "](docs/SCORE-STRUCTURE.md)" not in README.read_text():
        fail("README.md does not link docs/SCORE-STRUCTURE.md")


def canonical_set(raw_lines):
    out = set()
    for line in raw_lines:
        c = line.split(" (.cold.")[0].split("(")[0].strip()
        if c:
            out.add(c)
    return out


def owner_method(canon):
    if "::" not in canon:
        return None, None
    owner, method = canon.rsplit("::", 1)
    return owner, method


def derived(canon):
    need = set(REQUIRED)
    for c in canon:
        owner, method = owner_method(c)
        if owner is None:
            continue
        short = owner.rsplit("::", 1)[-1]
        if short in VERB_TYPES and (owner == short or owner.endswith("::" + short)):
            if VERB.match(method) and not DENY.search(method) \
                    and method != short and not method.startswith("~"):
                need.add(c)
        if owner == "FlagOptions" and (method.startswith("SetUp") or method.startswith("SetDown")):
            need.add(c)
        if owner == "BEAMINFO" and method not in ("BEAMINFO", "operator=", "operator==") \
                and not method.startswith("~"):
            need.add(c)
        if owner in DO_HANDLE_TOOLS and re.match(r"^(Do|Handle)[A-Z]", method):
            need.add(c)
    return need


def section(text, heading):
    lines = text.splitlines()
    if heading not in lines:
        fail(f"missing section {heading!r}")
    start = lines.index(heading)
    end = len(lines)
    for i in range(start + 1, len(lines)):
        if lines[i].startswith("### ") or lines[i].startswith("## "):
            end = i
            break
    return "\n".join(lines[start:end])


def main():
    if not DOC.exists():
        fail("docs/SCORE-STRUCTURE.md is absent")
    text = DOC.read_text()
    structure_checks(text)
    if "--structure-only" in sys.argv:
        print("test_score_structure: structure-only checks passed")
        return
    exe = os.environ.get("FINALE_ANALYSIS_EXECUTABLE", "")
    if not exe or not Path(exe).exists():
        fail("FINALE_ANALYSIS_EXECUTABLE is not set to an existing file; "
             "run through scripts/finale-env.sh")
    digest = hashlib.sha256(Path(exe).read_bytes()).hexdigest()
    if digest != EXPECTED_ANALYSIS_SHA256:
        fail(f"analysis copy SHA-256 {digest} != pinned {EXPECTED_ANALYSIS_SHA256}")
    raw = subprocess.run(["nm", "-j", exe], capture_output=True, text=True)
    if raw.returncode != 0:
        fail(f"nm failed: {raw.stderr.strip()}")
    demangled = subprocess.run(["xcrun", "llvm-cxxfilt"], input=raw.stdout,
                               capture_output=True, text=True)
    if demangled.returncode != 0:
        fail(f"llvm-cxxfilt failed: {demangled.stderr.strip()}")
    canon = canonical_set(demangled.stdout.splitlines())

    def present(tok):
        return any(c == tok or c.startswith(tok) for c in canon)

    for tok in sorted(set(re.findall(r"`([^`]+)`", text))):
        if "::" in tok and not present(tok):
            fail(f"cited symbol not in demangled nm -j table: {tok}")
    for tok in sorted(derived(canon)):
        if tok not in text:
            fail(f"derived symbol missing from document: {tok}")
        if not present(tok):
            fail(f"required symbol not in demangled nm -j table: {tok}")
    for prefix, parent, heading in CHILD_GROUPS:
        owners = set()
        for c in canon:
            owner, _ = owner_method(c)
            if owner and re.fullmatch(rf"ftool::{prefix}.+Tool", owner):
                owners.add(owner)
        body = section(text, heading)
        for owner in sorted(owners - {parent}):
            if f"`{owner}`" not in body:
                fail(f"child tool {owner} missing from {heading} section")
    print("test_score_structure: full checks passed")


if __name__ == "__main__":
    main()
