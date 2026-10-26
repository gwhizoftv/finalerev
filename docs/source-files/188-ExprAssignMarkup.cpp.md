# ExprAssignMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 188 of 635 · previous: [MMClefDesignerController.mm](187-MMClefDesignerController.mm.md) · next: [BarlineOptions.cpp](189-BarlineOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10033f890` |
| End (exclusive) | `0x10034739c` |
| Bytes | 31,500 |
| Functions | 152 (153 names) |
| Static initializer | `__GLOBAL__sub_I_ExprAssignMarkup.cpp` at `0x100346f00`, 1,180 bytes |
| Types | static initializer 1, constructor 7, destructor 21, method 79, namespace function 6, C++ function 17, block 1, template instantiation 3, library 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 153 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 141, file-local 11 |
| Main owners | `MeasExprAssign` 24, `fcdlg::FCMacPropertySheet` 23, (unqualified) 18, `fcdlg::FCFinPropertyPage` 14, `fcdlg::FCFinaleDialog` 13 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 148, return types for 35; see [record layouts](record-layouts.md) |
| Data placed here | 51 objects: block data 1, file-local static 3, function-local static 15, qualified variable 4, static member 8, typeinfo 8, typeinfo name 4, vtable 8 |
| Data bytes | 3,452 exact, plus at most 822 more |
| Exception tables | 34 (1,876 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10033f890` | 224 | C++ function | hidden | `GetStaffNameBySlot(unsigned short, short, unsigned short*, short, bool, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `unsigned short*`<br>4. `short`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10033f970` | 168 | C++ function | hidden | `GetStaffName(short, short, unsigned short*, short, IU_TRACK_TYPE, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short*`<br>4. `short`<br>5. `IU_TRACK_TYPE`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10033fa18` | 216 | C++ function | hidden | `GetStaffNameBySlot(unsigned short, short, FinUString&, bool, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10033faf0` | 160 | C++ function | hidden | `GetStaffName(short, short, FinUString&, IU_TRACK_TYPE, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `IU_TRACK_TYPE`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10033fb90` | 628 | C++ function | hidden | `GetStaffName(StaffSpecBase const&, short, unsigned short*, short, IU_TRACK_TYPE, bool, bool)` | — | 1. `StaffSpecBase const&`<br>2. `short`<br>3. `unsigned short*`<br>4. `short`<br>5. `IU_TRACK_TYPE`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10033fe04` | 260 | C++ function | hidden | `GetDefaultStaffName(short, unsigned short*, short, IU_TRACK_TYPE)` | — | 1. `short`<br>2. `unsigned short*`<br>3. `short`<br>4. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10033ff08` | 576 | C++ function | hidden | `GetStaffName(StaffSpecBase const&, short, FinUString&, IU_TRACK_TYPE, bool, bool)` | — | 1. `StaffSpecBase const&`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `IU_TRACK_TYPE`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340148` | 224 | C++ function | hidden | `GetDefaultStaffName(short, FinUString&, IU_TRACK_TYPE)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340228` | 304 | C++ function | hidden | `GetStaffNameBlock(short, bool, unsigned short*, short)` | — | 1. `short`<br>2. `bool`<br>3. `unsigned short*`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340358` | 368 | C++ function | hidden | `GetLongestStaffName(unsigned short*, short, bool)` | — | 1. `unsigned short*`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003404c8` | 168 | C++ function | hidden | `GetGroupName(short, FinUString&, bool, bool)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340570` | 484 | C++ function | hidden | `GetGroupNameText(short, short, FinUString&, bool)` | — | 1. `short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340754` | 184 | C++ function | hidden | `GetDefaultGroupName(short, unsigned short*, short)` | — | 1. `short`<br>2. `unsigned short*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034080c` | 200 | C++ function | hidden | `GetDefaultGroupName(short, FinUString&)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003408d4` | 104 | C++ function | hidden | `CreateStaffName(unsigned short const*, bool)` | — | 1. `unsigned short const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034093c` | 380 | C++ function | hidden | `CreateStaffGroupName(FinUString const&, EFONTIDX)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340ab8` | 108 | C++ function | hidden | `CreateGroupName(unsigned short const*, bool)` | — | 1. `unsigned short const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b24` | 88 | constructor | hidden | `fcdlg::FCFinaleDialog::FCFinaleDialog(short, EWND)` | none (constructor) | 1. `short`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b7c` | 4 | destructor | hidden | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b80` | 4 | destructor | hidden | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b84` | 4 | destructor | hidden | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b88` | 60 | method | hidden | `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340bc4` | 60 | method | hidden | `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340c00` | 60 | method | hidden | `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340c3c` | 60 | method | hidden | `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340c78` | 60 | method | hidden | `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340cb4` | 60 | method | hidden | `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340cf0` | 24 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340d08` | 56 | method | hidden | `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340d40` | 112 | constructor | hidden | `fcdlg::FCFinPropertySheet::FCFinPropertySheet(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340db0` | 84 | destructor | hidden | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340e04` | 84 | destructor | hidden | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340e58` | 84 | destructor | hidden | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340eac` | 32 | constructor | hidden | `fcdlg::FCFinPropertyPage::FCFinPropertyPage(short, unsigned int)` | none (constructor) | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340ecc` | 932 | constructor | hidden | `fcdlg::FCMacPropertyPage::FCMacPropertyPage(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341270` | 32 | constructor | hidden | `fcdlg::FCFinPropertyPage::FCFinPropertyPage(short, unsigned int)` | none (constructor) | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341290` | 4 | destructor | hidden | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341294` | 64 | destructor | hidden | `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003412d4` | 4 | destructor | hidden | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003412d8` | 20 | destructor | hidden | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003412ec` | 8 | method | hidden | `fcdlg::FCFinPropertyPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003412f4` | 216 | method | hidden | `fcdlg::FCFinPropertyPage::AdjustMenus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003413cc` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341424` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034147c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003414d4` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034152c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341584` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003415dc` | 92 | method | hidden | `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341638` | 168 | constructor | hidden | `fcdlg::FCFinListPropertySheet::FCFinListPropertySheet(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003416e0` | 56 | method | hidden | `fcdlg::FCMacPropertySheet::SetListMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341718` | 84 | destructor | hidden | `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034176c` | 84 | destructor | hidden | `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003417c0` | 84 | destructor | hidden | `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341814` | 4 | method | hidden | `fcdlg::FCFinListPropertySheet::AddPageToList(fcdlg::FCFinPropertyPage*)` | — | 1. `fcdlg::FCFinPropertyPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341818` | 124 | method | hidden | `fcdlg::FCMacPropertySheet::AddPage(fcdlg::FCFinPropertyPage*)` | — | 1. `fcdlg::FCFinPropertyPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341894` | 8 | method | hidden | `fcdlg::FCFinListPropertySheet::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034189c` | 52 | method | hidden | `fcdlg::FCFinListPropertySheet::SetActivePage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003418d0` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::GetPage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341918` | 3,056 | method | hidden | `fcdlg::FCMacPropertySheet::SetActivePage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342508` | 276 | method | hidden | `fcdlg::FCFinListPropertySheet::UpdateDialogTitle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034261c` | 4 | destructor | hidden | `fcdlg::FCMacDialog::~FCMacDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342620` | 4 | destructor | hidden | `fcdlg::FCMacDialog::~FCMacDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342624` | 64 | method | hidden | `fcdlg::FCMacDialog::DoModal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342664` | 284 | namespace function | hidden | `fcdlg::FCMacDlgProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342780` | 72 | method | hidden | `fcdlg::FCMacDialog::DoModeless(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003427c8` | 96 | method | hidden | `fcdlg::FCMacDialog::EndModeless()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342828` | 4 | destructor | hidden | `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034282c` | 20 | destructor | hidden | `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342840` | 260 | method | hidden | `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342944` | 64 | destructor | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342984` | 76 | destructor | hidden | `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003429d0` | 76 | destructor | hidden | `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342a1c` | 60 | method | hidden | `fcdlg::FCMacPropertySheet::DoModal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342a58` | 596 | namespace function | hidden | `fcdlg::FCMacTabBaseProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342cac` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342cf4` | 96 | method | hidden | `fcdlg::FCMacPropertySheet::EndModeless()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342d54` | 16 | method | hidden | `fcdlg::FCMacPropertySheet::EnableApplyButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342d64` | 200 | method | hidden | `fcdlg::FCMacPropertySheet::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342e2c` | 100 | method | hidden | `fcdlg::FCFinaleDialog::OnOK()`<br>also `fcdlg::FCMacDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342e90` | 152 | method | hidden | `fcdlg::FCMacPropertySheet::OnApply()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342f28` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::GetActivePage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342f70` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::GetPage(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342fb8` | 80 | method | hidden | `fcdlg::FCMacPropertySheet::FindPageOffset(fcdlg::FCFinPropertyPage*)` | — | 1. `fcdlg::FCFinPropertyPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343008` | 460 | method | hidden | `fcdlg::FCMacPropertySheet::SetupPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003431d4` | 1,128 | method | hidden | `fcdlg::FCMacPropertySheet::SetupSheet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034363c` | 68 | method | hidden | `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | — | 1. `fcdlg::FCFinPropertyPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343680` | 52 | method | hidden | `fcdlg::FCMacPropertySheet::SetWizardMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003436b4` | 160 | method | hidden | `fcdlg::FCMacPropertySheet::SetWizardButtons(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343754` | 240 | template instantiation | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::AddItem(fcdlg::FCFinPropertyPage* const&)` | — | 1. `fcdlg::FCFinPropertyPage* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343844` | 60 | method | hidden | `fcdlg::FCMacPropertySheet::EndDialog(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343880` | 156 | method | hidden | `fcdlg::FCMacPropertySheet::RemovePage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034391c` | 24 | method | hidden | `fcdlg::FCMacPropertySheet::OnHelpButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343934` | 2,176 | namespace function | hidden | `fcdlg::DoTabBaseWMCommand(EDLG, long, long, fcdlg::FCMacPropertySheet*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `long`<br>3. `long`<br>4. `fcdlg::FCMacPropertySheet*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003441b4` | 64 | block | file-local | `invocation function for block in fcdlg::DoTabBaseWMCommand(EDLG, long, long, fcdlg::FCMacPropertySheet*)` | `invocation function for block in` | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `long`<br>3. `long`<br>4. `fcdlg::FCMacPropertySheet*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003441f4` | 60 | namespace function | hidden | `edlg::GetEDLGItemTimeEdu32(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344230` | 60 | namespace function | hidden | `edlg::SetEDLGItemTimeEdu32(EDLG, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034426c` | 60 | namespace function | hidden | `edlg::SetEDLGItemTimeEdu16(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003442a8` | 68 | method | hidden | `fcdlg::FCFinListPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | — | 1. `fcdlg::FCFinPropertyPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003442ec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100344334` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100344360` | 64 | destructor | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003443a0` | 12 | template instantiation | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003443ac` | 44 | library | hidden | `std::__1::vector<fcdlg::FCFinPropertyPage*, std::__1::allocator<fcdlg::FCFinPropertyPage*>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003443d8` | 272 | library | hidden | `std::__1::vector<fcdlg::FCFinPropertyPage*, std::__1::allocator<fcdlg::FCFinPropertyPage*>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003444e8` | 1,032 | constructor | hidden | `ExprAssignTags::ExprAssignTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003448f0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034498c` | 80 | method | hidden | `ExprAssignTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003449dc` | 376 | method | hidden | `ChannelSwitchMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344b54` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100344b7c` | 140 | method | hidden | `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344c08` | 200 | method | hidden | `PlaybackStartMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344cd0` | 40 | library | file-local | `std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100344cf8` | 328 | template instantiation | hidden | `EXPR_PLAYBACK_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>>, EXPR_PLAYBACK_TYPE, FinString>(std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>> const&, EXPR_PLAYBACK_TYPE const&, FinString const&)` | `EXPR_PLAYBACK_TYPE const` | 1. `std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `EXPR_PLAYBACK_TYPE const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344e40` | 76 | method | hidden | `PlaybackStartMarkup::GetMarkupTextFromPlaybackStart(EXPR_PLAYBACK_TYPE, bool)` | — | 1. `EXPR_PLAYBACK_TYPE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344e8c` | 200 | method | hidden | `ShowStaffListMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344f54` | 76 | method | hidden | `ShowStaffListMarkup::GetMarkupTextFromShowStaffList(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344fa0` | 204 | method | hidden | `MeasExprAssign::LoadMask(MeasExprAssign&, short, short, short)` | — | 1. `MeasExprAssign&`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034506c` | 108 | method | hidden | `MeasExprAssign::GetMeasExprAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003450d8` | 92 | method | hidden | `MeasExprAssign::SetTextExprID(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345134` | 92 | method | hidden | `MeasExprAssign::SetShapeExprID(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345190` | 60 | method | hidden | `MeasExprAssign::SetHorzEduOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003451cc` | 64 | method | hidden | `MeasExprAssign::SetHorzEvpuOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034520c` | 56 | method | hidden | `MeasExprAssign::SetVertOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345244` | 56 | method | hidden | `MeasExprAssign::SetStaffAssign(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034527c` | 68 | method | hidden | `MeasExprAssign::SetLayer(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003452c0` | 44 | method | hidden | `MeasExprAssign::SetV2(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003452ec` | 140 | method | hidden | `MeasExprAssign::SetChannelSwitch(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345378` | 44 | method | hidden | `MeasExprAssign::SetDontScaleWithEntry(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003453a4` | 136 | method | hidden | `MeasExprAssign::SetPlaybackStart(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034542c` | 140 | method | hidden | `MeasExprAssign::SetShowStaffList(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003454b8` | 44 | method | hidden | `MeasExprAssign::SetHidden(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003454e4` | 40 | method | hidden | `MeasExprAssign::SetCreatedByHp(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034550c` | 56 | method | hidden | `MeasExprAssign::SetStaffGroup(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345544` | 56 | method | hidden | `MeasExprAssign::SetStaffList(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034557c` | 56 | method | hidden | `MeasExprAssign::SetGraceNoteIndex(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003455b4` | 56 | method | hidden | `MeasExprAssign::SetRehearsalMarkOffset(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | — | 1. `MeasExprAssign&`<br>2. `MeasExprAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003455ec` | 1,620 | method | hidden | `MeasExprAssign::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345c40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100345c68` | 524 | method | hidden | `MeasExprAssign::CreateMeasExprAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345e74` | 144 | method | hidden | `MeasExprAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345f04` | 1,528 | method | hidden | `MeasExprAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003464fc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034657c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346620` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034699c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346a08` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346a4c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346da4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346e48` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346eb4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100346f00` | 1,180 | static initializer | file-local | `__GLOBAL__sub_I_ExprAssignMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:188` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d624` | 64 | cold clone | file-local | `CreateStaffGroupName(FinUString const&, EFONTIDX) (.cold.1)`<br>part of `0x10034093c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034093c; range-inference:188` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028612ad` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFinPropertySheet` | most functions of `fcdlg::FCFinPropertySheet` are here |  | `N5fcdlg18FCFinPropertySheetE` |
| `0x1028612ca` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMacPropertySheet` | most functions of `fcdlg::FCMacPropertySheet` are here |  | `N5fcdlg18FCMacPropertySheetE` |
| `0x1028612e7` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFinListPropertySheet` | most functions of `fcdlg::FCFinListPropertySheet` are here |  | `N5fcdlg22FCFinListPropertySheetE` |
| `0x102861308` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<fcdlg::FCFinPropertyPage*>` | most functions of `FinVector<fcdlg::FCFinPropertyPage*>` are here |  | `9FinVectorIPN5fcdlg17FCFinPropertyPageEE` |
| `0x10286133a` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `MEXPR_DEFAULT_CHANNELSWITCH` | used only by code in this file | 1 function (`MeasExprAssign::SetChannelSwitch`) |  |
| `0x10286133c` | ≤ 3 | `__TEXT,__const` | file-local static | file-local | `MEXPR_STAFFLIST_SHOWALL` | used only by code in this file | 1 function (`MeasExprAssign::SetShowStaffList`) |  |
| `0x10286133f` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 4 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `PlaybackStartMarkup::CreateMarkupMap`, …) |  |
| `0x1028e2cb8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFinaleDialog` | used by code in this file only | 1 function (`fcdlg::FCFinaleDialog::FCFinaleDialog`) | 1 group, 75 slots; see Classes |
| `0x1028e2f20` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFinPropertySheet` | used by code in this file only | 1 function (`fcdlg::FCFinPropertySheet::FCFinPropertySheet`) | 1 group, 46 slots; see Classes |
| `0x1028e30a0` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFinPropertyPage` | used by code in this file only | 2 functions (`fcdlg::FCFinPropertyPage::FCFinPropertyPage`, `fcdlg::FCFinPropertyPage::FCFinPropertyPage`) | 1 group, 84 slots; see Classes |
| `0x1028e3350` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFinListPropertySheet` | used by code in this file only | 1 function (`fcdlg::FCFinListPropertySheet::FCFinListPropertySheet`) | 1 group, 46 slots; see Classes |
| `0x1028e34d0` | 296 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMacDialog` | used by code in this file only | 4 functions (`fcdlg::FCFinaleDialog::FCFinaleDialog`, `fcdlg::FCFinPropertySheet::FCFinPropertySheet`, …) | 1 group, 35 slots; see Classes |
| `0x1028e35f8` | 360 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMacPropertyPage` | used by code in this file only | 2 functions (`fcdlg::FCMacPropertyPage::FCMacPropertyPage`, `fcdlg::FCMacPropertyPage::~FCMacPropertyPage`) | 1 group, 43 slots; see Classes |
| `0x1028e3760` | 376 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMacPropertySheet` | used by code in this file only | 8 functions (`fcdlg::FCFinPropertySheet::~FCFinPropertySheet`, `fcdlg::FCFinPropertySheet::~FCFinPropertySheet`, …) | 1 group, 45 slots; see Classes |
| `0x1028e38d8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`fcdlg::DoTabBaseWMCommand`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in fcdlg::DoTabBaseWMCommand(EDLG, long, long, fcdlg::FCMacPropertySheet*)`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028e38f8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMacDialog` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FCMacDialog` are here”, pointed to range 389) |  | no base |
| `0x1028e3908` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMacPropertyPage` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FCMacPropertyPage` are here”, pointed to range 2) |  | single base: `fcdlg::FCMacDialog` (public) |
| `0x1028e3920` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFinPropertyPage` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 353) | 2 functions (`fcdlg::FCDocumentOptionsDlg::OnLoadLibrary`, `fcdlg::FCDocumentOptionsDlg::HasModifiedValue`) | single base: `fcdlg::FCMacPropertyPage` (public) |
| `0x1028e3938` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFinaleDialog` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FCFinaleDialog` are here”, pointed to range 32) |  | single base: `fcdlg::FCMacDialog` (public) |
| `0x1028e3950` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMacPropertySheet` | most functions of `fcdlg::FCMacPropertySheet` are here | 6 functions (`fcdlg::SetupWizardTemplate::ResetSelectedEnsemble`, `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble`, …) | single base: `fcdlg::FCMacDialog` (public) |
| `0x1028e3968` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFinPropertySheet` | most functions of `fcdlg::FCFinPropertySheet` are here |  | single base: `fcdlg::FCMacPropertySheet` (public) |
| `0x1028e3980` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFinListPropertySheet` | most functions of `fcdlg::FCFinListPropertySheet` are here |  | single base: `fcdlg::FCFinPropertySheet` (public) |
| `0x1028e3998` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<fcdlg::FCFinPropertyPage*>` | used by code in this file only | 12 functions (`fcdlg::FCFinPropertySheet::FCFinPropertySheet`, `fcdlg::FCFinPropertySheet::~FCFinPropertySheet`, …) | 1 group, 3 slots; see Classes |
| `0x1028e39c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<fcdlg::FCFinPropertyPage*>` | most functions of `FinVector<fcdlg::FCFinPropertyPage*>` are here |  | no base |
| `0x102956b08` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::operator[](int)::dummy` | used by code in this file only | 8 functions (`fcdlg::FCMacPropertySheet::GetPage`, `fcdlg::FCMacPropertySheet::SetActivePage`, …): write 8 at +0x0 |  |
| `0x102956b10` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::operator[](int) const::dummy` | used by code in this file only | 1 function (`fcdlg::FCMacPropertySheet::GetPage`): write 8 at +0x0 |  |
| `0x102956b18` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::loadMask` | used by code in this file only | 2 functions (`MeasExprAssign::CreateMeasExprAssign`, `MeasExprAssign::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `MeasExprAssign::LoadMask(MeasExprAssign&, short, short, short)` |
| `0x1029ee6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssignMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ee6f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchDefault` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee718` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchToL1` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee738` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchToL2` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee758` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchToL3` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee778` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchToL4` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee798` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchToChord` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee7b8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChannelSwitchToDyn` | used only by code in this file | 3 functions (`ChannelSwitchMarkup::CreateMarkupMap`, `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch`, …) | zero-filled |
| `0x1029ee7d8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PlaybackStartStartMeas` | used only by code in this file | 3 functions (`PlaybackStartMarkup::CreateMarkupMap`, `PlaybackStartMarkup::GetMarkupTextFromPlaybackStart`, …) | zero-filled |
| `0x1029ee7f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PlaybackStartAttach` | used only by code in this file | 3 functions (`PlaybackStartMarkup::CreateMarkupMap`, `PlaybackStartMarkup::GetMarkupTextFromPlaybackStart`, …) | zero-filled |
| `0x1029ee818` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PlaybackStartMeasPos` | used only by code in this file | 3 functions (`PlaybackStartMarkup::CreateMarkupMap`, `PlaybackStartMarkup::GetMarkupTextFromPlaybackStart`, …) | zero-filled |
| `0x1029ee838` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShowStaffListAll` | used only by code in this file | 3 functions (`ShowStaffListMarkup::CreateMarkupMap`, `ShowStaffListMarkup::GetMarkupTextFromShowStaffList`, …) | zero-filled |
| `0x1029ee858` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShowStaffListScoreOnly` | used only by code in this file | 3 functions (`ShowStaffListMarkup::CreateMarkupMap`, `ShowStaffListMarkup::GetMarkupTextFromShowStaffList`, …) | zero-filled |
| `0x1029ee878` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShowStaffListPartOnly` | used only by code in this file | 3 functions (`ShowStaffListMarkup::CreateMarkupMap`, `ShowStaffListMarkup::GetMarkupTextFromShowStaffList`, …) | zero-filled |
| `0x102bbf520` | ≤ 8 | `__DATA,__common` | static member | hidden | `fcdlg::FCFinPropertySheet::m_nCurrentHelpPageID` | used by code in this file only | 6 functions (`fcdlg::FCFinPropertySheet::~FCFinPropertySheet`, `fcdlg::FCFinPropertySheet::~FCFinPropertySheet`, …): write 2 at +0x0 | zero-filled |
| `0x102bbf528` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ExprAssignTags::instance` | used by code in this file only | 1 function (`ExprAssignTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf530` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChannelSwitchMarkup::m_markupMap` | used by code in this file only | 2 functions (`MeasExprAssign::SetChannelSwitch`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`) | zero-filled |
| `0x102bbf548` | ≤ 48 | `__DATA,__common` | static member | hidden | `ChannelSwitchMarkup::m_markupEnumReader` | most functions of `ChannelSwitchMarkup` are here | 3 functions (`MeasExprAssign::SetChannelSwitch`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`, …) | zero-filled |
| `0x102bbf578` | ≤ 24 | `__DATA,__common` | static member | hidden | `PlaybackStartMarkup::m_markupMap` | used by code in this file only | 2 functions (`MeasExprAssign::SetPlaybackStart`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`) | zero-filled |
| `0x102bbf590` | ≤ 48 | `__DATA,__common` | static member | hidden | `PlaybackStartMarkup::m_markupEnumReader` | most functions of `PlaybackStartMarkup` are here | 3 functions (`MeasExprAssign::SetPlaybackStart`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`, …) | zero-filled |
| `0x102bbf5c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ShowStaffListMarkup::m_markupMap` | used by code in this file only | 2 functions (`MeasExprAssign::SetShowStaffList`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`) | zero-filled |
| `0x102bbf5d8` | ≤ 48 | `__DATA,__common` | static member | hidden | `ShowStaffListMarkup::m_markupEnumReader` | most functions of `ShowStaffListMarkup` are here | 3 functions (`MeasExprAssign::SetShowStaffList`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`, …) | zero-filled |
| `0x102bbf608` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MeasExprAssign::markupReader` | lies between data placed in this file (other evidence, “most functions of `MeasExprAssign` are here”, pointed to range 501) | 3 functions (`MeasExprAssign::CreateMeasExprAssign`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`, …) | zero-filled |
| `0x102bbf650` | ≤ 24 | `__DATA,__common` | static member | hidden | `MeasExprAssign::m_markupMap` | used by code in this file only | 2 functions (`MeasExprAssign::GetMeasExprAssignSetterFromTag`, `__GLOBAL__sub_I_ExprAssignMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCFinaleDialog`

Vtable `0x1028e2cb8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCMacDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCFinPropertySheet`

Vtable `0x1028e2f20`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCMacPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 36 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertySheet::SetActivePage(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `fcdlg::FCFinPropertyPage`

Vtable `0x1028e30a0`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCMacPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](188-ExprAssignMarkup.cpp.md) |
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

</details>
### `fcdlg::FCFinListPropertySheet`

Vtable `0x1028e3350`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCFinListPropertySheet::OnInitDialog()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCFinListPropertySheet::UpdateDialogTitle()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCFinListPropertySheet::SetActivePage(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCFinListPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `fcdlg::FCMacDialog`

Vtable `0x1028e34d0`, 296 bytes, 1 group(s), 35 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMacDialog::~FCMacDialog()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMacDialog::~FCMacDialog()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCMacPropertyPage`

Vtable `0x1028e35f8`, 360 bytes, 1 group(s), 43 slot(s). Typeinfo: single base: `fcdlg::FCMacDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |

</details>
### `fcdlg::FCMacPropertySheet`

Vtable `0x1028e3760`, 376 bytes, 1 group(s), 45 slot(s). Typeinfo: single base: `fcdlg::FCMacDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 36 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertySheet::SetActivePage(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |

</details>
### `FinVector<fcdlg::FCFinPropertyPage*>`

Vtable `0x1028e3998`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<fcdlg::FCFinPropertyPage*>::~FinVector()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `FinVector<fcdlg::FCFinPropertyPage*>::~FinVector()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<fcdlg::FCFinPropertyPage*>::SetSize(int)` | [188](188-ExprAssignMarkup.cpp.md) |

</details>
