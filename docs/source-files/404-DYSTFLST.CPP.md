# DYSTFLST.CPP

[Index](../SOURCE-FILES.md) · range 404 of 635 · previous: [MMBOXES.CPP](403-MMBOXES.CPP.md) · next: [MarkingCategories.cpp](405-MarkingCategories.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006d2db8` |
| End (exclusive) | `0x1006d5308` |
| Bytes | 9,552 |
| Functions | 35 (38 names) |
| Static initializer | `__GLOBAL__sub_I_DYSTFLST.CPP` at `0x1006d50b8`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 11, operator 1, namespace function 3, C++ function 6, template instantiation 2, library 6 |
| Linkage | hidden 28, file-local 7 |
| Main owners | `edlg::StaffListStuff` 13, (unqualified) 7, `FinVector<INST_SETTING>` 5, `edlg` 3, `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006d2db8` | 560 | namespace function | hidden | `edlg::StaffListDialog(EWND, short)` |
| `0x1006d2fe8` | 24 | namespace function | file-local | `edlg::StaffListBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006d3000` | 1,584 | method | hidden | `edlg::StaffListStuff::StaffListBoxProc(unsigned int, long, long)` |
| `0x1006d3630` | 316 | method | hidden | `edlg::StaffListStuff::PrepDYFrameBoxes()` |
| `0x1006d376c` | 284 | C++ function | hidden | `BuildStaffListPopup(UPopupValueMenu&, bool)` |
| `0x1006d3888` | 476 | method | hidden | `edlg::StaffListStuff::LoadStaffList()` |
| `0x1006d3a64` | 300 | method | hidden | `edlg::StaffListStuff::SaveStaffList()` |
| `0x1006d3b90` | 364 | method | hidden | `edlg::StaffListStuff::DeleteStaffList()` |
| `0x1006d3cfc` | 272 | method | hidden | `edlg::StaffListStuff::DoSpin(bool)` |
| `0x1006d3e0c` | 160 | C++ function | hidden | `GetDefaultStaffListName(short, FinUString&)` |
| `0x1006d3eac` | 416 | method | hidden | `edlg::StaffListStuff::StaffListFrameProc(ECNTL, unsigned int, long, long)` |
| `0x1006d404c` | 832 | method | hidden | `edlg::StaffListStuff::draw_dlidisp(ECNTL, EDC) const` |
| `0x1006d438c` | 200 | method | hidden | `edlg::StaffListStuff::dl_click(short, short)` |
| `0x1006d4454` | 64 | namespace function | file-local | `edlg::StaffListFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1006d4494` | 88 | method | hidden | `edlg::StaffListStuff::incScoreBits(short)` |
| `0x1006d44ec` | 92 | method | hidden | `edlg::StaffListStuff::incPartBits(short)` |
| `0x1006d4548` | 256 | C++ function | file-local | `CreateStaffList(STAFFLIST_TYPE, FinVector<INST_SETTING> const&, short, FinUString const&)` |
| `0x1006d4648` | 264 | C++ function | hidden | `CreateStaffList(STAFFLIST_TYPE)` |
| `0x1006d4750` | 308 | template instantiation | hidden | `FinVector<INST_SETTING>::AddItem(INST_SETTING const&)` |
| `0x1006d4884` | 40 | destructor | hidden | `INST_SETTING::~INST_SETTING()`<br>also `PercGroupData::~PercGroupData()`<br>also `PercNoteTypeData::~PercNoteTypeData()` |
| `0x1006d48ac` | 52 | destructor | hidden | `FinVector<INST_SETTING>::~FinVector()` |
| `0x1006d48e0` | 76 | C++ function | hidden | `DeleteExistingStaffLists(STAFFLIST_TYPE)` |
| `0x1006d492c` | 212 | constructor | hidden | `edlg::StaffListStuff::StaffListStuff()` |
| `0x1006d4a00` | 88 | destructor | hidden | `edlg::StaffListStuff::~StaffListStuff()` |
| `0x1006d4a58` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006d4aa0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006d4acc` | 540 | C++ function | file-local | `CreateStaffListPart(FinVector<INST_SETTING> const&, short, short)` |
| `0x1006d4ce8` | 256 | operator | hidden | `FinVector<INST_SETTING>::operator[](int) const` |
| `0x1006d4de8` | 52 | destructor | hidden | `FinVector<INST_SETTING>::~FinVector()` |
| `0x1006d4e1c` | 12 | template instantiation | hidden | `FinVector<INST_SETTING>::SetSize(int)` |
| `0x1006d4e28` | 124 | library | hidden | `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::resize(unsigned long)` |
| `0x1006d4ea4` | 296 | library | hidden | `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::__append(unsigned long)` |
| `0x1006d4fcc` | 88 | library | hidden | `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::__construct_at_end(unsigned long)` |
| `0x1006d5024` | 148 | library | hidden | `std::__1::vector<FNNote, std::__1::allocator<FNNote>>::__swap_out_circular_buffer(std::__1::__split_buffer<FNNote, std::__1::allocator<FNNote>&>&)`<br>also `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::__swap_out_circular_buffer(std::__1::__split_buffer<INST_SETTING, std::__1::allocator<INST_SETTING>&>&)` |
| `0x1006d50b8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DYSTFLST.CPP` |
