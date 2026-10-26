# FretInstMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 243 of 635 · previous: [PaperSizeWarning.cpp](242-PaperSizeWarning.cpp.md) · next: [StemDefMarkup.cpp](244-StemDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042d0fc` |
| End (exclusive) | `0x10042f8cc` |
| Bytes | 10,192 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_FretInstMarkup.cpp` at `0x10042f60c`, 704 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 36, C++ function 1, C function 1, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 56 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 46, file-local 8 |
| Main owners | `WizardPageSize` 15, `FCFretInst` 15, `CSfntCmapFmtZeroSubtable` 9, `std::__1` 5, (unqualified) 3 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 49, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 39 objects: file-local static 21, function-local static 8, qualified variable 3, static member 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 196 exact, plus at most 457 more |
| Exception tables | 17 (792 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10042d0fc` | 64 | constructor | hidden | `CSfntCmapFmtZeroSubtable::CSfntCmapFmtZeroSubtable(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d13c` | 4 | destructor | hidden | `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d140` | 20 | destructor | hidden | `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d154` | 84 | method | hidden | `CSfntCmapFmtZeroSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short&`<br>5. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d1a8` | 148 | method | hidden | `CSfntCmapFmtZeroSubtable::ReadFromStream(CStream*)` | — | 1. `CStream*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d23c` | 276 | method | hidden | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d350` | 8 | method | hidden | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d358` | 256 | method | hidden | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&`<br>2. `std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d458` | 392 | method | hidden | `CSfntCmapFmtZeroSubtable::DumpTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d5e0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042d628` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042d654` | 644 | method | hidden | `PageTextAssign::ProcessPageBasedTextBlock(short, short, short, short, ERECT const&, ERECT const&, EOBJID) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `ERECT const&`<br>6. `ERECT const&`<br>7. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d8d8` | 308 | method | hidden | `PageTextAssign::GetPageTextBlockRefPt(ERECT const&, ERECT const&, bool) const` | — | 1. `ERECT const&`<br>2. `ERECT const&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042da0c` | 496 | C++ function | hidden | `PrintTextBlock(short, int, int, bool, short, short, HRZALIGN, VRTALIGN, egraf::EOBJDATA*, bool, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `short`<br>6. `short`<br>7. `HRZALIGN`<br>8. `VRTALIGN`<br>9. `egraf::EOBJDATA*`<br>10. `bool`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042dbfc` | 92 | constructor | hidden | `WizardPageSize::WizardPageSize(FinINIFile const&)` | none (constructor) | 1. `FinINIFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042dc58` | 4 | destructor | hidden | `WizardPageSize::~WizardPageSize()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042dc5c` | 4 | destructor | hidden | `WizardPageSize::~WizardPageSize()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042dc60` | 492 | method | hidden | `WizardPageSize::SetPageControlValues(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042de4c` | 64 | method | hidden | `WizardPageSize::RemoveCustomFromMenu(UPopupMenu&)` | — | 1. `UPopupMenu&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042de8c` | 712 | method | hidden | `WizardPageSize::FindMatchingPageSize(int, int, UPopupMenu&, bool&)` | — | 1. `int`<br>2. `int`<br>3. `UPopupMenu&`<br>4. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e154` | 284 | method | hidden | `WizardPageSize::IsCustomInMenu(UPopupMenu const&) const` | — | 1. `UPopupMenu const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e270` | 40 | method | hidden | `WizardPageSize::GetEnableScoreRadios(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e298` | 40 | method | hidden | `WizardPageSize::GetEnablePartRadios(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e2c0` | 44 | method | hidden | `WizardPageSize::OnSelchangePartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e2ec` | 12 | method | hidden | `WizardPageSize::OnChangePartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e2f8` | 44 | method | hidden | `WizardPageSize::OnSelchangeScorePage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e324` | 12 | method | hidden | `WizardPageSize::OnChangeScorePage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e330` | 76 | method | hidden | `WizardPageSize::OnKillActive(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e37c` | 200 | method | hidden | `WizardPageSize::InitPopups(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e444` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e454` | 428 | constructor | hidden | `FretInstTags::FretInstTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e600` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042e69c` | 80 | method | hidden | `FretInstTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e6ec` | 68 | method | hidden | `FCFretInst::GetFretInstSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e730` | 64 | method | hidden | `FCFretInst::SetNumFrets(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e770` | 64 | method | hidden | `FCFretInst::SetNumStrings(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e7b0` | 100 | method | hidden | `FCFretInst::SetName(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e814` | 40 | method | hidden | `FCFretInst::SetString(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e83c` | 76 | method | hidden | `FCFretInst::SetPitch(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e888` | 60 | method | hidden | `FCFretInst::SetNutOffset(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e8c4` | 16 | method | hidden | `FCFretInst::SetDiatonic(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e8d4` | 136 | method | hidden | `FCFretInst::SetFret(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e95c` | 56 | method | hidden | `FCFretInst::SetSpeedyClef(FCFretInst&, MarkupElement const&)` | — | 1. `FCFretInst&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e994` | 864 | method | hidden | `FCFretInst::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042ecf4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretInst&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042ed1c` | 516 | method | hidden | `FCFretInst::CreateFretInst(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042ef20` | 156 | method | hidden | `FCFretInst::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042efbc` | 828 | method | hidden | `FCFretInst::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042f2f8` | 312 | method | hidden | `FCFretInst::GenerateDiatonicMarkup(MarkupElement&)` | — | 1. `MarkupElement&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042f430` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042f4d4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042f540` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042f58c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042f60c` | 704 | static initializer | file-local | `__GLOBAL__sub_I_FretInstMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:243` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b10208` | 52 | cold clone | file-local | `WizardPageSize::SetPageControlValues(bool) (.cold.1)`<br>part of `0x10042dc60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042dc60; range-inference:243` |
| `0x100b1023c` | 52 | cold clone | file-local | `WizardPageSize::SetPageControlValues(bool) (.cold.2)`<br>part of `0x10042dc60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042dc60; range-inference:243` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864eed` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CSfntCmapFmtZeroSubtable` | most functions of `CSfntCmapFmtZeroSubtable` are here |  | `24CSfntCmapFmtZeroSubtable` |
| `0x102864f08` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for WizardPageSize` | most functions of `WizardPageSize` are here |  | `14WizardPageSize` |
| `0x102864f19` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FCFretInst::CreateMarkupMap`) |  |
| `0x1028e9658` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CSfntCmapFmtZeroSubtable` | used by code in this file only | 1 function (`CSfntCmapFmtZeroSubtable::CSfntCmapFmtZeroSubtable`) | 1 group, 8 slots; see Classes |
| `0x1028e96a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CSfntCmapFmtZeroSubtable` | most functions of `CSfntCmapFmtZeroSubtable` are here |  | single base: `CSfntCmapSubtable` (public) |
| `0x1028e96c0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for WizardPageSize` | virtual functions of `WizardPageSize` are in this file | 2 functions (`WizardPageSize::WizardPageSize`, `DoSetupWizard`) | 1 group, 2 slots; see Classes |
| `0x1028e96e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for WizardPageSize` | most functions of `WizardPageSize` are here |  | no base |
| `0x102b72938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b72948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b729a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b729b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b729c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b729d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b729e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b729f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a78` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretInstMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72a84` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundNumFrets` | used only by code in this file | 2 functions (`FCFretInst::SetNumFrets`, `FCFretInst::CreateFretInst`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72a85` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundNumStrings` | used only by code in this file | 2 functions (`FCFretInst::SetNumStrings`, `FCFretInst::CreateFretInst`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72a86` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`FCFretInst::SetName`, `FCFretInst::CreateFretInst`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72a88` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NumStringsRead` | used only by code in this file | 4 functions (`FCFretInst::SetString`, `FCFretInst::SetPitch`, …): read 2 at +0x0; read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b72a8c` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundString` | used only by code in this file | 2 functions (`FCFretInst::SetString`, `FCFretInst::CreateFretInst`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72a8d` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPitch` | used only by code in this file | 2 functions (`FCFretInst::SetPitch`, `FCFretInst::CreateFretInst`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72a8e` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::diatonic1Flags` | used only by code in this file | 2 functions (`FCFretInst::SetFret`, `FCFretInst::CreateFretInst`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b72a90` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::diatonic2Flags` | used only by code in this file | 2 functions (`FCFretInst::SetFret`, `FCFretInst::CreateFretInst`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc0828` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FretInstTags::instance` | used by code in this file only | 1 function (`FretInstTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0830` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCFretInst::markupReader` | lies between data placed in this file (other evidence, “most functions of `FCFretInst` are here”, pointed to range 552) | 5 functions (`FCFretInst::SetString`, `FCFretInst::SetDiatonic`, …): write 1 at +0x38 | zero-filled |
| `0x102bc0878` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCFretInst::m_markupMap` | used by code in this file only | 2 functions (`FCFretInst::GetFretInstSetterFromTag`, `__GLOBAL__sub_I_FretInstMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CSfntCmapFmtZeroSubtable`

Vtable `0x1028e9658`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CSfntCmapSubtable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 1 | function `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 2 | function `CSfntCmapFmtZeroSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 3 | function `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 4 | function `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 5 | function `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 6 | function `CSfntCmapFmtZeroSubtable::DumpTable()` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 7 | function `CSfntCmapFmtZeroSubtable::ReadFromStream(CStream*)` | [243](243-FretInstMarkup.cpp.md) |

</details>
### `WizardPageSize`

Vtable `0x1028e96c0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `WizardPageSize::~WizardPageSize()` | [243](243-FretInstMarkup.cpp.md) |
| 0 (0) | 1 | function `WizardPageSize::~WizardPageSize()` | [243](243-FretInstMarkup.cpp.md) |

</details>
