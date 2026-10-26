# DRAWLINS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 302 of 635 · previous: [READMIDI.CPP](301-READMIDI.CPP.md) · next: [TextblokMarkup.cpp](303-TextblokMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10050e17c` |
| End (exclusive) | `0x1005116e4` |
| Bytes | 13,672 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWLINS.CPP` at `0x100511464`, 640 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 18, namespace function 6, C function 4, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 45 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 31, file-local 11 |
| Main owners | `Expression` 19, `edraw` 6, (unqualified) 5, `edraw::StaffSystemInfo` 4, `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>` 2 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 38, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 22, qualified variable 3, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 61 exact, plus at most 400 more |
| Exception tables | 11 (836 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10050e17c` | 20 | constructor | hidden | `Expression::Expression()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e190` | 152 | constructor | hidden | `Expression::Expression(unsigned short, bool, short)` | none (constructor) | 1. `unsigned short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e228` | 4 | constructor | hidden | `Expression::Expression(unsigned short, bool, short)` | none (constructor) | 1. `unsigned short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e22c` | 84 | destructor | hidden | `Expression::~Expression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e280` | 84 | destructor | hidden | `Expression::~Expression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e2d4` | 236 | method | hidden | `Expression::LoadExpression(unsigned short, bool, short)` | — | 1. `unsigned short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3c0` | 16 | method | hidden | `Expression::IsTextExpression() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3d0` | 28 | method | hidden | `Expression::SaveExpression(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3ec` | 16 | method | hidden | `Expression::UpdateCategoryFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3fc` | 24 | method | hidden | `Expression::GetCategoryID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e414` | 32 | method | hidden | `Expression::SetCategoryID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e434` | 40 | method | hidden | `Expression::SetUseCategoryFonts(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e45c` | 16 | method | hidden | `Expression::ReplaceFontsWithCategoryFonts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e46c` | 28 | method | hidden | `Expression::GetUseCategoryPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e488` | 40 | method | hidden | `Expression::SetUseCategoryPositioning(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e4b0` | 48 | method | hidden | `Expression::GetBreakMultimeasureRest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e4e0` | 64 | method | hidden | `Expression::SetBreakMultimeasureRest(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e520` | 24 | method | hidden | `Expression::GetMeasExprAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e538` | 24 | method | hidden | `Expression::SetMeasExprAlign(MeasExprAlign const&)` | — | 1. `MeasExprAlign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e550` | 12 | namespace function | hidden | `edraw::SetShowHiddenStaffLines(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e55c` | 4 | library | file-local | `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050e560` | 12 | namespace function | hidden | `edraw::GetHiddenStaffLineList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e56c` | 2,748 | method | hidden | `edraw::StaffSystemInfo::DrawStaffLines(int, int, int, bool, short, short)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050f028` | 2,584 | method | hidden | `edraw::StaffSystemInfo::DrawHiddenStaffLines(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050fa40` | 236 | method | hidden | `edraw::StaffSystemInfo::DrawGroupStuff(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050fb2c` | 668 | method | hidden | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool)` | — | 1. `int`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050fdc8` | 3,024 | namespace function | hidden | `edraw::DrawOneAudioClip(int, short, short, short, short, short, short, AudioClipEduAttacher const&, AudioClip const&, int, int, bool, HYPER_RECORD_CLIP_DATA const*)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `AudioClipEduAttacher const&`<br>9. `AudioClip const&`<br>10. `int`<br>11. `int`<br>12. `bool`<br>13. `HYPER_RECORD_CLIP_DATA const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100510998` | 304 | namespace function | file-local | `edraw::CalcAudioClipPositions(int, int, short, int, int, int, int, int&, int&, int&, int&, int&, int&)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int&`<br>9. `int&`<br>10. `int&`<br>11. `int&`<br>12. `int&`<br>13. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100510ac8` | 416 | namespace function | file-local | `edraw::DrawAudioClipName(int, int, AudioClip const&)` | — | 1. `int`<br>2. `int`<br>3. `AudioClip const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100510c68` | 1,192 | namespace function | file-local | `edraw::DrawAudioWaveform(int, int, int, int, AudioFileSchema&, unsigned int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `AudioFileSchema&`<br>6. `unsigned int`<br>7. `int`<br>8. `long`<br>9. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100511110` | 124 | constructor | hidden | `edraw::HiddenStaffLine::HiddenStaffLine(short, short, int, int, int)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10051118c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005111d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100511200` | 128 | library | hidden | `std::__1::__vector_base<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100511280` | 188 | library | hidden | `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>&)` | — | 1. `std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051133c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::HiddenStaffLine>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::HiddenStaffLine>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005113b8` | 124 | library | hidden | `std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100511434` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100511444` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100511454` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10051145c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100511464` | 640 | static initializer | file-local | `__GLOBAL__sub_I_DRAWLINS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:302` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12a44` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawHiddenStaffLines(int, int) const (.cold.1)`<br>part of `0x10050f028` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10050f028; range-inference:302` |
| `0x100b12a68` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool) (.cold.1)`<br>part of `0x10050fb2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10050fb2c; range-inference:302` |
| `0x100b12a8c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool) (.cold.2)`<br>part of `0x10050fb2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10050fb2c; range-inference:302` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102868cb0` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for Expression` | most functions of `Expression` are here |  | `10Expression` |
| `0x1028ef3f8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for Expression` | used by code in this file only | 4 functions (`Expression::Expression`, `Expression::Expression`, …) | 1 group, 2 slots; see Classes |
| `0x1028ef418` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for Expression` | most functions of `Expression` are here |  | no base |
| `0x102b764f8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`) | zero-filled |
| `0x102b76500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b765a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b765b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b765c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b765d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b765e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b765f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b76650` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWLINS.CPP`) | zero-filled |
| `0x102b76668` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edraw::ShowHiddenStaffLines` | used only by code in this file | 2 functions (`edraw::SetShowHiddenStaffLines`, `edraw::StaffSystemInfo::DrawHiddenStaffLines`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b76670` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `edraw::HSLList` | used only by code in this file | 3 functions (`edraw::GetHiddenStaffLineList`, `edraw::StaffSystemInfo::DrawHiddenStaffLines`, …): read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; write 16 at +0x8; read 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `Expression`

Vtable `0x1028ef3f8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `Expression::~Expression()` | [302](302-DRAWLINS.CPP.md) |
| 0 (0) | 1 | function `Expression::~Expression()` | [302](302-DRAWLINS.CPP.md) |

</details>
