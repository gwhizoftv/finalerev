# Glossary of Finale names, units and record keys

This glossary explains the abbreviations, prefixes, units, namespaces and
record-key terms found in Finale's symbol table, in EnigmaXML and in the
outside references. It defines terms only:

- [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) groups symbols by score unit;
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
  `src/musx/dom/Fundamentals.h` and `src/musx/dom/BaseClasses.h`.

Each row's **Level** applies to its **Meaning** cell:

| Level | Meaning |
| --- | --- |
| confirmed | A MakeMusic source states it, for example the Finale user manual. |
| observed | Our own parser, a decoded fixture, a decompilation or the pinned symbol table shows it. |
| reference | Only third-party reference code or documentation states it: the PDK Framework docs or musxdom. |
| guess | Inferred from names. The row lists the alternatives. |

A symbol name says what code is called, not what it does. Rows at the observed
level rest on several names agreeing, on our own decoding, or on a
decompilation. A row never claims more than its evidence shows.

**Checking.** `scripts/test_score_structure.py` checks this file: hermetic mode
(`--structure-only`, run by `scripts/check.sh`) checks the levels and finds
repeated terms. Full mode, run through `scripts/finale-env.sh`, also checks
that every qualified symbol cited in backticks exists in the pinned binary. A
citation may keep a parameter list to name one overload.

## Prefixes in the Finale binary

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `E…` | **Enigma**, the name of Finale's internal engine and file model. Many core and platform types carry it: `ENOTE`, `EKeySig`, `EPOINT`, `ERECT`, `EWND`, `EDLG`. Not every name that starts with E uses the prefix: `ENTREPORT` and `EXECSHAPE` are words. | The manual expands EDU and EVPU as Enigma units. The binary has `EnigmaFileHeader::ConvertToEDTFileHeader2014` and other `Enigma…` names, and the file format is EnigmaXML. The manual confirms the word for the units; its use as a type prefix is our reading. | observed |
| `H` (in `HENTRY`) | Unknown. Candidates: **Handle**, the classic Mac OS handle that held stored records; **Huge**, since `EH…` geometry types are wider versions (next row); **Header**. The role of `HENTRY` is known (see Records and types). | Name only. | guess |
| `EH…` | Wider geometry types alongside the `E…` ones: `EHRECT` is built from a 32-bit rectangle and from an `ERECT`. What H stands for is unknown. | `EHRECT::EHRECT(D32RECT const&)`, `EHRECT::ERECTtoEHRECT`, `EHRECT::InflateEHRECT`. | observed |
| `T` (in `TENTRY`, `TGRAF`) | Probably **Temporary**: these are working copies built from stored records for editing and drawing. Alternative: the old Mac convention of T for "type" (`TConstrainCode` and `TTranslationMode` exist), which would not explain `H`. | Role evidence under `TENTRY` and `TGRAF`. | guess |
| `EDT…` | Plug-in data structures: fixed-layout, often versioned record structures passed through the PDK. Finale converts its own types to and from them. | PDK Framework: `#define ot_EDTStaffSpec ot_StaffSpec`; binary: `EnigmaFileHeader::ConvertToEDTFileHeader2014`, `EnigmaFileHeader::ConvertFromEDTFileHeader2001`. | reference |
| `FX_` | PDK functions that load, save, create and delete Enigma data by tag and data id. Finale's record classes implement them as members. | PDK Framework: `FX_LoadEData(TAG, &_id, …)`; binary: `StaffSpec::FX_CreateEData`, `TimeSignatureOptions::FX_SaveEData`, `TGRAPHIC::FX_LoadEData`. | reference |
| `FXMI_` | Finale's side of the plug-in interface: loading and invoking plug-ins, building entry reports for them. The expansion of MI is unknown. | Free functions `FXMI_LoadPlugins`, `FXMI_InvokePlugin`, `FXMI_MakeEntryReports`, `FXMI_GetTGFEntryMetrics`. | observed |
| `EX…` (in `EXTGF`) | A versioned plug-in form of a working structure; EX probably means external. | `TGF_To_EXTGF2005a` and `EXTGF2005a_To_TGF` convert between `TGRAF` and `EXTGF2005a`. | guess |
| `ot_`, `dt_`, `EXTAG` | PDK record tags: `ot_` names an "other" record and `dt_` a "detail" record. An `EXTAG` is built from a record kind and two letters. | PDK Framework: `MAKEEXTAG(edDetail,'G','F')`, `__FCOther` described as "Base class for all "Other" (ot_*) Enigma structures"; binary: `dt_LYRDATA_Verse`. | reference |
| `EData`, `EDataID` | Enigma data: a record's bytes and its identifier. The identifier holds the record key (cmper, or cmper1 and cmper2, and so on). | PDK Framework: `_dataid.detail.cmper2`, "the global part of the EDataID"; binary: `MusicCharsPrefsData::FX_LoadEData`. | reference |
| `HP…` | Probably **Human Playback**, Finale's interpretive playback feature. | `humanplayback::HumanPlaybackWrapper`, `fcdlg::ApplyHPDlg`, `HENTRY::IsCreatedByHP`, `HENTRY::SetPlayDisabledByHP`. | guess |

