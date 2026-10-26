# DRAWFRBR.CPP

[Index](../SOURCE-FILES.md) · range 384 of 635 · previous: [LayerAttsMarkup.cpp](383-LayerAttsMarkup.cpp.md) · next: [EntryMarkup.cpp](385-EntryMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10067c2e4` |
| End (exclusive) | `0x100680358` |
| Bytes | 16,500 |
| Functions | 50 (50 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWFRBR.CPP` at `0x100680108`, 592 bytes |
| Types | static initializer 1, constructor 4, destructor 3, method 21, operator 5, namespace function 11, C++ function 1, C function 4 |
| Linkage | hidden 37, file-local 13 |
| Main owners | `EHRECT` 13, `fcdlg::WizardFileInfoPage` 11, `edraw` 11, (unqualified) 6, `D32RECT` 4 |
| Cold parts at the end of the code | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10067c2e4` | 352 | constructor | hidden | `fcdlg::WizardFileInfoPage::WizardFileInfoPage(unsigned int, bool, bool)` |
| `0x10067c444` | 4 | constructor | hidden | `fcdlg::WizardFileInfoPage::WizardFileInfoPage(unsigned int, bool, bool)` |
| `0x10067c448` | 96 | destructor | hidden | `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` |
| `0x10067c4a8` | 4 | destructor | hidden | `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` |
| `0x10067c4ac` | 20 | destructor | hidden | `fcdlg::WizardFileInfoPage::~WizardFileInfoPage()` |
| `0x10067c4c0` | 4 | method | hidden | `fcdlg::WizardFileInfoPage::DoDataExchange(void*)` |
| `0x10067c4c4` | 332 | method | hidden | `fcdlg::WizardFileInfoPage::OnSetActive()` |
| `0x10067c610` | 32 | method | hidden | `fcdlg::WizardFileInfoPage::OnWizardFinish()` |
| `0x10067c630` | 204 | method | hidden | `fcdlg::WizardFileInfoPage::OnKillActive()` |
| `0x10067c6fc` | 8 | method | hidden | `fcdlg::WizardFileInfoPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10067c704` | 288 | method | hidden | `fcdlg::WizardFileInfoPage::OnMSG(unsigned int, long, long)` |
| `0x10067c824` | 20 | operator | hidden | `EHPOINT::operator Point()` |
| `0x10067c838` | 16 | operator | hidden | `HPOINT::operator EHPOINT()` |
| `0x10067c848` | 16 | operator | hidden | `HPOINT::operator EHPOINT const() const` |
| `0x10067c858` | 12 | constructor | hidden | `EHRECT::EHRECT(D32RECT const&)` |
| `0x10067c864` | 148 | method | hidden | `EHRECT::ERECTtoEHRECT(ERECT const&)` |
| `0x10067c8f8` | 36 | constructor | hidden | `EHRECT::EHRECT(ERECT const&)` |
| `0x10067c91c` | 12 | operator | hidden | `EHRECT::operator=(D32RECT const&)` |
| `0x10067c928` | 72 | method | hidden | `EHRECT::PtInEHRECT(EHPOINT const&) const` |
| `0x10067c970` | 64 | method | hidden | `EHRECT::PtInEHRECT(int, int) const` |
| `0x10067c9b0` | 72 | method | hidden | `EHRECT::PtInEHRECT(HPOINT const&) const` |
| `0x10067c9f8` | 52 | method | hidden | `EHRECT::InsetEHRECT(int, int)` |
| `0x10067ca2c` | 52 | method | hidden | `EHRECT::InflateEHRECT(int, int)` |
| `0x10067ca60` | 124 | method | hidden | `EHRECT::InflateEHRECTToTileBoundaries(int, int)` |
| `0x10067cadc` | 272 | method | hidden | `EHRECT::IntersectEHRECTs(EHRECT const&, EHRECT const&)` |
| `0x10067cbec` | 256 | method | hidden | `EHRECT::UnionEHRECTs(EHRECT const&, EHRECT const&)` |
| `0x10067ccec` | 36 | operator | hidden | `EHRECT::operator Rect()` |
| `0x10067cd10` | 148 | method | hidden | `D32RECT::ERECTtoD32RECT(ERECT const&)` |
| `0x10067cda4` | 68 | method | hidden | `D32RECT::PtInD32RECT(EHPOINT const&) const` |
| `0x10067cde8` | 36 | method | hidden | `D32RECT::InsetD32RECT(int, int)` |
| `0x10067ce0c` | 40 | method | hidden | `D32RECT::IntersectD32RECTs(D32RECT const&, D32RECT const&)` |
| `0x10067ce34` | 136 | C++ function | hidden | `GetDialogItemRect(EDLG, short, EHRECT&)` |
| `0x10067cebc` | 2,832 | method | hidden | `edraw::StaffSystemInfo::DrawRepeatBarStack(short, short, int, int, int, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int*)` |
| `0x10067d9cc` | 732 | namespace function | file-local | `edraw::CheckForwardRepeatBars(IULIST const&, StaffSpec const*, StaffSpec const*, bool&, short, MSPEC const&, bool, int, bool)` |
| `0x10067dca8` | 708 | namespace function | file-local | `edraw::CheckBackwardRepeatBars(IULIST const&, StaffSpec const*, StaffSpec const*, bool&, short, MSPEC const&, bool, int, bool)` |
| `0x10067df6c` | 1,520 | namespace function | file-local | `edraw::DrawGroupRepeats(StaffSystemSpec const&, IULIST const&, short, int, int, bool, bool, int, bool*, StaffSpec const*, bool)` |
| `0x10067e55c` | 752 | namespace function | file-local | `edraw::drawRepeatBar(int, int, int, bool, bool, bool)` |
| `0x10067e84c` | 1,288 | namespace function | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool)` |
| `0x10067ed54` | 392 | namespace function | hidden | `edraw::GetRepeatDotVertPos(StaffSpec const&, int&, int&)` |
| `0x10067eedc` | 2,020 | method | hidden | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const` |
| `0x10067f6c0` | 116 | namespace function | hidden | `edraw::DrawForwardRepeatBar(int, int, int, bool, bool)` |
| `0x10067f734` | 116 | namespace function | hidden | `edraw::DrawBackwardRepeatBar(int, int, int, bool, bool)` |
| `0x10067f7a8` | 380 | namespace function | file-local | `edraw::drawRepeatLine(int, int, int, int, TRepeatWingStyle, int, int, bool)` |
| `0x10067f924` | 984 | namespace function | file-local | `edraw::DrawStraightWing(int, int, int, int, bool, bool, bool)` |
| `0x10067fcfc` | 988 | namespace function | file-local | `edraw::DrawCurveWing(int, int, int, bool, bool)` |
| `0x1006800d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006800e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006800f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100680100` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100680108` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DRAWFRBR.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16878` | 36 | cold clone | file-local | `edraw::drawRepeatBar(int, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x10067e55c` |
| `0x100b1689c` | 36 | cold clone | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool) (.cold.1)`<br>part of `0x10067e84c` |
| `0x100b168c0` | 36 | cold clone | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool) (.cold.2)`<br>part of `0x10067e84c` |
| `0x100b168e4` | 36 | cold clone | file-local | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool) (.cold.3)`<br>part of `0x10067e84c` |
| `0x100b16908` | 36 | cold clone | file-local | `edraw::GetRepeatDotVertPos(StaffSpec const&, int&, int&) (.cold.1)`<br>part of `0x10067ed54` |
| `0x100b1692c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const (.cold.1)`<br>part of `0x10067eedc` |
| `0x100b16950` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const (.cold.2)`<br>part of `0x10067eedc` |
| `0x100b16974` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const (.cold.3)`<br>part of `0x10067eedc` |
