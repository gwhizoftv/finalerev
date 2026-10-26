# Glossary of Finale names, units and record keys

This glossary explains the abbreviations, prefixes, suffixes, units,
namespaces and record-key terms found in Finale's symbol table, in EnigmaXML,
in the outside references and in this project's analysis documents. It
defines terms only:

- [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) groups symbols by score unit;
- [SCORE-MEMORY-GRAPH.md](SCORE-MEMORY-GRAPH.md) records what the running
  process and the instructions show about those types;
- [ROADMAP.md](ROADMAP.md) gives each EnigmaXML segment's status in the app;
- the planned record/identity crosswalk will map records to Swift types.

Those documents link here instead of repeating a definition.

## Sources and evidence levels

The binary is the arm64 analysis copy of Finale **27.4.1.146**, SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`, read with
`nm -jU` and `xcrun llvm-cxxfilt` as in [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md).
The outside sources are:

- the Finale user manual: [EVPU](https://usermanuals.finalemusic.com/Finale2010Mac/Content/Finale/G_EVPU.htm)
  and [Equivalents](https://usermanuals.finalemusic.com/Finale2010Mac/Content/Finale/Equivalents.htm);
- the [PDK Framework documentation](https://github.com/finale-lua/pdk-framework-docs/tree/c3c5ebf0335432812b286e79c9757ad023eb48f1),
  MIT, commit `c3c5ebf0`. It is Jari Williamsson's C++ framework over
  MakeMusic's plug-in developer kit (PDK), and its headers show many PDK names;
- [musxdom](https://github.com/openmusx/musxdom/tree/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e),
  MIT, the revision pinned in [SETUP.md](SETUP.md), in particular
  `src/musx/dom/Fundamentals.h` and `src/musx/dom/BaseClasses.h`;
- Apple's and the LLVM project's documentation, and the Itanium C++ ABI, for
  the platform and toolchain terms in the last table.

**Source-file names.** Clang names each source file's static initializer
`__GLOBAL__sub_I_<file>`. The pinned binary has 634 of them, not counting cold
clones, so it names that many of Finale's own source files: for example
`__GLOBAL__sub_I_MSPEC.CPP`, `__GLOBAL__sub_I_TGF.CPP`,
`__GLOBAL__sub_I_GFHoldMarkup.cpp` and `__GLOBAL__sub_I_EPageMgr.cpp`. Many are
upper-case and at most eight characters long, in the style of DOS file names.
Only files that have a static initializer appear, and the symbol does not say
which functions a file contains, so this is weaker than the debug-map source
association discussed in [SCORE-MEMORY-GRAPH.md](SCORE-MEMORY-GRAPH.md#what-can-be-recovered-about-the-original-c-organization).
It does show how Finale's authors spelled some names out.
[SOURCE-FILES.md](SOURCE-FILES.md) lists every named file with the functions
that precede its initializer, which is a wider association.

Each row's **Level** applies to its **Meaning** cell:

| Level | Meaning |
| --- | --- |
| confirmed | A MakeMusic source states it, for example the Finale user manual. |
| observed | Our own parser, a decoded fixture, a decompilation, a runtime capture or the pinned symbol table shows it. |
| reference | Only third-party reference code or documentation states it: the PDK Framework docs, musxdom, or platform and toolchain documentation. |
| guess | Inferred from names. The row lists the alternatives. |

A symbol name says what code is called, not what it does. Rows at the observed
level rest on several names agreeing, on our own decoding, on a decompilation
or on a runtime capture. A row never claims more than its evidence shows.

**Checking.** `scripts/test_score_structure.py` checks this file: hermetic mode
(`--structure-only`, run by `scripts/check.sh`) checks the levels and finds
repeated terms. Full mode, run through `scripts/finale-env.sh`, also checks
that every qualified symbol cited in backticks exists in the pinned binary. A
citation may keep a parameter list to name one overload.

## Prefixes in the Finale binary

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `E…` | **Enigma**, the name of Finale's internal engine and file model. Many core and platform types carry it: `ENOTE`, `EKeySig`, `EPOINT`, `ERECT`, `EWND`, `EDLG`. Not every name that starts with E uses the prefix: `ENTREPORT` and `EXECSHAPE` are words. | The manual expands EDU and EVPU as Enigma units. The binary has `EnigmaFileHeader::ConvertToEDTFileHeader2014` and other `Enigma…` names, and the file format is EnigmaXML. The manual confirms the word for the units; its use as a type prefix is our reading. | observed |
| `Fin…` | **Finale**'s own base types: `FinVector` and `FinList` containers, `FinString` text, and the database's `edb::FinEntry`. `FinVector` keeps begin, end and capacity pointers like a standard vector. | `FinVector<edraw::Page_Object>::AddItem`, `FinString::Allocate`, `edb::FinEntry::FinEntry`; source files `__GLOBAL__sub_I_FinAssert.cpp`, `__GLOBAL__sub_I_FinUnicode.cpp`; the `FinVector` layout is decompiled in SCORE-MEMORY-GRAPH. | observed |
| `FC…`, `FC_` | A prefix used across Finale's own C++ and Objective-C code: data classes, menus, dialogs, Cocoa window controllers and some playback code. The PDK Framework uses the same prefix for its classes. What FC stands for is unknown. Candidates: **Finale Class**, **Finale Component**. "Finale Cocoa" is unlikely, since many are portable C++. | `FCPartDefinition::FCPartDefinition`, `FCMenu::AppendAsSubMenu`, `fcdlg::FCFinaleDialog`, `-[FCMeasureAttributesDlgController setupOneMSPEC:reset:]`, `FC_2012Converter::ClearConverterMacSymbolFontCache`, `eplay::FC_NewPlaybackCursor::InMultiMeasRest`. | guess |
| `H` (in `HENTRY`) | Unknown. Candidates: **Handle**, the classic Mac OS handle that held stored records; **Huge**, since `EH…` geometry types are wider versions (next row); **Header**. The role of `HENTRY` is known (see Records and types). | Name only. The source file is `__GLOBAL__sub_I_EntryMarkup.cpp`, which does not spell the letter out. | guess |
| `EH…` | Wider geometry types alongside the `E…` ones: `EHRECT` is built from a 32-bit rectangle and from an `ERECT`. What H stands for is unknown. | `EHRECT::EHRECT(D32RECT const&)`, `EHRECT::ERECTtoEHRECT`, `EHRECT::InflateEHRECT`. | observed |
| `T` (in `TENTRY`, `TGRAF`) | Probably **Temporary**: these are working copies built from stored records for editing and drawing. Alternative: the old Mac convention of T for "type" (`TConstrainCode` and `TTranslationMode` exist), which would not explain `H`. | Role evidence under `TENTRY` and `TGRAF`. | guess |
| `INST…`, `Inst` | **Instrument**, which in Finale's code means a **staff**: functions that find or count "instruments" work on staves, and a staff × measure cell is an "inst meas". `INSTMEASPOS` and `INST_SETTING` are further types in the family. | `GetInstAtVertPos`, `IULIST::CountInstruments`, `edraw::EPageMgr::FindInstMeasIMT`, `CopySelectedInstMeasDetails`; display-list markers `egraf::DLDATA_MARKER_INST_MEAS` beside `egraf::DLDATA_MARKER_STAFF_SYSTEM`. | observed |
| `IU` | **Inst used**: one slot in a system's ordered staff list, the `INSTUSED` record. `IULIST` is the list. Free functions named `IU_…` act on these slots; which tool calls them is not established. | `IULIST::AppendIU`, `IULIST::GetInstFromIUSlot`, `GetIUSlotFromInst`, `INSTUSED::SetIUTrackType`, `IU_SelectItemTask`, `IU_DoNudge`. | observed |
| `IM`, `IMT`, `IMT_` | **Inst meas**, a staff × measure cell, and **IMT**, the drawn tracker for one such cell on a page (`IMTRACKER`, under Records and types). `IMT_…` names are drawing objects attached to a cell. | `edraw::EPageMgr::FindInstMeasIMT`, `edraw::EPageMgr::FindSysInstMeasIMT`, `edraw::IMTRACKER::IMTStartEDU`, `edraw::IMT_Attached_Table`, `edraw::IMT_Attached_Report_Obj::Hilite`, `edraw::EPageMgr::AddIMT_MeasureStack`. | observed |
| `MS`, `Meas` | **Measure**. `MSPEC` is the measure record, and the Measure tool's context-menu handlers are `DoMS_…`. | `MSPEC::CountMeasures`, `edb::MeasSpecListMgr::CreateMeasSpec`, `ftool::MeasureTool::DoMS_ContextMenuRegionCommand`; source files `__GLOBAL__sub_I_MSPEC.CPP`, `__GLOBAL__sub_I_MeasSpecMarkup.cpp`, `__GLOBAL__sub_I_MSATTDLG.CPP`. | observed |
| `DL`, `DLDATA_` | **Display list**. `egraf::DISPLIST` holds drawing commands, and each `DLDATA_…` type is one kind of command: lines, curves, polygons, characters, strings, beams, slurs, colours, clipping, and markers that bracket a page, a system, a staff × measure cell and a layer. | `egraf::DLDATA_BEAM::DLDATA_BEAM`, `egraf::DLDATA_LINE`, `egraf::DLDATA_SLUR`, `egraf::DLDATA_MARKER_INST_MEAS_LAYER`, `egraf::DLDATA_MARKER_PAGE`, `egraf::DISPLIST::FindInstMeasLayerMarkerObjectInfo`. | observed |
| `Meta…` | **Metatool** records: the shortcuts Finale lets a user assign to a key for an articulation, chord, clef, key signature, time signature and so on. | `METAKEYSIG::DeleteMetaToolRecord`, `METATIMESIG::DeleteMetaToolRecord`, `METAARTIC::DeleteMetaToolRecord`, `METASHAPE::DeleteMetaToolRecord`; source file `__GLOBAL__sub_I_MetaKeySigMarkup.cpp`. | observed |
| `LY_`, `Ly`, `LYR…` | **Lyrics**: lyric records, styles and the Lyrics tool's handlers, including adjusting, cloning and editing lyrics on the page. | `LY_SYLL_POS_STYLE::AddToMarkup`, `ftool::lyric_tool::LY_KeyDownTask`, `ftool::lyric_tool::LyAdjust_KeyDownTask`, `ftool::lyric_tool::LyOnPage_KeyDownTask`; source file `__GLOBAL__sub_I_LYRICS.CPP`. | observed |
| `U…` | Portable interface widgets and helpers: pop-up menus, spin controls, floating windows, recent files, the lyric window. What U stands for is unknown. Candidates: **Universal**, **UI**, **Utility**. | `UPopupMenu::AddSeparator`, `USpinControl::USpinControl`, `UPortableFloatingWindow::UPortableFloatingWindow`, `ftool::lyric_tool::ULyricWindow::ActivateLyricWindow`; source files `__GLOBAL__sub_I_UDOCUMENT.CPP`, `__GLOBAL__sub_I_UMUSICVIEW.CPP`. | guess |
| `m_`, `s_`, `k`, `g_`, `p`, `b`, `n` | Hungarian-style variable names: `m_` a class member, `s_` a static member, `k` a constant, `g_` a global, `p` a pointer, `b` a boolean, `n` a number. Only static members and globals reach the symbol table. The most common, `m_markupMap`, is a static member: each record class's map from XML tags to field setters. | `HENTRY::m_markupMap`, `GFHOLD::m_markupMap`, `FRAMESPEC::m_markupMap`, `MusicGlobalsRec::s_installedMusicGlobals`, `edraw::pCurEPage`, `eplay::g_bPlaybackON`. The dialog code is in the style of Microsoft's MFC, which uses the same convention (`fcdlg::FCAccidentalsPage::DoDataExchange`). | observed |
| `…ROTS` | Source files of related functions, such as `__GLOBAL__sub_I_CLEFROTS.CPP`, `__GLOBAL__sub_I_LYROTS.CPP` and `__GLOBAL__sub_I_midi_rots.cpp`. Probably **routines**. | Source-file names only. | guess |
| `EDT…` | Plug-in data structures: fixed-layout, often versioned record structures passed through the PDK. Finale converts its own types to and from them. | PDK Framework: `#define ot_EDTStaffSpec ot_StaffSpec`; binary: `EnigmaFileHeader::ConvertToEDTFileHeader2014`, `EnigmaFileHeader::ConvertFromEDTFileHeader2001`. | reference |
| `FX_` | PDK functions that load, save, create and delete Enigma data by tag and data id. Finale's record classes implement them as members. | PDK Framework: `FX_LoadEData(TAG, &_id, …)`; binary: `StaffSpec::FX_CreateEData`, `TimeSignatureOptions::FX_SaveEData`, `TGRAPHIC::FX_LoadEData`, `MSPEC::FX_LoadEData`. | reference |
| `FXMI_` | Finale's side of the plug-in interface: loading and invoking plug-ins, building entry reports for them. The expansion of MI is unknown. | Free functions `FXMI_LoadPlugins`, `FXMI_InvokePlugin`, `FXMI_MakeEntryReports`, `FXMI_GetTGFEntryMetrics`. | observed |
| `EX…` (in `EXTGF`) | A versioned plug-in form of a working structure; EX probably means external. | `TGF_To_EXTGF2005a` and `EXTGF2005a_To_TGF` convert between `TGRAF` and `EXTGF2005a`. | guess |
| `ot_`, `dt_`, `EXTAG` | PDK record tags: `ot_` names an "other" record and `dt_` a "detail" record. An `EXTAG` is built from a record kind and two letters. | PDK Framework: `MAKEEXTAG(edDetail,'G','F')`, `__FCOther` described as "Base class for all "Other" (ot_*) Enigma structures"; binary: `dt_LYRDATA_Verse`. | reference |
| `EData`, `EDataID` | Enigma data: a record's bytes and its identifier. The identifier holds the record key (cmper, or cmper1 and cmper2, and so on). | PDK Framework: `_dataid.detail.cmper2`, "the global part of the EDataID"; binary: `MusicCharsPrefsData::FX_LoadEData`. | reference |
| `HP…` | Probably **Human Playback**, Finale's interpretive playback feature. | `humanplayback::HumanPlaybackWrapper`, `fcdlg::ApplyHPDlg`, `HENTRY::IsCreatedByHP`, `HENTRY::SetPlayDisabledByHP`; source files `__GLOBAL__sub_I_HPPreferences.cpp`, `__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`. | guess |

