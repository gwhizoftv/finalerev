"""Headings and symbol-table membership for docs/SCORE-STRUCTURE.md.

--structure-only checks the document shape and the README link.
The default mode also checks the pinned Finale analysis copy.
"""
import argparse
import hashlib
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DOC = ROOT / "docs" / "SCORE-STRUCTURE.md"
README = ROOT / "README.md"
ANALYSIS_SHA = "ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c"
UNIVERSAL_SHA = "49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9"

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

COMPLETE = {
    "PageSpec": "### Size and margins",
    "PageFormatOptions": "### Size and margins",
    "StaffSpec": "### Staff definition",
    "StaffSpecBase": "### Staff definition",
    "StaffSystemSpec": "### Where a staff system starts and ends",
    "INSTUSED": "### How many staves and their order",
    "IULIST": "### How many staves and their order",
    "FloatKeyTime": "### A change of key or time inside the score",
    "MeasNumbRegion": "### Numbering",
}
VERB = re.compile(r"^(Set|Get|Create|Delete|Load|Save|Exist|Count|Insert|Append|Is|Do|Handle)[A-Z]")
DENY = re.compile(r"markup|Markup|FX_|Font|EDT|Convert|SetterFromTag|operator|LibRecord|LibIO")
HANDLER = re.compile(r"^(Do|Handle)[A-Z]")
HANDLER_TOOLS = {
    "SimpleEntryTool": "### Simple Entry",
    "SpeedyEntryTool": "### Speedy Entry",
    "NoteMoverTool": "### Note Mover",
    "StaffTool": "### Staff",
    "MeasureTool": "### Measure",
}
CHILD_TOOLS = {
    "### Simple Entry": ("Simple", "SimpleEntryTool"),
    "### Smart Shapes": ("Smart", "SmartShapesTool"),
    "### Special Tools": ("Special", "SpecialToolsTool"),
}