## Records and types

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `HENTRY` | The **stored entry record**: the form loaded from and saved to the document database and EnigmaXML `<entry>`, including its notes. Linked-part data is merged into it. | `HENTRY::LoadEntry(int, bool)`, `HENTRY::SaveEntry`, `HENTRY::ExistEntry`; markup setters such as `HENTRY::SetDura` and `HENTRY::SetNote`, which take a `MarkupElement`; `HENTRY::ConvertFinEntry`; `edb::EntryRecordList::CreateEntry`; `EntryPartFieldDetail::MergeUnlinkedPartData`. | observed |
| `TENTRY` | The **working entry**: built from an `HENTRY` and used for drawing, stems, flags, selection, transposition and calculated positions. Building one copies a few fields from the `HENTRY` and its notes, and starts all working state empty (see Decompiled evidence). | `TENTRY::TENTRY(HENTRY const&)`, `TENTRY::CopyEnotesFromHentry`, `TENTRY::DrawStem`, `TENTRY::calcstem`, `TENTRY::SetNoteSelected`, `TENTRY::SetEduPos`, `TENTRY::GetTemp`. | observed |
| `TGRAF`, TGF | The **working frame**: the `TENTRY` list for one staff, measure and layer, loaded from the stored frame that the cell's `GFHOLD` names for that layer, and used for editing. It can be split, and entries can be inserted into it and deleted from it. "TGF" is the same structure in function names and in the outside references. | `TGRAF::LoadFrameToTgraf`, `TGRAF::AddTGFEntry`, `TGRAF::InsertTGFEntry`, `TGRAF::SplitTGF`, `TGRAF::LoadFrameToTgrafBasic` (decompiled below); PDK Framework: "stored in the document's TGF"; musxdom: "the attributes of a TGF entry frame". | observed |
| `LTGRAF` | Operations over a working frame: positions in time, beams, stems, drawing, search. What L stands for is unknown (perhaps layout or list). | `LTGRAF::ComputeEduPositions`, `LTGRAF::DoBeamStem`, `LTGRAF::DrawBeams`, `LTGRAF::SearchTGF`, `LTGRAF::TgrafToScrbList`. | observed |
| `GF`, `GFHOLD` | GF is the two-letter tag of the **cell** detail record: one per staff and measure, holding the clef and the frames of layers 1–4. `GFHOLD` is that record (EnigmaXML `gfhold`). The letters themselves are not expanded anywhere. | PDK Framework: `__dt_CellClefInfo = MAKEEXTAG(edDetail,'G','F')`; binary: `GFHOLD::LoadGFHOLD`, `TGRAF::LoadFrameToTgrafAndRetainGfhold`; our builder reads `gfhold` `clefID` and `frame1`–`frame4`. The double underscore marks a name the framework defined itself, and linking the GF tag to `GFHOLD` is our inference. | reference |
| `FRAMESPEC` | A frame's range of entries, from a start entry to an end entry (EnigmaXML `frameSpec`). | `FRAMESPEC::SetStartEntry`, `FRAMESPEC::SetEndEntry`; our builder walks `startEntry` to `endEntry`. | observed |
| `ENOTE` | One note within an entry: pitch as harmonic level and alteration, accidental display, tie start. | `ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`, `ENOTE::SetTieStart`; EnigmaXML `<note>` inside `<entry>`. | observed |
| `edb::FinEntry` | A database-side entry representation that converts into an `HENTRY`. | `HENTRY::ConvertFinEntry`, `edb::FinEntry::FinEntry`. | observed |
| `INSTUSED`, `IULIST` | **Instrument used**: one staff's slot in a system's ordered staff list. `IULIST` is that list. EnigmaXML `instUsed`. | `INSTUSED::SetInst`, `IULIST::CountInstruments`, `IULIST::GetInstFromIUSlot`; our builder reads `instUsed` with `cmper="0"` as score staff order. | observed |
| `ENTREPORT`, `NOTEREPORT` | Drawing-side reports on an entry and its notes, also built for plug-ins. | `edraw::ENTREPORT`, `edraw::NOTEREPORT`, `FXMI_MakeEntryReports`. | observed |
| `ScrbList` | Hyperscribe's list of transcribed material; a working frame can be converted to one. | `escrb::ScrbList`, `LTGRAF::TgrafToScrbList`, `LTGRAF::RetranscribeTgrafToScrbList`. | observed |

