# ApplyHumanPlayback.cpp

[Index](../SOURCE-FILES.md) · range 361 of 635 · previous: [StemOptions.cpp](360-StemOptions.cpp.md) · next: [PageLayoutTool.cpp](362-PageLayoutTool.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10062c22c` |
| End (exclusive) | `0x10062d3a0` |
| Bytes | 4,468 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_ApplyHumanPlayback.cpp` at `0x10062cc8c`, 1,812 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 2, namespace function 3, C function 1, block 1, library 4 |
| Linkage | hidden 11, file-local 5 |
| Main owners | `CSfntCharmapTable` 6, `humanplayback` 4, `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` 2, (unqualified) 2, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10062c22c` | 28 | constructor | hidden | `CSfntCharmapTable::CSfntCharmapTable()` |
| `0x10062c248` | 128 | destructor | hidden | `CSfntCharmapTable::~CSfntCharmapTable()` |
| `0x10062c2c8` | 4 | destructor | hidden | `CSfntCharmapTable::~CSfntCharmapTable()` |
| `0x10062c2cc` | 20 | destructor | hidden | `CSfntCharmapTable::~CSfntCharmapTable()` |
| `0x10062c2e0` | 1,028 | method | hidden | `CSfntCharmapTable::ReadFromStream(CStream*, long)` |
| `0x10062c6e4` | 228 | method | hidden | `CSfntCharmapTable::MapCharsToGlyphs(unsigned short, unsigned short, unsigned short, std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x10062c7c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10062c810` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10062c83c` | 496 | namespace function | hidden | `humanplayback::OpenAHPDialog(bool)` |
| `0x10062ca2c` | 16 | block | file-local | `invocation function for block in humanplayback::OpenAHPDialog(bool)` |
| `0x10062ca3c` | 228 | namespace function | hidden | `humanplayback::ShowAHPWarningMessage()` |
| `0x10062cb20` | 252 | namespace function | hidden | `humanplayback::CloseAndCleanUpAHPDialog()` |
| `0x10062cc1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace()` |
| `0x10062cc30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace()` |
| `0x10062cc54` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x10062cc8c` | 1,812 | static initializer | file-local | `__GLOBAL__sub_I_ApplyHumanPlayback.cpp` |
