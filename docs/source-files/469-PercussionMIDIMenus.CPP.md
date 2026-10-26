# PercussionMIDIMenus.CPP

[Index](../SOURCE-FILES.md) · range 469 of 635 · previous: [FontManagementModuleAccess.cpp](468-FontManagementModuleAccess.cpp.md) · next: [PercussionConversion.CPP](470-PercussionConversion.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007c1508` |
| End (exclusive) | `0x1007c6b78` |
| Bytes | 22,128 |
| Functions | 80 (81 names) |
| Static initializer | `__GLOBAL__sub_I_PercussionMIDIMenus.CPP` at `0x1007c6aec`, 140 bytes |
| Types | static initializer 1, constructor 7, destructor 17, method 11, namespace function 3, qualified function 5, C++ function 13, template instantiation 15, library 8 |
| Linkage | hidden 70, file-local 10 |
| Main owners | (unqualified) 14, `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` 9, `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` 9, `PercXMLParseTemplate<MidnamNoteNameListParser>` 9, `PercMIDIDeviceFileEditAndSaveParser` 8 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007c1508` | 280 | namespace function | hidden | `edlg::OssiaMeasureDesignerDialog(EWND, OssiaMusic&, OssiaHeader&, OssiaBounds&, short, short, bool, bool&)` |
| `0x1007c1620` | 924 | namespace function | file-local | `edlg::OssiaMeasureDesignerBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007c19bc` | 2,220 | qualified function | hidden | `edlg::OMD_DATA::InitOssiaMeasureDesignerDialog(EDLG)` |
| `0x1007c2268` | 1,020 | qualified function | hidden | `edlg::OMD_DATA::DoOKButton(EDLG)` |
| `0x1007c2664` | 244 | qualified function | hidden | `edlg::OMD_DATA::DoClefButton(EDLG)` |
| `0x1007c2758` | 160 | qualified function | hidden | `edlg::OMD_DATA::DoKeyButton(EDLG)` |
| `0x1007c27f8` | 132 | qualified function | hidden | `edlg::OMD_DATA::DoTimeButton(EDLG)` |
| `0x1007c287c` | 1,256 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::StartElement(char const*, char const**)` |
| `0x1007c2d64` | 324 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::Write(char const*, ...)` |
| `0x1007c2ea8` | 260 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::next_attr(int&, char const**, FinUString&, FinUString&)` |
| `0x1007c2fac` | 88 | C++ function | file-local | `EscapeEntities(FinUString const&)` |
| `0x1007c3004` | 460 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::WritePercMapItems(int)` |
| `0x1007c31d0` | 840 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::EndElement(char const*)` |
| `0x1007c3518` | 184 | C++ function | file-local | `EscapeEntities(FinString const&)` |
| `0x1007c35d0` | 96 | method | hidden | `PercMIDIDeviceFileEditAndSaveParser::Characters(char const*, int)` |
| `0x1007c3630` | 764 | C++ function | hidden | `CreateMidiDeviceFile(FinUString const&)` |
| `0x1007c392c` | 148 | destructor | hidden | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` |
| `0x1007c39c0` | 60 | destructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` |
| `0x1007c39fc` | 4 | destructor | hidden | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` |
| `0x1007c3a00` | 20 | destructor | hidden | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` |
| `0x1007c3a14` | 1,344 | method | hidden | `MidiDeviceFileNoteNameListParser::StartElement(char const*, char const**)` |
| `0x1007c3f54` | 260 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::next_attr(int&, char const**, FinUString&, FinUString&)` |
| `0x1007c4058` | 260 | method | hidden | `MidiDeviceFileNoteNameListParser::EndElement(char const*)` |
| `0x1007c415c` | 96 | method | hidden | `MidiDeviceFileNoteNameListParser::Characters(char const*, int)` |
| `0x1007c41bc` | 100 | constructor | hidden | `MidnamNoteNameListParser::MidnamNoteNameListParser()` |
| `0x1007c4220` | 116 | constructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::PercXMLParseTemplate()` |
| `0x1007c4294` | 60 | destructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` |
| `0x1007c42d0` | 124 | destructor | hidden | `MidnamNoteNameListParser::~MidnamNoteNameListParser()` |
| `0x1007c434c` | 4 | destructor | hidden | `MidnamNoteNameListParser::~MidnamNoteNameListParser()` |
| `0x1007c4350` | 20 | destructor | hidden | `MidnamNoteNameListParser::~MidnamNoteNameListParser()` |
| `0x1007c4364` | 1,176 | method | hidden | `MidnamNoteNameListParser::StartElement(char const*, char const**)` |
| `0x1007c47fc` | 260 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::next_attr(int&, char const**, FinUString&, FinUString&)` |
| `0x1007c4900` | 72 | method | hidden | `MidnamNoteNameListParser::EndElement(char const*)` |
| `0x1007c4948` | 96 | method | hidden | `MidnamNoteNameListParser::Characters(char const*, int)` |
| `0x1007c49a8` | 16 | C++ function | hidden | `GetEFileFromMidiDeviceFilePath(FinUString const&)` |
| `0x1007c49b8` | 1,284 | C++ function | hidden | `ParseMidiDeviceFile(FinUString const&, std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&)` |
| `0x1007c4ebc` | 500 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::Parse(ENIGMAFILE&)` |
| `0x1007c50b0` | 260 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::Parse(ahLibFConv::ahFile&)` |
| `0x1007c51b4` | 588 | C++ function | hidden | `EditAndSaveMIDIDeviceFile(ENIGMAFILE&, bool, FinUString const&, PercussionMIDIMap&)` |
| `0x1007c5400` | 500 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::Parse(ENIGMAFILE&)` |
| `0x1007c55f4` | 180 | destructor | hidden | `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` |
| `0x1007c56a8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007c56f0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007c571c` | 100 | library | hidden | `std::__1::__vector_base<FNNote, std::__1::allocator<FNNote>>::~__vector_base()`<br>also `std::__1::__vector_base<MNNoteName, std::__1::allocator<MNNoteName>>::~__vector_base()` |
| `0x1007c5780` | 72 | constructor | hidden | `FNNoteNameList::FNNoteNameList()` |
| `0x1007c57c8` | 188 | constructor | hidden | `MidiDeviceFileNoteNameListParser::MidiDeviceFileNoteNameListParser()` |
| `0x1007c5884` | 116 | constructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::PercXMLParseTemplate()` |
| `0x1007c58f8` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::staticStartElementHandler_(void*, char const*, char const**)` |
| `0x1007c5920` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::staticEndElementHandler_(void*, char const*)` |
| `0x1007c5948` | 4 | template instantiation | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::staticCharacterHandler_(void*, char const*, int)` |
| `0x1007c594c` | 4 | destructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` |
| `0x1007c5950` | 20 | destructor | hidden | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>::~PercXMLParseTemplate()` |
| `0x1007c5964` | 368 | constructor | hidden | `PercMIDIDeviceFileEditAndSaveParser::PercMIDIDeviceFileEditAndSaveParser(bool, FinUString const&, PercussionMIDIMap&)` |
| `0x1007c5ad4` | 116 | constructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::PercXMLParseTemplate()` |
| `0x1007c5b48` | 60 | destructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` |
| `0x1007c5b84` | 184 | destructor | hidden | `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` |
| `0x1007c5c3c` | 40 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::staticStartElementHandler_(void*, char const*, char const**)` |
| `0x1007c5c64` | 40 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::staticEndElementHandler_(void*, char const*)` |
| `0x1007c5c8c` | 4 | template instantiation | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::staticCharacterHandler_(void*, char const*, int)` |
| `0x1007c5c90` | 4 | destructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` |
| `0x1007c5c94` | 20 | destructor | hidden | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>::~PercXMLParseTemplate()` |
| `0x1007c5ca8` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::staticStartElementHandler_(void*, char const*, char const**)` |
| `0x1007c5cd0` | 40 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::staticEndElementHandler_(void*, char const*)` |
| `0x1007c5cf8` | 4 | template instantiation | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::staticCharacterHandler_(void*, char const*, int)` |
| `0x1007c5cfc` | 4 | destructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` |
| `0x1007c5d00` | 20 | destructor | hidden | `PercXMLParseTemplate<MidnamNoteNameListParser>::~PercXMLParseTemplate()` |
| `0x1007c5d14` | 148 | library | hidden | `std::__1::vector<MNNoteName, std::__1::allocator<MNNoteName>>::__swap_out_circular_buffer(std::__1::__split_buffer<MNNoteName, std::__1::allocator<MNNoteName>&>&)` |
| `0x1007c5da8` | 44 | namespace function | hidden | `eedit::AddDurationDot(int)` |
| `0x1007c5dd4` | 108 | C++ function | hidden | `GetPercussionMIDIDeviceMenu()` |
| `0x1007c5e40` | 108 | C++ function | hidden | `GetPercussionMIDIMapsMenu()` |
| `0x1007c5eac` | 108 | C++ function | hidden | `GetPercussionInputMIDIMapsMenu()` |
| `0x1007c5f18` | 4 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::~vector()` |
| `0x1007c5f1c` | 16 | C++ function | hidden | `GetPercussionMIDIDeviceNames()` |
| `0x1007c5f2c` | 16 | C++ function | hidden | `GetPercussionMIDIDevicePaths()` |
| `0x1007c5f3c` | 816 | C++ function | hidden | `InitializeMIDIMapMenus()` |
| `0x1007c626c` | 264 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString&&)` |
| `0x1007c6374` | 1,492 | C++ function | file-local | `PopulateMenusFromFileNode(FileNode const*, FCMenu&, FCMenu&, FCMenu&, std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&)` |
| `0x1007c6948` | 252 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString const&)` |
| `0x1007c6a44` | 168 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::vector(std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&)` |
| `0x1007c6aec` | 140 | static initializer | file-local | `__GLOBAL__sub_I_PercussionMIDIMenus.CPP` |