## Units

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| EDU | **Enigma Durational Unit**: 1024 per quarter note, 4096 per whole note. Entry `dura` values and positions in a measure use it. | Finale manual, Equivalents; binary: `TENTRY::SetEduPos`, `edraw::IMTRACKER::CalcEDUFromX`. | confirmed |
| EVPU | **Enigma Virtual Page Unit**: 288 per inch, 24 per staff space. | Finale manual, EVPU; binary: `MeasExprAssign::SetHorzEVPUOffset`. | confirmed |
| EFIX | A finer page unit: 64 per EVPU. | musxdom `Efix` ("64 per EVPU"); binary: `BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor`, `TENTRY::GetHorzStemPosForStemDirectionEfix32`. | reference |
| RTU | A playback time unit that EDUs convert to and from. Perhaps "real-time unit"; its scale is unknown. | `eplay::CalcEDUtoRTU` and `eplay::CalcRTUtoEDU`, both in the playback namespace; `TIMESIG::RTURatioToBPMValue`. | guess |

## Record keys and segments in EnigmaXML

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `others`, `details`, `entries` | The three record segments. An **other** record is keyed by `cmper` and `inci`; a **detail** by `cmper1`, `cmper2` and sometimes `inci`; an **entry** by `entnum`. | Our builder and `SegmentInventory`; binary: `edb::OtherInciList`, `edb::DetailInciList`, `edb::EntryRecordList`, `edb::eOtherKey`, `edb::eDetailKey`. | observed |
| `cmper` | The main record key. musxdom expands it as "comperator" and types it as a 16-bit unsigned value. | musxdom `using Cmper = uint16_t; ///< Enigma "comperator" key type`. | reference |
| `cmper1`, `cmper2` | The two-part key of a detail record. For `gfhold` it is staff and measure. | Our builder reads `gfhold` by `cmper1` (staff) and `cmper2` (measure); binary: `edb::CmperPair`; PDK Framework: `_dataid.detail.cmper2`. | observed |
| `inci` | **Incident**: the index of one of several records that share a key. | musxdom `using Inci = int16_t; ///< Enigma "incident" key type`; binary: `edb::OtherInciList`. | reference |
| `entnum` | Entry number, the entry's key. Entries form a chain through `prev` and `next`. | Our builder follows `next` from a frame's start entry; binary: `HENTRY::LoadEntry(int, bool)`. | observed |
| note `id` | A note's number within its entry. In one decoded sample, ids started at 1 per entry and some exceeded the entry's note count (`id="31"`). That suggests stable ids rather than positions. Not yet checked across the corpus. | A decoded sample from the issue-13 work directory; musxdom `NoteNumber`; binary: `TENTRY::FindNoteID`. | observed |
| `part` | The linked part a record belongs to. 0 or absent is the score. | Our builder keeps records whose `part` is 0 or absent; musxdom `SCORE_PARTID = 0`. | observed |
| `shared` | Whether a part record shares data with the score. The decoded sample spells it `shared` and uses `true` and `false`. musxdom's comment spells it `share` and reads absent as fully shared, `true` as partly shared and `false` as not shared. | The decoded sample has 160 `shared="true"` and 1,603 `shared="false"`; binary: `edb::OtherCmperMapSharedMgr`, `edb::OtherCmperMapUnsharedMgr`, `edb::OtherCmperMapPartialSharedMgr`; musxdom `ShareMode`. | reference |

## Namespaces in the binary