## Suffixes and naming patterns

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `…SPEC`, `…Spec` | **Specification**: the stored record that describes one thing, such as a measure, frame, staff, page or tie. EnigmaXML uses the same names (`measSpec`, `frameSpec`, `staffSpec`, `pageSpec`). | `MSPEC::CreateMSPEC`, `FRAMESPEC::SetStartEntry`, `StaffSpec::FX_CreateEData`, `HHOCKSPEC::SetEnt`; source files `__GLOBAL__sub_I_pagespec.cpp`, `__GLOBAL__sub_I_TieSpec.cpp`. | observed |
| `…Mgr`, `…ListMgr` | **Manager**: the object that owns and looks up a family of records or drawing objects. | `edb::MeasSpecListMgr::CreateMeasSpec`, `edraw::EPageMgr::GetEPageMgr`, `ftool::FinaleToolManager::GetFinaleToolFromID`. | observed |
| `…Rec`, `…Record`, `…TagRecord` | **Record**. In `edb`, a tag record holds the stored records of one kind, the kind being identified by its tag (see `ot_`, `dt_`). | `MusicGlobalsRec::MusicGlobals_Archive`, `edb::OtherTagRecord::GetObjectCount`, `edb::DetailTagRecord::GetEntryDetailDataPtr`; source files `__GLOBAL__sub_I_othertag.cpp`, `__GLOBAL__sub_I_dtailtag.cpp`. | observed |
| `…REPORT`, `…_Object`, `…_Report_Obj` | **Report objects**: the drawing side's per-item objects that can be hit-tested, highlighted and matched to a tool. `ENTREPORT`, `NOTEREPORT` and `IMTRACKER` belong to the same family. | `edraw::Page_Object`, `edraw::Meas_Number_Object::GetObjectTool`, `edraw::Tuplet_Object::ReportObjEquivalent`, `edraw::ENTREPORT`, `edraw::IMTRACKER::ReportObjEquivalent`; all of these have `IsTypeInLineage`. | observed |
| `Att`, `Attached`, `Multi_` | In drawing-object names, **attached to** a page, measure, entry, note or lyric; `Multi_` objects attach to more than one. | `edraw::Page_Att_Ossia_Object`, `edraw::Page_Att_Text_Object`, `edraw::Meas_Att_Text_Object`, `edraw::Entry_Att_Smartshape_Object`, `edraw::Multi_Note_Attached_Report_Obj`. | observed |
| `…_Table` | A collection of report objects that can be searched and hit-tested; `Page_Table` holds a page manager's pages. | `edraw::Page_Table::AddReportObject`, `edraw::MultiPoint_Attached_Table::HitTest`, `edraw::IMT_Attached_Table`. | observed |
| `…Task` | A tool's handler for one user event: a key press, mouse click or item selection. | `ftool::chord_tool::ChordTool_MouseClickTask`, `ftool::lyric_tool::LY_KeyDownTask`, `IU_SelectItemTask`. | observed |
| Markup, `…SetterFromTag` | **Markup** is Finale's own name for EnigmaXML reading and writing. Each record class builds a markup map from XML tags to field setters and generates its markup to save. | `MarkupElement::AddChildElement`, `HENTRY::m_markupMap`, `STEMCONNECT::GetStemConnectSetterFromTag`, `AccidentalOptions::GetAccidentalOptionsSetterFromTag`, `METATIMESIG::CreateMarkupMap`; source files `__GLOBAL__sub_I_MarkupFileRead.cpp`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`. | observed |
| `LibRecord`, `LibIO` | Reading and writing records in Finale **library** files, which hold reusable settings such as options or articulations. | `AcciAlterLib::ReadLibRecord`, `AccidentalOptions::WriteLibRecord`, `BeamOptions::InitializeLibIOList`. | observed |
| `.cold.N` | A cold clone: a rarely run part of a function that the compiler moved elsewhere. It is not a separate function. | `__GLOBAL__sub_I_ARTIC.CPP.cold.1`; SCORE-STRUCTURE collapses these clones into their function. | observed |

