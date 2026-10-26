# BarlineOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 189 of 635 · previous: [ExprAssignMarkup.cpp](188-ExprAssignMarkup.cpp.md) · next: [MultiStaffInstGroupMarkup.cpp](190-MultiStaffInstGroupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10034739c` |
| End (exclusive) | `0x10034b9dc` |
| Bytes | 17,984 |
| Functions | 64 (64 names) |
| Static initializer | `__GLOBAL__sub_I_BarlineOptions.cpp` at `0x10034b6fc`, 736 bytes |
| Types | static initializer 1, constructor 7, destructor 3, method 38, operator 3, C++ function 4, C function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 69 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 54, file-local 10 |
| Main owners | `BarlineOptions` 30, `BitVector` 19, (unqualified) 9, `BarlineOptionsTags` 2, `std::__1` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 59, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 21, qualified variable 3, static member 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 59 exact, plus at most 465 more |
| Exception tables | 14 (1,920 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10034739c` | 52 | constructor | hidden | `BitVector::BitVector(int, bool)` | none (constructor) | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003473d0` | 216 | method | hidden | `BitVector::Setup(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003474a8` | 52 | constructor | hidden | `BitVector::BitVector(int, bool)` | none (constructor) | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003474dc` | 132 | constructor | hidden | `BitVector::BitVector(BitVector const&)` | none (constructor) | 1. `BitVector const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347560` | 4 | constructor | hidden | `BitVector::BitVector(BitVector const&)` | none (constructor) | 1. `BitVector const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347564` | 56 | destructor | hidden | `BitVector::~BitVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034759c` | 56 | destructor | hidden | `BitVector::~BitVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003475d4` | 56 | destructor | hidden | `BitVector::~BitVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034760c` | 108 | method | hidden | `BitVector::Reset(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347678` | 144 | operator | hidden | `BitVector::operator=(BitVector const&)` | — | 1. `BitVector const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347708` | 116 | method | hidden | `BitVector::SetBit(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034777c` | 416 | method | hidden | `BitVector::Resize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034791c` | 56 | method | hidden | `BitVector::ResetBit(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347954` | 268 | operator | hidden | `BitVector::operator&(BitVector const&) const` | — | 1. `BitVector const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347a60` | 52 | method | hidden | `BitVector::TestBit(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347a94` | 132 | method | hidden | `BitVector::AnyBitSet(int, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347b18` | 16 | method | hidden | `BitVector::AddOneBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347b28` | 64 | method | hidden | `BitVector::PackToArray(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347b68` | 68 | method | hidden | `BitVector::SetFromArray(unsigned short const*, int)` | — | 1. `unsigned short const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347bac` | 324 | C++ function | hidden | `FormatBuildBranch()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347cf0` | 1,492 | C++ function | hidden | `FormatVersionComplete(FinVersion const&, unsigned short, unsigned short)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003482c4` | 56 | C++ function | hidden | `RawVersionNumber(FinVersion const&)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003482fc` | 7,064 | C++ function | file-local | `GetYearDescription(FinVersion const&, unsigned short)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100349e94` | 680 | constructor | hidden | `BarlineOptionsTags::BarlineOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a13c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034a1d8` | 80 | method | hidden | `BarlineOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a228` | 52 | constructor | hidden | `BarlineOptions::BarlineOptions(BarlineOptions const&)` | none (constructor) | 1. `BarlineOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a25c` | 4 | constructor | hidden | `BarlineOptions::BarlineOptions(BarlineOptions const&)` | none (constructor) | 1. `BarlineOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a260` | 40 | operator | hidden | `BarlineOptions::operator=(BarlineOptions const&)` | — | 1. `BarlineOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a288` | 72 | method | hidden | `BarlineOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a2d0` | 112 | method | hidden | `BarlineOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a340` | 80 | method | hidden | `BarlineOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a390` | 68 | method | hidden | `BarlineOptions::GetBarlineOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3d4` | 12 | method | hidden | `BarlineOptions::SetDrawCloseSystemBarline(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3e0` | 12 | method | hidden | `BarlineOptions::SetDrawCloseFinalBarline(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3ec` | 12 | method | hidden | `BarlineOptions::SetDrawFinalBarlineOnLastMeas(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3f8` | 12 | method | hidden | `BarlineOptions::SetLeftBarlineUsePrevStyle(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a404` | 12 | method | hidden | `BarlineOptions::SetDrawLeftBarlineSingleStaff(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a410` | 12 | method | hidden | `BarlineOptions::SetDrawLeftBarlineMultipleStaves(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a41c` | 12 | method | hidden | `BarlineOptions::SetDrawBarlines(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a428` | 44 | method | hidden | `BarlineOptions::SetBarlineWidth(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a454` | 44 | method | hidden | `BarlineOptions::SetThickBarlineWidth(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a480` | 44 | method | hidden | `BarlineOptions::SetDoubleBarlineSpace(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a4ac` | 44 | method | hidden | `BarlineOptions::SetFinalBarlineSpace(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a4d8` | 44 | method | hidden | `BarlineOptions::SetBarlineDashOn(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a504` | 44 | method | hidden | `BarlineOptions::SetBarlineDashOff(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a530` | 12 | method | hidden | `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges(BarlineOptions&, MarkupElement const&)` | — | 1. `BarlineOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a53c` | 1,284 | method | hidden | `BarlineOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034aa40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BarlineOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BarlineOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034aa68` | 460 | method | hidden | `BarlineOptions::CreateBarlineOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034ac34` | 208 | method | hidden | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034ad04` | 980 | method | hidden | `BarlineOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b0d8` | 532 | method | hidden | `BarlineOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b2ec` | 140 | method | hidden | `BarlineOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b378` | 140 | method | hidden | `BarlineOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b404` | 240 | method | hidden | `BarlineOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b4f4` | 292 | method | hidden | `BarlineOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b618` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034b64c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034b6cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b6dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b6ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b6f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b6fc` | 736 | static initializer | file-local | `__GLOBAL__sub_I_BarlineOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:189` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d664` | 36 | cold clone | file-local | `BarlineOptions::CreateBarlineOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10034aa68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034aa68; range-inference:189` |
| `0x100b0d688` | 36 | cold clone | file-local | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10034ac34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034ac34; range-inference:189` |
| `0x100b0d6ac` | 36 | cold clone | file-local | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10034ac34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034ac34; range-inference:189` |
| `0x100b0d6d0` | 36 | cold clone | file-local | `BarlineOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10034b404` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034b404; range-inference:189` |
| `0x100b0d6f4` | 36 | cold clone | file-local | `BarlineOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10034b4f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034b4f4; range-inference:189` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861340` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BitVector` | most functions of `BitVector` are here |  | `9BitVector` |
| `0x10286138a` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`BarlineOptions::CreateMarkupMap`) |  |
| `0x1028e39d0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BitVector` | used by code in this file only | 7 functions (`BitVector::BitVector`, `BitVector::BitVector`, …) | 1 group, 2 slots; see Classes |
| `0x1028e39f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BitVector` | most functions of `BitVector` are here |  | no base |
| `0x1029ee898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee8e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee8f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BarlineOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbf668` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BarlineOptionsTags::instance` | used by code in this file only | 1 function (`BarlineOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf670` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BarlineOptions::markupReader` | most functions of `BarlineOptions` are here | 3 functions (`BarlineOptions::CreateBarlineOptions`, `__GLOBAL__sub_I_BarlineOptions.cpp`, …) | zero-filled |
| `0x102bbf6b8` | ≤ 24 | `__DATA,__common` | static member | hidden | `BarlineOptions::m_markupMap` | used by code in this file only | 2 functions (`BarlineOptions::GetBarlineOptionsSetterFromTag`, `__GLOBAL__sub_I_BarlineOptions.cpp`) | zero-filled |
| `0x102bbf6d0` | ≤ 24 | `__DATA,__common` | static member | hidden | `BarlineOptions::s_libIOItems` | used by code in this file only | 4 functions (`BarlineOptions::InitializeLibIOList`, `BarlineOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `BitVector`

Vtable `0x1028e39d0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BitVector::~BitVector()` | [189](189-BarlineOptions.cpp.md) |
| 0 (0) | 1 | function `BitVector::~BitVector()` | [189](189-BarlineOptions.cpp.md) |

</details>
