# PercussionMIDIMenus.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 469 of 635 · previous: [FontManagementModuleAccess.cpp](468-FontManagementModuleAccess.cpp.md) · next: [PercussionConversion.CPP](470-PercussionConversion.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007c1508` |
| End (exclusive) | `0x1007c6b78` |
| Bytes | 22,128 |
| Functions | 80 (81 names) |
| Static initializer | `__GLOBAL__sub_I_PercussionMIDIMenus.CPP` at `0x1007c6aec`, 140 bytes |
| Types | static initializer 1, constructor 7, destructor 17, method 11, namespace function 3, qualified function 5, C++ function 13, template instantiation 15, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 80 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 70, file-local 10 |
| Main owners | (unqualified) 14, `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` 9, `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` 9, `PercXMLParseTemplate<MidnamNoteNameListParser>` 9, `PercMIDIDeviceFileEditAndSaveParser` 8 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 80, return types for 25; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 6, typeinfo 6, typeinfo name 6, vtable 6 |
| Data bytes | 584 exact, plus at most 96 more |
| Exception tables | 39 (1,876 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c1508` | 280 | namespace function | hidden | `edlg::OssiaMeasureDesignerDialog(EWND, OssiaMusic&, OssiaHeader&, OssiaBounds&, short, short, bool, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `OssiaMusic&`<br>3. `OssiaHeader&`<br>4. `OssiaBounds&`<br>5. `short`<br>6. `short`<br>7. `bool`<br>8. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c1620` | 924 | namespace function | file-local | `edlg::OssiaMeasureDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c19bc` | 2,220 | qualified function | hidden | `edlg::OMD_DATA::InitOssiaMeasureDesignerDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2268` | 1,020 | qualified function | hidden | `edlg::OMD_DATA::DoOKButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2664` | 244 | qualified function | hidden | `edlg::OMD_DATA::DoClefButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2758` | 160 | qualified function | hidden | `edlg::OMD_DATA::DoKeyButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c27f8` | 132 | qualified function | hidden | `edlg::OMD_DATA::DoTimeButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c287c` | 1,256 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::StartElement(char const*, char const**)` | — | 1. `char const*`<br>2. `char const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2d64` | 324 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::Write(char const*, ...)` | — | 1. `char const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2ea8` | 260 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::next_attr(int&, char const**, FinUString&, FinUString&)` | — | 1. `int&`<br>2. `char const**`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2fac` | 88 | C++ function | file-local | `EscapeEntities(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3004` | 460 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::WritePercMapItems(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c31d0` | 840 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::EndElement(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3518` | 184 | C++ function | file-local | `EscapeEntities(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c35d0` | 96 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::Characters(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3630` | 764 | C++ function | hidden | `CreateMidiDeviceFile(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c392c` | 148 | destructor | hidden | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c39c0` | 60 | destructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c39fc` | 4 | destructor | hidden | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3a00` | 20 | destructor | hidden | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3a14` | 1,344 | method | hidden | `MidiDeviceFileNoteNameListParser::StartElement(char const*, char const**)` | — | 1. `char const*`<br>2. `char const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3f54` | 260 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::next_attr(int&, char const**, FinUString&, FinUString&)` | — | 1. `int&`<br>2. `char const**`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4058` | 260 | method | hidden | `MidiDeviceFileNoteNameListParser::EndElement(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c415c` | 96 | method | hidden | `MidiDeviceFileNoteNameListParser::Characters(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c41bc` | 100 | constructor | hidden | `MidnamNoteNameListParser::MidnamNoteNameListParser()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4220` | 116 | constructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::PercXMLParseTemplate()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4294` | 60 | destructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c42d0` | 124 | destructor | hidden | `MidnamNoteNameListParser::~MidnamNoteNameListParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c434c` | 4 | destructor | hidden | `MidnamNoteNameListParser::~MidnamNoteNameListParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4350` | 20 | destructor | hidden | `MidnamNoteNameListParser::~MidnamNoteNameListParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4364` | 1,176 | method | hidden | `MidnamNoteNameListParser::StartElement(char const*, char const**)` | — | 1. `char const*`<br>2. `char const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c47fc` | 260 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::next_attr(int&, char const**, FinUString&, FinUString&)` | — | 1. `int&`<br>2. `char const**`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4900` | 72 | method | hidden | `MidnamNoteNameListParser::EndElement(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4948` | 96 | method | hidden | `MidnamNoteNameListParser::Characters(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c49a8` | 16 | C++ function | hidden | `GetEFileFromMidiDeviceFilePath(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c49b8` | 1,284 | C++ function | hidden | `ParseMidiDeviceFile(FinUString const&, std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4ebc` | 500 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::Parse(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c50b0` | 260 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::Parse(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c51b4` | 588 | C++ function | hidden | `EditAndSaveMIDIDeviceFile(ENIGMAFILE&, bool, FinUString const&, PercussionMIDIMap&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `PercussionMIDIMap&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5400` | 500 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::Parse(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c55f4` | 180 | destructor | hidden | `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c56a8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c56f0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c571c` | 100 | library | hidden | `std::__1::__vector_base<FNNote, std::__1::allocator<FNNote>>::~__vector_base()`<br>also `std::__1::__vector_base<MNNoteName, std::__1::allocator<MNNoteName>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c5780` | 72 | constructor | hidden | `FNNoteNameList::FNNoteNameList()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c57c8` | 188 | constructor | hidden | `MidiDeviceFileNoteNameListParser::MidiDeviceFileNoteNameListParser()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5884` | 116 | constructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::PercXMLParseTemplate()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c58f8` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::staticStartElementHandler_(void*, char const*, char const**)` | — | 1. `void*`<br>2. `char const*`<br>3. `char const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5920` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::staticEndElementHandler_(void*, char const*)` | — | 1. `void*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5948` | 4 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::staticCharacterHandler_(void*, char const*, int)` | — | 1. `void*`<br>2. `char const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c594c` | 4 | destructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5950` | 20 | destructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5964` | 368 | constructor | hidden | `PercMIDIDeviceFileEditAndSaveParser::PercMIDIDeviceFileEditAndSaveParser(bool, FinUString const&, PercussionMIDIMap&)` | none (constructor) | 1. `bool`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `PercussionMIDIMap&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5ad4` | 116 | constructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::PercXMLParseTemplate()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5b48` | 60 | destructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5b84` | 184 | destructor | hidden | `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5c3c` | 40 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::staticStartElementHandler_(void*, char const*, char const**)` | — | 1. `void*`<br>2. `char const*`<br>3. `char const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5c64` | 40 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::staticEndElementHandler_(void*, char const*)` | — | 1. `void*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5c8c` | 4 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::staticCharacterHandler_(void*, char const*, int)` | — | 1. `void*`<br>2. `char const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5c90` | 4 | destructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5c94` | 20 | destructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5ca8` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::staticStartElementHandler_(void*, char const*, char const**)` | — | 1. `void*`<br>2. `char const*`<br>3. `char const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5cd0` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::staticEndElementHandler_(void*, char const*)` | — | 1. `void*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5cf8` | 4 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::staticCharacterHandler_(void*, char const*, int)` | — | 1. `void*`<br>2. `char const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5cfc` | 4 | destructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5d00` | 20 | destructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5d14` | 148 | library | hidden | `std::__1::vector<MNNoteName, std::__1::allocator<MNNoteName>>::__swap_out_circular_buffer(std::__1::__split_buffer<MNNoteName, std::__1::allocator<MNNoteName>&>&)` | — | 1. `std::__1::__split_buffer<MNNoteName, std::__1::allocator<MNNoteName>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c5da8` | 44 | namespace function | hidden | `eedit::AddDurationDot(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5dd4` | 108 | C++ function | hidden | `GetPercussionMIDIDeviceMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5e40` | 108 | C++ function | hidden | `GetPercussionMIDIMapsMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5eac` | 108 | C++ function | hidden | `GetPercussionInputMIDIMapsMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5f18` | 4 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c5f1c` | 16 | C++ function | hidden | `GetPercussionMIDIDeviceNames()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5f2c` | 16 | C++ function | hidden | `GetPercussionMIDIDevicePaths()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5f3c` | 816 | C++ function | hidden | `InitializeMIDIMapMenus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c626c` | 264 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString&&)` | — | 1. `FinUString&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c6374` | 1,492 | C++ function | file-local | `PopulateMenusFromFileNode(FileNode const*, FCMenu&, FCMenu&, FCMenu&, std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&)` | — | 1. `FileNode const*`<br>2. `FCMenu&`<br>3. `FCMenu&`<br>4. `FCMenu&`<br>5. `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c6948` | 252 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c6a44` | 168 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::vector(std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&)` | — | 1. `std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c6aec` | 140 | static initializer | file-local | `__GLOBAL__sub_I_PercussionMIDIMenus.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:469` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870c58` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiDeviceFileNoteNameListParser` | most functions of `MidiDeviceFileNoteNameListParser` are here |  | `32MidiDeviceFileNoteNameListParser` |
| `0x102870c7b` | 59 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` | most functions of `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` are here |  | `20PercXMLParseTemplateI32MidiDeviceFileNoteNameListParserE` |
| `0x102870cb6` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidnamNoteNameListParser` | most functions of `MidnamNoteNameListParser` are here |  | `24MidnamNoteNameListParser` |
| `0x102870cd1` | 51 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercXMLParseTemplate<MidnamNoteNameListParser>` | most functions of `PercXMLParseTemplate<MidnamNoteNameListParser>` are here |  | `20PercXMLParseTemplateI24MidnamNoteNameListParserE` |
| `0x102870d04` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercMIDIDeviceFileEditAndSaveParser` | most functions of `PercMIDIDeviceFileEditAndSaveParser` are here |  | `35PercMIDIDeviceFileEditAndSaveParser` |
| `0x102870d2a` | 62 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` | most functions of `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` are here |  | `20PercXMLParseTemplateI35PercMIDIDeviceFileEditAndSaveParser` |
| `0x102900740` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidiDeviceFileNoteNameListParser` | used by code in this file only | 2 functions (`MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser`, `MidiDeviceFileNoteNameListParser::MidiDeviceFileNoteNameListParser`) | 1 group, 2 slots; see Classes |
| `0x102900760` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidnamNoteNameListParser` | used by code in this file only | 2 functions (`MidnamNoteNameListParser::MidnamNoteNameListParser`, `MidnamNoteNameListParser::~MidnamNoteNameListParser`) | 1 group, 2 slots; see Classes |
| `0x102900780` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` | most functions of `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` are here |  | no base |
| `0x102900790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiDeviceFileNoteNameListParser` | most functions of `MidiDeviceFileNoteNameListParser` are here |  | single base: `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` (public) |
| `0x1029007a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercXMLParseTemplate<MidnamNoteNameListParser>` | most functions of `PercXMLParseTemplate<MidnamNoteNameListParser>` are here |  | no base |
| `0x1029007b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidnamNoteNameListParser` | most functions of `MidnamNoteNameListParser` are here |  | single base: `PercXMLParseTemplate<MidnamNoteNameListParser>` (public) |
| `0x1029007d0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` | used by code in this file only | 2 functions (`PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate`, `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::PercXMLParseTemplate`) | 1 group, 2 slots; see Classes |
| `0x1029007f0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercMIDIDeviceFileEditAndSaveParser` | used by code in this file only | 4 functions (`EditAndSaveMIDIDeviceFile`, `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser`, …) | 1 group, 2 slots; see Classes |
| `0x102900810` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` | most functions of `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` are here |  | no base |
| `0x102900820` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercMIDIDeviceFileEditAndSaveParser` | most functions of `PercMIDIDeviceFileEditAndSaveParser` are here |  | single base: `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` (public) |
| `0x102900838` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` | used by code in this file only | 2 functions (`PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::PercXMLParseTemplate`, `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate`) | 1 group, 2 slots; see Classes |
| `0x102900858` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercXMLParseTemplate<MidnamNoteNameListParser>` | used by code in this file only | 2 functions (`PercXMLParseTemplate<MidnamNoteNameListParser>::PercXMLParseTemplate`, `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate`) | 1 group, 2 slots; see Classes |
| `0x102b8f9a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionMIDIMenus.CPP`) | zero-filled |
| `0x102b8f9b8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gPercussionMIDIDeviceMenu` | used only by code in this file | 2 functions (`GetPercussionMIDIDeviceMenu`, `InitializeMIDIMapMenus`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8f9c0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gPercussionMIDIMapsMenu` | used only by code in this file | 2 functions (`GetPercussionMIDIMapsMenu`, `InitializeMIDIMapMenus`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8f9c8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gPercussionInputMIDIMapsMenu` | used only by code in this file | 2 functions (`GetPercussionInputMIDIMapsMenu`, `InitializeMIDIMapMenus`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8f9d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gMIDIDeviceNames` | used only by code in this file | 4 functions (`GetPercussionMIDIDeviceNames`, `InitializeMIDIMapMenus`, …): read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b8f9e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gMIDIDevicePaths` | used only by code in this file | 4 functions (`GetPercussionMIDIDevicePaths`, `InitializeMIDIMapMenus`, …): read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; write 16 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MidiDeviceFileNoteNameListParser`

Vtable `0x102900740`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | [469](469-PercussionMIDIMenus.CPP.md) |
| 0 (0) | 1 | function `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | [469](469-PercussionMIDIMenus.CPP.md) |

</details>
### `MidnamNoteNameListParser`

Vtable `0x102900760`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `PercXMLParseTemplate<MidnamNoteNameListParser>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MidnamNoteNameListParser::~MidnamNoteNameListParser()` | [469](469-PercussionMIDIMenus.CPP.md) |
| 0 (0) | 1 | function `MidnamNoteNameListParser::~MidnamNoteNameListParser()` | [469](469-PercussionMIDIMenus.CPP.md) |

</details>
### `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>`

Vtable `0x1029007d0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` | [469](469-PercussionMIDIMenus.CPP.md) |
| 0 (0) | 1 | function `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` | [469](469-PercussionMIDIMenus.CPP.md) |

</details>
### `PercMIDIDeviceFileEditAndSaveParser`

Vtable `0x1029007f0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | [469](469-PercussionMIDIMenus.CPP.md) |
| 0 (0) | 1 | function `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | [469](469-PercussionMIDIMenus.CPP.md) |

</details>
### `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>`

Vtable `0x102900838`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` | [469](469-PercussionMIDIMenus.CPP.md) |
| 0 (0) | 1 | function `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` | [469](469-PercussionMIDIMenus.CPP.md) |

</details>
### `PercXMLParseTemplate<MidnamNoteNameListParser>`

Vtable `0x102900858`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` | [469](469-PercussionMIDIMenus.CPP.md) |
| 0 (0) | 1 | function `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` | [469](469-PercussionMIDIMenus.CPP.md) |

</details>