# Explicit citations, placed under the heading that introduces them.
PLACED = [
    ("### Object and page table", [
        "edraw::EPageMgr::ClearEPage",
        "edraw::EPageMgr::SetPageNum",
        "edraw::EPageMgr::DoDrawPage",
        "edraw::EPageMgr::InitPageIMT",
        "edraw::EPageMgr::GetEPageMgr",
        "edraw::Page_Object",
        "edraw::Page_Table",
    ]),
    ("### Items attached to a page", [
        "PageTextAssign",
        "PageOssiaAssign",
        "edraw::Page_Att_Text_Object",
        "edraw::Page_Att_Ossia_Object",
    ]),
    ("### Dialogs that edit page size and margins", [
        "fcdlg::FCPgLayoutEditPageMargins",
        "fcdlg::FCPageLayoutEditSysMargins",
        "-[FCPageFormatDlgController lastValidPageWidth]",
        "-[FCPageFormatDlgController lastValidPageHeight]",
        "-[FCPageFormatDlgController setLastValidPageWidth:]",
        "-[FCPageFormatDlgController setLastValidPageHeight:]",
        "-[FCPageFormatDlgController lastValidLeftPageLeftMargin]",
        "-[FCPageFormatDlgController lastValidSystemLeftMargin]",
        "-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]",
    ]),
    ("### Where a staff system starts and ends", [
        "edraw::StaffSystemInfo",
        "PageSpec::SetFirstSystem",
        "PageSpec::GetTotalSystemHeight",
    ]),
    ("### Staff definition", [
        "StaffSpec::ConvertToEDTStaffSpec2014",
        "StaffSpec::GetStafflineRange",
    ]),
    ("### Groups and styles", [
        "StaffGroup",
        "MultiStaffInstGroup",
        "StaffStyle",
        "StaffStyleAssign",
    ]),
    ("### Items at the start or end of a staff", [
        "StaffSpecBase::SetFullName",
        "edraw::StaffName_Object",
        "CLEFDEF",
        "ClefOptions",
    ]),
    ("### Key signature", [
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
    ]),
    ("### Time signature", [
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
    ]),
    ("### Measure record", [
        "edb::MeasSpecListMgr::CreateMeasSpec",
        "edb::MeasSpecListMgr::InsertMeasSpec",
        "edb::MeasSpecListMgr::DeleteMeasSpec",
        "edb::MeasSpecListMgr::CopyMeasSpec",
        "edb::MeasSpecListMgr::SaveMeasSpec",
    ]),
    ("### Numbering", ["edraw::Meas_Number_Object"]),
    ("### Barlines", [
        "BarlineOptions::SetDrawBarlines",
        "BarlineOptions::SetDrawLeftBarlineSingleStaff",
        "BarlineOptions::SetDrawLeftBarlineMultipleStaves",
        "BarlineOptions::SetDrawFinalBarlineOnLastMeas",
        "BarlineOptions::SetDrawCloseSystemBarline",
        "BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges",
        "BarlineOptions::SetBarlineWidth",
    ]),
    ("### Items at a point in the measure", [
        "MeasExprAssign",
        "MeasTextAssign",
        "MeasOssiaAssign",
    ]),
    ("### Entry and note", [
        "ENOTE::SetHarmLev",
        "ENOTE::SetHarmAlt",
        "ENOTE::SetShowAcci",
        "ENOTE::SetTieStart",
        "ENOTE::enharmonic",
        "TENTRY::DeleteNote",
        "TENTRY::NoteToRest",
        "TENTRY::RestToNote",
        "TENTRY::CopyTGFNote",
        "NoteRestOptions",
        "GraceNoteOptions",
        "NoteRestOptions::SetDoCrossStaff",
        "NoteRestOptions::SetDoShapeNotes",
    ]),
    ("### Stem", [
        "StemOptions::SetStemLift",
        "StemOptions::SetStemWidth",
        "StemDef::LoadStemDef",
        "StemAdjust",
        "StaffSpecBase::SetStemDir",
    ]),
    ("### Beam group", [
        "BeamOptions::SetMaxSlope",
        "BeamOptions::SetBeamWidth",
        "BeamAlt::SetDura",
        "BeamAlt::SetXAdd",
        "BeamAlt::SetYAdd",
        "BeamAlt::SetStyle",
        "BeamAlt::SetBeamWidth",
        "BeamExtend",
    ]),
    ("### How tools are selected", [
        "ftool::FinaleTool",
        "ftool::FinaleToolManager",
        "ftool::GetCurrentTool",
        "ftool::SetCurrentTool",
        "ftool::GetToolParent",
        "ftool::IsSimpleTool",
        "ftool::IsSmartTool",
        "ftool::IsSpecialTool",
    ]),
    ("### Simple Entry", ["ftool::SimpleEntryTool"]),
    ("### Speedy Entry", ["ftool::SpeedyEntryTool", "SPEEDYFRAME"]),
    ("### Note Mover", ["ftool::NoteMoverTool"]),
    ("### Selection", ["ftool::SelectionTool", "ftool::EditSelectTool"]),
    ("### Staff", ["ftool::StaffTool"]),
    ("### Measure", ["ftool::MeasureTool"]),
    ("### Page Layout", ["ftool::PageLayoutTool"]),
    ("### Key Signature", ["ftool::KeySignatureTool"]),
    ("### Time Signature", ["ftool::TimeSignatureTool"]),
    ("### Clef", ["ftool::ClefTool"]),
    ("### Tuplet", ["ftool::TupletTool", "TupletDef"]),
    ("### Articulation", ["ftool::ArticulationTool"]),
    ("### Lyrics", ["ftool::lyric_tool"]),
    ("### Expressions", ["ftool::expr_tool"]),
    ("### Chord", ["ftool::chord_tool"]),
    ("### Smart Shapes", ["ftool::SmartShapesTool"]),
    ("### Special Tools", ["ftool::SpecialToolsTool"]),
    ("### Repeats", ["ftool::RepeatTool"]),
    ("### Text", ["ftool::TextTool"]),
    ("### MIDI", ["ftool::MIDITool"]),
    ("### Hyperscribe", ["ftool::HyperscribeTool"]),
    ("### Graphics", ["ftool::GraphicsTool"]),
    ("### Resize", ["ftool::ResizeTool"]),
    ("### Zoom", ["ftool::ZoomTool"]),
    ("### Hand Grabber", ["ftool::HandGrabberTool"]),
    ("### Ossia", ["ftool::OssiaTool"]),
    ("### Null", ["ftool::NullTool"]),
]

