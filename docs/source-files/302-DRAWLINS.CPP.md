# DRAWLINS.CPP

[Index](../SOURCE-FILES.md) · range 302 of 635 · previous: [READMIDI.CPP](301-READMIDI.CPP.md) · next: [TextblokMarkup.cpp](303-TextblokMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10050e17c` |
| End (exclusive) | `0x1005116e4` |
| Bytes | 13,672 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWLINS.CPP` at `0x100511464`, 640 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 18, namespace function 6, C function 4, library 7 |
| Linkage | hidden 31, file-local 11 |
| Main owners | `Expression` 19, `edraw` 6, (unqualified) 5, `edraw::StaffSystemInfo` 4, `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>` 2 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10050e17c` | 20 | constructor | hidden | `Expression::Expression()` |
| `0x10050e190` | 152 | constructor | hidden | `Expression::Expression(unsigned short, bool, short)` |
| `0x10050e228` | 4 | constructor | hidden | `Expression::Expression(unsigned short, bool, short)` |
| `0x10050e22c` | 84 | destructor | hidden | `Expression::~Expression()` |
| `0x10050e280` | 84 | destructor | hidden | `Expression::~Expression()` |
| `0x10050e2d4` | 236 | method | hidden | `Expression::LoadExpression(unsigned short, bool, short)` |
| `0x10050e3c0` | 16 | method | hidden | `Expression::IsTextExpression() const` |
| `0x10050e3d0` | 28 | method | hidden | `Expression::SaveExpression(unsigned short) const` |
| `0x10050e3ec` | 16 | method | hidden | `Expression::UpdateCategoryFonts()` |
| `0x10050e3fc` | 24 | method | hidden | `Expression::GetCategoryID() const` |
| `0x10050e414` | 32 | method | hidden | `Expression::SetCategoryID(short)` |
| `0x10050e434` | 40 | method | hidden | `Expression::SetUseCategoryFonts(bool)` |
| `0x10050e45c` | 16 | method | hidden | `Expression::ReplaceFontsWithCategoryFonts(short)` |
| `0x10050e46c` | 28 | method | hidden | `Expression::GetUseCategoryPositioning() const` |
| `0x10050e488` | 40 | method | hidden | `Expression::SetUseCategoryPositioning(bool)` |
| `0x10050e4b0` | 48 | method | hidden | `Expression::GetBreakMultimeasureRest() const` |
| `0x10050e4e0` | 64 | method | hidden | `Expression::SetBreakMultimeasureRest(bool)` |
| `0x10050e520` | 24 | method | hidden | `Expression::GetMeasExprAlign() const` |
| `0x10050e538` | 24 | method | hidden | `Expression::SetMeasExprAlign(MeasExprAlign const&)` |
| `0x10050e550` | 12 | namespace function | hidden | `edraw::SetShowHiddenStaffLines(bool)` |
| `0x10050e55c` | 4 | library | file-local | `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::~vector()` |
| `0x10050e560` | 12 | namespace function | hidden | `edraw::GetHiddenStaffLineList()` |
| `0x10050e56c` | 2,748 | method | hidden | `edraw::StaffSystemInfo::DrawStaffLines(int, int, int, bool, short, short)` |
| `0x10050f028` | 2,584 | method | hidden | `edraw::StaffSystemInfo::DrawHiddenStaffLines(int, int) const` |
| `0x10050fa40` | 236 | method | hidden | `edraw::StaffSystemInfo::DrawGroupStuff(int, int) const` |
| `0x10050fb2c` | 668 | method | hidden | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool)` |
| `0x10050fdc8` | 3,024 | namespace function | hidden | `edraw::DrawOneAudioClip(int, short, short, short, short, short, short, AudioClipEduAttacher const&, AudioClip const&, int, int, bool, HYPER_RECORD_CLIP_DATA const*)` |
| `0x100510998` | 304 | namespace function | file-local | `edraw::CalcAudioClipPositions(int, int, short, int, int, int, int, int&, int&, int&, int&, int&, int&)` |
| `0x100510ac8` | 416 | namespace function | file-local | `edraw::DrawAudioClipName(int, int, AudioClip const&)` |
| `0x100510c68` | 1,192 | namespace function | file-local | `edraw::DrawAudioWaveform(int, int, int, int, AudioFileSchema&, unsigned int, int, long, long)` |
| `0x100511110` | 124 | constructor | hidden | `edraw::HiddenStaffLine::HiddenStaffLine(short, short, int, int, int)` |
| `0x10051118c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1005111d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100511200` | 128 | library | hidden | `std::__1::__vector_base<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::~__vector_base()` |
| `0x100511280` | 188 | library | hidden | `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>&)` |
| `0x10051133c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::HiddenStaffLine>&)` |
| `0x1005113b8` | 124 | library | hidden | `std::__1::__split_buffer<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>&>::~__split_buffer()` |
| `0x100511434` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100511444` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100511454` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10051145c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100511464` | 640 | static initializer | file-local | `__GLOBAL__sub_I_DRAWLINS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12a44` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawHiddenStaffLines(int, int) const (.cold.1)`<br>part of `0x10050f028` |
| `0x100b12a68` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool) (.cold.1)`<br>part of `0x10050fb2c` |
| `0x100b12a8c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool) (.cold.2)`<br>part of `0x10050fb2c` |
