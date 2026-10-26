# SADLG.CPP

[Index](../SOURCE-FILES.md) · range 542 of 635 · previous: [SmartShapeMarkup.cpp](541-SmartShapeMarkup.cpp.md) · next: [FileDescMarkup.cpp](543-FileDescMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008e21bc` |
| End (exclusive) | `0x1008e6f04` |
| Bytes | 19,784 |
| Functions | 43 (43 names) |
| Static initializer | `__GLOBAL__sub_I_SADLG.CPP` at `0x1008e6cb4`, 592 bytes |
| Types | static initializer 1, constructor 3, destructor 1, method 26, namespace function 8, C function 4 |
| Linkage | hidden 34, file-local 9 |
| Main owners | `edlg::STAFF_ATTR_DATA` 17, `edlg::STAFFLINES_DATA` 12, `edlg` 8, (unqualified) 5, `edlg::TablatureDialogData` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008e21bc` | 204 | namespace function | hidden | `edlg::StaffAttributesDialog(EWND, short, bool&)` |
| `0x1008e2288` | 80 | namespace function | file-local | `edlg::StaffAttributesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008e22d8` | 984 | method | hidden | `edlg::STAFF_ATTR_DATA::StaffAttributesBoxProc(EDLG, unsigned int, long, long)` |
| `0x1008e26b0` | 184 | method | hidden | `edlg::STAFF_ATTR_DATA::InitStaffAttributesDialog()` |
| `0x1008e2768` | 560 | method | hidden | `edlg::STAFF_ATTR_DATA::LoadStaffAttributes(short)` |
| `0x1008e2998` | 240 | method | hidden | `edlg::STAFF_ATTR_DATA::SaveStaffAttributes()` |
| `0x1008e2a88` | 68 | method | hidden | `edlg::STAFF_ATTR_DATA::SwitchStaff(short)` |
| `0x1008e2acc` | 216 | method | hidden | `edlg::STAFF_ATTR_DATA::DoPositionButton(bool)` |
| `0x1008e2ba4` | 208 | method | hidden | `edlg::STAFF_ATTR_DATA::DoFloatMusicFontButton()` |
| `0x1008e2c74` | 200 | method | hidden | `edlg::STAFF_ATTR_DATA::DoFloatShapeButton()` |
| `0x1008e2d3c` | 304 | method | hidden | `edlg::STAFF_ATTR_DATA::ExtractHideModeSettings()` |
| `0x1008e2e6c` | 120 | method | hidden | `edlg::STAFF_ATTR_DATA::UpdateStaffPopupItem()` |
| `0x1008e2ee4` | 92 | method | hidden | `edlg::STAFF_ATTR_DATA::DoStaffSpin(bool)` |
| `0x1008e2f40` | 2,160 | method | hidden | `edlg::STAFF_ATTR_DATA::ExtractStaffAttributes()` |
| `0x1008e37b0` | 144 | method | hidden | `edlg::STAFF_ATTR_DATA::StaffIndexToNumber(short) const` |
| `0x1008e3840` | 1,740 | method | hidden | `edlg::STAFF_ATTR_DATA::InstallStaffAttributes()` |
| `0x1008e3f0c` | 256 | method | hidden | `edlg::STAFF_ATTR_DATA::InstallHideModeSettings()` |
| `0x1008e400c` | 60 | namespace function | hidden | `edlg::EditStaffName(EWND, short&, bool)` |
| `0x1008e4048` | 300 | namespace function | hidden | `edlg::StaffSetupDialog(EWND, StaffSpec&)` |
| `0x1008e4174` | 952 | namespace function | file-local | `edlg::StaffSetupBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008e452c` | 412 | method | hidden | `edlg::STAFFLINES_DATA::InitStaffSetupDialog()` |
| `0x1008e46c8` | 120 | namespace function | file-local | `edlg::StaffSetupFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1008e4740` | 532 | method | hidden | `edlg::STAFFLINES_DATA::SetDlgItemsToCurrent() const` |
| `0x1008e4954` | 212 | method | hidden | `edlg::STAFFLINES_DATA::PaintStaffSetupFrame(ECNTL)` |
| `0x1008e4a28` | 2,788 | method | hidden | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC)` |
| `0x1008e550c` | 196 | method | hidden | `edlg::STAFFLINES_DATA::CreateSelectionHandles() const` |
| `0x1008e55d0` | 500 | method | hidden | `edlg::STAFFLINES_DATA::PositionSelectionHandles() const` |
| `0x1008e57c4` | 536 | method | hidden | `edlg::STAFFLINES_DATA::ClickHandle(EHPOINT const&)` |
| `0x1008e59dc` | 1,196 | method | hidden | `edlg::STAFFLINES_DATA::CommitEditText(short, bool)` |
| `0x1008e5e88` | 340 | method | hidden | `edlg::STAFFLINES_DATA::ExtractEditTextItems()` |
| `0x1008e5fdc` | 104 | method | hidden | `edlg::STAFFLINES_DATA::SetFactoryDefaults(short)` |
| `0x1008e6044` | 320 | method | hidden | `edlg::STAFFLINES_DATA::SetUnitsDependentControls() const` |
| `0x1008e6184` | 352 | namespace function | hidden | `edlg::TablatureDialog(EWND, StaffSpec&, bool&)` |
| `0x1008e62e4` | 1,932 | namespace function | file-local | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008e6a70` | 184 | constructor | hidden | `edlg::STAFF_ATTR_DATA::STAFF_ATTR_DATA()` |
| `0x1008e6b28` | 80 | destructor | hidden | `edlg::STAFF_ATTR_DATA::~STAFF_ATTR_DATA()` |
| `0x1008e6b78` | 148 | constructor | hidden | `edlg::STAFFLINES_DATA::STAFFLINES_DATA()` |
| `0x1008e6c0c` | 120 | constructor | hidden | `edlg::TablatureDialogData::TablatureDialogData()` |
| `0x1008e6c84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008e6c94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008e6ca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008e6cac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008e6cb4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SADLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c13c` | 36 | cold clone | file-local | `edlg::STAFF_ATTR_DATA::LoadStaffAttributes(short) (.cold.1)`<br>part of `0x1008e2768` |
| `0x100b1c160` | 36 | cold clone | file-local | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC) (.cold.1)`<br>part of `0x1008e4a28` |
| `0x100b1c184` | 36 | cold clone | file-local | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC) (.cold.2)`<br>part of `0x1008e4a28` |
| `0x100b1c1a8` | 36 | cold clone | file-local | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1008e62e4` |
| `0x100b1c1cc` | 36 | cold clone | file-local | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1008e62e4` |