INTRO = {
    "## Page": (
        "A score page is a stored record plus the object that draws it. "
        "Classes under fcdlg whose names contain Page are property sheets, not score pages. "
        "The only dialog citations in this chapter are the margin editors and the page-format controller selectors below."
    ),
    "### Object and page table": (
        "edraw::Page_Object is the page and edraw::Page_Table is the page table. "
        "edraw::EPageMgr clears a page, sets the page number, draws a page, initializes the page, and returns the manager. "
        "The rest of EPageMgr is not listed."
    ),
    "### Size and margins": (
        "PageSpec and PageFormatOptions name the page size and the page and system margins. "
        "Each row is one verb from those types. Markup load and save (FX_LoadEData, FX_SaveEData, m_markupMap, GenerateMarkup) is the shared record pattern and is not given its own rows."
    ),
    "### Items attached to a page": (
        "Page text and page ossia records, and the draw objects whose names say they are attached to a page."
    ),
    "### Dialogs that edit page size and margins": (
        "These dialogs and controller selectors name page width, page height, and margins. They edit the page record; they are not the page object."
    ),
    "## Staff": (
        "There is no symbol named StaffCount. How many staves, and their order, is the INSTUSED / IULIST list."
    ),
    "### How many staves and their order": (
        "INSTUSED is one staff in the score list. IULIST appends, inserts, and looks up those records. "
        "FinVector of INSTUSED is not listed; INSTUSED is the record."
    ),
    "### Where a staff system starts and ends": (
        "StaffSystemSpec and edraw::StaffSystemInfo name where a system starts and ends on the page, including its end measure. "
        "PageSpec::SetFirstSystem and PageSpec::GetTotalSystemHeight are the page record's first system and the total system height; they are also in Size and margins."
    ),
    "### Staff definition": (
        "StaffSpec and StaffSpecBase name one staff's stored attributes. "
        "StaffSpec::GetStafflineRange is the line range of one staff, not the number of staves. "
        "Version migrators exist; the example is StaffSpec::ConvertToEDTStaffSpec2014. The Convert and EDT family is not listed row by row."
    ),
    "### Groups and styles": (
        "Staff groups, multi-staff instrument groups, and staff styles, named by those types."
    ),
    "### Items at the start or end of a staff": (
        "The full name, the staff-name object, and the clef types name what a staff starts with. "
        "Left barlines are in the measure chapter."
    ),
    "## Key signature and time signature": (
        "Key and time are separate families. A change that carries both is FloatKeyTime, in the last subsection."
    ),
    "### Key signature": (
        "EKeySig names setting up, setting, and sweeping linear and non-linear key signatures. "
        "KeySignatureOptions names key front, key back, and key time. "
        "KEYSATTRIB names the goto key, the middle-C key, and reading key attributes."
    ),
    "### Time signature": (
        "MeasSpecData names the time signature stored on the measure, including the displayed time signature. "
        "COMPTIMESIG names composite upper and lower groups loaded from TIMESIG. "
        "METATIMESIG and TimeSignatureOptions are the meta time signature and the time-signature options."
    ),
    "### A change of key or time inside the score": (
        "FloatKeyTime names a key and a time signature on the same change, including beats, the division of the beat, and the displayed time signature."
    ),
    "## Measure": (
        "The measure record, its number, its barlines, and the items whose names assign them to a measure."
    ),
    "### Measure record": (
        "edb::MeasSpecListMgr creates, inserts, deletes, copies, and saves a measure spec. "
        "The MeasSpecData time methods are in the time-signature section."
    ),
    "### Numbering": (
        "MeasNumbRegion names where numbering starts and ends, whether it counts from one, and the number style. "
        "edraw::Meas_Number_Object is the drawn measure number."
    ),
    "### Barlines": (
        "BarlineOptions names which barlines are drawn, including the left barline on one staff or on several, the final barline, the close of a system, the double barline before a key change, and the barline width. "
        "The staff chapter cross-links the left barline."
    ),
    "### Items at a point in the measure": (
        "MeasExprAssign, MeasTextAssign, and MeasOssiaAssign name an expression, text, or ossia assigned to a measure."
    ),
    "## Note, stem, flag, and beam": (
        "The entry holds the note. Stem, flag, and beam are their own option and draw families."
    ),
    "### Entry and note": (
        "ENOTE names harmonic level, harmonic alteration, showing an accidental, a tie start, and enharmonic spelling. "
        "TENTRY names deleting a note, turning a note into a rest, turning a rest into a note, and copying a note. "
        "NoteRestOptions and GraceNoteOptions are the note, rest, and grace-note options. "
        "Only NoteRestOptions::SetDoCrossStaff and NoteRestOptions::SetDoShapeNotes are cited from NoteRestOptions. The s_k rest-drop constants are not listed."
    ),
    "### Stem": (
        "StemOptions names stem lift and stem width. StemDef loads a stem definition. StemAdjust is the stem-adjust type. "
        "StaffSpecBase::SetStemDir is the staff's stem direction; it is also in the staff definition."
    ),
    "### Flag": (
        "FlagOptions methods whose names start with SetUp or SetDown are the flag's up and down adjustments."
    ),
    "### Beam group": (
        "BeamOptions names maximum slope and beam width. BeamAlt names duration, offsets, style, and beam width for one beam alteration. "
        "BeamExtend is the beam-extend type. BEAMINFO names calculating and adjusting the beam, including a cross-staff beam. "
        "The constructor and equality operators are not listed."
    ),
    "## Tools": (
        "Each primary tool is one subsection. Simple, Smart, and Special child tools stay under their parent because ftool::GetToolParent, ftool::IsSimpleTool, ftool::IsSmartTool, and ftool::IsSpecialTool name that grouping."
    ),
    "### How tools are selected": (
        "ftool::FinaleTool is the tool base and ftool::FinaleToolManager is the manager. "
        "The other names get and set the current tool, get a tool's parent, and test simple, smart, and special tools."
    ),
    "### Simple Entry": "ftool::SimpleEntryTool enters notes. Each Simple tool below is one palette tool under it. The Do and Handle names are this tool's handlers.",
    "### Speedy Entry": "ftool::SpeedyEntryTool is speedy entry. SPEEDYFRAME is its frame. The Do and Handle names are this tool's handlers.",
    "### Note Mover": "ftool::NoteMoverTool moves notes. The Do and Handle names are this tool's handlers.",
    "### Selection": "ftool::SelectionTool and ftool::EditSelectTool are the selection tools.",
    "### Staff": "ftool::StaffTool edits staves. The Do and Handle names are this tool's handlers.",
    "### Measure": "ftool::MeasureTool edits measures. The Do and Handle names are this tool's handlers.",
    "### Page Layout": "ftool::PageLayoutTool lays out pages.",
    "### Key Signature": "ftool::KeySignatureTool edits key signatures.",
    "### Time Signature": "ftool::TimeSignatureTool edits time signatures.",
    "### Clef": "ftool::ClefTool edits clefs.",
    "### Tuplet": (
        "ftool::TupletTool edits tuplets. TupletDef is the tuplet record. "
        "The EnigmaXML name tupletDef is in [ROADMAP.md](ROADMAP.md). TupletDefinition in Score.swift is the current read-only projection."
    ),
    "### Articulation": "ftool::ArticulationTool edits articulations.",
    "### Lyrics": "ftool::lyric_tool edits lyrics.",
    "### Expressions": "ftool::expr_tool edits expressions.",
    "### Chord": "ftool::chord_tool edits chords.",
    "### Smart Shapes": "ftool::SmartShapesTool edits smart shapes. Each Smart tool below is one shape tool under it.",
    "### Special Tools": "ftool::SpecialToolsTool is the special-tools parent. Each Special tool below adjusts one engraving detail.",
    "### Repeats": "ftool::RepeatTool edits repeats.",
    "### Text": "ftool::TextTool edits text.",
    "### MIDI": "ftool::MIDITool edits MIDI data.",
    "### Hyperscribe": "ftool::HyperscribeTool is hyperscribe entry.",
    "### Graphics": "ftool::GraphicsTool edits graphics.",
    "### Resize": "ftool::ResizeTool resizes.",
    "### Zoom": "ftool::ZoomTool zooms.",
    "### Hand Grabber": "ftool::HandGrabberTool grabs the hand view.",
    "### Ossia": "ftool::OssiaTool edits ossias.",
    "### Null": "ftool::NullTool is the empty tool.",
    "## Crosswalk to the .musx model": (
        "EnigmaXML names below are ones [ROADMAP.md](ROADMAP.md) already uses. Swift types are the current model in Score.swift."
    ),
    "## Names left out": (
        "std, boost, icu, juce, Plogue, humanplayback, eplay, and emidi are in the symbol table and are omitted. "
        "fcdlg property sheets are omitted except the two margin dialogs and the FCPageFormatDlgController size and margin selectors in the page chapter. "
        "Compiler cold clones are omitted. EPageMgr is not dumped beyond the five methods in Object and page table. "
        "NoteRestOptions s_k constants are omitted. "
        "HENTRY is left unresolved because its name does not say what it holds."
    ),
}


