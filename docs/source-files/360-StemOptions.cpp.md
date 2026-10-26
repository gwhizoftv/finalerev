# StemOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 360 of 635 · previous: [ViSetupMarkup.cpp](359-ViSetupMarkup.cpp.md) · next: [ApplyHumanPlayback.cpp](361-ApplyHumanPlayback.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100629e18` |
| End (exclusive) | `0x10062c22c` |
| Bytes | 9,236 |
| Functions | 58 (58 names) |
| Static initializer | `__GLOBAL__sub_I_StemOptions.cpp` at `0x10062beac`, 896 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 37, operator 1, qualified function 2, C function 4, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 63 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 48, file-local 10 |
| Main owners | `StemOptions` 25, `STEMCONNECT` 9, (unqualified) 5, `SAVEPEN` 4, `EPEN` 3 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 52, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 21, qualified variable 5, static member 10 |
| Data bytes | 0 exact, plus at most 597 more |
| Exception tables | 15 (724 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100629e18` | 40 | method | hidden | `EPEN::SetEnigmaPenLineCap(LINECAP const&)` | — | 1. `LINECAP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629e40` | 8 | method | hidden | `EPEN::GetEnigmaPenLineCap() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629e48` | 8 | method | hidden | `egraf::EGraphicsContextHard::ResetHardGray()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629e50` | 96 | method | hidden | `EPEN::ResetGray()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629eb0` | 76 | constructor | hidden | `SAVEPEN::SAVEPEN()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629efc` | 4 | constructor | hidden | `SAVEPEN::SAVEPEN()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629f00` | 56 | destructor | hidden | `SAVEPEN::~SAVEPEN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629f38` | 4 | destructor | hidden | `SAVEPEN::~SAVEPEN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629f3c` | 412 | qualified function | hidden | `EHPEN::MakeDevicePen(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a0d8` | 240 | qualified function | hidden | `EHPEN::ScalePen(EPEN const&, double)` | — | 1. `EPEN const&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a1c8` | 384 | constructor | hidden | `StemOptionsTags::StemOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a348` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062a3e4` | 80 | method | hidden | `StemOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a434` | 288 | constructor | hidden | `StemConnectTags::StemConnectTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a554` | 80 | method | hidden | `StemConnectTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a5a4` | 68 | method | hidden | `StemOptions::GetStemOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a5e8` | 44 | method | hidden | `StemOptions::SetHalfStemLength(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a614` | 44 | method | hidden | `StemOptions::SetStemLength(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a640` | 44 | method | hidden | `StemOptions::SetSecondaryStemLength(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a66c` | 44 | method | hidden | `StemOptions::SetRevStemAdj(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a698` | 12 | method | hidden | `StemOptions::SetNoReverseStems(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a6a4` | 44 | method | hidden | `StemOptions::SetStemWidth(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a6d0` | 44 | method | hidden | `StemOptions::SetStemLift(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a6fc` | 12 | method | hidden | `StemOptions::SetUseStemConnections(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a708` | 132 | method | hidden | `StemOptions::SetStemConnect(StemOptions&, MarkupElement const&)` | — | 1. `StemOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a78c` | 868 | method | hidden | `StemOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062aaf0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StemOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062ab18` | 120 | constructor | hidden | `StemOptions::StemOptions(StemOptions const&)` | none (constructor) | 1. `StemOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ab90` | 4 | constructor | hidden | `StemOptions::StemOptions(StemOptions const&)` | none (constructor) | 1. `StemOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ab94` | 112 | operator | hidden | `StemOptions::operator=(StemOptions const&)` | — | 1. `StemOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ac04` | 468 | method | hidden | `StemOptions::CreateStemOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062add8` | 72 | method | hidden | `StemOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ae20` | 208 | method | hidden | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062aef0` | 688 | method | hidden | `StemOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b1a0` | 532 | method | hidden | `STEMCONNECT::AddToMarkup(MarkupElement&, int) const` | — | 1. `MarkupElement&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b3b4` | 416 | method | hidden | `StemOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b554` | 68 | method | hidden | `STEMCONNECT::GetStemConnectSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b598` | 612 | method | hidden | `STEMCONNECT::CreateStemConnectMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b7fc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(STEMCONNECT&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(STEMCONNECT&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062b824` | 44 | method | hidden | `STEMCONNECT::SetFont(STEMCONNECT&, MarkupElement const&)` | — | 1. `STEMCONNECT&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b850` | 44 | method | hidden | `STEMCONNECT::SetSymbol(STEMCONNECT&, MarkupElement const&)` | — | 1. `STEMCONNECT&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b87c` | 44 | method | hidden | `STEMCONNECT::SetUpStemVert(STEMCONNECT&, MarkupElement const&)` | — | 1. `STEMCONNECT&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b8a8` | 44 | method | hidden | `STEMCONNECT::SetDownStemVert(STEMCONNECT&, MarkupElement const&)` | — | 1. `STEMCONNECT&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b8d4` | 44 | method | hidden | `STEMCONNECT::SetUpStemHorz(STEMCONNECT&, MarkupElement const&)` | — | 1. `STEMCONNECT&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b900` | 44 | method | hidden | `STEMCONNECT::SetDownStemHorz(STEMCONNECT&, MarkupElement const&)` | — | 1. `STEMCONNECT&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b92c` | 148 | method | hidden | `StemOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b9c0` | 80 | method | hidden | `StemOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ba10` | 140 | method | hidden | `StemOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ba9c` | 140 | method | hidden | `StemOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062bb28` | 332 | method | hidden | `StemOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062bc74` | 340 | method | hidden | `StemOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062bdc8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062bdfc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062be7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062be8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062be9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062bea4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062beac` | 896 | static initializer | file-local | `__GLOBAL__sub_I_StemOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:360` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b155e4` | 36 | cold clone | file-local | `StemOptions::CreateStemOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10062ac04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062ac04; range-inference:360` |
| `0x100b15608` | 36 | cold clone | file-local | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10062ae20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062ae20; range-inference:360` |
| `0x100b1562c` | 36 | cold clone | file-local | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10062ae20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062ae20; range-inference:360` |
| `0x100b15650` | 36 | cold clone | file-local | `StemOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10062bb28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062bb28; range-inference:360` |
| `0x100b15674` | 36 | cold clone | file-local | `StemOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10062bc74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062bc74; range-inference:360` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286bf0c` | ≤ 4 | `__TEXT,__const` | static member | hidden | `StemOptions::s_kSMuFL_StemLift` | most functions of `StemOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_DATA_BASE::EncodeGlobals`): read 4 at +0x0 |  |
| `0x10286bf10` | ≤ 4 | `__TEXT,__const` | static member | hidden | `StemOptions::s_kPetrucci_StemLift` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 4 at +0x0 |  |
| `0x10286bf14` | ≤ 4 | `__TEXT,__const` | static member | hidden | `StemOptions::s_kSonata_StemLift` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`) |  |
| `0x10286bf18` | ≤ 4 | `__TEXT,__const` | static member | hidden | `StemOptions::s_kJazz_StemLift` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 4 at +0x0 |  |
| `0x10286bf1c` | ≤ 4 | `__TEXT,__const` | static member | hidden | `StemOptions::s_kBroadwayCopyist_StemLift` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 4 at +0x0 |  |
| `0x10286bf20` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`StemOptions::CreateMarkupMap`, `STEMCONNECT::CreateStemConnectMarkupMap`) |  |
| `0x102b7b208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StemOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc3050` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StemOptionsTags::instance` | used by code in this file only | 1 function (`StemOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3058` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StemConnectTags::instance` | used by code in this file only | 1 function (`StemConnectTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3060` | ≤ 2 | `__DATA,__common` | static member | hidden | `StemOptions::s_kDefaultStemWidth` | used by code in this file only | 2 functions (`StemOptions::Reset`, `__GLOBAL__sub_I_StemOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc3062` | ≤ 6 | `__DATA,__common` | static member | hidden | `StemOptions::s_kStemLift` | used by code in this file only | 2 functions (`StemOptions::Reset`, `__GLOBAL__sub_I_StemOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc3068` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StemOptions::markupReader` | most functions of `StemOptions` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `StemOptions::CreateStemOptions`, …) | zero-filled |
| `0x102bc30b0` | ≤ 24 | `__DATA,__common` | static member | hidden | `StemOptions::m_markupMap` | used by code in this file only | 2 functions (`StemOptions::GetStemOptionsSetterFromTag`, `__GLOBAL__sub_I_StemOptions.cpp`) | zero-filled |
| `0x102bc30c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `StemOptions::s_libIOItems` | used by code in this file only | 4 functions (`StemOptions::InitializeLibIOList`, `StemOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc30e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `STEMCONNECT::markupReader` | most functions of `STEMCONNECT` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `StemOptions::SetStemConnect`, …) | zero-filled |
| `0x102bc3128` | ≤ 24 | `__DATA,__common` | static member | hidden | `STEMCONNECT::m_stemConnectMarkupMap` | used by code in this file only | 2 functions (`STEMCONNECT::GetStemConnectSetterFromTag`, `__GLOBAL__sub_I_StemOptions.cpp`) | zero-filled |
