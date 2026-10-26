# saveasaudio.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 554 of 635 · previous: [MarkupFileRead.cpp](553-MarkupFileRead.cpp.md) · next: [DotOffset.cpp](555-DotOffset.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10091a3d8` |
| End (exclusive) | `0x10091bafc` |
| Bytes | 5,924 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_saveasaudio.cpp` at `0x10091b8a8`, 596 bytes |
| Types | static initializer 1, destructor 1, method 16, operator 1, C++ function 2, C function 3, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 29 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 5 |
| Main owners | `ALIGNED_TEXT_BLOCK` 18, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 24, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 237 exact, plus at most 382 more |
| Exception tables | 1 (296 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10091a3d8` | 76 | operator | hidden | `ALIGNED_TEXT_BLOCK::operator=(ALIGNED_TEXT_BLOCK const&)` | — | 1. `ALIGNED_TEXT_BLOCK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a424` | 124 | method | hidden | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(char const*, EGC_TEXT_ENCODING, unsigned short const*, int, int, HRZALIGN, VRTALIGN, ENIGMAFONT const&, JUSTIFY, bool, TextColorAttributes const&)` | — | 1. `char const*`<br>2. `EGC_TEXT_ENCODING`<br>3. `unsigned short const*`<br>4. `int`<br>5. `int`<br>6. `HRZALIGN`<br>7. `VRTALIGN`<br>8. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>9. `JUSTIFY`<br>10. `bool`<br>11. `TextColorAttributes const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a4a0` | 56 | method | hidden | `ALIGNED_TEXT_BLOCK::ComputeOffset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a4d8` | 100 | method | hidden | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, TextColorAttributes const&)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `HRZALIGN`<br>5. `VRTALIGN`<br>6. `EFONTIDX`<br>7. `TextColorAttributes const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a53c` | 116 | method | hidden | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, JUSTIFY, bool, TextColorAttributes const&)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `HRZALIGN`<br>5. `VRTALIGN`<br>6. `EFONTIDX`<br>7. `JUSTIFY`<br>8. `bool`<br>9. `TextColorAttributes const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a5b0` | 20 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a5c4` | 76 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | — | 1. `short`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a610` | 76 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a65c` | 128 | method | hidden | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | — | 1. `int`<br>2. `int`<br>3. `HRZALIGN`<br>4. `VRTALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a6dc` | 92 | method | hidden | `ALIGNED_TEXT_BLOCK::ComputeOffset(EPOINT&) const` | — | 1. `EPOINT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a738` | 216 | method | hidden | `ALIGNED_TEXT_BLOCK::AlignRect(ERECT&) const` | — | 1. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a810` | 68 | method | hidden | `ALIGNED_TEXT_BLOCK::SetOrigin(EPOINT const&)` | — | 1. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a854` | 336 | method | hidden | `ALIGNED_TEXT_BLOCK::SetLineSpacing(bool, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a9a4` | 296 | method | hidden | `ALIGNED_TEXT_BLOCK::SetWordWrap(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091aacc` | 280 | method | hidden | `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE_LISTELEM const*`<br>4. `char const*`<br>5. `unsigned short const*`<br>6. `EGC_TEXT_ENCODING`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091abe4` | 24 | method | hidden | `ALIGNED_TEXT_BLOCK::ApplyStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | — | 1. `TEXTSTYLE const&`<br>2. `TEXT_STYLE_MASK const&`<br>3. `APPLY_STYLE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091abfc` | 148 | method | hidden | `ALIGNED_TEXT_BLOCK::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE const&`<br>4. `TEXT_STYLE_MASK const&`<br>5. `APPLY_STYLE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091ac90` | 20 | destructor | hidden | `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091aca4` | 12 | C++ function | hidden | `IsSaveAsAudioFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091acb0` | 2,856 | C++ function | hidden | `DoSaveAsAudioFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091b7d8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10091b874` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091b884` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091b89c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091b8a8` | 596 | static initializer | file-local | `__GLOBAL__sub_I_saveasaudio.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:554` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1cbc8` | 80 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.1)`<br>part of `0x10091acb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10091acb0; range-inference:554` |
| `0x100b1cc18` | 52 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.2)`<br>part of `0x10091acb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10091acb0; range-inference:554` |
| `0x100b1cc4c` | 80 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.3)`<br>part of `0x10091acb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10091acb0; range-inference:554` |
| `0x100b1cc9c` | 52 | cold clone | file-local | `DoSaveAsAudioFile() (.cold.4)`<br>part of `0x10091acb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10091acb0; range-inference:554` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102876352` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ALIGNED_TEXT_BLOCK` | most functions of `ALIGNED_TEXT_BLOCK` are here |  | `18ALIGNED_TEXT_BLOCK` |
| `0x102876367` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `Str_AIOLib` | used only by code in this file | 1 function (`DoSaveAsAudioFile`) |  |
| `0x102908588` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ALIGNED_TEXT_BLOCK` | most functions of `ALIGNED_TEXT_BLOCK` are here | 19 functions (`SetupScrollViewStyleLeftSide`, `NAMESTUFF::NAMESTUFF`, …) | 1 group, 22 slots; see Classes |
| `0x102908648` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ALIGNED_TEXT_BLOCK` | most functions of `ALIGNED_TEXT_BLOCK` are here |  | single base: `FORMATTED_TEXT_BLOCK` (public) |
| `0x102b981c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b981d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b981e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b981f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b982a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b982b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b982c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b982d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b982e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b982f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98300` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`) | zero-filled |
| `0x102b98318` | ≤ 18 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_saveasaudio.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9832a` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `gIsSaveAsAudioFile` | used only by code in this file | 2 functions (`IsSaveAsAudioFile`, `DoSaveAsAudioFile`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ALIGNED_TEXT_BLOCK`

Vtable `0x102908588`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `FORMATTED_TEXT_BLOCK` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 1 | function `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 11 | function `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short)` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 18 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 19 | function `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 20 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 21 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | [554](554-saveasaudio.cpp.md) |

</details>