def canonical_names(text):
    cold = re.compile(r" \(\.cold(?:\.\d+)?\)")
    ident = re.compile(r"((?:[A-Za-z_][A-Za-z0-9_]*::)+~?[A-Za-z_][A-Za-z0-9_]*)\s*$")
    names = set()
    for line in text.splitlines():
        line = cold.sub("", line)
        depth = 0
        cut = len(line)
        for i, ch in enumerate(line):
            if ch == "(":
                if depth == 0:
                    cut = i
                    break
                depth += 1
            elif ch == ")":
                depth = max(0, depth - 1)
        match = ident.search(line[:cut].strip())
        if match:
            names.add(match.group(1))
    return names


def direct_methods(names, owner):
    prefix = owner + "::"
    found = []
    for name in names:
        if not name.startswith(prefix):
            continue
        rest = name[len(prefix):]
        if "::" in rest or rest.startswith("~"):
            continue
        if rest == owner:
            continue
        found.append(name)
    return found


def verb_methods(names, owner):
    kept = []
    for name in direct_methods(names, owner):
        method = name.rsplit("::", 1)[-1]
        if VERB.match(method) and not DENY.search(method):
            kept.append(name)
    return sorted(set(kept))


def flag_methods(names):
    kept = []
    for name in direct_methods(names, "FlagOptions"):
        method = name.rsplit("::", 1)[-1]
        if method.startswith("SetUp") or method.startswith("SetDown"):
            kept.append(name)
    return sorted(set(kept))


