# LIBROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 217 of 635 · previous: [MergerProgressBar.cpp](216-MergerProgressBar.cpp.md) · next: [SPFRAME.CPP](218-SPFRAME.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003a6a2c` |
| End (exclusive) | `0x1003c0fb0` |
| Bytes | 107,908 |
| Functions | 354 (373 names) |
| Static initializer | `__GLOBAL__sub_I_LIBROTS.CPP` at `0x1003c0d5c`, 596 bytes |
| Types | static initializer 1, constructor 15, destructor 27, method 21, operator 7, namespace function 6, qualified function 10, C++ function 180, C function 4, template instantiation 14, library 69 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 380 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 329, file-local 25 |
| Main owners | (unqualified) 185, `StripDupLibItems` 8, `KEYSYMLISTLIB` 7, `FretStyleLib_Pre25_3` 7, `edlg` 6 |
| Cold parts at the end of the code | 26 (936 bytes) |
| Signatures | parameter types for 211, return types for 53; see [record layouts](record-layouts.md) |
| Data placed here | 175 objects: file-local static 27, function-local static 7, guard variable 6, qualified variable 3, typeinfo 44, typeinfo name 44, vtable 44 |
| Data bytes | 5,089 exact, plus at most 3,347 more |
| Exception tables | 134 (6,604 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003a6a2c` | 8,192 | C++ function | hidden | `MakeFinaleLibrary(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a8a2c` | 780 | namespace function | hidden | `edlg::GetLibNameFromTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a8d38` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003a8dd4` | 204 | namespace function | hidden | `edlg::GetLibTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a8ea0` | 328 | namespace function | hidden | `edlg::GetLibButton(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a8fe8` | 696 | constructor | hidden | `LIBFILE::LIBFILE(LIBFILE const&)` | none (constructor) | 1. `LIBFILE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a92a0` | 124 | library | file-local | `std::__1::shared_ptr<ENCODETEXT_DATA> std::__1::make_shared<ENCODETEXT_DATA, ENCODETEXT_DATA&, void>(ENCODETEXT_DATA&)` | `std::__1::shared_ptr<ENCODETEXT_DATA>` | 1. `ENCODETEXT_DATA&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003a931c` | 4 | constructor | hidden | `LIBFILE::LIBFILE(LIBFILE const&)` | none (constructor) | 1. `LIBFILE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a9320` | 456 | operator | hidden | `LIBFILE::operator=(LIBFILE const&)` | — | 1. `LIBFILE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a94e8` | 180 | method | hidden | `LIBFILE::GetIncident(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a959c` | 136 | method | hidden | `LIBFILE::ResetIncident(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a9624` | 180 | C++ function | hidden | `LoadFinaleLibrary(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a96d8` | 1,036 | C++ function | hidden | `LoadFinaleLibrary(EWND, LIBFILE&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `LIBFILE&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a9ae4` | 972 | C++ function | hidden | `OpenFinaleLibrary(LIBFILE&, EFILE_TYPE)` | — | 1. `LIBFILE&`<br>2. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a9eb0` | 17,436 | C++ function | file-local | `ReadLibData(LIBFILE&, bool&, bool&)` | — | 1. `LIBFILE&`<br>2. `bool&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae2cc` | 68 | constructor | hidden | `KEYSYMLISTLIB::KEYSYMLISTLIB()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae310` | 140 | method | hidden | `KEYSYMLISTLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae39c` | 116 | method | hidden | `KEYSYMLISTLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae410` | 108 | method | hidden | `KEYSYMLISTLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae47c` | 40 | method | hidden | `KEYSYMLISTLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae4a4` | 820 | C++ function | hidden | `WriteKeySigLibraryBranch(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae7d8` | 292 | C++ function | hidden | `WriteLibOthersBasic(LIBFILE&, short, unsigned short)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae8fc` | 216 | C++ function | file-local | `WriteLibDetails(LIBFILE&, short, unsigned short, unsigned short)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `unsigned short`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae9d4` | 48 | destructor | hidden | `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003aea04` | 2,148 | C++ function | hidden | `ReadKeySigLibraryBranch(LIBFILE&, short&, bool)` | — | 1. `LIBFILE&`<br>2. `short&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003af268` | 316 | C++ function | hidden | `ReadFontLibraryBranch(LIBFILE&, short&, bool, short*)` | — | 1. `LIBFILE&`<br>2. `short&`<br>3. `bool`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003af3a4` | 612 | method | hidden | `LIBFILE::ProcessFont(EFONTINFO const&, FinString const&, bool&)` | — | 1. `EFONTINFO const&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003af608` | 420 | C++ function | hidden | `WriteLibTextRepeatDef(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003af7ac` | 636 | C++ function | hidden | `ReadLibTextRepeatDef(LIBFILE&, short&, short&, bool)` | — | 1. `LIBFILE&`<br>2. `short&`<br>3. `short&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003afa28` | 300 | C++ function | hidden | `WriteShapeDefLibraryBranch(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003afb54` | 408 | C++ function | file-local | `WriteEmbeddedShapeRecords(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003afcec` | 480 | C++ function | hidden | `ReadShapeDefLibraryBranch(LIBFILE&, short&, short&, bool)` | — | 1. `LIBFILE&`<br>2. `short&`<br>3. `short&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003afecc` | 952 | C++ function | file-local | `ReadEmbeddedShapeRecords(LIBFILE&, short, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b0284` | 420 | C++ function | hidden | `WriteArticulationLibraryBranch(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b0428` | 428 | C++ function | hidden | `WriteChordSuffixLibraryBranch(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b05d4` | 288 | C++ function | hidden | `WriteFretGroupLibraryBranch(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b06f4` | 140 | C++ function | hidden | `WriteFretStyleLibraryBranch(LIBFILE&, unsigned short)` | — | 1. `LIBFILE&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b0780` | 88 | method | hidden | `FretStyleLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b07d8` | 1,408 | method | hidden | `FCFretStyle::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b0d58` | 428 | method | hidden | `FCFretStyle_Pre25_3::CopyLibIncidentData(short, OTHERBLOCK const&)` | — | 1. `short`<br>2. `OTHERBLOCK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b0f04` | 400 | method | hidden | `FCFretStyle_Pre25_3::ReverseBytesIncident(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1094` | 1,588 | method | hidden | `FCFretStyle::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b16c8` | 424 | method | hidden | `FCFretStyle::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1870` | 132 | method | hidden | `FretStyleLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b18f4` | 1,044 | method | hidden | `FretStyleLib::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1d08` | 100 | method | hidden | `FretStyleLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1d6c` | 8 | method | hidden | `FretStyleLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1d74` | 44 | constructor | hidden | `FretStyleLib_Pre25_3::FretStyleLib_Pre25_3()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1da0` | 60 | constructor | hidden | `FretStyleLib_Pre25_3::FretStyleLib_Pre25_3(FretStyleLib_Pre25_3 const&)` | none (constructor) | 1. `FretStyleLib_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1ddc` | 4 | destructor | hidden | `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1de0` | 4 | destructor | hidden | `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1de4` | 204 | method | hidden | `FretStyleLib_Pre25_3::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1eb0` | 1,436 | method | hidden | `FretStyleLib_Pre25_3::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b244c` | 656 | C++ function | hidden | `ReadFontLibraryRecords(LIBFILE&, EFONTINFO&, FinString&, short*)` | — | 1. `LIBFILE&`<br>2. `EFONTINFO&`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b26dc` | 76 | method | hidden | `FretStyleLib_Pre25_3::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b2728` | 572 | C++ function | hidden | `ReadChordSuffixLibraryBranch(LIBFILE&, short, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b2964` | 92 | C++ function | file-local | `GetLibraryTree(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b29c0` | 128 | qualified function | hidden | `StripDupLibItems::StripDuplicateLibElements(bool, bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b2a40` | 1,056 | qualified function | hidden | `StripDupLibItems::StripDupTextExprs(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b2e60` | 1,012 | qualified function | hidden | `StripDupLibItems::StripDupShapeExprs(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3254` | 1,016 | qualified function | hidden | `StripDupLibItems::StripDupArtics(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b364c` | 12 | template instantiation | hidden | `FinVector<TextExprDupData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3658` | 52 | destructor | hidden | `FinVector<TextExprDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b368c` | 1,372 | qualified function | hidden | `StripDupLibItems::StripDupTextRepeats(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3be8` | 12 | template instantiation | hidden | `FinVector<TextRepeatDupData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3bf4` | 376 | operator | hidden | `FinVector<TextRepeatDupData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3d6c` | 52 | destructor | hidden | `FinVector<TextRepeatDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3da0` | 392 | template instantiation | hidden | `FinVector<ShapeExprDupData>::AddItem(ShapeExprDupData const&)` | — | 1. `ShapeExprDupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3f28` | 52 | destructor | hidden | `FinVector<ShapeExprDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3f5c` | 456 | template instantiation | hidden | `FinVector<ArticDupData>::AddItem(ArticDupData const&)` | — | 1. `ArticDupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4124` | 52 | destructor | hidden | `FinVector<ArticDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4158` | 252 | qualified function | hidden | `StripDupLibItems::StripDupSmartLineStyles(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4254` | 60 | C++ function | hidden | `DeleteLibraryElement(EWND, short, unsigned short, int, bool*, unsigned short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `unsigned short`<br>4. `int`<br>5. `bool*`<br>6. `unsigned short`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4290` | 496 | qualified function | hidden | `StripDupLibItems::StripDupShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4480` | 756 | qualified function | hidden | `StripDupLibItems::StripDupChordSuffixes(short, unsigned short, short, short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4774` | 1,208 | C++ function | hidden | `ReadLibTreeOther(LIBFILE&, short, unsigned short, bool, bool, unsigned short&, short&, bool, bool, bool&)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `unsigned short`<br>4. `bool`<br>5. `bool`<br>6. `unsigned short&`<br>7. `short&`<br>8. `bool`<br>9. `bool`<br>10. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4c2c` | 364 | C++ function | hidden | `ReadLibOtherBasic(LIBFILE&, short, unsigned short, bool, bool, unsigned short&, short&, bool, bool&)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `unsigned short`<br>4. `bool`<br>5. `bool`<br>6. `unsigned short&`<br>7. `short&`<br>8. `bool`<br>9. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4d98` | 712 | C++ function | file-local | `ReadLibString(LIBFILE&, short, unsigned short)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b5060` | 308 | template instantiation | hidden | `FinVector<FONTSUBST>::AddItem(FONTSUBST const&)` | — | 1. `FONTSUBST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b5194` | 68 | qualified function | hidden | `GlobalLibData::UsedByTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b51d8` | 224 | qualified function | hidden | `GlobalLibData::UpdateGlobalFonts(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b52b8` | 772 | C++ function | hidden | `ReadFontLibrarySubsidiaryRecords(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b55bc` | 132 | C++ function | hidden | `ReadLayerOptionsLibrary(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b5640` | 1,668 | C++ function | hidden | `WriteStaffStyleLibraryBranch(LIBFILE&, short, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b5cc4` | 3,976 | C++ function | hidden | `ReadStaffStyleLibraryRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b6c4c` | 268 | template instantiation | hidden | `FinVector<DetailLibRec>::AddItem(DetailLibRec const&)`<br>also `FinVector<NoteShapes>::AddItem(NoteShapes const&)`<br>also `FinVector<OtherLibRec>::AddItem(OtherLibRec const&)` | — | 1. `DetailLibRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b6d58` | 448 | C++ function | hidden | `DeleteLibraryElementAndClose(short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b6f18` | 472 | C++ function | hidden | `DuplicateLibraryElement(short, unsigned short, unsigned short&, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b70f0` | 1,476 | C++ function | hidden | `DeleteLibraryElement(EWND, short, unsigned short, int, DeleteAction&, bool*, unsigned short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `unsigned short`<br>4. `int`<br>5. `DeleteAction&`<br>6. `bool*`<br>7. `unsigned short`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b76b4` | 120 | namespace function | hidden | `edlg::DeleteItemDialog(EWND, short&, int, unsigned short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `int`<br>4. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b772c` | 292 | C++ function | file-local | `ReplaceLibraryAssignment(short, unsigned short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7850` | 1,572 | namespace function | file-local | `edlg::DeleteItemBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7e74` | 208 | C++ function | hidden | `SwapLibraryElements(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7f44` | 60 | constructor | hidden | `READLIB::READLIB(READLIB const&)` | none (constructor) | 1. `READLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7f80` | 92 | operator | hidden | `READLIB::operator=(READLIB const&)` | — | 1. `READLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7fdc` | 164 | method | hidden | `READLIB::GetNextLibPacket()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8080` | 48 | destructor | hidden | `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b80b0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b80f8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b8124` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<short*>::value && is_constructible<short, std::__1::iterator_traits<short*>::reference>::value, void>::type std::__1::vector<short, std::__1::allocator<short>>::assign<short*>(short*, short*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<short*>::value && is_constructible<short, std::__1::iterator_traits<short*>::reference>::value, void>::type` | 1. `short*`<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b8254` | 164 | library | hidden | `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::vector(std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>> const&)` | — | 1. `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b82f8` | 68 | library | hidden | `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::__vallocate(unsigned long)`<br>also `std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::__vallocate(unsigned long)`<br>also `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b833c` | 172 | library | hidden | `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>>::vector(std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>> const&)` | — | 1. `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b83e8` | 80 | library | hidden | `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b8438` | 396 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FONTSUBST*>::value && is_constructible<FONTSUBST, std::__1::iterator_traits<FONTSUBST*>::reference>::value, void>::type std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::assign<FONTSUBST*>(FONTSUBST*, FONTSUBST*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FONTSUBST*>::value && is_constructible<FONTSUBST, std::__1::iterator_traits<FONTSUBST*>::reference>::value, void>::type` | 1. `FONTSUBST*`<br>2. `FONTSUBST*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b85c4` | 92 | library | hidden | `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003b8620` | 140 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<AlternateNotationOptions, (short)333>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b86ac` | 388 | C++ function | file-local | `WriteFontOptionsLibrary(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8830` | 156 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<GridGuideOptions, (short)343>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b88cc` | 224 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<LyricOptions, (short)346>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b89ac` | 108 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<MultimeasureRestOptions, (short)349>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8a18` | 108 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<MusicSpacingOptions, (short)350>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8a84` | 180 | C++ function | file-local | `WriteDurationAllotmentLibrary(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8b38` | 116 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<NoteRestOptions, (short)352>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8bac` | 96 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<PlaybackOptions, (short)355>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8c0c` | 96 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<ScoreManagerOptions, (short)357>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8c6c` | 96 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<StaffOptions, (short)359>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8ccc` | 408 | C++ function | file-local | `WriteStemConnectionSubsidiaries(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8e64` | 96 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<TieOptions, (short)362>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8ec4` | 96 | C++ function | hidden | `ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<TimeSignatureOptions, (short)363>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8f24` | 60 | C++ function | hidden | `OptionsLib<AccidentalOptions, (short)332>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8f60` | 8 | C++ function | hidden | `OptionsLib<AccidentalOptions, (short)332>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8f68` | 92 | C++ function | hidden | `OptionsLib<AccidentalOptions, (short)332>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b8fc4` | 60 | C++ function | hidden | `OptionsLib<AugmentationDotOptions, (short)334>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9000` | 8 | C++ function | hidden | `OptionsLib<AugmentationDotOptions, (short)334>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9008` | 92 | C++ function | hidden | `OptionsLib<AugmentationDotOptions, (short)334>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9064` | 60 | C++ function | hidden | `OptionsLib<BarlineOptions, (short)335>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b90a0` | 8 | C++ function | hidden | `OptionsLib<BarlineOptions, (short)335>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b90a8` | 92 | C++ function | hidden | `OptionsLib<BarlineOptions, (short)335>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9104` | 60 | C++ function | hidden | `OptionsLib<BeamOptions, (short)336>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9140` | 8 | C++ function | hidden | `OptionsLib<BeamOptions, (short)336>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9148` | 92 | C++ function | hidden | `OptionsLib<BeamOptions, (short)336>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b91a4` | 60 | C++ function | hidden | `OptionsLib<ChordOptions, (short)337>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b91e0` | 8 | C++ function | hidden | `OptionsLib<ChordOptions, (short)337>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b91e8` | 92 | C++ function | hidden | `OptionsLib<ChordOptions, (short)337>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9244` | 60 | C++ function | hidden | `OptionsLib<ClefOptions, (short)338>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9280` | 8 | C++ function | hidden | `OptionsLib<ClefOptions, (short)338>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9288` | 92 | C++ function | hidden | `OptionsLib<ClefOptions, (short)338>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b92e4` | 60 | C++ function | hidden | `OptionsLib<ExtractPartOptions, (short)339>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9320` | 8 | C++ function | hidden | `OptionsLib<ExtractPartOptions, (short)339>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9328` | 92 | C++ function | hidden | `OptionsLib<ExtractPartOptions, (short)339>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9384` | 60 | C++ function | hidden | `OptionsLib<FlagOptions, (short)340>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b93c0` | 8 | C++ function | hidden | `OptionsLib<FlagOptions, (short)340>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b93c8` | 92 | C++ function | hidden | `OptionsLib<FlagOptions, (short)340>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9424` | 60 | C++ function | hidden | `OptionsLib<AlternateNotationOptions, (short)333>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9460` | 8 | C++ function | hidden | `OptionsLib<AlternateNotationOptions, (short)333>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9468` | 92 | C++ function | hidden | `OptionsLib<AlternateNotationOptions, (short)333>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b94c4` | 60 | C++ function | hidden | `OptionsLib<GraceNoteOptions, (short)342>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9500` | 8 | C++ function | hidden | `OptionsLib<GraceNoteOptions, (short)342>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9508` | 92 | C++ function | hidden | `OptionsLib<GraceNoteOptions, (short)342>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9564` | 60 | C++ function | hidden | `OptionsLib<GridGuideOptions, (short)343>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b95a0` | 52 | C++ function | hidden | `OptionsLib<GridGuideOptions, (short)343>::~OptionsLib()` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b95d4` | 52 | C++ function | hidden | `OptionsLib<GridGuideOptions, (short)343>::~OptionsLib()` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9608` | 8 | C++ function | hidden | `OptionsLib<GridGuideOptions, (short)343>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9610` | 92 | C++ function | hidden | `OptionsLib<GridGuideOptions, (short)343>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b966c` | 60 | C++ function | hidden | `OptionsLib<KeySignatureOptions, (short)344>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b96a8` | 8 | C++ function | hidden | `OptionsLib<KeySignatureOptions, (short)344>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b96b0` | 92 | C++ function | hidden | `OptionsLib<KeySignatureOptions, (short)344>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b970c` | 60 | C++ function | hidden | `OptionsLib<LineCurveOptions, (short)345>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9748` | 8 | C++ function | hidden | `OptionsLib<LineCurveOptions, (short)345>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9750` | 92 | C++ function | hidden | `OptionsLib<LineCurveOptions, (short)345>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b97ac` | 60 | C++ function | hidden | `OptionsLib<LyricOptions, (short)346>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b97e8` | 60 | C++ function | hidden | `OptionsLib<LyricOptions, (short)346>::~OptionsLib()` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9824` | 60 | C++ function | hidden | `OptionsLib<LyricOptions, (short)346>::~OptionsLib()` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9860` | 8 | C++ function | hidden | `OptionsLib<LyricOptions, (short)346>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9868` | 92 | C++ function | hidden | `OptionsLib<LyricOptions, (short)346>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b98c4` | 60 | C++ function | hidden | `OptionsLib<MiscOptions, (short)348>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9900` | 8 | C++ function | hidden | `OptionsLib<MiscOptions, (short)348>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9908` | 92 | C++ function | hidden | `OptionsLib<MiscOptions, (short)348>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9964` | 60 | C++ function | hidden | `OptionsLib<MultimeasureRestOptions, (short)349>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b99a0` | 8 | C++ function | hidden | `OptionsLib<MultimeasureRestOptions, (short)349>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b99a8` | 92 | C++ function | hidden | `OptionsLib<MultimeasureRestOptions, (short)349>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9a04` | 60 | C++ function | hidden | `OptionsLib<MusicSpacingOptions, (short)350>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9a40` | 8 | C++ function | hidden | `OptionsLib<MusicSpacingOptions, (short)350>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9a48` | 92 | C++ function | hidden | `OptionsLib<MusicSpacingOptions, (short)350>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9aa4` | 60 | C++ function | hidden | `OptionsLib<MusicSymbolOptions, (short)351>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9ae0` | 8 | C++ function | hidden | `OptionsLib<MusicSymbolOptions, (short)351>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9ae8` | 92 | C++ function | hidden | `OptionsLib<MusicSymbolOptions, (short)351>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9b44` | 60 | C++ function | hidden | `OptionsLib<NoteRestOptions, (short)352>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9b80` | 8 | C++ function | hidden | `OptionsLib<NoteRestOptions, (short)352>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9b88` | 92 | C++ function | hidden | `OptionsLib<NoteRestOptions, (short)352>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9be4` | 60 | C++ function | hidden | `OptionsLib<PageFormatOptions, (short)353>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9c20` | 8 | C++ function | hidden | `OptionsLib<PageFormatOptions, (short)353>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9c28` | 92 | C++ function | hidden | `OptionsLib<PageFormatOptions, (short)353>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9c84` | 60 | C++ function | hidden | `OptionsLib<PianoBraceBracketOptions, (short)354>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9cc0` | 8 | C++ function | hidden | `OptionsLib<PianoBraceBracketOptions, (short)354>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9cc8` | 92 | C++ function | hidden | `OptionsLib<PianoBraceBracketOptions, (short)354>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9d24` | 60 | C++ function | hidden | `OptionsLib<PlaybackOptions, (short)355>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9d60` | 8 | C++ function | hidden | `OptionsLib<PlaybackOptions, (short)355>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9d68` | 160 | C++ function | hidden | `OptionsLib<PlaybackOptions, (short)355>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9e08` | 156 | constructor | hidden | `PlaybackOptions::PlaybackOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9ea4` | 60 | C++ function | hidden | `OptionsLib<RepeatOptions, (short)356>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9ee0` | 8 | C++ function | hidden | `OptionsLib<RepeatOptions, (short)356>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9ee8` | 92 | C++ function | hidden | `OptionsLib<RepeatOptions, (short)356>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9f44` | 60 | C++ function | hidden | `OptionsLib<ScoreManagerOptions, (short)357>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9f80` | 8 | C++ function | hidden | `OptionsLib<ScoreManagerOptions, (short)357>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9f88` | 72 | C++ function | hidden | `OptionsLib<ScoreManagerOptions, (short)357>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b9fd0` | 60 | C++ function | hidden | `OptionsLib<SmartShapeOptions, (short)358>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba00c` | 8 | C++ function | hidden | `OptionsLib<SmartShapeOptions, (short)358>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba014` | 92 | C++ function | hidden | `OptionsLib<SmartShapeOptions, (short)358>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba070` | 60 | C++ function | hidden | `OptionsLib<StaffOptions, (short)359>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba0ac` | 8 | C++ function | hidden | `OptionsLib<StaffOptions, (short)359>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba0b4` | 72 | C++ function | hidden | `OptionsLib<StaffOptions, (short)359>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba0fc` | 72 | constructor | hidden | `StaffOptions::StaffOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba144` | 60 | C++ function | hidden | `OptionsLib<StemOptions, (short)360>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba180` | 8 | C++ function | hidden | `OptionsLib<StemOptions, (short)360>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba188` | 92 | C++ function | hidden | `OptionsLib<StemOptions, (short)360>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba1e4` | 60 | C++ function | hidden | `OptionsLib<TextOptions, (short)361>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba220` | 8 | C++ function | hidden | `OptionsLib<TextOptions, (short)361>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba228` | 144 | C++ function | hidden | `OptionsLib<TextOptions, (short)361>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba2b8` | 60 | C++ function | hidden | `OptionsLib<TieOptions, (short)362>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba2f4` | 8 | C++ function | hidden | `OptionsLib<TieOptions, (short)362>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba2fc` | 152 | C++ function | hidden | `OptionsLib<TieOptions, (short)362>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba394` | 60 | C++ function | hidden | `OptionsLib<TimeSignatureOptions, (short)363>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba3d0` | 8 | C++ function | hidden | `OptionsLib<TimeSignatureOptions, (short)363>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba3d8` | 72 | C++ function | hidden | `OptionsLib<TimeSignatureOptions, (short)363>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba420` | 60 | C++ function | hidden | `OptionsLib<TupletOptions, (short)364>::WriteLibRecord(LIBFILE&) const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba45c` | 8 | C++ function | hidden | `OptionsLib<TupletOptions, (short)364>::ReadLibRecord(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba464` | 72 | C++ function | hidden | `OptionsLib<TupletOptions, (short)364>::CloneLibPacket() const` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba4ac` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<AccidentalOptions, (short)332>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba630` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<AlternateNotationOptions, (short)333>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba7b4` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<AugmentationDotOptions, (short)334>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ba938` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<BarlineOptions, (short)335>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003baabc` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<BeamOptions, (short)336>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bac40` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ChordOptions, (short)337>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003badc4` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ClefOptions, (short)338>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003baf48` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ExtractPartOptions, (short)339>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb0cc` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<FlagOptions, (short)340>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb250` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<GraceNoteOptions, (short)342>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb3d4` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<GridGuideOptions, (short)343>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb558` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<KeySignatureOptions, (short)344>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb6dc` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<LineCurveOptions, (short)345>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb860` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<LyricOptions, (short)346>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bb9e4` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MiscOptions, (short)348>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bbb68` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MultimeasureRestOptions, (short)349>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bbcec` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MusicSpacingOptions, (short)350>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bbe70` | 140 | C++ function | file-local | `ReadDurationAllotmentLibrary(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bbefc` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MusicSymbolOptions, (short)351>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc080` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<NoteRestOptions, (short)352>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc204` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<PageFormatOptions, (short)353>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc388` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<PianoBraceBracketOptions, (short)354>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc50c` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<PlaybackOptions, (short)355>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc690` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<RepeatOptions, (short)356>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc814` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ScoreManagerOptions, (short)357>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bc998` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<SmartShapeOptions, (short)358>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bcb1c` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<StaffOptions, (short)359>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bcca0` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<StemOptions, (short)360>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bce24` | 796 | C++ function | file-local | `ReadStemConnectionSubsidiaries(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd140` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TextOptions, (short)361>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd2c4` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TieOptions, (short)362>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd448` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TimeSignatureOptions, (short)363>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd5cc` | 388 | C++ function | hidden | `ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TupletOptions, (short)364>>(LIBFILE&)` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd750` | 312 | template instantiation | hidden | `FinVector<FontNameLibRec>::AddItem(FontNameLibRec const&)` | — | 1. `FontNameLibRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd888` | 56 | destructor | hidden | `FontNameLibRec::~FontNameLibRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd8c0` | 132 | operator | hidden | `FinVector<OtherLibRec>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bd944` | 324 | operator | hidden | `FinVector<FontNameLibRec>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bda88` | 132 | operator | hidden | `FinVector<DetailLibRec>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bdb0c` | 312 | template instantiation | hidden | `FinVector<FretGroupLibRec>::AddItem(FretGroupLibRec const&)` | — | 1. `FretGroupLibRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bdc44` | 40 | destructor | hidden | `FretGroupLibRec::~FretGroupLibRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bdc6c` | 300 | operator | hidden | `FinVector<FretGroupLibRec>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bdd98` | 52 | destructor | hidden | `FinVector<FretGroupLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bddcc` | 64 | destructor | hidden | `FinVector<DetailLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bde0c` | 64 | destructor | hidden | `FinVector<OtherLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bde4c` | 52 | destructor | hidden | `FinVector<FontNameLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bde80` | 52 | destructor | hidden | `FinVector<FontNameLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bdeb4` | 12 | template instantiation | hidden | `FinVector<FontNameLibRec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bdec0` | 164 | library | hidden | `std::__1::vector<FontNameLibRec, std::__1::allocator<FontNameLibRec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bdf64` | 340 | library | hidden | `std::__1::vector<FontNameLibRec, std::__1::allocator<FontNameLibRec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be0b8` | 100 | library | hidden | `std::__1::vector<FontNameLibRec, std::__1::allocator<FontNameLibRec>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be11c` | 148 | library | hidden | `std::__1::vector<FontNameLibRec, std::__1::allocator<FontNameLibRec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FontNameLibRec, std::__1::allocator<FontNameLibRec>&>&)` | — | 1. `std::__1::__split_buffer<FontNameLibRec, std::__1::allocator<FontNameLibRec>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be1b0` | 124 | library | hidden | `std::__1::__split_buffer<FontNameLibRec, std::__1::allocator<FontNameLibRec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FontNameLibRec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FontNameLibRec>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be22c` | 108 | library | hidden | `std::__1::__split_buffer<FontNameLibRec, std::__1::allocator<FontNameLibRec>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be298` | 64 | destructor | hidden | `FinVector<OtherLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be2d8` | 12 | template instantiation | hidden | `FinVector<DetailLibRec>::SetSize(int)`<br>also `FinVector<OtherLibRec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be2e4` | 44 | library | hidden | `std::__1::vector<DetailLibRec, std::__1::allocator<DetailLibRec>>::resize(unsigned long)`<br>also `std::__1::vector<OtherLibRec, std::__1::allocator<OtherLibRec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be310` | 292 | library | hidden | `std::__1::vector<DetailLibRec, std::__1::allocator<DetailLibRec>>::__append(unsigned long)`<br>also `std::__1::vector<OtherLibRec, std::__1::allocator<OtherLibRec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be434` | 64 | destructor | hidden | `FinVector<DetailLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be474` | 52 | destructor | hidden | `FinVector<FretGroupLibRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be4a8` | 12 | template instantiation | hidden | `FinVector<FretGroupLibRec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be4b4` | 148 | library | hidden | `std::__1::vector<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be548` | 344 | library | hidden | `std::__1::vector<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be6a0` | 104 | library | hidden | `std::__1::vector<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be708` | 156 | library | hidden | `std::__1::vector<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>&>&)` | — | 1. `std::__1::__split_buffer<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be7a4` | 124 | library | hidden | `std::__1::__split_buffer<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FretGroupLibRec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FretGroupLibRec>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be820` | 80 | library | hidden | `std::__1::__split_buffer<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be870` | 104 | library | hidden | `std::__1::__vector_base<FretGroupLibRec, std::__1::allocator<FretGroupLibRec>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be8d8` | 120 | library | hidden | `std::__1::__vector_base<FontNameLibRec, std::__1::allocator<FontNameLibRec>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003be950` | 68 | constructor | hidden | `PlaybackRouteName::PlaybackRouteName(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be994` | 92 | constructor | hidden | `ShapeExprDupData::ShapeExprDupData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003be9f0` | 76 | destructor | hidden | `ShapeExprDupData::~ShapeExprDupData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bea3c` | 300 | namespace function | file-local | `edlg::LibFontOptionBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003beb68` | 104 | constructor | hidden | `NoteShapesList::NoteShapesList(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bebd0` | 144 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::vector(std::__1::vector<FCStringData, std::__1::allocator<FCStringData>> const&)` | — | 1. `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bec60` | 64 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003beca0` | 64 | destructor | hidden | `FinVector<SelectionDialogItem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bece0` | 64 | destructor | hidden | `FinVector<SelectionDialogItem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bed20` | 12 | template instantiation | hidden | `FinVector<SelectionDialogItem>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bed2c` | 44 | library | hidden | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bed58` | 280 | library | hidden | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bee70` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, int>, std::__1::__tree_node<std::__1::__value_type<unsigned int, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, int>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, int>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, int>>>::__emplace_hint_unique_key_args<unsigned int, std::__1::pair<unsigned int const, int> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, int>, std::__1::__tree_node<std::__1::__value_type<unsigned int, int>, void*>*, long>, unsigned int const&, std::__1::pair<unsigned int const, int> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::__emplace_hint_unique_key_args<unsigned int, std::__1::pair<unsigned int const, short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, unsigned int const&, std::__1::pair<unsigned int const, short> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, int>, std::__1::__tree_node<std::__1::__value_type<unsigned int, int>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, int>, std::__1::__tree_node<std::__1::__value_type<unsigned int, int>, void*>*, long>`<br>2. `unsigned int const&`<br>3. `std::__1::pair<unsigned int const, int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003beef4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bef08` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bef2c` | 608 | constructor | hidden | `ENCODETEXT_DATA_BASE::ENCODETEXT_DATA_BASE(ENCODETEXT_DATA_BASE const&)` | none (constructor) | 1. `ENCODETEXT_DATA_BASE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bf18c` | 196 | library | file-local | `std::__1::map<TextType, int, std::__1::less<TextType>, std::__1::allocator<std::__1::pair<TextType const, int>>>::map(std::__1::map<TextType, int, std::__1::less<TextType>, std::__1::allocator<std::__1::pair<TextType const, int>>> const&)` | — | 1. `std::__1::map<TextType, int, std::__1::less<TextType>, std::__1::allocator<std::__1::pair<TextType const, int>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf250` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__map_value_compare<MSPage, std::__1::__value_type<MSPage, MSPageLayout>, std::__1::less<MSPage>, true>, std::__1::allocator<std::__1::__value_type<MSPage, MSPageLayout>>>::__emplace_hint_unique_key_args<MSPage, std::__1::pair<MSPage const, MSPageLayout> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>, MSPage const&, std::__1::pair<MSPage const, MSPageLayout> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SMuFLRange, int>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<SMuFLRange, int>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, int>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, int>>>::__emplace_hint_unique_key_args<SMuFLRange, std::__1::pair<SMuFLRange const, int> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<SMuFLRange, int>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, int>, void*>*, long>, SMuFLRange const&, std::__1::pair<SMuFLRange const, int> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__emplace_hint_unique_key_args<TextType, std::__1::pair<TextType const, bool> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, TextType const&, std::__1::pair<TextType const, bool> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__emplace_hint_unique_key_args<TextType, std::__1::pair<TextType const, int> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, TextType const&, std::__1::pair<TextType const, int> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>>>::__emplace_hint_unique_key_args<UDurationPalette::PaletteButtonKey, std::__1::pair<UDurationPalette::PaletteButtonKey const, int> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, void*>*, long>, UDurationPalette::PaletteButtonKey const&, std::__1::pair<UDurationPalette::PaletteButtonKey const, int> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>>>::__emplace_hint_unique_key_args<UDurationPalette::PaletteButtonKey, std::__1::pair<UDurationPalette::PaletteButtonKey const, short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, void*>*, long>, UDurationPalette::PaletteButtonKey const&, std::__1::pair<UDurationPalette::PaletteButtonKey const, short> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, AccidentalType>, std::__1::__tree_node<std::__1::__value_type<int, AccidentalType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, AccidentalType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, AccidentalType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, AccidentalType>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, AccidentalType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, AccidentalType>, std::__1::__tree_node<std::__1::__value_type<int, AccidentalType>, void*>*, long>, int const&, std::__1::pair<int const, AccidentalType> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, AltNoteType>, std::__1::__tree_node<std::__1::__value_type<int, AltNoteType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, AltNoteType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, AltNoteType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, AltNoteType>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, AltNoteType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, AltNoteType>, std::__1::__tree_node<std::__1::__value_type<int, AltNoteType>, void*>*, long>, int const&, std::__1::pair<int const, AltNoteType> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, ChordAccidentalType>, std::__1::__tree_node<std::__1::__value_type<int, ChordAccidentalType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, ChordAccidentalType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, ChordAccidentalType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, ChordAccidentalType>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, ChordAccidentalType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, ChordAccidentalType>, std::__1::__tree_node<std::__1::__value_type<int, ChordAccidentalType>, void*>*, long>, int const&, std::__1::pair<int const, ChordAccidentalType> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, KeySigType>, std::__1::__tree_node<std::__1::__value_type<int, KeySigType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, KeySigType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, KeySigType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, KeySigType>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, KeySigType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, KeySigType>, std::__1::__tree_node<std::__1::__value_type<int, KeySigType>, void*>*, long>, int const&, std::__1::pair<int const, KeySigType> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, NoteheadType>, std::__1::__tree_node<std::__1::__value_type<int, NoteheadType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, NoteheadType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, NoteheadType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, NoteheadType>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, NoteheadType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, NoteheadType>, std::__1::__tree_node<std::__1::__value_type<int, NoteheadType>, void*>*, long>, int const&, std::__1::pair<int const, NoteheadType> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, RestType>, std::__1::__tree_node<std::__1::__value_type<int, RestType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, RestType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, RestType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, RestType>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, RestType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, RestType>, std::__1::__tree_node<std::__1::__value_type<int, RestType>, void*>*, long>, int const&, std::__1::pair<int const, RestType> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>`<br>2. `MSPage const&`<br>3. `std::__1::pair<MSPage const, MSPageLayout> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf2d4` | 136 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_hint_multi<std::__1::pair<short const, short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, std::__1::pair<short const, short> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>`<br>2. `std::__1::pair<short const, short> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf35c` | 312 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__find_leaf(std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` | — | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf494` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf678` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::_DetachedTreeCache::__advance()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf6d8` | 148 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::__emplace_multi<std::__1::pair<unsigned int const, short> const&>(std::__1::pair<unsigned int const, short> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>` | 1. `std::__1::pair<unsigned int const, short> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf76c` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, bool>` | 1. `unsigned int const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<unsigned int const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf83c` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::__emplace_unique_key_args<unsigned int, std::__1::pair<unsigned int, short>>(unsigned int const&, std::__1::pair<unsigned int, short>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, short>, std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*, long>, bool>` | 1. `unsigned int const&`<br>2. `std::__1::pair<unsigned int, short>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf90c` | 52 | destructor | hidden | `FinVector<TextExprDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bf940` | 88 | library | hidden | `std::__1::__vector_base<TextExprDupData, std::__1::allocator<TextExprDupData>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bf998` | 76 | destructor | hidden | `TextExprDupData::~TextExprDupData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bf9e4` | 132 | library | hidden | `std::__1::vector<TextExprDupData, std::__1::allocator<TextExprDupData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bfa68` | 372 | library | hidden | `std::__1::vector<TextExprDupData, std::__1::allocator<TextExprDupData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bfbdc` | 204 | library | hidden | `std::__1::vector<TextExprDupData, std::__1::allocator<TextExprDupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<TextExprDupData, std::__1::allocator<TextExprDupData>&>&)` | — | 1. `std::__1::__split_buffer<TextExprDupData, std::__1::allocator<TextExprDupData>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bfca8` | 92 | constructor | hidden | `TextExprDupData::TextExprDupData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bfd04` | 124 | library | hidden | `std::__1::__split_buffer<TextExprDupData, std::__1::allocator<TextExprDupData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TextExprDupData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TextExprDupData>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bfd80` | 76 | library | hidden | `std::__1::__split_buffer<TextExprDupData, std::__1::allocator<TextExprDupData>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bfdcc` | 52 | destructor | hidden | `FinVector<TextRepeatDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bfe00` | 88 | library | hidden | `std::__1::__vector_base<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bfe58` | 68 | destructor | hidden | `TextRepeatDupData::~TextRepeatDupData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bfe9c` | 132 | library | hidden | `std::__1::vector<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003bff20` | 372 | library | hidden | `std::__1::vector<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0094` | 332 | library | hidden | `std::__1::vector<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>&>&)` | — | 1. `std::__1::__split_buffer<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c01e0` | 216 | constructor | hidden | `TextRepeatDupData::TextRepeatDupData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c02b8` | 104 | constructor | hidden | `RepeatTextBase::RepeatTextBase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0320` | 124 | library | hidden | `std::__1::__split_buffer<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TextRepeatDupData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TextRepeatDupData>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c039c` | 76 | library | hidden | `std::__1::__split_buffer<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c03e8` | 52 | destructor | hidden | `FinVector<ShapeExprDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c041c` | 12 | template instantiation | hidden | `FinVector<ShapeExprDupData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0428` | 132 | library | hidden | `std::__1::vector<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c04ac` | 372 | library | hidden | `std::__1::vector<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0620` | 204 | library | hidden | `std::__1::vector<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>&>&)` | — | 1. `std::__1::__split_buffer<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c06ec` | 124 | library | hidden | `std::__1::__split_buffer<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ShapeExprDupData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ShapeExprDupData>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0768` | 76 | library | hidden | `std::__1::__split_buffer<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c07b4` | 88 | library | hidden | `std::__1::__vector_base<ShapeExprDupData, std::__1::allocator<ShapeExprDupData>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c080c` | 52 | destructor | hidden | `FinVector<ArticDupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0840` | 12 | template instantiation | hidden | `FinVector<ArticDupData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c084c` | 148 | library | hidden | `std::__1::vector<ArticDupData, std::__1::allocator<ArticDupData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c08e0` | 284 | library | hidden | `std::__1::vector<ArticDupData, std::__1::allocator<ArticDupData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c09fc` | 152 | library | hidden | `std::__1::vector<ArticDupData, std::__1::allocator<ArticDupData>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0a94` | 152 | library | hidden | `std::__1::__split_buffer<ArticDupData, std::__1::allocator<ArticDupData>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0b2c` | 204 | library | hidden | `std::__1::vector<ArticDupData, std::__1::allocator<ArticDupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<ArticDupData, std::__1::allocator<ArticDupData>&>&)` | — | 1. `std::__1::__split_buffer<ArticDupData, std::__1::allocator<ArticDupData>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0bf8` | 124 | library | hidden | `std::__1::__split_buffer<ArticDupData, std::__1::allocator<ArticDupData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ArticDupData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ArticDupData>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0c74` | 80 | library | hidden | `std::__1::__split_buffer<ArticDupData, std::__1::allocator<ArticDupData>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0cc4` | 104 | library | hidden | `std::__1::__vector_base<ArticDupData, std::__1::allocator<ArticDupData>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003c0d2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0d3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0d4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0d54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c0d5c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_LIBROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:217` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0e864` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.1)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e888` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.2)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e8ac` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.3)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e8d0` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.4)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e8f4` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.5)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e918` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.6)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e93c` | 36 | cold clone | file-local | `MakeFinaleLibrary(EWND, short) (.cold.7)`<br>part of `0x1003a6a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a6a2c; range-inference:217` |
| `0x100b0e960` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.1)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0e984` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.2)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0e9a8` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.3)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0e9cc` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.4)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0e9f0` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.5)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0ea14` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.6)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0ea38` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.7)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0ea5c` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.8)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0ea80` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.9)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eaa4` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.10)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eac8` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.11)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eaec` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.12)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eb10` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.13)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eb34` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.14)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eb58` | 36 | cold clone | file-local | `ReadLibData(LIBFILE&, bool&, bool&) (.cold.15)`<br>part of `0x1003a9eb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003a9eb0; range-inference:217` |
| `0x100b0eb7c` | 36 | cold clone | file-local | `ReadFontLibrarySubsidiaryRecords(LIBFILE&) (.cold.1)`<br>part of `0x1003b52b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003b52b8; range-inference:217` |
| `0x100b0eba0` | 36 | cold clone | file-local | `WriteFontOptionsLibrary(LIBFILE&) (.cold.1)`<br>part of `0x1003b86ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003b86ac; range-inference:217` |
| `0x100b0ebc4` | 36 | cold clone | file-local | `WriteStemConnectionSubsidiaries(LIBFILE&) (.cold.1)`<br>part of `0x1003b8ccc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003b8ccc; range-inference:217` |
| `0x100b0ebe8` | 36 | cold clone | file-local | `ReadStemConnectionSubsidiaries(LIBFILE&) (.cold.1)`<br>part of `0x1003bce24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003bce24; range-inference:217` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102863784` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for KEYSYMLISTLIB` | most functions of `KEYSYMLISTLIB` are here |  | `13KEYSYMLISTLIB` |
| `0x102863794` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FretStyleLib` | most functions of `FretStyleLib` are here |  | `12FretStyleLib` |
| `0x1028637a3` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FretStyleLib_Pre25_3` | most functions of `FretStyleLib_Pre25_3` are here |  | `20FretStyleLib_Pre25_3` |
| `0x1028637bc` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LibrUsedList` | lies between data placed in this file (other evidence, “most functions of `LibrUsedList` are here”, pointed to range 224) |  | `12LibrUsedList` |
| `0x1028637cb` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<AccidentalOptions, (short)332>` | lies between data placed in this file |  | `10OptionsLibI17AccidentalOptionsLs332EE` |
| `0x1028637f4` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<BarlineOptions, (short)335>` | lies between data placed in this file |  | `10OptionsLibI14BarlineOptionsLs335EE` |
| `0x10286381a` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<ClefOptions, (short)338>` | lies between data placed in this file |  | `10OptionsLibI11ClefOptionsLs338EE` |
| `0x10286383c` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<ExtractPartOptions, (short)339>` | lies between data placed in this file |  | `10OptionsLibI18ExtractPartOptionsLs339EE` |
| `0x102863867` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<AlternateNotationOptions, (short)333>` | lies between data placed in this file |  | `10OptionsLibI24AlternateNotationOptionsLs333EE` |
| `0x102863896` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<GraceNoteOptions, (short)342>` | lies between data placed in this file |  | `10OptionsLibI16GraceNoteOptionsLs342EE` |
| `0x1028638bd` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<GridGuideOptions, (short)343>` | lies between data placed in this file |  | `10OptionsLibI16GridGuideOptionsLs343EE` |
| `0x1028638e4` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<KeySignatureOptions, (short)344>` | lies between data placed in this file |  | `10OptionsLibI19KeySignatureOptionsLs344EE` |
| `0x10286390e` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<LineCurveOptions, (short)345>` | lies between data placed in this file |  | `10OptionsLibI16LineCurveOptionsLs345EE` |
| `0x102863935` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<LyricOptions, (short)346>` | lies between data placed in this file |  | `10OptionsLibI12LyricOptionsLs346EE` |
| `0x102863958` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<MiscOptions, (short)348>` | lies between data placed in this file |  | `10OptionsLibI11MiscOptionsLs348EE` |
| `0x10286397a` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<MultimeasureRestOptions, (short)349>` | lies between data placed in this file |  | `10OptionsLibI23MultimeasureRestOptionsLs349EE` |
| `0x1028639a8` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<MusicSpacingOptions, (short)350>` | lies between data placed in this file |  | `10OptionsLibI19MusicSpacingOptionsLs350EE` |
| `0x1028639d2` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<MusicSymbolOptions, (short)351>` | lies between data placed in this file |  | `10OptionsLibI18MusicSymbolOptionsLs351EE` |
| `0x1028639fb` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<NoteRestOptions, (short)352>` | lies between data placed in this file |  | `10OptionsLibI15NoteRestOptionsLs352EE` |
| `0x102863a21` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<PageFormatOptions, (short)353>` | lies between data placed in this file |  | `10OptionsLibI17PageFormatOptionsLs353EE` |
| `0x102863a49` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<PianoBraceBracketOptions, (short)354>` | lies between data placed in this file |  | `10OptionsLibI24PianoBraceBracketOptionsLs354EE` |
| `0x102863a78` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<PlaybackOptions, (short)355>` | lies between data placed in this file |  | `10OptionsLibI15PlaybackOptionsLs355EE` |
| `0x102863a9e` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<RepeatOptions, (short)356>` | lies between data placed in this file |  | `10OptionsLibI13RepeatOptionsLs356EE` |
| `0x102863ac2` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<ScoreManagerOptions, (short)357>` | lies between data placed in this file |  | `10OptionsLibI19ScoreManagerOptionsLs357EE` |
| `0x102863aec` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<SmartShapeOptions, (short)358>` | lies between data placed in this file |  | `10OptionsLibI17SmartShapeOptionsLs358EE` |
| `0x102863b14` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<StaffOptions, (short)359>` | lies between data placed in this file |  | `10OptionsLibI12StaffOptionsLs359EE` |
| `0x102863b37` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<StemOptions, (short)360>` | lies between data placed in this file |  | `10OptionsLibI11StemOptionsLs360EE` |
| `0x102863b59` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<TextOptions, (short)361>` | lies between data placed in this file |  | `10OptionsLibI11TextOptionsLs361EE` |
| `0x102863b7b` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<TieOptions, (short)362>` | lies between data placed in this file |  | `10OptionsLibI10TieOptionsLs362EE` |
| `0x102863b9c` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<TimeSignatureOptions, (short)363>` | lies between data placed in this file |  | `10OptionsLibI20TimeSignatureOptionsLs363EE` |
| `0x102863bc7` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsLib<TupletOptions, (short)364>` | lies between data placed in this file |  | `10OptionsLibI13TupletOptionsLs364EE` |
| `0x102863bec` | ≤ 20 | `__TEXT,__const` | file-local static | file-local | `AllSSLineStyleText` | used only by code in this file | 2 functions (`MakeFinaleLibrary`, `ReadLibData`) |  |
| `0x102863c00` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCFretBarre>` | lies between data placed in this file (other evidence, “most functions of `FinVector<FCFretBarre>` are here”, pointed to range 224) |  | `9FinVectorI11FCFretBarreE` |
| `0x102863c1a` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCFretCell>` | lies between data placed in this file (other evidence, “most functions of `FinVector<FCFretCell>` are here”, pointed to range 224) |  | `9FinVectorI10FCFretCellE` |
| `0x102863c35` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FontNameLibRec>` | most functions of `FinVector<FontNameLibRec>` are here |  | `9FinVectorI14FontNameLibRecE` |
| `0x102863c52` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<OtherLibRec>` | most functions of `FinVector<OtherLibRec>` are here |  | `9FinVectorI11OtherLibRecE` |
| `0x102863c6c` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DetailLibRec>` | most functions of `FinVector<DetailLibRec>` are here |  | `9FinVectorI12DetailLibRecE` |
| `0x102863c8a` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FretGroupLibRec>` | most functions of `FinVector<FretGroupLibRec>` are here |  | `9FinVectorI15FretGroupLibRecE` |
| `0x102863ca8` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ArticDefBase` | lies between data placed in this file (other evidence, “most functions of `ArticDefBase` are here”, pointed to range 582) |  | `12ArticDefBase` |
| `0x102863cb8` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<NoteShapes>` | lies between data placed in this file (other evidence, “most functions of `FinVector<NoteShapes>` are here”, pointed to range 2) |  | `9FinVectorI10NoteShapesE` |
| `0x102863cd2` | ≤ 44 | `__TEXT,__const` | file-local static | file-local | `lbt_FINGERBOARD` | used only by code in this file | 1 function (`GetLibraryTree`): read 2 at +0x0; read 2 at +0x2; read 2 at +0x4 |  |
| `0x102863cfe` | ≤ 44 | `__TEXT,__const` | file-local static | file-local | `lbt_SHAPE_BASED_GRAPHIC` | lies between data placed in this file |  |  |
| `0x102863d2a` | ≤ 46 | `__TEXT,__const` | file-local static | file-local | `lbt_FILEDESC` | lies between data placed in this file |  |  |
| `0x102863d58` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>` | most functions of `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>` are here |  | `NSt3__120__shared_ptr_emplaceI15ENCODETEXT_DATANS_9allocator` |
| `0x102863d9d` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`LIBFILE::GetIncident`, `LIBFILE::ResetIncident`) |  |
| `0x102863d9e` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TextExprDupData>` | most functions of `FinVector<TextExprDupData>` are here |  | `9FinVectorI15TextExprDupDataE` |
| `0x102863dbc` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TextRepeatDupData>` | most functions of `FinVector<TextRepeatDupData>` are here |  | `9FinVectorI17TextRepeatDupDataE` |
| `0x102863ddc` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ShapeExprDupData>` | most functions of `FinVector<ShapeExprDupData>` are here |  | `9FinVectorI16ShapeExprDupDataE` |
| `0x102863dfb` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ArticDupData>` | most functions of `FinVector<ArticDupData>` are here |  | `9FinVectorI12ArticDupDataE` |
| `0x1028e6750` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for KEYSYMLISTLIB` | used by code in this file only | 5 functions (`KEYSYMLISTLIB::KEYSYMLISTLIB`, `KEYSYMLISTLIB::CloneLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for KEYSYMLISTLIB` | used by code in this file only | 1 function (`ReadKeySigLibraryBranch`) | single base: `LIBPACKET` (public) |
| `0x1028e67a8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FretStyleLib_Pre25_3` | used by code in this file only | 4 functions (`ReadLibData`, `FretStyleLib_Pre25_3::FretStyleLib_Pre25_3`, …) | 1 group, 6 slots; see Classes |
| `0x1028e67e8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FretStyleLib` | virtual functions of `FretStyleLib` are in this file | 5 functions (`ReadLibData`, `WriteFretStyleLibraryBranch`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6828` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FretStyleLib` | most functions of `FretStyleLib` are here | 2 functions (`ReadLibData`, `PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x1028e6840` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FretStyleLib_Pre25_3` | most functions of `FretStyleLib_Pre25_3` are here | 2 functions (`ReadLibData`, `PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x1028e6858` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<AccidentalOptions, (short)332>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<AccidentalOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6898` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<AccidentalOptions, (short)332>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<AccidentalOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e68b0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<AugmentationDotOptions, (short)334>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<AugmentationDotOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e68f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<AugmentationDotOptions, (short)334>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<AugmentationDotOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6908` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<BarlineOptions, (short)335>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<BarlineOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6948` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<BarlineOptions, (short)335>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<BarlineOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6960` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<BeamOptions, (short)336>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<BeamOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e69a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<BeamOptions, (short)336>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<BeamOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e69b8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<ChordOptions, (short)337>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<ChordOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e69f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<ChordOptions, (short)337>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ChordOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6a10` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<ClefOptions, (short)338>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<ClefOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6a50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<ClefOptions, (short)338>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ClefOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6a68` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<ExtractPartOptions, (short)339>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<ExtractPartOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6aa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<ExtractPartOptions, (short)339>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ExtractPartOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6ac0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<FlagOptions, (short)340>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<FlagOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6b00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<FlagOptions, (short)340>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<FlagOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6b18` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<AlternateNotationOptions, (short)333>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<AlternateNotationOptions,`, `OptionsLib<AlternateNotationOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6b58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<AlternateNotationOptions, (short)333>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<AlternateNotationOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6b70` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<GraceNoteOptions, (short)342>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<GraceNoteOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6bb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<GraceNoteOptions, (short)342>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<GraceNoteOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6bc8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<GridGuideOptions, (short)343>` | lies between data placed in this file | 5 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<GridGuideOptions,`, `OptionsLib<GridGuideOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6c08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<GridGuideOptions, (short)343>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<GridGuideOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6c20` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<KeySignatureOptions, (short)344>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<KeySignatureOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6c60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<KeySignatureOptions, (short)344>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<KeySignatureOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6c78` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<LineCurveOptions, (short)345>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<LineCurveOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6cb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<LineCurveOptions, (short)345>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<LineCurveOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6cd0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<LyricOptions, (short)346>` | lies between data placed in this file | 5 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<LyricOptions,`, `OptionsLib<LyricOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6d10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<LyricOptions, (short)346>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<LyricOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6d28` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<MiscOptions, (short)348>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<MiscOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6d68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<MiscOptions, (short)348>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MiscOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6d80` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<MultimeasureRestOptions, (short)349>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<MultimeasureRestOptions,`, `OptionsLib<MultimeasureRestOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6dc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<MultimeasureRestOptions, (short)349>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MultimeasureRestOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6dd8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<MusicSpacingOptions, (short)350>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<MusicSpacingOptions,`, `OptionsLib<MusicSpacingOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6e18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<MusicSpacingOptions, (short)350>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MusicSpacingOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6e30` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<MusicSymbolOptions, (short)351>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<MusicSymbolOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6e70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<MusicSymbolOptions, (short)351>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<MusicSymbolOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6e88` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<NoteRestOptions, (short)352>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<NoteRestOptions,`, `OptionsLib<NoteRestOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6ec8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<NoteRestOptions, (short)352>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<NoteRestOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6ee0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<PageFormatOptions, (short)353>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<PageFormatOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6f20` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<PageFormatOptions, (short)353>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<PageFormatOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6f38` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<PianoBraceBracketOptions, (short)354>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<PianoBraceBracketOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6f78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<PianoBraceBracketOptions, (short)354>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<PianoBraceBracketOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6f90` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<PlaybackOptions, (short)355>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<PlaybackOptions,`, `OptionsLib<PlaybackOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e6fd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<PlaybackOptions, (short)355>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<PlaybackOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e6fe8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<RepeatOptions, (short)356>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<RepeatOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e7028` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<RepeatOptions, (short)356>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<RepeatOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e7040` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<ScoreManagerOptions, (short)357>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<ScoreManagerOptions,`, `OptionsLib<ScoreManagerOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e7080` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<ScoreManagerOptions, (short)357>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<ScoreManagerOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e7098` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<SmartShapeOptions, (short)358>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<SmartShapeOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e70d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<SmartShapeOptions, (short)358>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<SmartShapeOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e70f0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<StaffOptions, (short)359>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<StaffOptions,`, `OptionsLib<StaffOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e7130` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<StaffOptions, (short)359>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<StaffOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e7148` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<StemOptions, (short)360>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<StemOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e7188` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<StemOptions, (short)360>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<StemOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e71a0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<TextOptions, (short)361>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<TextOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e71e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<TextOptions, (short)361>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TextOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e71f8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<TieOptions, (short)362>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<TieOptions,`, `OptionsLib<TieOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e7238` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<TieOptions, (short)362>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TieOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e7250` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<TimeSignatureOptions, (short)363>` | lies between data placed in this file | 3 functions (`ENIGMA_ERROR WriteOptionsLibrary<OptionsLib<TimeSignatureOptions,`, `OptionsLib<TimeSignatureOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e7290` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<TimeSignatureOptions, (short)363>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TimeSignatureOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e72a8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsLib<TupletOptions, (short)364>` | lies between data placed in this file | 3 functions (`MakeFinaleLibrary`, `OptionsLib<TupletOptions,`, …) | 1 group, 6 slots; see Classes |
| `0x1028e72e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsLib<TupletOptions, (short)364>` | used by code in this file only | 1 function (`ENIGMA_ERROR ReadOptionsLibrary<OptionsLib<TupletOptions,`) | single base: `LIBPACKET` (public) |
| `0x1028e7300` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FontNameLibRec>` | used by code in this file only | 3 functions (`ReadLibData`, `FinVector<FontNameLibRec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7328` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FontNameLibRec>` | most functions of `FinVector<FontNameLibRec>` are here |  | no base |
| `0x1028e7338` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<OtherLibRec>` | used by code in this file only | 3 functions (`ReadLibData`, `FinVector<OtherLibRec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7360` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<OtherLibRec>` | most functions of `FinVector<OtherLibRec>` are here |  | no base |
| `0x1028e7370` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DetailLibRec>` | used by code in this file only | 3 functions (`ReadLibData`, `FinVector<DetailLibRec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7398` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DetailLibRec>` | most functions of `FinVector<DetailLibRec>` are here |  | no base |
| `0x1028e73a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FretGroupLibRec>` | used by code in this file only | 3 functions (`ReadLibData`, `FinVector<FretGroupLibRec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e73d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FretGroupLibRec>` | most functions of `FinVector<FretGroupLibRec>` are here |  | no base |
| `0x1028e73e0` | ≤ 32 | `__DATA_CONST,__const` | file-local static | file-local | `LibTree` | used only by code in this file | 1 function (`GetLibraryTree`): read 8 at +0x8 | 3 pointers: +0x0 file-local static `lbt_FINGERBOARD`; +0x8 file-local static `lbt_SHAPE_BASED_GRAPHIC`; +0x10 file-local static `lbt_FILEDESC` |
| `0x1028e7400` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SelectionDialogItem>` | virtual functions of `FinVector<SelectionDialogItem>` are in this file | 13 functions (`edlg::SelectDialog::~SelectDialog`, `MarkingsList::CreateMarkingsList`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7428` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SelectionDialogItem>` | most functions of `FinVector<SelectionDialogItem>` are here |  | no base |
| `0x1028e7438` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>` | used by code in this file only | 4 functions (`std::__1::make_shared<ENCODETEXT_DATA, ENCODETEXT_DATA&, void>`, `OpenFinaleLibrary`, …) | 1 group, 5 slots; see Classes |
| `0x1028e7470` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>` | most functions of `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e7488` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TextExprDupData>` | used by code in this file only | 3 functions (`StripDupLibItems::StripDupTextExprs`, `FinVector<TextExprDupData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e74b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TextExprDupData>` | most functions of `FinVector<TextExprDupData>` are here |  | no base |
| `0x1028e74c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TextRepeatDupData>` | used by code in this file only | 3 functions (`StripDupLibItems::StripDupTextRepeats`, `FinVector<TextRepeatDupData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e74e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TextRepeatDupData>` | most functions of `FinVector<TextRepeatDupData>` are here |  | no base |
| `0x1028e74f8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ShapeExprDupData>` | used by code in this file only | 3 functions (`StripDupLibItems::StripDupShapeExprs`, `FinVector<ShapeExprDupData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7520` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ShapeExprDupData>` | most functions of `FinVector<ShapeExprDupData>` are here |  | no base |
| `0x1028e7530` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ArticDupData>` | used by code in this file only | 3 functions (`StripDupLibItems::StripDupArtics`, `FinVector<ArticDupData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7558` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ArticDupData>` | most functions of `FinVector<ArticDupData>` are here |  | no base |
| `0x102956f78` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `FretStyleLib_Pre25_3::incident` | used by code in this file only | 2 functions (`FretStyleLib_Pre25_3::ReadLibRecord`, `FretStyleLib_Pre25_3::ReadLibDependencies`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f7a` | ≤ 22 | `__DATA,__data` | function-local static | hidden | `FinVector<OtherLibRec>::operator[](int)::dummy` | static in `FinVector<OtherLibRec>::operator[](int)` | 1 function (`FinVector<OtherLibRec>::operator[]`): write 16 at +0x0 |  |
| `0x102956f90` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<OtherLibRec>::operator[](int)::dummy` | static in `FinVector<OtherLibRec>::operator[](int)` | 1 function (`FinVector<OtherLibRec>::operator[]`) |  |
| `0x102956f98` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<FontNameLibRec>::operator[](int)::dummy` | static in `FinVector<FontNameLibRec>::operator[](int)` | 1 function (`FinVector<FontNameLibRec>::operator[]`): write 2 at +0x0 |  |
| `0x102956fe0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FontNameLibRec>::operator[](int)::dummy` | static in `FinVector<FontNameLibRec>::operator[](int)` | 1 function (`FinVector<FontNameLibRec>::operator[]`) |  |
| `0x102956fe8` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<DetailLibRec>::operator[](int)::dummy` | static in `FinVector<DetailLibRec>::operator[](int)` | 1 function (`FinVector<DetailLibRec>::operator[]`): write 16 at +0x0 |  |
| `0x102956ff8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<DetailLibRec>::operator[](int)::dummy` | static in `FinVector<DetailLibRec>::operator[](int)` | 1 function (`FinVector<DetailLibRec>::operator[]`) |  |
| `0x102957000` | ≤ 1,928 | `__DATA,__data` | function-local static | hidden | `FinVector<FretGroupLibRec>::operator[](int)::dummy` | static in `FinVector<FretGroupLibRec>::operator[](int)` | 1 function (`FinVector<FretGroupLibRec>::operator[]`): write 2 at +0x0 |  |
| `0x102957788` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FretGroupLibRec>::operator[](int)::dummy` | static in `FinVector<FretGroupLibRec>::operator[](int)` | 1 function (`FinVector<FretGroupLibRec>::operator[]`) |  |
| `0x102957790` | ≤ 664 | `__DATA,__data` | function-local static | hidden | `FinVector<TextRepeatDupData>::operator[](int)::dummy` | static in `FinVector<TextRepeatDupData>::operator[](int)` | 1 function (`FinVector<TextRepeatDupData>::operator[]`): write 1 at +0x228; write 32 at +0x260; write 4 at +0x280; write 4 at +0x294 |  |
| `0x102957a28` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<TextRepeatDupData>::operator[](int)::dummy` | static in `FinVector<TextRepeatDupData>::operator[](int)` | 1 function (`FinVector<TextRepeatDupData>::operator[]`) |  |
| `0x1029f0928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f09a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f09b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f09c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f09d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f09e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f09f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029f0a78` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LIBROTS.CPP`) | zero-filled |
| `0x1029f0a92` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `CheckLibraryFolderExistence()::checkedFolder` | used only by code in this file | 1 function (`LoadFinaleLibrary`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029f0a98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `edlg::MakeLibraryDialog(EWND, short, FinVector<short>&)::saveData` | used only by code in this file | 1 function (`MakeFinaleLibrary`): write 16 at +0x0; write 16 at +0x10 | zero-filled |
| `0x1029f0ab8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::MakeLibraryDialog(EWND, short, FinVector<short>&)::saveData` | used only by code in this file | 1 function (`MakeFinaleLibrary`) | zero-filled |
| `0x102bbfcc0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FretStyleLib_Pre25_3::oldFretStyleID` | used by code in this file only | 2 functions (`FretStyleLib_Pre25_3::ReadLibRecord`, `FretStyleLib_Pre25_3::ReadLibDependencies`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `KEYSYMLISTLIB`

Vtable `0x1028e6750`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `KEYSYMLISTLIB::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `KEYSYMLISTLIB::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `KEYSYMLISTLIB::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `KEYSYMLISTLIB::ReverseBytes()` | [217](217-LIBROTS.CPP.md) |

</details>
### `FretStyleLib_Pre25_3`

Vtable `0x1028e67a8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FretStyleLib_Pre25_3::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `FretStyleLib_Pre25_3::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FretStyleLib`

Vtable `0x1028e67e8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `FretStyleLib::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `FretStyleLib::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `FretStyleLib::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `FretStyleLib::ReverseBytes()` | [217](217-LIBROTS.CPP.md) |

</details>
### `OptionsLib<AccidentalOptions, (short)332>`

Vtable `0x1028e6858`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<AccidentalOptions, (short)332>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<AccidentalOptions, (short)332>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<AccidentalOptions, (short)332>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<AugmentationDotOptions, (short)334>`

Vtable `0x1028e68b0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<AugmentationDotOptions, (short)334>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<AugmentationDotOptions, (short)334>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<AugmentationDotOptions, (short)334>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<BarlineOptions, (short)335>`

Vtable `0x1028e6908`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<BarlineOptions, (short)335>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<BarlineOptions, (short)335>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<BarlineOptions, (short)335>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<BeamOptions, (short)336>`

Vtable `0x1028e6960`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<BeamOptions, (short)336>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<BeamOptions, (short)336>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<BeamOptions, (short)336>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<ChordOptions, (short)337>`

Vtable `0x1028e69b8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<ChordOptions, (short)337>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<ChordOptions, (short)337>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<ChordOptions, (short)337>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<ClefOptions, (short)338>`

Vtable `0x1028e6a10`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<ClefOptions, (short)338>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<ClefOptions, (short)338>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<ClefOptions, (short)338>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<ExtractPartOptions, (short)339>`

Vtable `0x1028e6a68`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<ExtractPartOptions, (short)339>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<ExtractPartOptions, (short)339>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<ExtractPartOptions, (short)339>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<FlagOptions, (short)340>`

Vtable `0x1028e6ac0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<FlagOptions, (short)340>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<FlagOptions, (short)340>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<FlagOptions, (short)340>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<AlternateNotationOptions, (short)333>`

Vtable `0x1028e6b18`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<AlternateNotationOptions, (short)333>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<AlternateNotationOptions, (short)333>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<AlternateNotationOptions, (short)333>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<GraceNoteOptions, (short)342>`

Vtable `0x1028e6b70`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<GraceNoteOptions, (short)342>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<GraceNoteOptions, (short)342>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<GraceNoteOptions, (short)342>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<GridGuideOptions, (short)343>`

Vtable `0x1028e6bc8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `OptionsLib<GridGuideOptions, (short)343>::~OptionsLib()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `OptionsLib<GridGuideOptions, (short)343>::~OptionsLib()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `OptionsLib<GridGuideOptions, (short)343>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<GridGuideOptions, (short)343>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<GridGuideOptions, (short)343>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<KeySignatureOptions, (short)344>`

Vtable `0x1028e6c20`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<KeySignatureOptions, (short)344>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<KeySignatureOptions, (short)344>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<KeySignatureOptions, (short)344>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<LineCurveOptions, (short)345>`

Vtable `0x1028e6c78`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<LineCurveOptions, (short)345>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<LineCurveOptions, (short)345>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<LineCurveOptions, (short)345>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<LyricOptions, (short)346>`

Vtable `0x1028e6cd0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `OptionsLib<LyricOptions, (short)346>::~OptionsLib()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `OptionsLib<LyricOptions, (short)346>::~OptionsLib()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `OptionsLib<LyricOptions, (short)346>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<LyricOptions, (short)346>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<LyricOptions, (short)346>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<MiscOptions, (short)348>`

Vtable `0x1028e6d28`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<MiscOptions, (short)348>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<MiscOptions, (short)348>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<MiscOptions, (short)348>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<MultimeasureRestOptions, (short)349>`

Vtable `0x1028e6d80`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<MultimeasureRestOptions, (short)349>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<MultimeasureRestOptions, (short)349>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<MultimeasureRestOptions, (short)349>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<MusicSpacingOptions, (short)350>`

Vtable `0x1028e6dd8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<MusicSpacingOptions, (short)350>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<MusicSpacingOptions, (short)350>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<MusicSpacingOptions, (short)350>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<MusicSymbolOptions, (short)351>`

Vtable `0x1028e6e30`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<MusicSymbolOptions, (short)351>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<MusicSymbolOptions, (short)351>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<MusicSymbolOptions, (short)351>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<NoteRestOptions, (short)352>`

Vtable `0x1028e6e88`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<NoteRestOptions, (short)352>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<NoteRestOptions, (short)352>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<NoteRestOptions, (short)352>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<PageFormatOptions, (short)353>`

Vtable `0x1028e6ee0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<PageFormatOptions, (short)353>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<PageFormatOptions, (short)353>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<PageFormatOptions, (short)353>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<PianoBraceBracketOptions, (short)354>`

Vtable `0x1028e6f38`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<PianoBraceBracketOptions, (short)354>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<PianoBraceBracketOptions, (short)354>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<PianoBraceBracketOptions, (short)354>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<PlaybackOptions, (short)355>`

Vtable `0x1028e6f90`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<PlaybackOptions, (short)355>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<PlaybackOptions, (short)355>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<PlaybackOptions, (short)355>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<RepeatOptions, (short)356>`

Vtable `0x1028e6fe8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<RepeatOptions, (short)356>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<RepeatOptions, (short)356>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<RepeatOptions, (short)356>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<ScoreManagerOptions, (short)357>`

Vtable `0x1028e7040`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<ScoreManagerOptions, (short)357>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<ScoreManagerOptions, (short)357>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<ScoreManagerOptions, (short)357>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<SmartShapeOptions, (short)358>`

Vtable `0x1028e7098`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<SmartShapeOptions, (short)358>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<SmartShapeOptions, (short)358>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<SmartShapeOptions, (short)358>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<StaffOptions, (short)359>`

Vtable `0x1028e70f0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<StaffOptions, (short)359>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<StaffOptions, (short)359>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<StaffOptions, (short)359>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<StemOptions, (short)360>`

Vtable `0x1028e7148`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<StemOptions, (short)360>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<StemOptions, (short)360>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<StemOptions, (short)360>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<TextOptions, (short)361>`

Vtable `0x1028e71a0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<TextOptions, (short)361>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<TextOptions, (short)361>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<TextOptions, (short)361>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<TieOptions, (short)362>`

Vtable `0x1028e71f8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<TieOptions, (short)362>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<TieOptions, (short)362>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<TieOptions, (short)362>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<TimeSignatureOptions, (short)363>`

Vtable `0x1028e7250`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<TimeSignatureOptions, (short)363>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<TimeSignatureOptions, (short)363>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<TimeSignatureOptions, (short)363>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OptionsLib<TupletOptions, (short)364>`

Vtable `0x1028e72a8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OptionsLib<TupletOptions, (short)364>::ReadLibRecord(LIBFILE&)` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 3 | function `OptionsLib<TupletOptions, (short)364>::WriteLibRecord(LIBFILE&) const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 4 | function `OptionsLib<TupletOptions, (short)364>::CloneLibPacket() const` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<FontNameLibRec>`

Vtable `0x1028e7300`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FontNameLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FontNameLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FontNameLibRec>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<OtherLibRec>`

Vtable `0x1028e7338`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<OtherLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<OtherLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<DetailLibRec>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<DetailLibRec>`

Vtable `0x1028e7370`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DetailLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<DetailLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<DetailLibRec>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<FretGroupLibRec>`

Vtable `0x1028e73a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FretGroupLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FretGroupLibRec>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FretGroupLibRec>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<SelectionDialogItem>`

Vtable `0x1028e7400`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SelectionDialogItem>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SelectionDialogItem>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SelectionDialogItem>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>`

Vtable `0x1028e7438`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>::~__shared_ptr_emplace()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ENCODETEXT_DATA, std::__1::allocator<ENCODETEXT_DATA>>::~__shared_ptr_emplace()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<TextExprDupData>`

Vtable `0x1028e7488`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TextExprDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<TextExprDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<TextExprDupData>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<TextRepeatDupData>`

Vtable `0x1028e74c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TextRepeatDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<TextRepeatDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<TextRepeatDupData>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<ShapeExprDupData>`

Vtable `0x1028e74f8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ShapeExprDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<ShapeExprDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<ShapeExprDupData>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
### `FinVector<ArticDupData>`

Vtable `0x1028e7530`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ArticDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<ArticDupData>::~FinVector()` | [217](217-LIBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<ArticDupData>::SetSize(int)` | [217](217-LIBROTS.CPP.md) |

</details>