## Records and types

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `edb::EntryRecordList` | The **entry database**: an ordered tree map from entry number to `edb::FinEntry`. It looks up, creates and saves entries by number; the musical order of entries comes from the `prev` and `next` links instead. | `edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const`, `edb::EntryRecordList::CreateEntry`, `edb::EntryRecordList::SaveEntry`; the instructions read a node key and follow child links, and the mangled type is a libc++ `__tree` of `int` to `edb::FinEntry` (SCORE-MEMORY-GRAPH). | observed |
| `edb::FinEntry` | The entry as the database **stores** it. Its notes are a counted buffer of six-byte note records. | `HENTRY::ConvertFinEntry(int, edb::FinEntry const&)` reads a count at FinEntry +0x20 and a pointer at +0x10; `edb::FinEntry::FinEntry` (SCORE-MEMORY-GRAPH). | observed |
| `HENTRY` | The **entry record as loaded and saved**: the form callers load from the database and save back, and the form EnigmaXML `<entry>` reads into. It is converted from a `FinEntry`, with the entry number at offset 0 and up to the notes at 0x18. Linked-part data is merged into it. | `HENTRY::LoadEntry(int, bool)`, `HENTRY::SaveEntry`, `HENTRY::ExistEntry`; markup setters such as `HENTRY::SetDura` and `HENTRY::SetNote`, which take a `MarkupElement`; `HENTRY::ConvertFinEntry`; `edb::EntryRecordList::LoadEntry(int, HENTRY&) const`; `EntryPartFieldDetail::MergeUnlinkedPartData`. | observed |
| `TENTRY` | The **working entry**: built from an `HENTRY` and used for drawing, stems, flags, selection, transposition and calculated positions. Building one copies a few fields from the `HENTRY` and its notes, and starts all working state empty (see Decompiled evidence). | `TENTRY::TENTRY(HENTRY const&)`, `TENTRY::CopyEnotesFromHentry`, `TENTRY::DrawStem`, `TENTRY::calcstem`, `TENTRY::SetNoteSelected`, `TENTRY::SetEduPos`, `TENTRY::GetTemp`. | observed |
| `TGRAF`, TGF | The **working frame**: the `TENTRY` list for one staff, measure and layer, loaded from the stored frame that the cell's `GFHOLD` names for that layer, and used for editing. It can be split, and entries can be inserted into it and deleted from it. "TGF" is the same structure in function and file names and in the outside references. | `TGRAF::LoadFrameToTgraf`, `TGRAF::AddTGFEntry`, `TGRAF::InsertTGFEntry`, `TGRAF::SplitTGF`, `TGRAF::LoadFrameToTgrafBasic` (decompiled below); source files `__GLOBAL__sub_I_TGF.CPP` and `__GLOBAL__sub_I_DELTGFEN.CPP`; PDK Framework: "stored in the document's TGF"; musxdom: "the attributes of a TGF entry frame". | observed |
| `LTGRAF` | Operations over a working frame: positions in time, beams, stems, drawing, search. What L stands for is unknown (perhaps layout or list). | `LTGRAF::ComputeEduPositions`, `LTGRAF::DoBeamStem`, `LTGRAF::DrawBeams`, `LTGRAF::SearchTGF`, `LTGRAF::TgrafToScrbList`. | observed |
| `GF`, `GFHOLD` | GF is the two-letter tag of the **cell** detail record: one per staff and measure, holding the clef and the frames of layers 1–4. `GFHOLD` is that record (EnigmaXML `gfhold`). The letters themselves are not expanded anywhere. | PDK Framework: `__dt_CellClefInfo = MAKEEXTAG(edDetail,'G','F')`; binary: `GFHOLD::LoadGFHOLD`, `TGRAF::LoadFrameToTgrafAndRetainGfhold`, source file `__GLOBAL__sub_I_GFHoldMarkup.cpp`; our builder reads `gfhold` `clefID` and `frame1`–`frame4`. The double underscore marks a name the framework defined itself, and linking the GF tag to `GFHOLD` is our inference. | reference |
| frame, `FRAMESPEC` | A **frame** is the run of entries in one layer of one staff × measure cell. `FRAMESPEC` is its stored record, giving the range from a start entry to an end entry (EnigmaXML `frameSpec`). | `FRAMESPEC::SetStartEntry`, `FRAMESPEC::SetEndEntry`; source file `__GLOBAL__sub_I_FrameSpecMarkup.cpp`; our builder walks `startEntry` to `endEntry`; the minimal fixture in SCORE-MEMORY-GRAPH goes `gfhold` (1, 1) → `frame1=32` → `frameSpec` 32 → entries 125–127. | observed |
| `SPEEDYFRAME` | Speedy Entry's working frame: the measure being entered, with its own cursor, spacing and MIDI chord input. | `SPEEDYFRAME::ActivateFrame`, `SPEEDYFRAME::AppendSpeedyEntry`, `SPEEDYFRAME::CloseFrameAndUpdateSpacing`, `SPEEDYFRAME::CompileMidiChordIntoKeyBuffer`; source file `__GLOBAL__sub_I_SPFRAME.CPP`. | observed |
| `ENOTE` | One note within an entry: pitch as harmonic level and alteration, accidental display, tie start. | `ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`, `ENOTE::SetTieStart`; EnigmaXML `<note>` inside `<entry>`. | observed |
| `MSPEC`, `edb::MeasSpecListMgr` | `MSPEC` is the **measure record** (EnigmaXML `measSpec`): width, barlines, key and time. `MeasSpecListMgr` creates, copies and counts them. | `MSPEC::SetWidth`, `MSPEC::SetBarline`, `MSPEC::SetKeySig`, `MSPEC::SetTimeSigBeats`, `MSPEC::FX_LoadEData`, `edb::MeasSpecListMgr::CreateMeasSpec`, `edb::MeasSpecListMgr::CopyMeasSpec`; one manager allocation per open score in SCORE-MEMORY-GRAPH, with field meanings not recovered. | observed |
| `INSTUSED`, `IULIST` | **Instrument used**: one staff's slot in a system's ordered staff list. `IULIST` is that list. EnigmaXML `instUsed`. | `INSTUSED::SetInst`, `IULIST::CountInstruments`, `IULIST::GetInstFromIUSlot`, source file `__GLOBAL__sub_I_InstUsedMarkup.cpp`; our builder reads `instUsed` with `cmper="0"` as score staff order. | observed |
| `edraw::IMTRACKER` | The drawn **staff × measure cell** on a page: its rectangle, staff lines, key and time signature areas, and conversion between EDUs and horizontal position. | `edraw::IMTRACKER::CalcXFromEDU`, `edraw::IMTRACKER::CalcEDUFromX`, `edraw::IMTRACKER::IMTEduToEvpu`, `edraw::IMTRACKER::GetKeySigRect`, `edraw::IMTRACKER::GetHardTopStaffLine`; SCORE-MEMORY-GRAPH observed references between it and `EPageMgr`. | observed |
| `edraw::EPageMgr`, `edraw::pCurEPage` | The **page manager** for the current view: it holds the page table and finds cells and markers on pages. `pCurEPage` is the global that points to the current one. One exists while a score is open and none after it closes. | `edraw::EPageMgr::GetEPageMgr` returns `pCurEPage`; `edraw::EPageMgr::GetPageRange`, `edraw::EPageMgr::FindInstMeasIMT`; runtime counts and decompiled getter in SCORE-MEMORY-GRAPH. | observed |
| `edraw::Page_Table`, `edraw::Page_Object` | The page manager's table of drawn pages, a `FinVector` of 72-byte `Page_Object` elements embedded in the manager. Switching to Scroll View empties it without freeing its storage. `Page_Object` is a drawing element, not the stored page record (`PageSpec`). | `edraw::Page_Table::GetPageRange`, `FinVector<edraw::Page_Object>::AddItem`; instructions and the Page View → Scroll View capture in SCORE-MEMORY-GRAPH. | observed |
| `egraf::DISPLIST` | A **display list**: the recorded drawing commands (`DLDATA_…`) for a view, with markers to find a page, system, cell or layer within it. | `egraf::DISPLIST::AddToDisplayList`, `egraf::DISPLIST::FindInstMeasMarkerObjectInfo`, `egraf::DISPLIST::IsMarkerObjectBoundsInClip`. | observed |
| `ENTREPORT`, `NOTEREPORT` | Drawing-side report objects for an entry and its notes, also built for plug-ins. Their allocation counts are not counts of entries or notes: one pitched note and two rests gave one `ENTREPORT` and three `NOTEREPORT` allocations. | `edraw::ENTREPORT`, `edraw::NOTEREPORT`, `FXMI_MakeEntryReports`; heap counts in SCORE-MEMORY-GRAPH. | observed |
| `edb::UndoTransactionList` | The **undo history**: saving an entry logs the edit to it first. | `edb::UndoTransactionList::DeleteUndoTransaction`, `edb::UndoTransactionList::CancelEdit`, `edb::EntryUndoRecordList::LogEditEntry`; the save path calls the log function (SCORE-MEMORY-GRAPH). | observed |
| `MusicGlobalsRec` | A saved copy of Finale's music globals: it archives the current global settings and installs them again. | `MusicGlobalsRec::MusicGlobals_Archive`, `MusicGlobalsRec::MusicGlobals_Install`, `MusicGlobalsRec::SyncValuesWithActualGlobals`; source file `__GLOBAL__sub_I_UMUSICGLOBALS.CPP`. | observed |
| `FINREGION` | A **selected region** of the score: staves and measures, with positions within them. | `FINREGION::AddToRegion`, `FINREGION::CalcMusicRegion`, `FINREGION::CalcRegionDuration`, `FINREGION::ContractFromLeft`. | observed |
| `CLEFDEF` | A **clef definition**: one of the document's clef designs. | `CLEFDEF::CreateDefaultTabClefShape`, `CLEFDEF::FX_LoadEData`, `CLEFDEF::AddToMarkup`. | observed |
| `KEYSATTRIB` | **Key signature attributes**: settings that belong to one key format, including fonts and clef-octave records. | `KEYSATTRIB::CreateKeysAttrib`, `KEYSATTRIB::ComputeHasClefOctaveRecords`, `KEYSATTRIB::DeleteFontID`; source file `__GLOBAL__sub_I_KeysAttribMarkup.cpp`. | observed |
| `COMPTIMESIG` | A **composite time signature**, with several upper and lower parts. | `COMPTIMESIG::AddUpper`, `COMPTIMESIG::AddLower`, `COMPTIMESIG::ClearUpper`. | observed |
| `MULTIMEASREST` | A **multimeasure rest** record. | `MULTIMEASREST::CreateMultimeasRest`, `MULTIMEASREST::Delete`, `edlg::MeasureRestDialog`. | observed |
| `BEAMINFO` | Beam calculation state for one beam: slope, adjustments to stay within the staff and avoid articulations, thickness. | `BEAMINFO::AdjustUpSlopeBeam`, `BEAMINFO::AdjustWithinStaff`, `BEAMINFO::AdjustProjectedBeamToAvoidArtics`. | observed |
| `STEMCONNECT` | Where a stem joins a notehead glyph, stored per character in a font annotation. | `FontAnnotation::GetStemConnect`, `STEMCONNECT::GetStemConnectSetterFromTag`. | observed |
| `EDIT_CHORD_INFO`, `EDIT_LYRIC_INFO` | The state of an **in-place text edit** in the Chord and Lyrics tools: the edit box, key and click handling, cut and paste. | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextKey`, `ftool::chord_tool::EDIT_CHORD_INFO::CloseEditText`, `ftool::lyric_tool::EDIT_LYRIC_INFO::DoCut`. | observed |
| `ScrbList` | Hyperscribe's list of transcribed material; a working frame can be converted to one. | `escrb::ScrbList`, `LTGRAF::TgrafToScrbList`, `LTGRAF::RetranscribeTgrafToScrbList`. | observed |

## Units

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| EDU | **Enigma Durational Unit**: 1024 per quarter note, 4096 per whole note. Entry `dura` values and positions in a measure use it. | Finale manual, Equivalents; binary: `TENTRY::SetEduPos`, `edraw::IMTRACKER::CalcEDUFromX`. | confirmed |
| EVPU | **Enigma Virtual Page Unit**: 288 per inch, 24 per staff space. | Finale manual, EVPU; binary: `MeasExprAssign::SetHorzEVPUOffset`, `edraw::IMTRACKER::IMTEduToEvpu`. | confirmed |
| EFIX | A finer page unit: 64 per EVPU. | musxdom `Efix` ("64 per EVPU"); binary: `BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor`, `TENTRY::GetHorzStemPosForStemDirectionEfix32`. | reference |
| RTU | A playback time unit that EDUs convert to and from. Perhaps "real-time unit"; its scale is unknown. | `eplay::CalcEDUtoRTU` and `eplay::CalcRTUtoEDU`, both in the playback namespace; `TIMESIG::RTURatioToBPMValue`. | guess |
| Hard, Scaled | In `IMTRACKER` and page geometry, **hard** values are positions on the page before view scaling, and **scaled** ones are after it. | Paired getters `edraw::IMTRACKER::GetHardLeft` and `edraw::IMTRACKER::GetHardLeftScaled`, `edraw::Page_Table::GetHardPageRect`. The "before scaling" reading is ours. | guess |

## Record keys and segments in EnigmaXML

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `others`, `details`, `entries` | The three record segments. An **other** record is keyed by `cmper` and `inci`; a **detail** by `cmper1`, `cmper2` and sometimes `inci`; an **entry** by `entnum`. | Our builder and `SegmentInventory`; binary: `edb::OtherInciList`, `edb::DetailInciList`, `edb::EntryRecordList`, `edb::eOtherKey`, `edb::eDetailKey`. | observed |
| `cmper` | The main record key. musxdom expands it as "comperator" and types it as a 16-bit unsigned value. | musxdom `using Cmper = uint16_t; ///< Enigma "comperator" key type`. | reference |
| `cmper1`, `cmper2` | The two-part key of a detail record. For `gfhold` it is staff and measure. | Our builder reads `gfhold` by `cmper1` (staff) and `cmper2` (measure); binary: `edb::CmperPair`; PDK Framework: `_dataid.detail.cmper2`. | observed |
| `inci` | **Incident**: the index of one of several records that share a key. | musxdom `using Inci = int16_t; ///< Enigma "incident" key type`; binary: `edb::OtherInciList`. | reference |
| `entnum` | Entry number, the entry's key, which is also the key of the entry database's tree map. Entries form a chain through `prev` and `next`. | Our builder follows `next` from a frame's start entry; binary: `HENTRY::LoadEntry(int, bool)`, `edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const`. | observed |
| note `id` | A note's number within its entry. In one decoded sample, ids started at 1 per entry and some exceeded the entry's note count (`id="31"`). That suggests stable ids rather than positions. Not yet checked across the corpus. | A decoded sample from the issue-13 work directory; musxdom `NoteNumber`; binary: `TENTRY::FindNoteID`. | observed |
| `part` | The linked part a record belongs to. 0 or absent is the score. | Our builder keeps records whose `part` is 0 or absent; musxdom `SCORE_PARTID = 0`. | observed |
| `shared` | Whether a part record shares data with the score. The decoded sample spells it `shared` and uses `true` and `false`. musxdom's comment spells it `share` and reads absent as fully shared, `true` as partly shared and `false` as not shared. | The decoded sample has 160 `shared="true"` and 1,603 `shared="false"`; the minimal fixture has `measSpec cmper="1" part="1" shared="true"`; binary: `edb::OtherCmperMapSharedMgr`, `edb::OtherCmperMapUnsharedMgr`, `edb::OtherCmperMapPartialSharedMgr`; musxdom `ShareMode`. | reference |
| `harmLev`, `harmAlt` | A note's pitch, probably **harmonic level** and **harmonic alteration**. `harmLev` counts diatonic steps from middle C, or from the key's tonic in the middle-C octave when the tonic is not C; `harmAlt` is the chromatic alteration relative to the key signature. Transposing the minimal fixture up a diatonic second changed `harmLev` from 7 to 8 and left `harmAlt` at 0. | musxdom's comments on `harmLev` and `harmAlt` in its `Note` class in `src/musx/dom/Entries.h`; binary: `ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`; the pitch edit in SCORE-MEMORY-GRAPH. | reference |

