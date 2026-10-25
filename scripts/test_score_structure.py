"""Checks docs/SCORE-STRUCTURE.md against its required outline and, in full
mode, against the symbol table of the pinned Finale analysis copy.

--structure-only reads only the repository and is what scripts/check.sh runs.
Without it, run through scripts/finale-env.sh so FINALE_ANALYSIS_EXECUTABLE
names the pinned thin arm64 copy; no symbol dump is written or committed.
"""
import argparse
import hashlib
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parent.parent
DOC = ROOT / "docs" / "SCORE-STRUCTURE.md"
README = ROOT / "README.md"
ANALYSIS_SHA256 = "ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c"

HEADINGS = """## Page
### Object and page table
### Size and margins
### Items attached to a page
### Dialogs that edit page size and margins
## Staff
### How many staves and their order
### Where a staff system starts and ends
### Staff definition
### Groups and styles
### Items at the start or end of a staff
## Key signature and time signature
### Key signature
### Time signature
### A change of key or time inside the score
## Measure
### Measure record
### Numbering
### Barlines
### Items at a point in the measure
## Note, stem, flag, and beam
### Entry and note
### Stem
### Flag
### Beam group
## Tools
### How tools are selected
### Simple Entry
### Speedy Entry
### Note Mover
### Selection
### Staff
### Measure
### Page Layout
### Key Signature
### Time Signature
### Clef
### Tuplet
### Articulation
### Lyrics
### Expressions
### Chord
### Smart Shapes
### Special Tools
### Repeats
### Text
### MIDI
### Hyperscribe
### Graphics
### Resize
### Zoom
### Hand Grabber
### Ossia
### Null
## Crosswalk to the .musx model
## Names left out""".splitlines()

# Types whose every non-boilerplate verb method the document must cite.
COMPLETE_TYPES = ["PageSpec", "PageFormatOptions", "StaffSpec", "StaffSpecBase", "StaffSystemSpec",
                  "INSTUSED", "IULIST", "FloatKeyTime", "MeasNumbRegion"]
VERB = re.compile(r"^(Set|Get|Create|Delete|Load|Save|Exist|Count|Insert|Append|Is|Do|Handle)[A-Z]")
DENY = re.compile(r"markup|Markup|FX_|Font|EDT|Convert|SetterFromTag|operator|LibRecord|LibIO")
# Tools whose every Do…/Handle… method the document must cite.
HANDLER_TOOLS = ["SimpleEntryTool", "SpeedyEntryTool", "NoteMoverTool", "StaffTool", "MeasureTool"]
HANDLER = re.compile(r"^(Do|Handle)[A-Z]")
# Other method families the document must cite in full.
FAMILIES = {"FlagOptions": re.compile(r"^Set(Up|Down)"),
            "BEAMINFO": re.compile(r"^(?!BEAMINFO$|operator)")}
# Child tool types, derived from the binary, that must appear in their parent's section.
CHILD_TOOLS = {"### Simple Entry": (r"Simple.+Tool", "SimpleEntryTool"),
               "### Smart Shapes": (r"Smart.+Tool", "SmartShapesTool"),
               "### Special Tools": (r"Special.+Tool", "SpecialToolsTool")}
