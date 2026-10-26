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
| Signatures | parameter types for 39, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 10 (488 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1008e21bc` | 204 | namespace function | hidden | `edlg::StaffAttributesDialog(EWND, short, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `bool&` |
| `0x1008e2288` | 80 | namespace function | file-local | `edlg::StaffAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1008e22d8` | 984 | method | hidden | `edlg::STAFF_ATTR_DATA::StaffAttributesBoxProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` |
| `0x1008e26b0` | 184 | method | hidden | `edlg::STAFF_ATTR_DATA::InitStaffAttributesDialog()` | — | none |
| `0x1008e2768` | 560 | method | hidden | `edlg::STAFF_ATTR_DATA::LoadStaffAttributes(short)` | — | 1. `short` |
| `0x1008e2998` | 240 | method | hidden | `edlg::STAFF_ATTR_DATA::SaveStaffAttributes()` | — | none |
| `0x1008e2a88` | 68 | method | hidden | `edlg::STAFF_ATTR_DATA::SwitchStaff(short)` | — | 1. `short` |
| `0x1008e2acc` | 216 | method | hidden | `edlg::STAFF_ATTR_DATA::DoPositionButton(bool)` | — | 1. `bool` |
| `0x1008e2ba4` | 208 | method | hidden | `edlg::STAFF_ATTR_DATA::DoFloatMusicFontButton()` | — | none |
| `0x1008e2c74` | 200 | method | hidden | `edlg::STAFF_ATTR_DATA::DoFloatShapeButton()` | — | none |
| `0x1008e2d3c` | 304 | method | hidden | `edlg::STAFF_ATTR_DATA::ExtractHideModeSettings()` | — | none |
| `0x1008e2e6c` | 120 | method | hidden | `edlg::STAFF_ATTR_DATA::UpdateStaffPopupItem()` | — | none |
| `0x1008e2ee4` | 92 | method | hidden | `edlg::STAFF_ATTR_DATA::DoStaffSpin(bool)` | — | 1. `bool` |
| `0x1008e2f40` | 2,160 | method | hidden | `edlg::STAFF_ATTR_DATA::ExtractStaffAttributes()` | — | none |
| `0x1008e37b0` | 144 | method | hidden | `edlg::STAFF_ATTR_DATA::StaffIndexToNumber(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1008e3840` | 1,740 | method | hidden | `edlg::STAFF_ATTR_DATA::InstallStaffAttributes()` | — | none |
| `0x1008e3f0c` | 256 | method | hidden | `edlg::STAFF_ATTR_DATA::InstallHideModeSettings()` | — | none |
| `0x1008e400c` | 60 | namespace function | hidden | `edlg::EditStaffName(EWND, short&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool` |
| `0x1008e4048` | 300 | namespace function | hidden | `edlg::StaffSetupDialog(EWND, StaffSpec&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `StaffSpec&` |
| `0x1008e4174` | 952 | namespace function | file-local | `edlg::StaffSetupBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1008e452c` | 412 | method | hidden | `edlg::STAFFLINES_DATA::InitStaffSetupDialog()` | — | none |
| `0x1008e46c8` | 120 | namespace function | file-local | `edlg::StaffSetupFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1008e4740` | 532 | method | hidden | `edlg::STAFFLINES_DATA::SetDlgItemsToCurrent() const` | — | none<br>qualifier `const` |
| `0x1008e4954` | 212 | method | hidden | `edlg::STAFFLINES_DATA::PaintStaffSetupFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1008e4a28` | 2,788 | method | hidden | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) |
| `0x1008e550c` | 196 | method | hidden | `edlg::STAFFLINES_DATA::CreateSelectionHandles() const` | — | none<br>qualifier `const` |
| `0x1008e55d0` | 500 | method | hidden | `edlg::STAFFLINES_DATA::PositionSelectionHandles() const` | — | none<br>qualifier `const` |
| `0x1008e57c4` | 536 | method | hidden | `edlg::STAFFLINES_DATA::ClickHandle(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) |
| `0x1008e59dc` | 1,196 | method | hidden | `edlg::STAFFLINES_DATA::CommitEditText(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x1008e5e88` | 340 | method | hidden | `edlg::STAFFLINES_DATA::ExtractEditTextItems()` | — | none |
| `0x1008e5fdc` | 104 | method | hidden | `edlg::STAFFLINES_DATA::SetFactoryDefaults(short)` | — | 1. `short` |
| `0x1008e6044` | 320 | method | hidden | `edlg::STAFFLINES_DATA::SetUnitsDependentControls() const` | — | none<br>qualifier `const` |
| `0x1008e6184` | 352 | namespace function | hidden | `edlg::TablatureDialog(EWND, StaffSpec&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `StaffSpec&`<br>3. `bool&` |
| `0x1008e62e4` | 1,932 | namespace function | file-local | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1008e6a70` | 184 | constructor | hidden | `edlg::STAFF_ATTR_DATA::STAFF_ATTR_DATA()` | none (constructor) | none |
| `0x1008e6b28` | 80 | destructor | hidden | `edlg::STAFF_ATTR_DATA::~STAFF_ATTR_DATA()` | none (destructor) | none |
| `0x1008e6b78` | 148 | constructor | hidden | `edlg::STAFFLINES_DATA::STAFFLINES_DATA()` | none (constructor) | none |
| `0x1008e6c0c` | 120 | constructor | hidden | `edlg::TablatureDialogData::TablatureDialogData()` | none (constructor) | none |
| `0x1008e6c84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1008e6c94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1008e6ca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1008e6cac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1008e6cb4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SADLG.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1c13c` | 36 | cold clone | file-local | `edlg::STAFF_ATTR_DATA::LoadStaffAttributes(short) (.cold.1)`<br>part of `0x1008e2768` |
| `0x100b1c160` | 36 | cold clone | file-local | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC) (.cold.1)`<br>part of `0x1008e4a28` |
| `0x100b1c184` | 36 | cold clone | file-local | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC) (.cold.2)`<br>part of `0x1008e4a28` |
| `0x100b1c1a8` | 36 | cold clone | file-local | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1008e62e4` |
| `0x100b1c1cc` | 36 | cold clone | file-local | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1008e62e4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b97348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b97358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b973a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b973b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b973c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b973d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b973e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b973f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97498` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SADLG.CPP`) | zero-filled |