| Term | Meaning | Evidence | Level |
| --- | --- | --- | --- |
| `edb` | The document database: record lists, keys, sharing managers and undo. | `edb::OtherInciList`, `edb::EntryRecordList`, `edb::MeasSpecListMgr`, `edb::EntryUndoRecordList`. | observed |
| `edraw` | Drawing pages, systems, staff names and entries. | `edraw::EPageMgr`, `edraw::StaffSystemInfo`, `edraw::StaffName_Object`, `edraw::ENTREPORT`. | observed |
| `egraf` | Graphics output: drawing contexts and display lists. | `egraf::EGraphicsContextSVG`, `egraf::DISPLIST`, `egraf::DLDATA_BEAM`. | observed |
| `eedit` | Editing operations on notes, accidentals, articulations and layers. | `eedit::NoteAlterEdit`, `eedit::AcciAlterEdit`, `eedit::ArticDefEdit`. | observed |
| `escrb` | Hyperscribe, Finale's real-time transcription. | `escrb::HyperScribeLayerDrawing`, `escrb::retranscribe_measure`, `escrb::ScrbList`. | observed |
| `ftool` | Editing tools and the tool manager. | `ftool::FinaleToolManager`, `ftool::SimpleEntryTool`, `ftool::SpeedyEntryTool`. | observed |
| `edlg` | Cross-platform dialog logic and dialog data. | `edlg::SelectDialog`, `edlg::ExprSelectDialog`, `edlg::PlayOptionsData`. | observed |
| `fcdlg` | Dialogs and property-sheet pages. What its FC prefix stands for is unknown. It is unrelated to the PDK Framework's `FC…` classes. | `fcdlg::FCFinaleDialog`, `fcdlg::FCFinPropertyPage`, `fcdlg::FCNotesAndRestsPage`. | observed |
| `eplay`, `emidi`, `humanplayback` | Playback, MIDI and Human Playback. | `eplay::FinalePlayback`, `emidi::MIDIQUEUE`, `humanplayback::HumanPlaybackWrapper`. | observed |
| `scoremerger` | The Score Merger feature. | `scoremerger::MergerCore`, `scoremerger::ScoreMergerWrapper`. | observed |
| `freg` | Product registration and authorization. Outside this project's scope; nothing here touches it. | `freg::RegistrationData`, `freg::AuthCodeGenerator`. | observed |
| `piechaud` | Assorted helpers: pickup measures, swing, MIDI key numbers, part expression visibility. The name looks like a person's name; its origin is unknown. | `piechaud::SetPickUpMeasureValue`, `piechaud::SetFinaleSwing`, `piechaud::ConvertNoteToMIDIKeyNumber`. | observed |
| `std`, `boost`, `icu`, `juce` | Third-party and standard libraries, not Finale's own code. | Namespace names. | observed |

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
- **`TENTRY::CopyEnotesFromHentry(HENTRY const&)`** (`0x100452b98`). Unless a
  flag test on a copied field matches one pattern, it copies 6-byte note
  records from the `HENTRY` (starting at offset 0x18) into **two** arrays in
  the `TENTRY`. It stops after the note whose high bit marks it as the last
  note, or after 12 notes, and stores the count. The binary also has
  `TENTRY::GetOldNoteInfo` and `TENTRY::SetOldNoteInfo`, which suggests one
  array keeps the original notes. That is a guess.
- **`TGRAF::LoadFrameToTgrafBasic(short, short, short)`** (`0x1006897c8`). It
  clears the `TGRAF` and builds a `GFHOLD` from the first two arguments.
  `GFHOLD` records are keyed by staff and measure, so those arguments are
  presumably staff and measure. It reads the frame number for the layer given
  by the third argument and, if that is non-zero, calls
  `TGRAF::DoLoadFrameToTgraf`. This is the path our builder follows:
  `gfhold` (staff, measure) → `frame1`–`frame4` → `frameSpec` → entries.

## Open questions

- What the letters `H` (in `HENTRY` and `EH…`), `T` and `L` (in `LTGRAF`)
  stand for. The roles are known; the words are not.
- What the `HENTRY` fields that `TENTRY` copies, and the eight bytes it skips,
  hold; which flag pattern stops the note copy; and whether entries can have
  more than 12 notes outside this copy loop. The decompilation below shows the
  copying but not the field names.
- The scale of RTU, and what MI in `FXMI_` stands for.
- Whether the part attribute is spelled `shared` in every Finale version, and
  whether musxdom's `share` comment is a typo.
- What `HHOCKSPEC` holds. It has `HHOCKSPEC::SetEnt` and `HHOCKSPEC::SetNoteID`,
  so it is attached to a note.