# Named explicitly by the plan; each must be cited.
REQUIRED = """edraw::EPageMgr::ClearEPage edraw::EPageMgr::SetPageNum edraw::EPageMgr::DoDrawPage
edraw::EPageMgr::InitPageIMT edraw::EPageMgr::GetEPageMgr edraw::Page_Object edraw::Page_Table
PageTextAssign PageOssiaAssign edraw::Page_Att_Text_Object edraw::Page_Att_Ossia_Object
fcdlg::FCPgLayoutEditPageMargins fcdlg::FCPageLayoutEditSysMargins
edraw::StaffSystemInfo StaffSpec::ConvertToEDTStaffSpec2014 StaffGroup MultiStaffInstGroup StaffStyle
StaffStyleAssign edraw::StaffName_Object CLEFDEF ClefOptions
EKeySig::SetupKeySig EKeySig::SetKeySig EKeySig::GetNewLinearKey EKeySig::GetNewNonLinearKey
EKeySig::SweepLinearKeySigs EKeySig::SweepNonLinearKeySigs KeySignatureOptions::SetKeyFront
KeySignatureOptions::SetKeyBack KeySignatureOptions::SetKeyTime KEYSATTRIB::SetGotoKey
KEYSATTRIB::SetMiddleCKey KEYSATTRIB::GetKeyAttributes MeasSpecData::SetTimeSig
MeasSpecData::SetDispTimeSig MeasSpecData::DeleteTimeSig MeasSpecData::DeleteDispTimeSig
COMPTIMESIG::LoadCompositeTimeSig COMPTIMESIG::AddUpper COMPTIMESIG::AddLower
COMPTIMESIG::countTUgroups COMPTIMESIG::countTLgroups TIMESIG METATIMESIG TimeSignatureOptions
edb::MeasSpecListMgr::CreateMeasSpec edb::MeasSpecListMgr::InsertMeasSpec
edb::MeasSpecListMgr::DeleteMeasSpec edb::MeasSpecListMgr::CopyMeasSpec
edb::MeasSpecListMgr::SaveMeasSpec edraw::Meas_Number_Object BarlineOptions::SetDrawBarlines
BarlineOptions::SetDrawLeftBarlineSingleStaff BarlineOptions::SetDrawLeftBarlineMultipleStaves
BarlineOptions::SetDrawFinalBarlineOnLastMeas BarlineOptions::SetDrawCloseSystemBarline
BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges BarlineOptions::SetBarlineWidth
MeasExprAssign MeasTextAssign MeasOssiaAssign ENOTE::SetHarmLev ENOTE::SetHarmAlt
ENOTE::SetShowAcci ENOTE::SetTieStart ENOTE::enharmonic TENTRY::DeleteNote TENTRY::NoteToRest
TENTRY::RestToNote TENTRY::CopyTGFNote NoteRestOptions GraceNoteOptions
NoteRestOptions::SetDoCrossStaff NoteRestOptions::SetDoShapeNotes StemOptions::SetStemLift
StemOptions::SetStemWidth StemDef::LoadStemDef StemAdjust StaffSpecBase::SetStemDir
BeamOptions::SetMaxSlope BeamOptions::SetBeamWidth BeamAlt::SetDura BeamAlt::SetXAdd
BeamAlt::SetYAdd BeamAlt::SetStyle BeamAlt::SetBeamWidth BeamExtend ftool::FinaleTool
ftool::FinaleToolManager ftool::GetCurrentTool ftool::SetCurrentTool ftool::GetToolParent
ftool::IsSimpleTool ftool::IsSmartTool ftool::IsSpecialTool ftool::SimpleEntryTool
ftool::SpeedyEntryTool SPEEDYFRAME ftool::NoteMoverTool ftool::SelectionTool ftool::EditSelectTool
ftool::StaffTool ftool::MeasureTool ftool::PageLayoutTool ftool::KeySignatureTool
ftool::TimeSignatureTool ftool::ClefTool ftool::TupletTool TupletDef ftool::ArticulationTool
ftool::lyric_tool ftool::expr_tool ftool::chord_tool ftool::SmartShapesTool ftool::SpecialToolsTool
ftool::RepeatTool ftool::TextTool ftool::MIDITool ftool::HyperscribeTool ftool::GraphicsTool
ftool::ResizeTool ftool::ZoomTool ftool::HandGrabberTool ftool::OssiaTool ftool::NullTool
-[FCPageFormatDlgController lastValidPageWidth] -[FCPageFormatDlgController lastValidPageHeight]
-[FCPageFormatDlgController setLastValidPageWidth:] -[FCPageFormatDlgController setLastValidPageHeight:]
-[FCPageFormatDlgController lastValidLeftPageLeftMargin]
-[FCPageFormatDlgController lastValidSystemLeftMargin]
-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]"""
REQUIRED = re.findall(r"[-+]\[[^\]]+\]|\S+", REQUIRED)


def code_spans(text):
    """Backtick spans outside fenced code blocks."""
    prose = re.sub(r"^```.*?^```", "", text, flags=re.S | re.M)
    return set(re.findall(r"`([^`\n]+)`", prose))


def sections(text):
    """Map each heading line to the text up to the next heading."""
    out, current = {}, None
    for line in text.splitlines():
        if line.startswith("#"):
            current = line
            out.setdefault(current, [])
        elif current:
            out[current].append(line)
    return {k: "\n".join(v) for k, v in out.items()}


