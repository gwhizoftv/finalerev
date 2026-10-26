# pagespec.cpp

[Index](../SOURCE-FILES.md) · range 547 of 635 · previous: [PROCARAT.CPP](546-PROCARAT.CPP.md) · next: [IMPORT.CPP](548-IMPORT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008faef8` |
| End (exclusive) | `0x1008fc760` |
| Bytes | 6,248 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_pagespec.cpp` at `0x1008fc4f4`, 620 bytes |
| Types | static initializer 1, constructor 5, method 23, C++ function 4, C function 1, library 1 |
| Linkage | hidden 32, file-local 3 |
| Main owners | `PageSpec` 24, (unqualified) 6, `FinaleGetLayoutSpaceTest` 2, `FinaleGetTotalSystemHeightTest` 2, `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008faef8` | 12 | constructor | hidden | `PageSpec::PageSpec()` |
| `0x1008faf04` | 80 | method | hidden | `PageSpec::LoadPageSpec(short)` |
| `0x1008faf54` | 80 | constructor | hidden | `PageSpec::PageSpec(short)` |
| `0x1008fafa4` | 68 | method | hidden | `PageSpec::LoadPageSpec(short, short)` |
| `0x1008fafe8` | 68 | constructor | hidden | `PageSpec::PageSpec(short, short)` |
| `0x1008fb02c` | 48 | method | hidden | `PageSpec::SavePageSpec(short) const` |
| `0x1008fb05c` | 36 | method | hidden | `PageSpec::SavePageSpec(short, short) const` |
| `0x1008fb080` | 624 | method | hidden | `PageSpec::GetPageSpec(PageSpec&, short)` |
| `0x1008fb2f0` | 144 | method | hidden | `PageSpec::InitToDefault(short, short, PAGEFORMAT const&)` |
| `0x1008fb380` | 12 | method | hidden | `PageSpec::IsPageBlank() const` |
| `0x1008fb38c` | 140 | method | hidden | `PageSpec::GetPageRect(ERECT&) const` |
| `0x1008fb418` | 144 | method | hidden | `PageSpec::GetOffsetPageRect(ERECT&, short) const` |
| `0x1008fb4a8` | 224 | method | hidden | `PageSpec::GetMarginRect(ERECT&) const` |
| `0x1008fb588` | 144 | method | hidden | `PageSpec::GetOffsetMarginRect(ERECT&, short) const` |
| `0x1008fb618` | 156 | method | hidden | `PageSpec::GetLayoutSpace() const` |
| `0x1008fb6b4` | 480 | method | hidden | `FinaleGetLayoutSpaceTest::run(TestResult&)` |
| `0x1008fb894` | 164 | method | hidden | `PageSpec::GetTotalSystemHeight(PageSpec const&, bool, bool) const` |
| `0x1008fb938` | 1,128 | method | hidden | `FinaleGetTotalSystemHeightTest::run(TestResult&)` |
| `0x1008fbda0` | 104 | method | hidden | `PageSpec::IsPageBlank(short)` |
| `0x1008fbe08` | 44 | method | hidden | `PageSpec::ExistPageSpec(short)` |
| `0x1008fbe34` | 36 | method | hidden | `PageSpec::ExistPageSpecPart(short, short)` |
| `0x1008fbe58` | 32 | method | hidden | `PageSpec::DeletePageSpec(short)` |
| `0x1008fbe78` | 148 | method | hidden | `PageSpec::AdjustPageNumForCoverPages(short, bool, bool)` |
| `0x1008fbf0c` | 244 | method | hidden | `PageSpec::CalcMaxAndCurrCoverPages(short&, short&)` |
| `0x1008fc000` | 152 | method | hidden | `PageSpec::CountPages()` |
| `0x1008fc098` | 132 | method | hidden | `PageSpec::CountMaxPages()` |
| `0x1008fc11c` | 112 | C++ function | hidden | `FindSystem(short)` |
| `0x1008fc18c` | 32 | C++ function | hidden | `FindPage(short)` |
| `0x1008fc1ac` | 184 | C++ function | hidden | `FindSystemPage(short)` |
| `0x1008fc264` | 420 | C++ function | hidden | `GetPageSizeInPoints(short, double&, double&)` |
| `0x1008fc408` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` |
| `0x1008fc40c` | 108 | constructor | hidden | `FinaleGetLayoutSpaceTest::FinaleGetLayoutSpaceTest()` |
| `0x1008fc478` | 108 | constructor | hidden | `FinaleGetTotalSystemHeightTest::FinaleGetTotalSystemHeightTest()` |
| `0x1008fc4e4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008fc4f4` | 620 | static initializer | file-local | `__GLOBAL__sub_I_pagespec.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c510` | 52 | cold clone | file-local | `PageSpec::GetPageSpec(PageSpec&, short) (.cold.1)`<br>part of `0x1008fb080` |
| `0x100b1c544` | 52 | cold clone | file-local | `GetPageSizeInPoints(short, double&, double&) (.cold.1)`<br>part of `0x1008fc264` |
