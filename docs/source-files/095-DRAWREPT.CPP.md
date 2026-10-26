# DRAWREPT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 95 of 635 · previous: [ClefEnumMarkup.cpp](094-ClefEnumMarkup.cpp.md) · next: [StaffOptions.cpp](096-StaffOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001b912c` |
| End (exclusive) | `0x1001bcf0c` |
| Bytes | 15,840 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWREPT.CPP` at `0x1001bccbc`, 592 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 12, namespace function 5, C++ function 2, C function 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 42 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 10 |
| Main owners | `fcdlg::FCFolderOptionsPage` 17, (unqualified) 11, `edraw` 5, `fcdlg::FOLDEROPTIONSDATA` 2, `fcdlg::SAVE_FOLDER_STUFF` 2 |
| Cold parts at the end of the code | 5 (344 bytes) |
| Signatures | parameter types for 29, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 23, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 758 exact, plus at most 364 more |
| Exception tables | 7 (840 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b912c` | 12 | C++ function | hidden | `GetUseOnlineHelp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b9138` | 12 | C++ function | hidden | `SetUseOnlineHelp(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b9144` | 132 | constructor | hidden | `fcdlg::FCFolderOptionsPage::FCFolderOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b91c8` | 472 | method | hidden | `fcdlg::FCFolderOptionsPage::LoadFolderOptionsSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b93a0` | 4 | constructor | hidden | `fcdlg::FCFolderOptionsPage::FCFolderOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b93a4` | 60 | destructor | hidden | `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b93e0` | 4 | destructor | hidden | `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b93e4` | 20 | destructor | hidden | `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b93f8` | 4 | method | hidden | `fcdlg::FCFolderOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b93fc` | 192 | method | hidden | `fcdlg::FCFolderOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b94bc` | 1,004 | method | hidden | `fcdlg::FCFolderOptionsPage::OnButtonClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b98a8` | 548 | method | hidden | `fcdlg::FCFolderOptionsPage::EnableDependentItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b9acc` | 788 | method | hidden | `fcdlg::FCFolderOptionsPage::OnCheckboxClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001b9de0` | 620 | method | hidden | `fcdlg::FCFolderOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001ba04c` | 484 | method | hidden | `fcdlg::FCFolderOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001ba230` | 420 | method | hidden | `fcdlg::FCFolderOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001ba3d4` | 1,756 | method | hidden | `fcdlg::FCFolderOptionsPage::SetDlgFullPaths()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001baab0` | 8 | method | hidden | `fcdlg::FCFolderOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001baab8` | 4 | method | hidden | `fcdlg::FCFolderOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001baabc` | 120 | constructor | hidden | `fcdlg::FOLDEROPTIONSDATA::FOLDEROPTIONSDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bab34` | 120 | destructor | hidden | `fcdlg::FOLDEROPTIONSDATA::~FOLDEROPTIONSDATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001babac` | 96 | constructor | hidden | `fcdlg::SAVE_FOLDER_STUFF::SAVE_FOLDER_STUFF(FolderSpec&, bool&)` | none (constructor) | 1. `FolderSpec&`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bac0c` | 88 | destructor | hidden | `fcdlg::SAVE_FOLDER_STUFF::~SAVE_FOLDER_STUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bac64` | 484 | namespace function | hidden | `edraw::DrawRepeats(short, IU_TRACK_TYPE, short, short, short, MSPEC const&, MSPEC const&, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `int`<br>9. `int`<br>10. `int`<br>11. `int`<br>12. `bool`<br>13. `int`<br>14. `int`<br>15. `double`<br>16. `double`<br>17. `unsigned short`<br>18. `short`<br>19. `edraw::IMTREPORT*`<br>20. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bae48` | 3,144 | namespace function | hidden | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `bool`<br>10. `int`<br>11. `int`<br>12. `double`<br>13. `double`<br>14. `unsigned short`<br>15. `short`<br>16. `edraw::IMTREPORT*`<br>17. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bba90` | 2,244 | namespace function | hidden | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `bool`<br>10. `int`<br>11. `int`<br>12. `double`<br>13. `double`<br>14. `unsigned short`<br>15. `short`<br>16. `edraw::IMTREPORT*`<br>17. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bc354` | 520 | namespace function | hidden | `edraw::DrawTextRepeats(IU_TRACK_TYPE, short, short, short, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | — | 1. `IU_TRACK_TYPE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `bool`<br>9. `int`<br>10. `int`<br>11. `double`<br>12. `double`<br>13. `unsigned short`<br>14. `short`<br>15. `edraw::IMTREPORT*`<br>16. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bc55c` | 1,796 | namespace function | file-local | `edraw::DrawTextRepeat(IU_TRACK_TYPE, short, short, int, int, int, bool, int, int, double, double, short, StaffSpec const&, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | — | 1. `IU_TRACK_TYPE`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `bool`<br>8. `int`<br>9. `int`<br>10. `double`<br>11. `double`<br>12. `short`<br>13. `StaffSpec const&`<br>14. `unsigned short`<br>15. `short`<br>16. `edraw::IMTREPORT*`<br>17. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bcc60` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bcc6c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bcc7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bcc8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bcc9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bcca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bccac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bccb4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bccbc` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DRAWREPT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:95` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b09d44` | 80 | cold clone | file-local | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.1)`<br>part of `0x1001bae48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001bae48; range-inference:95` |
| `0x100b09d94` | 52 | cold clone | file-local | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.2)`<br>part of `0x1001bae48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001bae48; range-inference:95` |
| `0x100b09dc8` | 80 | cold clone | file-local | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.1)`<br>part of `0x1001bba90` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001bba90; range-inference:95` |
| `0x100b09e18` | 52 | cold clone | file-local | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.2)`<br>part of `0x1001bba90` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001bba90; range-inference:95` |
| `0x100b09e4c` | 80 | cold clone | file-local | `edraw::DrawTextRepeat(IU_TRACK_TYPE, short, short, int, int, int, bool, int, int, double, double, short, StaffSpec const&, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.1)`<br>part of `0x1001bc55c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001bc55c; range-inference:95` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102859e91` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFolderOptionsPage` | most functions of `fcdlg::FCFolderOptionsPage` are here |  | `N5fcdlg19FCFolderOptionsPageE` |
| `0x1028d81f8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFolderOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCFolderOptionsPage::FCFolderOptionsPage`, `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028d84b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFolderOptionsPage` | most functions of `fcdlg::FCFolderOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1029548b8` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `UseOnlineHelp` | used only by code in this file | 5 functions (`GetUseOnlineHelp`, `SetUseOnlineHelp`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029e5c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e5d88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWREPT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCFolderOptionsPage`

Vtable `0x1028d81f8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCFolderOptionsPage::OnOK()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCFolderOptionsPage::OnInitDialog()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCFolderOptionsPage::OnWM_COMMAND(int, int, long, long)` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCFolderOptionsPage::DoDataExchange(void*)` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCFolderOptionsPage::OnKillActive()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFolderOptionsPage::OnSetActive()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCFolderOptionsPage::LoadSettings()` | [95](095-DRAWREPT.CPP.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
