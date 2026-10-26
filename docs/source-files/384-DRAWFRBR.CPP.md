# DRAWFRBR.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 384 of 635 · previous: [LayerAttsMarkup.cpp](383-LayerAttsMarkup.cpp.md) · next: [EntryMarkup.cpp](385-EntryMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10067c2e4` |
| End (exclusive) | `0x100680358` |
| Bytes | 16,500 |
| Functions | 50 (50 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWFRBR.CPP` at `0x100680108`, 592 bytes |
| Types | static initializer 1, constructor 4, destructor 3, method 21, operator 5, namespace function 11, C++ function 1, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 58 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 37, file-local 13 |
| Main owners | `EHRECT` 13, `fcdlg::WizardFileInfoPage` 11, `edraw` 11, (unqualified) 6, `D32RECT` 4 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 46, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 741 exact, plus at most 360 more |
| Exception tables | 10 (908 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10067c2e4` | 352 | constructor | hidden | `fcdlg::WizardFileInfoPage::WizardFileInfoPage(unsigned int, bool, bool)` | none (constructor) | 1. `unsigned int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c444` | 4 | constructor | hidden | `fcdlg::WizardFileInfoPage::WizardFileInfoPage(unsigned int, bool, bool)` | none (constructor) | 1. `unsigned int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c448` | 96 | destructor | hidden | `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c4a8` | 4 | destructor | hidden | `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c4ac` | 20 | destructor | hidden | `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c4c0` | 4 | method | hidden | `fcdlg::WizardFileInfoPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c4c4` | 332 | method | hidden | `fcdlg::WizardFileInfoPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c610` | 32 | method | hidden | `fcdlg::WizardFileInfoPage::OnWizardFinish()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c630` | 204 | method | hidden | `fcdlg::WizardFileInfoPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c6fc` | 8 | method | hidden | `fcdlg::WizardFileInfoPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c704` | 288 | method | hidden | `fcdlg::WizardFileInfoPage::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c824` | 20 | operator | hidden | `EHPOINT::operator Point()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c838` | 16 | operator | hidden | `HPOINT::operator EHPOINT()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c848` | 16 | operator | hidden | `HPOINT::operator EHPOINT const() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c858` | 12 | constructor | hidden | `EHRECT::EHRECT(D32RECT const&)` | none (constructor) | 1. `D32RECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c864` | 148 | method | hidden | `EHRECT::ERECTtoEHRECT(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c8f8` | 36 | constructor | hidden | `EHRECT::EHRECT(ERECT const&)` | none (constructor) | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c91c` | 12 | operator | hidden | `EHRECT::operator=(D32RECT const&)` | — | 1. `D32RECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c928` | 72 | method | hidden | `EHRECT::PtInEHRECT(EHPOINT const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c970` | 64 | method | hidden | `EHRECT::PtInEHRECT(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c9b0` | 72 | method | hidden | `EHRECT::PtInEHRECT(HPOINT const&) const` | — | 1. `HPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c9f8` | 52 | method | hidden | `EHRECT::InsetEHRECT(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ca2c` | 52 | method | hidden | `EHRECT::InflateEHRECT(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ca60` | 124 | method | hidden | `EHRECT::InflateEHRECTToTileBoundaries(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cadc` | 272 | method | hidden | `EHRECT::IntersectEHRECTs(EHRECT const&, EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cbec` | 256 | method | hidden | `EHRECT::UnionEHRECTs(EHRECT const&, EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ccec` | 36 | operator | hidden | `EHRECT::operator Rect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cd10` | 148 | method | hidden | `D32RECT::ERECTtoD32RECT(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cda4` | 68 | method | hidden | `D32RECT::PtInD32RECT(EHPOINT const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cde8` | 36 | method | hidden | `D32RECT::InsetD32RECT(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ce0c` | 40 | method | hidden | `D32RECT::IntersectD32RECTs(D32RECT const&, D32RECT const&)` | — | 1. `D32RECT const&`<br>2. `D32RECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ce34` | 136 | C++ function | hidden | `GetDialogItemRect(EDLG, short, EHRECT&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cebc` | 2,832 | method | hidden | `edraw::StaffSystemInfo::DrawRepeatBarStack(short, short, int, int, int, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `unsigned short`<br>9. `bool`<br>10. `int`<br>11. `int`<br>12. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067d9cc` | 732 | namespace function | file-local | `edraw::CheckForwardRepeatBars(IULIST const&, StaffSpec const*, StaffSpec const*, bool&, short, MSPEC const&, bool, int, bool)` | — | 1. `IULIST const&`<br>2. `StaffSpec const*`<br>3. `StaffSpec const*`<br>4. `bool&`<br>5. `short`<br>6. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>7. `bool`<br>8. `int`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067dca8` | 708 | namespace function | file-local | `edraw::CheckBackwardRepeatBars(IULIST const&, StaffSpec const*, StaffSpec const*, bool&, short, MSPEC const&, bool, int, bool)` | — | 1. `IULIST const&`<br>2. `StaffSpec const*`<br>3. `StaffSpec const*`<br>4. `bool&`<br>5. `short`<br>6. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>7. `bool`<br>8. `int`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067df6c` | 1,520 | namespace function | file-local | `edraw::DrawGroupRepeats(StaffSystemSpec const&, IULIST const&, short, int, int, bool, bool, int, bool*, StaffSpec const*, bool)` | — | 1. `StaffSystemSpec const&`<br>2. `IULIST const&`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `bool`<br>7. `bool`<br>8. `int`<br>9. `bool*`<br>10. `StaffSpec const*`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067e55c` | 752 | namespace function | file-local | `edraw::drawRepeatBar(int, int, int, bool, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067e84c` | 1,288 | namespace function | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool)` | — | 1. `StaffSpec const&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `short`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ed54` | 392 | namespace function | hidden | `edraw::GetRepeatDotVertPos(StaffSpec const&, int&, int&)` | — | 1. `StaffSpec const&`<br>2. `int&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067eedc` | 2,020 | method | hidden | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>5. `unsigned short`<br>6. `bool`<br>7. `int`<br>8. `int`<br>9. `int&`<br>10. `int&`<br>11. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f6c0` | 116 | namespace function | hidden | `edraw::DrawForwardRepeatBar(int, int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f734` | 116 | namespace function | hidden | `edraw::DrawBackwardRepeatBar(int, int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f7a8` | 380 | namespace function | file-local | `edraw::drawRepeatLine(int, int, int, int, TRepeatWingStyle, int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `TRepeatWingStyle`<br>6. `int`<br>7. `int`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f924` | 984 | namespace function | file-local | `edraw::DrawStraightWing(int, int, int, int, bool, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067fcfc` | 988 | namespace function | file-local | `edraw::DrawCurveWing(int, int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x1006800d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x1006800e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x1006800f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x100680100` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x100680108` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DRAWFRBR.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:384` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16878` | 36 | cold clone | file-local | `edraw::drawRepeatBar(int, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x10067e55c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067e55c; range-inference:384` |
| `0x100b1689c` | 36 | cold clone | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool) (.cold.1)`<br>part of `0x10067e84c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067e84c; range-inference:384` |
| `0x100b168c0` | 36 | cold clone | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool) (.cold.2)`<br>part of `0x10067e84c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067e84c; range-inference:384` |
| `0x100b168e4` | 36 | cold clone | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool) (.cold.3)`<br>part of `0x10067e84c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067e84c; range-inference:384` |
| `0x100b16908` | 36 | cold clone | file-local | `edraw::GetRepeatDotVertPos(StaffSpec const&, int&, int&) (.cold.1)`<br>part of `0x10067ed54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067ed54; range-inference:384` |
| `0x100b1692c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const (.cold.1)`<br>part of `0x10067eedc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067eedc; range-inference:384` |
| `0x100b16950` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const (.cold.2)`<br>part of `0x10067eedc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067eedc; range-inference:384` |
| `0x100b16974` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const (.cold.3)`<br>part of `0x10067eedc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10067eedc; range-inference:384` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cc00` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::WizardFileInfoPage` | most functions of `fcdlg::WizardFileInfoPage` are here |  | `N5fcdlg18WizardFileInfoPageE` |
| `0x1028f8348` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::WizardFileInfoPage` | used by code in this file only | 2 functions (`fcdlg::WizardFileInfoPage::WizardFileInfoPage`, `fcdlg::WizardFileInfoPage::~WizardFileInfoPage`) | 1 group, 84 slots; see Classes |
| `0x1028f85f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::WizardFileInfoPage` | most functions of `fcdlg::WizardFileInfoPage` are here |  | single base: `fcdlg::FCWizardPage` (public) |
| `0x102b7df18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7df98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dfa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dfb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dfc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dfd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dfe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7e068` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWFRBR.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::WizardFileInfoPage`

Vtable `0x1028f8348`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCWizardPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` | [384](384-DRAWFRBR.CPP.md) |
| 0 (0) | 1 | function `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` | [384](384-DRAWFRBR.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::WizardFileInfoPage::OnWM_COMMAND(int, int, long, long)` | [384](384-DRAWFRBR.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::WizardFileInfoPage::OnMSG(unsigned int, long, long)` | [384](384-DRAWFRBR.CPP.md) |
| 0 (0) | 11 | function `fcdlg::WizardFileInfoPage::DoDataExchange(void*)` | [384](384-DRAWFRBR.CPP.md) |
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
| 0 (0) | 38 | function `fcdlg::WizardFileInfoPage::OnKillActive()` | [384](384-DRAWFRBR.CPP.md) |
| 0 (0) | 39 | function `fcdlg::WizardFileInfoPage::OnSetActive()` | [384](384-DRAWFRBR.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::WizardFileInfoPage::OnWizardFinish()` | [384](384-DRAWFRBR.CPP.md) |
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