def structure_errors(text, readme):
    errors = []
    lines = text.splitlines()
    present = [line for line in lines if line in HEADINGS]
    for heading in HEADINGS:
        if heading not in lines:
            errors.append(f"missing heading: {heading}")
    if not errors and present != HEADINGS:
        errors.append("headings are out of order or repeated")
    body = sections(text)
    for heading in HEADINGS:
        if heading.startswith("### ") and heading in body and not body[heading].strip():
            errors.append(f"empty section: {heading}")
    if "](docs/SCORE-STRUCTURE.md)" not in readme:
        errors.append("README.md does not link docs/SCORE-STRUCTURE.md")
    return errors


def canonical(symbols):
    """Demangled names without parameters or .cold clones."""
    return {re.sub(r" \(\.cold\.\d+\)$", "", s).split("(", 1)[0] for s in symbols}


def members(names, owner):
    prefix = owner + "::"
    return {n[len(prefix):] for n in names if n.startswith(prefix) and "::" not in n[len(prefix):]}


def symbol_errors(text, symbols):
    errors = []
    names = canonical(symbols)
    lines = set(symbols)
    # A citation names a whole symbol, or a type or namespace that owns one.
    owners = set(names)
    for name in names:
        for match in re.finditer("::", name):
            owners.add(name[:match.start()])
    cited = code_spans(text)
    for span in sorted(cited):
        if span.startswith(("-[", "+[")):
            if span not in lines:
                errors.append(f"cited selector not in symbol table: {span}")
        elif "::" in span and span not in owners:
            errors.append(f"cited name not in symbol table: {span}")
    for name in REQUIRED:
        if name not in cited:
            errors.append(f"required name not cited: {name}")
    for owner in COMPLETE_TYPES:
        last = owner.split("::")[-1]
        for method in sorted(members(names, owner)):
            if VERB.match(method) and not DENY.search(method) and method != last and not method.startswith("~"):
                if f"{owner}::{method}" not in cited:
                    errors.append(f"verb method not cited: {owner}::{method}")
    for tool in HANDLER_TOOLS:
        for method in sorted(members(names, "ftool::" + tool)):
            if HANDLER.match(method) and f"ftool::{tool}::{method}" not in cited:
                errors.append(f"handler not cited: ftool::{tool}::{method}")
    for owner, family in FAMILIES.items():
        for method in sorted(members(names, owner)):
            if family.match(method) and f"{owner}::{method}" not in cited:
                errors.append(f"family method not cited: {owner}::{method}")
    body = sections(text)
    tools = {m.group(1) for n in names for m in [re.match(r"ftool::(\w+)::", n)] if m}
    for heading, (pattern, parent) in CHILD_TOOLS.items():
        section = code_spans(body.get(heading, ""))
        for tool in sorted(t for t in tools if re.fullmatch(pattern, t) and t != parent):
            if f"ftool::{tool}" not in section:
                errors.append(f"{heading} does not cite child tool ftool::{tool}")
    return errors


def pinned_symbols():
    path = os.environ.get("FINALE_ANALYSIS_EXECUTABLE")
    if not path or not os.path.isfile(path):
        sys.exit("test_score_structure: FINALE_ANALYSIS_EXECUTABLE is not a file; run through scripts/finale-env.sh")
    digest = hashlib.sha256(Path(path).read_bytes()).hexdigest()
    if digest != ANALYSIS_SHA256:
        sys.exit(f"test_score_structure: {path} SHA-256 {digest} is not the pinned {ANALYSIS_SHA256}")
    names = subprocess.run(["nm", "-j", path], check=True, capture_output=True, text=True).stdout
    demangled = subprocess.run(["xcrun", "llvm-cxxfilt"], input=names, check=True,
                               capture_output=True, text=True).stdout
    return demangled.splitlines()


def main():
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--structure-only", action="store_true", help="skip the pinned-binary symbol checks")
    args = parser.parse_args()
    text = DOC.read_text(encoding="utf-8") if DOC.exists() else ""
    errors = structure_errors(text, README.read_text(encoding="utf-8"))
    if not errors and not args.structure_only:
        errors = symbol_errors(text, pinned_symbols())
    for error in errors:
        print(f"test_score_structure: FAIL: {error}", file=sys.stderr)
    if errors:
        sys.exit(1)
    print("test_score_structure: " + ("structure" if args.structure_only else "structure and symbols") + " passed")


if __name__ == "__main__":
    main()