## Namespaces in the binary

The namespaces starting with e (`edb`, `edraw`, `egraf`, `eedit`, `escrb`, `edlg`, `eplay`, `emidi`) appear to be the Enigma engine, and those starting with f (`ftool`, `fcdlg`, `freg`) the Finale application around it. This split is a reading of the names only.

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `edb` | The document database: record lists, keys, sharing managers and undo. | `edb::OtherInciList`, `edb::EntryRecordList`, `edb::MeasSpecListMgr`, `edb::EntryUndoRecordList`; source files `__GLOBAL__sub_I_edbEntries.cpp`, `__GLOBAL__sub_I_edbUndo.CPP`. | observed |
| `edraw` | Drawing pages, systems, staff names and entries, and the report objects that let tools find what was drawn. | `edraw::EPageMgr`, `edraw::StaffSystemInfo`, `edraw::StaffName_Object`, `edraw::ENTREPORT`; source file `__GLOBAL__sub_I_EDRAW.CPP`. | observed |
| `egraf` | Graphics output: drawing contexts and display lists. | `egraf::EGraphicsContextSVG`, `egraf::DISPLIST`, `egraf::DLDATA_BEAM`. | observed |
| `eedit` | Editing operations on notes, accidentals, articulations and layers. | `eedit::NoteAlterEdit`, `eedit::AcciAlterEdit`, `eedit::ArticDefEdit`. | observed |
| `escrb` | Hyperscribe, Finale's real-time transcription. | `escrb::HyperScribeLayerDrawing`, `escrb::retranscribe_measure`, `escrb::ScrbList`. | observed |
| `ftool` | **Finale tools**: the editing tools, their handlers and the tool manager. Tool families are named Simple, Smart (shapes) and Special. | `ftool::FinaleToolManager`, `ftool::SimpleEntryTool`, `ftool::SpeedyEntryTool`, `ftool::SmartShapesTool`, `ftool::SpecialBeamWidthTool`; source file `__GLOBAL__sub_I_ToolManager.cpp`. | observed |
| `edlg` | Cross-platform dialog logic and dialog data. | `edlg::SelectDialog`, `edlg::ExprSelectDialog`, `edlg::PlayOptionsData`. | observed |
| `fcdlg` | Dialogs and property-sheet pages, in the style of Microsoft's MFC. For FC, see the `FC…` prefix. | `fcdlg::FCFinaleDialog`, `fcdlg::FCFinPropertyPage`, `fcdlg::FCNotesAndRestsPage`, `fcdlg::FCAccidentalsPage::DoDataExchange`. | observed |
| `eplay`, `emidi`, `humanplayback` | Playback, MIDI and Human Playback. | `eplay::FinalePlayback`, `emidi::MIDIQUEUE`, `humanplayback::HumanPlaybackWrapper`. | observed |
| `scoremerger` | The Score Merger feature. | `scoremerger::MergerCore`, `scoremerger::ScoreMergerWrapper`. | observed |
| `freg` | Product registration and authorization. Outside this project's scope; nothing here touches it. | `freg::RegistrationData`, `freg::AuthCodeGenerator`. | observed |
| `piechaud` | Assorted helpers: pickup measures, swing, MIDI key numbers, part expression visibility. The name looks like a person's name; its origin is unknown. | `piechaud::SetPickUpMeasureValue`, `piechaud::SetFinaleSwing`, `piechaud::ConvertNoteToMIDIKeyNumber`; source file `__GLOBAL__sub_I_PiechaudHelpers.cpp`. | observed |
| `std`, `boost`, `icu`, `juce` | Third-party and standard libraries, not Finale's own code. | Namespace names. | observed |

