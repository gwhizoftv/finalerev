# BarlineOptions.cpp

[Index](../SOURCE-FILES.md) · range 189 of 635 · previous: [ExprAssignMarkup.cpp](188-ExprAssignMarkup.cpp.md) · next: [MultiStaffInstGroupMarkup.cpp](190-MultiStaffInstGroupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10034739c` |
| End (exclusive) | `0x10034b9dc` |
| Bytes | 17,984 |
| Functions | 64 (64 names) |
| Static initializer | `__GLOBAL__sub_I_BarlineOptions.cpp` at `0x10034b6fc`, 736 bytes |
| Types | static initializer 1, constructor 7, destructor 3, method 38, operator 3, C++ function 4, C function 4, library 4 |
| Linkage | hidden 54, file-local 10 |
| Main owners | `BarlineOptions` 30, `BitVector` 19, (unqualified) 9, `BarlineOptionsTags` 2, `std::__1` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10034739c` | 52 | constructor | hidden | `BitVector::BitVector(int, bool)` |
| `0x1003473d0` | 216 | method | hidden | `BitVector::Setup(int, bool)` |
| `0x1003474a8` | 52 | constructor | hidden | `BitVector::BitVector(int, bool)` |
| `0x1003474dc` | 132 | constructor | hidden | `BitVector::BitVector(BitVector const&)` |
| `0x100347560` | 4 | constructor | hidden | `BitVector::BitVector(BitVector const&)` |
| `0x100347564` | 56 | destructor | hidden | `BitVector::~BitVector()` |
| `0x10034759c` | 56 | destructor | hidden | `BitVector::~BitVector()` |
| `0x1003475d4` | 56 | destructor | hidden | `BitVector::~BitVector()` |
| `0x10034760c` | 108 | method | hidden | `BitVector::Reset(bool)` |
| `0x100347678` | 144 | operator | hidden | `BitVector::operator=(BitVector const&)` |
| `0x100347708` | 116 | method | hidden | `BitVector::SetBit(int, bool, bool)` |
| `0x10034777c` | 416 | method | hidden | `BitVector::Resize(int, bool)` |
| `0x10034791c` | 56 | method | hidden | `BitVector::ResetBit(int)` |
| `0x100347954` | 268 | operator | hidden | `BitVector::operator&(BitVector const&) const` |
| `0x100347a60` | 52 | method | hidden | `BitVector::TestBit(int) const` |
| `0x100347a94` | 132 | method | hidden | `BitVector::AnyBitSet(int, int, bool) const` |
| `0x100347b18` | 16 | method | hidden | `BitVector::AddOneBit(bool)` |
| `0x100347b28` | 64 | method | hidden | `BitVector::PackToArray(unsigned short*, int) const` |
| `0x100347b68` | 68 | method | hidden | `BitVector::SetFromArray(unsigned short const*, int)` |
| `0x100347bac` | 324 | C++ function | hidden | `FormatBuildBranch()` |
| `0x100347cf0` | 1,492 | C++ function | hidden | `FormatVersionComplete(FinVersion const&, unsigned short, unsigned short)` |
| `0x1003482c4` | 56 | C++ function | hidden | `RawVersionNumber(FinVersion const&)` |
| `0x1003482fc` | 7,064 | C++ function | file-local | `GetYearDescription(FinVersion const&, unsigned short)` |
| `0x100349e94` | 680 | constructor | hidden | `BarlineOptionsTags::BarlineOptionsTags()` |
| `0x10034a13c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10034a1d8` | 80 | method | hidden | `BarlineOptionsTags::GetInstance()` |
| `0x10034a228` | 52 | constructor | hidden | `BarlineOptions::BarlineOptions(BarlineOptions const&)` |
| `0x10034a25c` | 4 | constructor | hidden | `BarlineOptions::BarlineOptions(BarlineOptions const&)` |
| `0x10034a260` | 40 | operator | hidden | `BarlineOptions::operator=(BarlineOptions const&)` |
| `0x10034a288` | 72 | method | hidden | `BarlineOptions::Load()` |
| `0x10034a2d0` | 112 | method | hidden | `BarlineOptions::Reset()` |
| `0x10034a340` | 80 | method | hidden | `BarlineOptions::Save() const` |
| `0x10034a390` | 68 | method | hidden | `BarlineOptions::GetBarlineOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10034a3d4` | 12 | method | hidden | `BarlineOptions::SetDrawCloseSystemBarline(BarlineOptions&, MarkupElement const&)` |
| `0x10034a3e0` | 12 | method | hidden | `BarlineOptions::SetDrawCloseFinalBarline(BarlineOptions&, MarkupElement const&)` |
| `0x10034a3ec` | 12 | method | hidden | `BarlineOptions::SetDrawFinalBarlineOnLastMeas(BarlineOptions&, MarkupElement const&)` |
| `0x10034a3f8` | 12 | method | hidden | `BarlineOptions::SetLeftBarlineUsePrevStyle(BarlineOptions&, MarkupElement const&)` |
| `0x10034a404` | 12 | method | hidden | `BarlineOptions::SetDrawLeftBarlineSingleStaff(BarlineOptions&, MarkupElement const&)` |
| `0x10034a410` | 12 | method | hidden | `BarlineOptions::SetDrawLeftBarlineMultipleStaves(BarlineOptions&, MarkupElement const&)` |
| `0x10034a41c` | 12 | method | hidden | `BarlineOptions::SetDrawBarlines(BarlineOptions&, MarkupElement const&)` |
| `0x10034a428` | 44 | method | hidden | `BarlineOptions::SetBarlineWidth(BarlineOptions&, MarkupElement const&)` |
| `0x10034a454` | 44 | method | hidden | `BarlineOptions::SetThickBarlineWidth(BarlineOptions&, MarkupElement const&)` |
| `0x10034a480` | 44 | method | hidden | `BarlineOptions::SetDoubleBarlineSpace(BarlineOptions&, MarkupElement const&)` |
| `0x10034a4ac` | 44 | method | hidden | `BarlineOptions::SetFinalBarlineSpace(BarlineOptions&, MarkupElement const&)` |
| `0x10034a4d8` | 44 | method | hidden | `BarlineOptions::SetBarlineDashOn(BarlineOptions&, MarkupElement const&)` |
| `0x10034a504` | 44 | method | hidden | `BarlineOptions::SetBarlineDashOff(BarlineOptions&, MarkupElement const&)` |
| `0x10034a530` | 12 | method | hidden | `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges(BarlineOptions&, MarkupElement const&)` |
| `0x10034a53c` | 1,284 | method | hidden | `BarlineOptions::CreateMarkupMap()` |
| `0x10034aa40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BarlineOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BarlineOptions&, MarkupElement const&)>>>::~map()` |
| `0x10034aa68` | 460 | method | hidden | `BarlineOptions::CreateBarlineOptions(MarkupElement const&, void*)` |
| `0x10034ac34` | 208 | method | hidden | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x10034ad04` | 980 | method | hidden | `BarlineOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x10034b0d8` | 532 | method | hidden | `BarlineOptions::InitializeLibIOList() const` |
| `0x10034b2ec` | 140 | method | hidden | `BarlineOptions::ReadLibRecord(LIBFILE&)` |
| `0x10034b378` | 140 | method | hidden | `BarlineOptions::WriteLibRecord(LIBFILE&) const` |
| `0x10034b404` | 240 | method | hidden | `BarlineOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10034b4f4` | 292 | method | hidden | `BarlineOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10034b618` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10034b64c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10034b6cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10034b6dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10034b6ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10034b6f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10034b6fc` | 736 | static initializer | file-local | `__GLOBAL__sub_I_BarlineOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d664` | 36 | cold clone | file-local | `BarlineOptions::CreateBarlineOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10034aa68` |
| `0x100b0d688` | 36 | cold clone | file-local | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10034ac34` |
| `0x100b0d6ac` | 36 | cold clone | file-local | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10034ac34` |
| `0x100b0d6d0` | 36 | cold clone | file-local | `BarlineOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10034b404` |
| `0x100b0d6f4` | 36 | cold clone | file-local | `BarlineOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10034b4f4` |
