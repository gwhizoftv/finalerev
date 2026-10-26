# LearnedChordDefMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 619 of 635 · previous: [RPROTS.CPP](618-RPROTS.CPP.md) · next: [VolumeValueMarkup.cpp](620-VolumeValueMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a9f77c` |
| End (exclusive) | `0x100aa136c` |
| Bytes | 7,152 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_LearnedChordDefMarkup.cpp` at `0x100aa1274`, 248 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 39, C function 4, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 57 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 46, file-local 8 |
| Main owners | `LearnedChordDef` 29, `fcdlg::FCStaffOptionsPage` 15, (unqualified) 5, `std::__1` 4, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 46, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 1, qualified variable 2, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 757 exact, plus at most 113 more |
| Exception tables | 9 (764 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a9f77c` | 120 | constructor | hidden | `fcdlg::FCStaffOptionsPage::FCStaffOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f7f4` | 216 | method | hidden | `fcdlg::FCStaffOptionsPage::LoadStaffSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f8cc` | 4 | constructor | hidden | `fcdlg::FCStaffOptionsPage::FCStaffOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f8d0` | 56 | destructor | hidden | `fcdlg::FCStaffOptionsPage::~FCStaffOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f908` | 4 | destructor | hidden | `fcdlg::FCStaffOptionsPage::~FCStaffOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f90c` | 20 | destructor | hidden | `fcdlg::FCStaffOptionsPage::~FCStaffOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f920` | 4 | method | hidden | `fcdlg::FCStaffOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f924` | 104 | method | hidden | `fcdlg::FCStaffOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f98c` | 24 | method | hidden | `fcdlg::FCStaffOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9f9a4` | 116 | method | hidden | `fcdlg::FCStaffOptionsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fa18` | 36 | method | hidden | `fcdlg::FCStaffOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fa3c` | 144 | method | hidden | `fcdlg::FCStaffOptionsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9facc` | 4 | method | hidden | `fcdlg::FCStaffOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fad0` | 292 | method | hidden | `fcdlg::FCStaffOptionsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fbf4` | 4 | method | hidden | `fcdlg::FCStaffOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fbf8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc08` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc18` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc20` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc28` | 68 | method | hidden | `LearnedChordDef::GetLearnedChordDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc6c` | 44 | method | hidden | `LearnedChordDef::SetSuffix(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc98` | 44 | method | hidden | `LearnedChordDef::SetFbStyleID(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fcc4` | 52 | method | hidden | `LearnedChordDef::SetRootScaleNum(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fcf8` | 60 | method | hidden | `LearnedChordDef::SetRootAlter(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd34` | 16 | method | hidden | `LearnedChordDef::SetRootLowerCase(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd44` | 16 | method | hidden | `LearnedChordDef::SetPlaySuffix(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd54` | 16 | method | hidden | `LearnedChordDef::SetShowRoot(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd64` | 16 | method | hidden | `LearnedChordDef::SetPlayRoot(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd74` | 16 | method | hidden | `LearnedChordDef::SetShowFretboard(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd84` | 16 | method | hidden | `LearnedChordDef::SetShowSuffix(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd94` | 16 | method | hidden | `LearnedChordDef::SetPlayFretboard(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fda4` | 52 | method | hidden | `LearnedChordDef::SetBassScaleNum(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fdd8` | 60 | method | hidden | `LearnedChordDef::SetBassAlter(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fe14` | 16 | method | hidden | `LearnedChordDef::SetBassLowerCase(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fe24` | 152 | method | hidden | `LearnedChordDef::SetBassPosition(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9febc` | 16 | method | hidden | `LearnedChordDef::SetShowAltBass(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fecc` | 16 | method | hidden | `LearnedChordDef::SetPlayAltBass(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fedc` | 68 | method | hidden | `LearnedChordDef::SetCapoValue(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff20` | 16 | method | hidden | `LearnedChordDef::SetUseLocalCapo(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff30` | 16 | method | hidden | `LearnedChordDef::SetHidden(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff40` | 16 | method | hidden | `LearnedChordDef::SetNoChord(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff50` | 60 | method | hidden | `LearnedChordDef::SetFretInci(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff8c` | 16 | method | hidden | `LearnedChordDef::SetUseFretFont(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff9c` | 44 | method | hidden | `LearnedChordDef::SetHashValue(LearnedChordDef&, MarkupElement const&)` | — | 1. `LearnedChordDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ffc8` | 2,124 | method | hidden | `LearnedChordDef::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa0814` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LearnedChordDef&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa083c` | 284 | method | hidden | `LearnedChordDef::CreateLearnedChordDef(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa0958` | 136 | method | hidden | `LearnedChordDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa09e0` | 1,720 | method | hidden | `LearnedChordDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa1098` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa113c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa11a8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LearnedChordDef&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa11f4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa1274` | 248 | static initializer | file-local | `__GLOBAL__sub_I_LearnedChordDefMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:619` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24e6c` | 36 | cold clone | file-local | `fcdlg::FCStaffOptionsPage::LoadStaffSettings() (.cold.1)`<br>part of `0x100a9f7f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9f7f4; range-inference:619` |
| `0x100b24e90` | 36 | cold clone | file-local | `fcdlg::FCStaffOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x100a9fad0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9fad0; range-inference:619` |
| `0x100b24eb4` | 36 | cold clone | file-local | `fcdlg::FCStaffOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x100a9fad0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9fad0; range-inference:619` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a838` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCStaffOptionsPage` | most functions of `fcdlg::FCStaffOptionsPage` are here |  | `N5fcdlg18FCStaffOptionsPageE` |
| `0x10287a855` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`LearnedChordDef::CreateMarkupMap`) |  |
| `0x102911ce8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCStaffOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCStaffOptionsPage::FCStaffOptionsPage`, `fcdlg::FCStaffOptionsPage::~FCStaffOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x102911fa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCStaffOptionsPage` | most functions of `fcdlg::FCStaffOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b9cfa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LearnedChordDefMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc7e58` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LearnedChordDef::markupReader` | most functions of `LearnedChordDef` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `LearnedChordDef::CreateLearnedChordDef`, …) | zero-filled |
| `0x102bc7ea0` | ≤ 24 | `__DATA,__common` | static member | hidden | `LearnedChordDef::m_markupMap` | used by code in this file only | 2 functions (`LearnedChordDef::GetLearnedChordDefSetterFromTag`, `__GLOBAL__sub_I_LearnedChordDefMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCStaffOptionsPage`

Vtable `0x102911ce8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCStaffOptionsPage::~FCStaffOptionsPage()` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCStaffOptionsPage::~FCStaffOptionsPage()` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCStaffOptionsPage::OnOK()` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCStaffOptionsPage::OnWM_COMMAND(int, int, long, long)` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCStaffOptionsPage::DoDataExchange(void*)` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCStaffOptionsPage::OnKillActive()` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCStaffOptionsPage::OnSetActive()` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCStaffOptionsPage::LoadSettings()` | [619](619-LearnedChordDefMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