## Analysis, platform and toolchain terms

These terms come from the tools and platform the analysis documents use, not
from Finale.

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| PDK | MakeMusic's **Plug-in Developer Kit**, the C interface that plug-ins use to read and write Finale's data. | PDK Framework documentation. | reference |
| RGP Lua | A Finale plug-in that runs Lua scripts against the PDK Framework. SCORE-MEMORY-GRAPH proposes a read-only RGP Lua probe to read a running Finale's own entry and note ids. | finale-lua projects; SCORE-MEMORY-GRAPH, issue 19. | reference |
| EnigmaXML | The XML form of a score that `score.dat` decodes to; its segments are listed above. | Our codec and parser; PROCESS-RESULTS. | observed |
| ASLR, slide | **Address space layout randomization**: the system loads the executable at a random offset, the **slide**, from its preferred address. A static address plus the slide is the runtime address; heap addresses have no such relation. | SCORE-MEMORY-GRAPH measured a slide of `0x570000` from the `sample`, `vmmap` and `otool -l` outputs. | reference |
| `__TEXT` | The Mach-O segment that holds the executable code, at preferred address `0x100000000` in this binary. | `otool -l` output in SCORE-MEMORY-GRAPH. | reference |
| SIP | **System Integrity Protection**: the macOS protection for system files and processes, which also enforces the debugging restrictions on hardened apps. It stayed enabled throughout. | Issue 19; SCORE-MEMORY-GRAPH. | reference |
| hardened runtime, `get-task-allow` | Code-signing settings. A hardened app without the `get-task-allow` entitlement refuses debuggers its **task control port**, the handle that grants control of a process. That is why LLDB could not attach to Finale. | The preserved LLDB denial quoted in SCORE-MEMORY-GRAPH. | observed |
| LLDB, debugserver | The LLVM debugger and the helper process it uses to control a target. | Apple developer documentation. | reference |
| PID | **Process identifier**. Each capture resolves it afresh. | SCORE-MEMORY-GRAPH. | reference |
| `sample`, `vmmap`, `heap`, `leaks` | Apple's read-only process tools: thread stacks, memory regions, heap allocations by class, and reference graphs. They work against Finale where a debugger does not. | SCORE-MEMORY-GRAPH, "Completed access and lifecycle observations". | observed |
| `.memgraph` | A file written by `leaks -outputGraph`: a snapshot of allocations and the references between them, not a full memory dump. | SCORE-MEMORY-GRAPH. | reference |
| C1, C2, D1, D2 | Itanium C++ ABI names for constructor and destructor variants: C1 constructs a complete object and C2 a base-class part; D1 and D2 are the matching destructors. | The `EPageMgr` constructor C2 and destructor D2 cited in SCORE-MEMORY-GRAPH. | reference |
| vtable, typeinfo | Compiler-generated tables for a polymorphic C++ class: its virtual functions, and its runtime type. Their symbols name the class even where no method does. | SCORE-MEMORY-GRAPH, "What can be recovered". | reference |
| libc++, `std::__1` | LLVM's C++ standard library, whose names sit in the inline namespace `std::__1`. `__tree` is its implementation of the standard map, and `__split_buffer` and `__vector_base` belong to its vector. | Mangled types in the entry database and page-table instructions (SCORE-MEMORY-GRAPH). | reference |
| UXTW | An arm64 operand modifier: **unsigned extend word**, which widens a 32-bit index to 64 bits before it is used in an address. | `ldr x9,[x9,w10,UXTW #3]` in `edb::EntryRecordList::LoadEntry` (SCORE-MEMORY-GRAPH). | reference |
| DWARF, dSYM | DWARF is the standard debug-information format; a dSYM is the bundle that holds it apart from the executable. Finale ships neither. | `otool -l` and `dwarfdump --debug-info` results in SCORE-MEMORY-GRAPH. | reference |
| STABS, SO, OSO, FUN | Older debug-map records left in the Mach-O symbol table: SO names a source file, OSO the object file built from it, and FUN a function in it. Nine source units survive, all in the event-logging library. | `nm -ap` results in SCORE-MEMORY-GRAPH. | reference |
| XPC | Apple's interprocess communication API; in Finale it carries usage-tracking events. | Source files `XPCEvent.cpp` and `XPCServiceInterface.cpp` recorded in the debug map (SCORE-MEMORY-GRAPH). | reference |
| CG | Probably **Core Graphics**, Apple's 2D drawing framework. The heap label CG::DisplayListEntryPath comes from a system library, not from Finale. | The heap label in SCORE-MEMORY-GRAPH; the pinned binary defines no symbol in a CG namespace. | guess |
| DOM | **Document Object Model**: an in-memory tree of an XML document, as in musxdom. SCORE-MEMORY-GRAPH found no evidence that Finale keeps its working score as an XML DOM. | musxdom; SCORE-MEMORY-GRAPH. | reference |
| GUI, UI, URL, UTC, PDT, ZIP, XML, API, IO, ID, SHA-256, LLVM | Common abbreviations: graphical user interface, user interface, uniform resource locator, Coordinated Universal Time, Pacific Daylight Time, the ZIP archive format, Extensible Markup Language, application programming interface, input/output, identifier, the SHA-256 hash, and the LLVM compiler project. | General usage. | reference |