def beam_methods(names):
    kept = []
    for name in direct_methods(names, "BEAMINFO"):
        method = name.rsplit("::", 1)[-1]
        if method in ("BEAMINFO", "operator=", "operator=="):
            continue
        kept.append(name)
    return sorted(set(kept))


def handler_methods(names, tool):
    kept = []
    for name in direct_methods(names, "ftool::" + tool):
        method = name.rsplit("::", 1)[-1]
        if HANDLER.match(method):
            kept.append(name)
    return sorted(set(kept))


def child_tools(names, prefix, skip):
    found = set()
    pattern = re.compile(r"ftool::(" + prefix + r"[A-Za-z0-9_]*Tool)\b")
    for name in names:
        match = pattern.match(name)
        if match and match.group(1) != skip:
            found.add("ftool::" + match.group(1))
    return sorted(found)


def derived_by_heading(names):
    grouped = {heading: [] for heading in HEADINGS}
    for owner, heading in COMPLETE.items():
        grouped[heading].extend(verb_methods(names, owner))
    grouped["### Flag"].extend(flag_methods(names))
    grouped["### Beam group"].extend(beam_methods(names))
    for tool, heading in HANDLER_TOOLS.items():
        grouped[heading].extend(handler_methods(names, tool))
    for heading, (prefix, skip) in CHILD_TOOLS.items():
        grouped[heading].extend(child_tools(names, prefix, skip))
    for heading, symbols in PLACED:
        grouped[heading].extend(symbols)
    for heading in grouped:
        grouped[heading] = sorted(set(grouped[heading]), key=str.lower)
    return grouped


