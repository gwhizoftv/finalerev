# saveasaudio.cpp

[Index](../SOURCE-FILES.md) · range 554 of 635 · previous: [MarkupFileRead.cpp](553-MarkupFileRead.cpp.md) · next: [DotOffset.cpp](555-DotOffset.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10091a3d8` |
| End (exclusive) | `0x10091bafc` |
| Bytes | 5,924 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_saveasaudio.cpp` at `0x10091b8a8`, 596 bytes |
| Types | static initializer 1, destructor 1, method 16, operator 1, C++ function 2, C function 3, library 1 |
| Linkage | hidden 20, file-local 5 |
| Main owners | `ALIGNED_TEXT_BLOCK` 18, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10091a3d8` | 76 | operator | hidden | `ALIGNED_TEXT_BLOCK::operator=(ALIGNED_TEXT_BLOCK const&)` |
| `0x10091a424` | 124 | method | hidden | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(char const*, EGC_TEXT_ENCODING, unsigned short const*, int, int, HRZALIGN, VRTALIGN, ENIGMAFONT const&, JUSTIFY, bool, TextColorAttributes const&)` |
| `0x10091a4a0` | 56 | method | hidden | `ALIGNED_TEXT_BLOCK::ComputeOffset()` |
| `0x10091a4d8` | 100 | method | hidden | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, TextColorAttributes const&)` |
| `0x10091a53c` | 116 | method | hidden | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, JUSTIFY, bool, TextColorAttributes const&)` |
| `0x10091a5b0` | 20 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short)` |
| `0x10091a5c4` | 76 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` |
| `0x10091a610` | 76 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` |
| `0x10091a65c` | 128 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` |
| `0x10091a6dc` | 92 | method | hidden | `ALIGNED_TEXT_BLOCK::ComputeOffset(EPOINT&) const` |
| `0x10091a738` | 216 | method | hidden | `ALIGNED_TEXT_BLOCK::AlignRect(ERECT&) const` |
| `0x10091a810` | 68 | method | hidden | `ALIGNED_TEXT_BLOCK::SetOrigin(EPOINT const&)` |
| `0x10091a854` | 336 | method | hidden | `ALIGNED_TEXT_BLOCK::SetLineSpacing(bool, short, bool)` |
| `0x10091a9a4` | 296 | method | hidden | `ALIGNED_TEXT_BLOCK::SetWordWrap(bool, bool)` |
| `0x10091aacc` | 280 | method | hidden | `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` |
| `0x10091abe4` | 24 | method | hidden | `ALIGNED_TEXT_BLOCK::ApplyStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` |
| `0x10091abfc` | 148 | method | hidden | `ALIGNED_TEXT_BLOCK::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` |
| `0x10091ac90` | 20 | destructor | hidden | `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` |
| `0x10091aca4` | 12 | C++ function | hidden | `IsSaveAsAudioFile()` |
| `0x10091acb0` | 2,856 | C++ function | hidden | `DoSaveAsAudioFile()` |
| `0x10091b7d8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10091b874` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10091b884` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10091b89c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10091b8a8` | 596 | static initializer | file-local | `__GLOBAL__sub_I_saveasaudio.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1cbc8` | 80 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.1)`<br>part of `0x10091acb0` |
| `0x100b1cc18` | 52 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.2)`<br>part of `0x10091acb0` |
| `0x100b1cc4c` | 80 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.3)`<br>part of `0x10091acb0` |
| `0x100b1cc9c` | 52 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.4)`<br>part of `0x10091acb0` |
