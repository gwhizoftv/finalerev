# GraceNoteOptions.cpp

[Index](../SOURCE-FILES.md) · range 325 of 635 · previous: [EnigmaFileHeaderMarkup.cpp](324-EnigmaFileHeaderMarkup.cpp.md) · next: [MarkupTagMap.cpp](326-MarkupTagMap.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005a8b1c` |
| End (exclusive) | `0x1005ad13c` |
| Bytes | 17,952 |
| Functions | 103 (103 names) |
| Static initializer | `__GLOBAL__sub_I_GraceNoteOptions.cpp` at `0x1005ace48`, 756 bytes |
| Types | static initializer 1, constructor 7, destructor 2, method 46, operator 1, C++ function 25, C function 4, library 17 |
| Linkage | hidden 90, file-local 13 |
| Main owners | (unqualified) 30, `GraceNoteOptions` 21, `FCListBox` 19, `ahLibFConv::ahAudioBufferConverter` 9, `std::__1` 6 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 95, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, qualified variable 2, static member 3 |
| Data bytes | 0 exact, plus at most 472 more |
| Exception tables | 30 (1,144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1005a8b1c` | 72 | C++ function | hidden | `ResetListBox(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a8b64` | 76 | C++ function | hidden | `GetListBoxSelCount(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a8bb0` | 232 | C++ function | hidden | `GetListBoxSelItems(EDLG, short, short, int*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `int*` |
| `0x1005a8c98` | 84 | C++ function | hidden | `GetListBoxSelection(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a8cec` | 48 | C++ function | hidden | `GetListBoxSelection(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1005a8d1c` | 88 | C++ function | hidden | `SetListBoxSelection(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1005a8d74` | 220 | C++ function | hidden | `ListBoxSelItemRange(EDLG, short, short, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool` |
| `0x1005a8e50` | 72 | C++ function | hidden | `ListBoxDeselectAll(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a8e98` | 240 | C++ function | hidden | `ListBoxSetRedraw(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` |
| `0x1005a8f88` | 220 | C++ function | hidden | `GetListBoxString(EDLG, short, short, FinUString&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1005a9064` | 72 | C++ function | hidden | `GetListBoxCount(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a90ac` | 220 | C++ function | hidden | `ListBoxDelete(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1005a9188` | 220 | C++ function | hidden | `ListBoxAdd(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1005a9264` | 224 | C++ function | hidden | `SetListBoxItemData(EDLG, short, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `int` |
| `0x1005a9344` | 360 | C++ function | hidden | `SetListBoxItemData(ECNTL, short, int)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `int` |
| `0x1005a94ac` | 88 | C++ function | hidden | `GetListBoxItemData(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1005a9504` | 252 | C++ function | hidden | `AddListBoxText(EDLG, short, char const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `char const*` |
| `0x1005a9600` | 184 | C++ function | hidden | `AddListBoxText(EDLG, short, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1005a96b8` | 392 | C++ function | hidden | `AddListBoxText(EDLG, short, icu::UnicodeString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `icu::UnicodeString const&` |
| `0x1005a9840` | 184 | C++ function | hidden | `InsertListBoxText(EDLG, short, FinUString const&, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `short` |
| `0x1005a98f8` | 392 | C++ function | hidden | `InsertListBoxText(EDLG, short, icu::UnicodeString const&, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `icu::UnicodeString const&`<br>4. `short` |
| `0x1005a9a80` | 208 | C++ function | hidden | `DeleteListBoxText(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1005a9b50` | 292 | C++ function | hidden | `InitListBox(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a9c74` | 240 | C++ function | hidden | `InitViewBasedListBox(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a9d64` | 292 | C++ function | hidden | `InitNotationViewBasedListBox(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a9e88` | 64 | method | hidden | `FCListBox::InitListBox()` | — | none |
| `0x1005a9ec8` | 104 | constructor | hidden | `FCListBox::FCListBox(EDLG, short)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a9f30` | 84 | method | hidden | `FCListBox::InitListBox(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1005a9f84` | 68 | method | hidden | `FCListBox::AddListBoxText(char const*)` | — | 1. `char const*` |
| `0x1005a9fc8` | 68 | method | hidden | `FCListBox::AddListBoxText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1005aa00c` | 72 | method | hidden | `FCListBox::GetListBoxCount() const` | — | none<br>qualifier `const` |
| `0x1005aa054` | 88 | method | hidden | `FCListBox::GetListBoxItemData(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005aa0ac` | 76 | method | hidden | `FCListBox::GetListBoxSelItems(int, int*) const` | — | 1. `int`<br>2. `int*`<br>qualifier `const` |
| `0x1005aa0f8` | 64 | method | hidden | `FCListBox::GetListBoxSelection() const` | — | none<br>qualifier `const` |
| `0x1005aa138` | 72 | method | hidden | `FCListBox::GetListBoxString(short, FinUString&) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` |
| `0x1005aa180` | 84 | method | hidden | `FCListBox::ListBoxSelItemRange(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` |
| `0x1005aa1d4` | 68 | method | hidden | `FCListBox::ListBoxSetRedraw(bool)` | — | 1. `bool` |
| `0x1005aa218` | 72 | method | hidden | `FCListBox::ResetListBox()` | — | none |
| `0x1005aa260` | 92 | method | hidden | `FCListBox::SetListBoxItemData(int, int)` | — | 1. `int`<br>2. `int` |
| `0x1005aa2bc` | 72 | method | hidden | `FCListBox::SetListBoxSelection(int)` | — | 1. `int` |
| `0x1005aa304` | 80 | method | hidden | `FCListBox::ListBoxDelete(int, int)` | — | 1. `int`<br>2. `int` |
| `0x1005aa354` | 72 | method | hidden | `FCListBox::InsertListBoxText(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` |
| `0x1005aa39c` | 76 | method | hidden | `FCListBox::GetListBoxSelCount() const` | — | none<br>qualifier `const` |
| `0x1005aa3e8` | 72 | method | hidden | `FCListBox::ListBoxDeselectAll()` | — | none |
| `0x1005aa430` | 152 | constructor | hidden | `ahLibFConv::ahAudioBuffer::ahAudioBuffer(int, int, float)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `float` |
| `0x1005aa4c8` | 136 | library | hidden | `std::__1::valarray<float>::resize(unsigned long, float)` | — | 1. `unsigned long`<br>2. `float` |
| `0x1005aa550` | 4 | constructor | hidden | `ahLibFConv::ahAudioBuffer::ahAudioBuffer(int, int, float)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `float` |
| `0x1005aa554` | 4 | destructor | hidden | `ahLibFConv::ahAudioBuffer::~ahAudioBuffer()` | none (destructor) | none |
| `0x1005aa558` | 120 | library | hidden | `std::__1::vector<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1005aa5d0` | 108 | method | hidden | `ahLibFConv::ahAudioBuffer::Initialize(int, int, float)` | — | 1. `int`<br>2. `int`<br>3. `float` |
| `0x1005aa63c` | 104 | method | hidden | `ahLibFConv::ahAudioBuffer::SetMaxFrames(int)` | — | 1. `int` |
| `0x1005aa6a4` | 88 | constructor | hidden | `ahLibFConv::ahAudioBufferConverter::ahAudioBufferConverter(int, int, float, float)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `float`<br>4. `float` |
| `0x1005aa6fc` | 4 | constructor | hidden | `ahLibFConv::ahAudioBufferConverter::ahAudioBufferConverter(int, int, float, float)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `float`<br>4. `float` |
| `0x1005aa700` | 4 | destructor | hidden | `ahLibFConv::ahAudioBufferConverter::~ahAudioBufferConverter()` | none (destructor) | none |
| `0x1005aa704` | 1,092 | method | hidden | `ahLibFConv::ahAudioBufferConverter::FillArrayFromBytes(std::__1::valarray<float>&, unsigned char*, int, int)` | — | 1. `std::__1::valarray<float>&`<br>2. `unsigned char*`<br>3. `int`<br>4. `int` |
| `0x1005aab48` | 1,124 | method | hidden | `ahLibFConv::ahAudioBufferConverter::FillBytesFromArray(std::__1::valarray<float>&, unsigned char*, int, int)` | — | 1. `std::__1::valarray<float>&`<br>2. `unsigned char*`<br>3. `int`<br>4. `int` |
| `0x1005aafac` | 348 | method | hidden | `ahLibFConv::ahAudioBufferConverter::ConvertFromBytes(unsigned char*)` | — | 1. `unsigned char*` |
| `0x1005ab108` | 340 | method | hidden | `ahLibFConv::ahAudioBufferConverter::ConvertToBytes(float, unsigned char*)` | — | 1. `float`<br>2. `unsigned char*` |
| `0x1005ab25c` | 772 | method | hidden | `ahLibFConv::ahAudioBufferConverter::FromBytes(ahLibFConv::ahAudioBuffer&, unsigned char*, int, int, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `unsigned char*`<br>3. `int`<br>4. `int`<br>5. `int` |
| `0x1005ab560` | 640 | method | hidden | `ahLibFConv::ahAudioBufferConverter::ToBytes(ahLibFConv::ahAudioBuffer&, unsigned char*, int, int, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `unsigned char*`<br>3. `int`<br>4. `int`<br>5. `int` |
| `0x1005ab7e0` | 96 | library | hidden | `std::__1::vector<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>>::vector(unsigned long)` | — | 1. `unsigned long` |
| `0x1005ab840` | 100 | library | hidden | `std::__1::__vector_base<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>>::~__vector_base()` | — | none |
| `0x1005ab8a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1005ab8ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1005ab918` | 76 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::valarray<float>>>::destroy<std::__1::valarray<float>, void>(std::__1::allocator<std::__1::valarray<float>>&, std::__1::valarray<float>*)` | `void` | 1. `std::__1::allocator<std::__1::valarray<float>>&`<br>2. `std::__1::valarray<float>*` |
| `0x1005ab964` | 340 | library | hidden | `std::__1::vector<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1005abab8` | 76 | library | hidden | `std::__1::__split_buffer<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>&>::~__split_buffer()` | — | none |
| `0x1005abb04` | 188 | library | hidden | `std::__1::valarray<float>::__assign_range(float const*, float const*)` | — | 1. `float const*`<br>2. `float const*` |
| `0x1005abbc0` | 288 | constructor | hidden | `GraceNoteOptionsTags::GraceNoteOptionsTags()` | none (constructor) | none |
| `0x1005abce0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1005abd7c` | 80 | method | hidden | `GraceNoteOptionsTags::GetInstance()` | — | none |
| `0x1005abdcc` | 44 | constructor | hidden | `GraceNoteOptions::GraceNoteOptions(GraceNoteOptions const&)` | none (constructor) | 1. `GraceNoteOptions const&` |
| `0x1005abdf8` | 36 | operator | hidden | `GraceNoteOptions::operator=(GraceNoteOptions const&)` | — | 1. `GraceNoteOptions const&` |
| `0x1005abe1c` | 68 | method | hidden | `GraceNoteOptions::GetGraceNoteOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1005abe60` | 44 | method | hidden | `GraceNoteOptions::SetTabGracePerc(GraceNoteOptions&, MarkupElement const&)` | — | 1. `GraceNoteOptions&`<br>2. `MarkupElement const&` |
| `0x1005abe8c` | 44 | method | hidden | `GraceNoteOptions::SetGracePerc(GraceNoteOptions&, MarkupElement const&)` | — | 1. `GraceNoteOptions&`<br>2. `MarkupElement const&` |
| `0x1005abeb8` | 44 | method | hidden | `GraceNoteOptions::SetPlaybackDuration(GraceNoteOptions&, MarkupElement const&)` | — | 1. `GraceNoteOptions&`<br>2. `MarkupElement const&` |
| `0x1005abee4` | 44 | method | hidden | `GraceNoteOptions::SetGraceBackup(GraceNoteOptions&, MarkupElement const&)` | — | 1. `GraceNoteOptions&`<br>2. `MarkupElement const&` |
| `0x1005abf10` | 12 | method | hidden | `GraceNoteOptions::SetSlashFlaggedGraceNotes(GraceNoteOptions&, MarkupElement const&)` | — | 1. `GraceNoteOptions&`<br>2. `MarkupElement const&` |
| `0x1005abf1c` | 44 | method | hidden | `GraceNoteOptions::SetGraceSlashWidth(GraceNoteOptions&, MarkupElement const&)` | — | 1. `GraceNoteOptions&`<br>2. `MarkupElement const&` |
| `0x1005abf48` | 68 | method | hidden | `GraceNoteOptions::Load()` | — | none |
| `0x1005abf8c` | 108 | method | hidden | `GraceNoteOptions::Reset()` | — | none |
| `0x1005abff8` | 76 | method | hidden | `GraceNoteOptions::Save() const` | — | none<br>qualifier `const` |
| `0x1005ac044` | 356 | method | hidden | `GraceNoteOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` |
| `0x1005ac1a8` | 140 | method | hidden | `GraceNoteOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x1005ac234` | 140 | method | hidden | `GraceNoteOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x1005ac2c0` | 236 | method | hidden | `GraceNoteOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1005ac3ac` | 296 | method | hidden | `GraceNoteOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1005ac4d4` | 612 | method | hidden | `GraceNoteOptions::CreateMarkupMap()` | — | none |
| `0x1005ac738` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(GraceNoteOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1005ac760` | 476 | method | hidden | `GraceNoteOptions::CreateGraceNoteOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1005ac93c` | 208 | method | hidden | `GraceNoteOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x1005aca0c` | 508 | method | hidden | `GraceNoteOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x1005acc08` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x1005acc3c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005acce0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005acd4c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GraceNoteOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1005acd98` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005ace18` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1005ace28` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1005ace38` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1005ace40` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1005ace48` | 756 | static initializer | file-local | `__GLOBAL__sub_I_GraceNoteOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b13a28` | 36 | cold clone | file-local | `GraceNoteOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1005ac2c0` |
| `0x100b13a4c` | 36 | cold clone | file-local | `GraceNoteOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005ac3ac` |
| `0x100b13a70` | 36 | cold clone | file-local | `GraceNoteOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005ac3ac` |
| `0x100b13a94` | 36 | cold clone | file-local | `GraceNoteOptions::CreateGraceNoteOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1005ac760` |
| `0x100b13ab8` | 36 | cold clone | file-local | `GraceNoteOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1005ac93c` |
| `0x100b13adc` | 36 | cold clone | file-local | `GraceNoteOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1005ac93c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b78708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b787a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b787b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b787c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b787d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b787e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b787f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GraceNoteOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc2618` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `GraceNoteOptionsTags::instance` | used by code in this file only | 1 function (`GraceNoteOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2620` | ≤ 8 | `__DATA,__common` | static member | hidden | `GraceNoteOptions::s_kDefaultSlashGraceLineWidth` | used by code in this file only | 2 functions (`GraceNoteOptions::Reset`, `__GLOBAL__sub_I_GraceNoteOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc2628` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `GraceNoteOptions::markupReader` | most functions of `GraceNoteOptions` are here | 3 functions (`GraceNoteOptions::CreateGraceNoteOptions`, `__GLOBAL__sub_I_GraceNoteOptions.cpp`, …) | zero-filled |
| `0x102bc2670` | ≤ 24 | `__DATA,__common` | static member | hidden | `GraceNoteOptions::s_libIOItems` | used by code in this file only | 4 functions (`GraceNoteOptions::InitializeLibIOList`, `GraceNoteOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc2688` | ≤ 24 | `__DATA,__common` | static member | hidden | `GraceNoteOptions::m_markupMap` | used by code in this file only | 2 functions (`GraceNoteOptions::GetGraceNoteOptionsSetterFromTag`, `__GLOBAL__sub_I_GraceNoteOptions.cpp`) | zero-filled |