def resolves(token, names):
    if token in names:
        return True
    prefix = token + "::"
    return any(name.startswith(prefix) for name in names)


def backticks(text):
    without_fences = re.sub(r"```.*?```", "", text, flags=re.S)
    return re.findall(r"`([^`]+)`", without_fences)


def section_body(text, heading):
    lines = text.splitlines()
    start = None
    for index, line in enumerate(lines):
        if line == heading:
            start = index + 1
            break
    if start is None:
        return ""
    body = []
    for line in lines[start:]:
        if line.startswith("##"):
            break
        body.append(line)
    return "\n".join(body)


def gloss(symbol):
    if symbol.startswith("-["):
        selector = symbol.split(" ", 1)[-1].rstrip("]")
        selector = selector.replace(":", "")
        spaced = re.sub(r"([a-z0-9])([A-Z])", r"\1 \2", selector)
        return spaced[:1].upper() + spaced[1:]
    method = symbol.rsplit("::", 1)[-1]
    spaced = re.sub(r"([a-z0-9])([A-Z])", r"\1 \2", method)
    spaced = re.sub(r"([A-Z]+)([A-Z][a-z])", r"\1 \2", spaced)
    return spaced


def symbol_table(symbols):
    if not symbols:
        return ""
    rows = ["| Symbol | Role the name supports |", "| --- | --- |"]
    for symbol in symbols:
        rows.append("| `" + symbol + "` | " + gloss(symbol) + " |")
    return "\n".join(rows) + "\n"


def render(names):
    grouped = derived_by_heading(names)
    parts = [
        "# Finale score structure from the symbol table",
        "",
        "This map groups symbols from the thin arm64 analysis copy of Finale 27.4.1.146. "
        "The universal executable SHA-256 is `" + UNIVERSAL_SHA + "`. "
        "The analysis copy SHA-256 is `" + ANALYSIS_SHA + "`. "
        "Both are recorded in [TOOLING.md](TOOLING.md). "
        "Container load symbols already cited for the file format are in "
        "[the targeted static analysis](PROCESS-RESULTS.md#targeted-static-analysis). "
        "A role cell restates the symbol name. It does not describe decompiled control flow.",
        "",
        "There is no symbol named StaffCount. Staff order is the INSTUSED / IULIST list.",
        "",
        "Extraction, through the project environment:",
        "",
        "    scripts/finale-env.sh sh -c 'nm -j \"$FINALE_ANALYSIS_EXECUTABLE\" | xcrun llvm-cxxfilt'",
        "",
    ]
    for heading in HEADINGS:
        parts.append(heading)
        parts.append("")
        parts.append(INTRO[heading])
        parts.append("")
        table = symbol_table(grouped[heading])
        if table:
            parts.append(table)
        if heading == "## Crosswalk to the .musx model":
            parts.append(
                "| Unit | Symbol types | EnigmaXML name from ROADMAP.md | Swift type from Score.swift |\n"
                "| --- | --- | --- | --- |\n"
                "| Page | PageSpec, PageFormatOptions | pageSpec, pageFormatOptions | none |\n"
                "| Staff | INSTUSED, StaffSpec, StaffSystemSpec | instUsed, staffSpec, staffSystemSpec | Staff |\n"
                "| Key | EKeySig, FloatKeyTime, KEYSATTRIB | measSpec, keySig | Key |\n"
                "| Time | TIMESIG, COMPTIMESIG, FloatKeyTime, TimeSignatureOptions | measSpec | Measure |\n"
                "| Note | ENOTE, TENTRY | entry, note | Entry, Note |\n"
                "| Beam | BeamOptions, BeamAlt, BEAMINFO | beamOptions | none |\n"
                "| Stem | StemOptions, StemDef | none named there | none |\n"
                "| Flag | FlagOptions | none named there | none |\n"
            )
            parts.append(
                "Measure.beats and Measure.divbeat are the time fields on Measure. Key is the key-signature value."
            )
            parts.append("")
    return "\n".join(parts).rstrip() + "\n"


