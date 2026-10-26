# StaffSizeMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 631 of 635 · previous: [TRANMASK.CPP](630-TRANMASK.CPP.md) · next: [HP_Options_Dynamics.cpp](632-HP_Options_Dynamics.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100acfabc` |
| End (exclusive) | `0x100ad2d64` |
| Bytes | 12,968 |
| Functions | 98 (98 names) |
| Static initializer | `__GLOBAL__sub_I_StaffSizeMarkup.cpp` at `0x100ad2cac`, 184 bytes |
| Types | static initializer 1, constructor 9, destructor 3, method 76, operator 1, qualified function 1, C++ function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 98 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 93, file-local 5 |
| Main owners | `ChordSuffix` 39, `fcdlg::FCConvertNoteTypesDlg` 14, `LearnedChordDef` 12, `FretboardSymbol` 10, `ChordSuffixLib` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 94, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 12 objects: function-local static 1, qualified variable 2, static member 1, typeinfo 2, typeinfo name 3, vtable 3 |
| Data bytes | 823 exact, plus at most 112 more |
| Exception tables | 13 (292 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100acfabc` | 124 | C++ function | hidden | `ConvertNoteTypes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfb38` | 4 | destructor | hidden | `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfb3c` | 212 | constructor | hidden | `fcdlg::FCConvertNoteTypesDlg::FCConvertNoteTypesDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfc10` | 152 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfca8` | 120 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnLayoutMenuSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfd20` | 120 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnApply()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfd98` | 92 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfdf4` | 168 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acfe9c` | 252 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::InitLayoutMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100acff98` | 236 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::DisablePercLayoutControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0084` | 116 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad00f8` | 108 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::UpdateCurrentMapName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0164` | 108 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::UpdateCurrentDrumLibData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad01d0` | 20 | destructor | hidden | `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad01e4` | 80 | destructor | hidden | `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0234` | 128 | method | hidden | `ChordAssign_Pre2010::ConvertChordAssign_Pre2010(int, short, short, short, ChordAssign&) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `ChordAssign&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad02b4` | 396 | method | hidden | `ChordAssign_Pre2010::ConvertChordFlags(ChordAssign&) const` | — | 1. `ChordAssign&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0440` | 32 | constructor | hidden | `LearnedChordDef::LearnedChordDef()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0460` | 16 | constructor | hidden | `LearnedChordDef::LearnedChordDef(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0470` | 68 | constructor | hidden | `LearnedChordDef::LearnedChordDef(LearnedChordDef const&)` | none (constructor) | 1. `LearnedChordDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad04b4` | 4 | constructor | hidden | `LearnedChordDef::LearnedChordDef(LearnedChordDef const&)` | none (constructor) | 1. `LearnedChordDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad04b8` | 68 | operator | hidden | `LearnedChordDef::operator=(LearnedChordDef const&)` | — | 1. `LearnedChordDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad04fc` | 120 | method | hidden | `LearnedChordDef::LoadLearnedChord(edb::eDetailKey const&)` | — | 1. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0574` | 112 | method | hidden | `LearnedChordDef::LoadLearnedChord(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad05e4` | 32 | method | hidden | `LearnedChordDef::SaveLearnedChord(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0604` | 100 | method | hidden | `LearnedChordDef::CreateLearnedChord(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0668` | 36 | method | hidden | `LearnedChordDef::Exist(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad068c` | 92 | method | hidden | `LearnedChordDef::Sweep(edb::eDetailKey&)` | — | 1. `edb::eDetailKey&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad06e8` | 24 | method | hidden | `LearnedChordDef::Delete(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0700` | 100 | method | hidden | `ChordSuffix::LoadChordSuffix(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0764` | 80 | constructor | hidden | `ChordSuffix::ChordSuffix(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad07b4` | 36 | method | hidden | `ChordSuffix::SaveChordSuffix(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad07d8` | 56 | method | hidden | `ChordSuffix::CreateChordSuffix(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0810` | 28 | method | hidden | `ChordSuffix::ExistChordSuffix(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad082c` | 40 | method | hidden | `ChordSuffix::GetNewChordSuffixID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0854` | 44 | method | hidden | `ChordSuffix::HighestChordSuffixID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0880` | 20 | method | hidden | `ChordSuffix::DeleteChordSuffix(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0894` | 32 | method | hidden | `ChordSuffix::DeleteChordSuffix(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad08b4` | 92 | method | hidden | `ChordSuffix::SweepChordSuffix(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0910` | 148 | method | hidden | `ChordSuffix::SweepChordSuffix(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad09a4` | 144 | method | hidden | `ChordSuffix::SweepChordSuffixBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0a34` | 148 | method | hidden | `ChordSuffix::DeleteChordSuffixLibraryElementAndClose(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0ac8` | 184 | method | hidden | `ChordSuffix::ModifyLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0b80` | 96 | method | hidden | `ChordSuffix::MoveChordSuffix(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0be0` | 96 | method | hidden | `ChordSuffix::CopyChordSuffix(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0c40` | 68 | method | hidden | `ChordSuffix::DuplicateChordSuffix(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0c84` | 140 | method | hidden | `ChordSuffix::SwapChordSuffix(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0d10` | 180 | method | hidden | `ChordSuffix::ReplaceLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0dc4` | 664 | method | hidden | `ChordSuffix::IsEquivalent(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad105c` | 184 | method | hidden | `ChordSuffix::SearchLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1114` | 8 | method | hidden | `ChordSuffix::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad111c` | 168 | method | hidden | `ChordSuffix::DeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad11c4` | 224 | method | hidden | `ChordSuffix::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad12a4` | 128 | method | hidden | `ChordSuffix::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1324` | 144 | method | hidden | `ChordSuffix::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad13b4` | 208 | method | hidden | `ChordSuffix::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1484` | 268 | method | hidden | `ChordSuffix::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1590` | 292 | method | hidden | `ChordSuffix::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad16b4` | 292 | method | hidden | `ChordSuffix::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad17d8` | 260 | method | hidden | `ChordSuffix::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad18dc` | 84 | method | hidden | `ChordSuffix::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1930` | 48 | constructor | hidden | `ChordSuffixLib::ChordSuffixLib(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1960` | 108 | method | hidden | `ChordSuffixLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad19cc` | 364 | method | hidden | `ChordSuffixLib::ReadLibDependencies(LIBFILE&, short, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1b38` | 88 | method | hidden | `ChordSuffixLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1b90` | 76 | method | hidden | `ChordSuffixLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1bdc` | 40 | method | hidden | `ChordSuffixLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1c04` | 72 | constructor | hidden | `ChordSuffix::ChordSuffix(ChordSuffix_PreFin2012b37 const&)` | none (constructor) | 1. `ChordSuffix_PreFin2012b37 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1c4c` | 408 | method | hidden | `ChordSuffix::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int const&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1de4` | 344 | method | hidden | `ChordSuffix::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1f3c` | 168 | method | hidden | `ChordSuffix::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1fe4` | 104 | method | hidden | `ChordSuffix::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad204c` | 100 | method | hidden | `ChordSuffix::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad20b0` | 100 | method | hidden | `ChordSuffix::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2114` | 24 | method | hidden | `FretboardSymbol::LoadFretboardSymbol(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad212c` | 64 | constructor | hidden | `FretboardSymbol::FretboardSymbol(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad216c` | 20 | method | hidden | `FretboardSymbol::SaveFretboardSymbol(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2180` | 180 | method | hidden | `FretboardSymbol::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2234` | 92 | method | hidden | `FretboardSymbol::SweepFretboardSymbol(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2290` | 104 | method | hidden | `FretboardSymbol::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad22f8` | 116 | method | hidden | `FretboardSymbol::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad236c` | 172 | method | hidden | `FretboardSymbol::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2418` | 224 | method | hidden | `FretboardSymbol::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad24f8` | 248 | method | hidden | `FretboardSymbol::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad25f0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad268c` | 88 | qualified function | hidden | `StaffSizeTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad26e4` | 68 | method | hidden | `StaffSize::GetStaffSizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2728` | 56 | method | hidden | `StaffSize::SetStaffPercent(StaffSize&, MarkupElement const&)` | — | 1. `StaffSize&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2760` | 180 | method | hidden | `StaffSize::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2814` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffSize&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad283c` | 264 | method | hidden | `StaffSize::CreateStaffSize(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2944` | 104 | method | hidden | `StaffSize::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad29ac` | 292 | method | hidden | `StaffSize::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2ad0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad2b74` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad2be0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad2c2c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad2cac` | 184 | static initializer | file-local | `__GLOBAL__sub_I_StaffSizeMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:631` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287b0a8` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCConvertNoteTypesDlg` | most functions of `fcdlg::FCConvertNoteTypesDlg` are here |  | `N5fcdlg21FCConvertNoteTypesDlgE` |
| `0x10287b0c8` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCNoteTypeConverter` | lies between data placed in this file (other evidence, “most functions of `FCNoteTypeConverter` are here”, pointed to range 470) |  | `19FCNoteTypeConverter` |
| `0x10287b0de` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ChordSuffixLib` | most functions of `ChordSuffixLib` are here |  | `14ChordSuffixLib` |
| `0x1029143c0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCConvertNoteTypesDlg` | used by code in this file only | 2 functions (`fcdlg::FCConvertNoteTypesDlg::FCConvertNoteTypesDlg`, `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg`) | 1 group, 75 slots; see Classes |
| `0x102914628` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCConvertNoteTypesDlg` | most functions of `fcdlg::FCConvertNoteTypesDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102914640` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCNoteTypeConverter` | used by code in this file only | 1 function (`fcdlg::FCConvertNoteTypesDlg::FCConvertNoteTypesDlg`) | 1 group, 2 slots; see Classes |
| `0x102914660` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCNoteTypeConverter` | lies between data placed in this file (other evidence, “most functions of `FCNoteTypeConverter` are here”, pointed to range 470) |  | no base |
| `0x102914670` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ChordSuffixLib` | virtual functions of `ChordSuffixLib` are in this file | 4 functions (`ReadChordSuffixLibraryBranch`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x102b9db30` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStaffPercent` | used only by code in this file | 2 functions (`StaffSize::SetStaffPercent`, `StaffSize::CreateStaffSize`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc8080` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StaffSizeTags::instance` | used by code in this file only | 1 function (`StaffSizeTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc8088` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StaffSize::markupReader` | most functions of `StaffSize` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `StaffSize::CreateStaffSize`, …) | zero-filled |
| `0x102bc80d0` | ≤ 24 | `__DATA,__common` | static member | hidden | `StaffSize::m_markupMap` | used by code in this file only | 2 functions (`StaffSize::GetStaffSizeSetterFromTag`, `__GLOBAL__sub_I_StaffSizeMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCConvertNoteTypesDlg`

Vtable `0x1029143c0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCConvertNoteTypesDlg::OnOK()` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCConvertNoteTypesDlg::OnInitDialog()` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCConvertNoteTypesDlg::OnWM_COMMAND(int, int, long, long)` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `FCNoteTypeConverter`

Vtable `0x102914640`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ChordSuffixLib`

Vtable `0x102914670`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ChordSuffixLib::ReadLibRecord(LIBFILE&)` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 3 | function `ChordSuffixLib::WriteLibRecord(LIBFILE&) const` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 4 | function `ChordSuffixLib::CloneLibPacket() const` | [631](631-StaffSizeMarkup.cpp.md) |
| 0 (0) | 5 | function `ChordSuffixLib::ReverseBytes()` | [631](631-StaffSizeMarkup.cpp.md) |

</details>
