# FCFondInfo.cpp

[Index](../SOURCE-FILES.md) · range 31 of 635 · previous: [MusicDocumentManager.cpp](030-MusicDocumentManager.cpp.md) · next: [UDOCUMENT.CPP](032-UDOCUMENT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10008a900` |
| End (exclusive) | `0x10008cbb8` |
| Bytes | 8,888 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_FCFondInfo.cpp` at `0x10008c678`, 1,344 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 10, C++ function 5, C function 2, library 4 |
| Linkage | hidden 22, file-local 7 |
| Main owners | (unqualified) 8, `FCFondInfo` 8, `egraf::EGraphicsContextHardCG` 4, `FinaleTestFCFondInfoTest` 4, `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10008a900` | 620 | C++ function | hidden | `SelectFolderDialog(EWND, int, FolderSpec*)` |
| `0x10008ab6c` | 752 | method | hidden | `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` |
| `0x10008ae5c` | 232 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_Bezier(DPOINT const*)` |
| `0x10008af44` | 164 | method | hidden | `egraf::EGraphicsContextHardCG::DoBezier(DPOINT const*)` |
| `0x10008afe8` | 232 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_CurveTo(DPOINT const*)` |
| `0x10008b0d0` | 164 | method | hidden | `egraf::EGraphicsContextHardCG::DoCurveTo(DPOINT const*)` |
| `0x10008b174` | 44 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::resize(unsigned long)` |
| `0x10008b1a0` | 292 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::__append(unsigned long)` |
| `0x10008b2c4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10008b30c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10008b338` | 604 | C++ function | hidden | `DoAbout()` |
| `0x10008b594` | 608 | C++ function | file-local | `AboutBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10008b7f4` | 276 | constructor | hidden | `FCFondInfo::FCFondInfo(FinUString const&, bool)` |
| `0x10008b908` | 656 | method | hidden | `FCFondInfo::LoadOsXFond(FinUString const&)` |
| `0x10008bb98` | 4 | constructor | hidden | `FCFondInfo::FCFondInfo(FinUString const&, bool)` |
| `0x10008bb9c` | 52 | destructor | hidden | `FCFondInfo::~FCFondInfo()` |
| `0x10008bbd0` | 4 | destructor | hidden | `FCFondInfo::~FCFondInfo()` |
| `0x10008bbd4` | 460 | method | hidden | `FCFondInfo::GetFondKernTable(short, bool) const` |
| `0x10008bda0` | 40 | C++ function | file-local | `KernCmpHard(void const*, void const*)` |
| `0x10008bdc8` | 332 | method | hidden | `FCFondInfo::GetFondPSFontName(FinUString&, bool&, unsigned short) const` |
| `0x10008bf14` | 712 | method | hidden | `FCFondInfo::GetFondPSFontFileName(FinUString const&, FinUString&) const` |
| `0x10008c1dc` | 44 | C++ function | hidden | `IsATSAvailable()` |
| `0x10008c208` | 48 | destructor | hidden | `FinaleTestFCFondInfoTest::~FinaleTestFCFondInfoTest()` |
| `0x10008c238` | 820 | method | hidden | `FinaleTestFCFondInfoTest::run(TestResult&)` |
| `0x10008c56c` | 48 | destructor | hidden | `FinaleTestFCFondInfoTest::~FinaleTestFCFondInfoTest()` |
| `0x10008c59c` | 108 | constructor | hidden | `FinaleTestFCFondInfoTest::FinaleTestFCFondInfoTest()` |
| `0x10008c608` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x10008c640` | 56 | C function | file-local | `___cxx_global_array_dtor.33` |
| `0x10008c678` | 1,344 | static initializer | file-local | `__GLOBAL__sub_I_FCFondInfo.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0755c` | 64 | cold clone | file-local | `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&) (.cold.1)`<br>part of `0x10008ab6c` |