## Decompiled evidence

Three functions were decompiled with REA 6.7.0 and Ghidra 12.1.4 from the pinned
analysis copy on 2026-10-25. Offsets are bytes. They describe this build only,
and field names are not recovered.

- **`TENTRY::TENTRY(HENTRY const&)`** (`0x100452a8c`). It copies five fields
  from the `HENTRY`: 4 bytes at offset 0x0, 2 at 0xC, 2 at 0xE, 4 at 0x10 and
  2 at 0x14. It skips the `HENTRY`'s bytes 0x4–0xB. It sets roughly 400 bytes
  of working state to zero or "empty", including a font (`ENIGMAFONT`) and a
  bounding box initialised to inverted extremes. Then it calls
  `TENTRY::CopyEnotesFromHentry`. So a `TENTRY` is not a copy of an `HENTRY`:
  it carries a few of its fields plus fresh calculation and drawing state.
  `HENTRY::ConvertFinEntry` stores the entry number at `HENTRY` offset 0
  (SCORE-MEMORY-GRAPH), so the first copied field is the entry number.
- **`TENTRY::CopyEnotesFromHentry(HENTRY const&)`** (`0x100452b98`). Unless a
  flag test on a copied field matches one pattern, it copies 6-byte note
  records from the `HENTRY` (starting at offset 0x18) into **two** arrays in
  the `TENTRY`. It stops after the note whose high bit marks it as the last
  note, or after 12 notes, and stores the count. The binary also has
  `TENTRY::GetOldNoteInfo` and `TENTRY::SetOldNoteInfo`, which suggests one
  array keeps the original notes. That is a guess. SCORE-MEMORY-GRAPH
  independently found `HENTRY::ConvertFinEntry` copying six-byte note
  records into the same offset 0x18, so both paths agree on the note layout's
  size and position.