def structure_errors(doc_text, readme_text):
    errors = []
    lines = set(doc_text.splitlines())
    for heading in HEADINGS:
        if heading not in lines:
            errors.append("missing heading " + heading)
    if "](docs/SCORE-STRUCTURE.md)" not in readme_text:
        errors.append("README.md does not link docs/SCORE-STRUCTURE.md")
    return errors


def symbol_errors(doc_text, names):
    errors = []
    grouped = derived_by_heading(names)
    spans = set(backticks(doc_text))
    required = []
    for symbols in grouped.values():
        required.extend(symbols)
    for symbol in sorted(set(required), key=str.lower):
        if symbol not in spans:
            errors.append("document omits " + symbol)
        elif "::" in symbol and not resolves(symbol, names):
            errors.append("not in symbol table: " + symbol)
    for span in spans:
        if "::" in span and not resolves(span, names):
            errors.append("cited name is not in the symbol table: " + span)
    for heading, (prefix, skip) in CHILD_TOOLS.items():
        body = section_body(doc_text, heading)
        for child in child_tools(names, prefix, skip):
            if child not in body:
                errors.append(child + " is outside " + heading)
    for tool, heading in HANDLER_TOOLS.items():
        body = section_body(doc_text, heading)
        for name in handler_methods(names, tool):
            if name not in body:
                errors.append(name + " is outside " + heading)
    return errors


def demangle(binary):
    listed = subprocess.run(["nm", "-j", str(binary)], check=True, capture_output=True)
    filtered = subprocess.run(["xcrun", "llvm-cxxfilt"], input=listed.stdout, check=True, capture_output=True)
    return filtered.stdout.decode("utf-8", "replace")


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--structure-only", action="store_true")
    args = parser.parse_args()
    if not DOC.is_file():
        print("missing " + str(DOC), file=sys.stderr)
        return 1
    doc_text = DOC.read_text()
    readme_text = README.read_text() if README.is_file() else ""
    errors = structure_errors(doc_text, readme_text)
    if not args.structure_only:
        binary = os.environ.get("FINALE_ANALYSIS_EXECUTABLE", "")
        if not binary or not Path(binary).is_file():
            errors.append("FINALE_ANALYSIS_EXECUTABLE is not set to the analysis copy")
        else:
            digest = hashlib.sha256(Path(binary).read_bytes()).hexdigest()
            if digest != ANALYSIS_SHA:
                errors.append("analysis copy SHA-256 is " + digest)
            else:
                names = canonical_names(demangle(binary))
                errors.extend(symbol_errors(doc_text, names))
    if errors:
        print("\n".join(errors), file=sys.stderr)
        return 1
    print("score structure: ok")
    return 0


if __name__ == "__main__":
    sys.exit(main())