- **`TGRAF::LoadFrameToTgrafBasic(short, short, short)`** (`0x1006897c8`). It
  clears the `TGRAF` and builds a `GFHOLD` from the first two arguments.
  `GFHOLD` records are keyed by staff and measure, so those arguments are
  presumably staff and measure. It reads the frame number for the layer given
  by the third argument and, if that is non-zero, calls
  `TGRAF::DoLoadFrameToTgraf`. This is the path our builder follows:
  `gfhold` (staff, measure) → `frame1`–`frame4` → `frameSpec` → entries.

The instruction-level evidence for the entry database, the page manager and
the page table is in [SCORE-MEMORY-GRAPH.md](SCORE-MEMORY-GRAPH.md).

## Open questions

- What the letters `H` (in `HENTRY` and `EH…`), `T` and `L` (in `LTGRAF`)
  stand for. The roles are known; the words are not. The same holds for the
  `FC…` and `U…` prefixes.
- What the other `HENTRY` fields that `TENTRY` copies, and the eight bytes it
  skips, hold; which flag pattern stops the note copy; and whether entries can
  have more than 12 notes outside this copy loop. The decompilation above
  shows the copying but not the field names.
- The scale of RTU, and what MI in `FXMI_` stands for.
- Which tool calls the `IU_…` handlers.
- Whether the part attribute is spelled `shared` in every Finale version, and
  whether musxdom's `share` comment is a typo.
- What `HHOCKSPEC` holds. It has `HHOCKSPEC::SetEnt` and `HHOCKSPEC::SetNoteID`,
  so it is attached to a note.
