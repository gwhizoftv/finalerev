# findata.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 2 of 635 · previous: [SCPTUTIL.CPP](001-SCPTUTIL.CPP.md) · next: [SSDRVROUT.CPP](003-SSDRVROUT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100007300` |
| End (exclusive) | `0x100011728` |
| Bytes | 42,024 |
| Functions | 559 (559 names) |
| Static initializer | `__GLOBAL__sub_I_findata.cpp` at `0x10000fa2c`, 7,420 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 9, destructor 193, method 185, C function 3, Objective-C method 2, template instantiation 14, library 151 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 86, [Finale](../THIRD-PARTY.md#finale) 477 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 549, file-local 10 |
| Main owners | `ftool::FinaleTool` 70, `fcdlg::FCFinPropertyPage` 55, `boost::detail` 40, `egraf::EGraphicsContextHardNull` 39, `std::__1` 19 |
| Cold parts at the end of the code | 4 (168 bytes) |
| Signatures | parameter types for 476, return types for 207; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCTableView`](objective-c-classes.md#class-FCTableView) |
| Data placed here | 541 objects: file-local static 24, global 206, qualified variable 9, typeinfo 107, typeinfo name 96, vtable 99 |
| Data bytes | 49,388 exact, plus at most 7,609 more |
| Exception tables | 39 (920 bytes) |
| Objective-C metadata | `FCTableView` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

This page continues in [part 2](002-findata.cpp.part2.md), [part 3](002-findata.cpp.part3.md).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100007300` | 52 | Objective-C method | file-local | `-[FCTableView init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007334` | 196 | Objective-C method | file-local | `-[FCTableView dragImageForRowsWithIndexes:tableColumns:event:offset:]` | `id` | dragImageForRowsWithIndexes: `id`<br>tableColumns: `id`<br>event: `id`<br>offset: `struct CGPoint *` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000073f8` | 204 | method | hidden | `fcdlg::PDFPromptPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000074c4` | 644 | method | hidden | `fcdlg::PDFPromptPropertyPageLayout::OnNextClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007748` | 144 | method | hidden | `fcdlg::PDFPromptPropertyPageLayout::OnTermsClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000077d8` | 136 | method | hidden | `fcdlg::PDFPromptPropertyPageLayout::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007860` | 4 | destructor | hidden | `fcdlg::PDFPromptPropertyPageLayout::~PDFPromptPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007864` | 20 | destructor | hidden | `fcdlg::PDFPromptPropertyPageLayout::~PDFPromptPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007878` | 4 | method | hidden | `fcdlg::FCMacPropertyPage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000787c` | 4 | method | hidden | `fcdlg::FCMacPropertyPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007880` | 8 | method | hidden | `fcdlg::FCMacDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007888` | 40 | method | hidden | `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000078b0` | 4 | method | hidden | `fcdlg::FCMacDialog::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000078b4` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000790c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007964` | 60 | method | hidden | `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000079a0` | 144 | method | hidden | `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007a30` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007a88` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | — | 1. `short`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007ae0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | — | 1. `short`<br>2. `char const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007b38` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007b90` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007be8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007c40` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | — | 1. `short`<br>2. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007c98` | 96 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | — | 1. `short`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007cf8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007d50` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | — | 1. `short`<br>2. `char*`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007da8` | 60 | method | hidden | `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | — | 1. `short`<br>2. `unsigned short*`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007de4` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | — | 1. `short`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007e3c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007e94` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | — | 1. `short`<br>2. `icu::UnicodeString&`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007eec` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007f44` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007f9c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007ff4` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | — | 1. `short`<br>2. `unsigned int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000804c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080a4` | 4 | method | hidden | `fcdlg::FCMacPropertyPage::OnReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080a8` | 32 | method | hidden | `fcdlg::FCMacPropertyPage::OnApply()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080c8` | 8 | method | hidden | `fcdlg::FCMacPropertyPage::OnQueryCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080d0` | 8 | method | hidden | `fcdlg::FCMacPropertyPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080d8` | 8 | method | hidden | `fcdlg::FCMacPropertyPage::OnWizardBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080e0` | 8 | method | hidden | `fcdlg::FCMacPropertyPage::OnWizardNext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080e8` | 8 | method | hidden | `fcdlg::FCMacPropertyPage::OnWizardFinish()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080f0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008148` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000081a0` | 156 | method | hidden | `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000823c` | 92 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008298` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000082f0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008348` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000083a0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000083f8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008450` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000084a8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008500` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008558` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000085b0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008608` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008660` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | — | 1. `short`<br>2. `float`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000086b8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008710` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | — | 1. `short`<br>2. `double`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008768` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000087c0` | 96 | method | hidden | `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008820` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008878` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000088d0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008928` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008980` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000089d8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008a30` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008a88` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | — | 1. `short`<br>2. `double`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008ae0` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | — | 1. `short`<br>2. `int`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008b38` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | — | 1. `short`<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008b90` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | — | 1. `short`<br>2. `int`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008be8` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | — | 1. `short`<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008c40` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | — | 1. `short`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008c98` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008cf0` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100008d24` | 4 | library | hidden | `std::__1::bad_function_call::~bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100008d28` | 20 | library | hidden | `std::__1::bad_function_call::~bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100008d3c` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008df4` | 4 | destructor | hidden | `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008df8` | 52 | destructor | hidden | `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008e2c` | 72 | destructor | hidden | `ENIGMAWorld::~ENIGMAWorld()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008e74` | 4 | destructor | hidden | `eplay::PlaybackState::~PlaybackState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008e78` | 4 | destructor | hidden | `TextColorAttributes::~TextColorAttributes()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008e7c` | 40 | destructor | hidden | `ftool::expr_tool::OnScoreShapeStuff::~OnScoreShapeStuff()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008ea4` | 60 | destructor | hidden | `NoteShapesList::~NoteShapesList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008ee0` | 80 | destructor | hidden | `ToolAccess::~ToolAccess()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008f30` | 60 | destructor | hidden | `FCMidiHandler::~FCMidiHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008f6c` | 4 | destructor | hidden | `eplay::RepeatPlayManagerClass::~RepeatPlayManagerClass()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008f70` | 48 | destructor | hidden | `eplay::FinalePlayback::~FinalePlayback()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008fa0` | 80 | destructor | hidden | `escrb::SCRB_VARS::~SCRB_VARS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008ff0` | 4 | destructor | hidden | `freg::DemographicData::~DemographicData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008ff4` | 68 | destructor | hidden | `ftool::FinaleToolManager::~FinaleToolManager()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009038` | 12 | C function | hidden | `___clang_call_terminate` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009044` | 88 | destructor | hidden | `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000909c` | 52 | destructor | hidden | `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090d0` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::ResetGraphicsContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090d4` | 4 | method | hidden | `egraf::EGraphicsContextHard::GetHardContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090d8` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::ResetHardPen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090dc` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::IsHardPenRealized(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090e4` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::RealizeHardPen(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090ec` | 12 | method | hidden | `egraf::EGraphicsContext::RealizeFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090f8` | 44 | method | hidden | `egraf::EGraphicsContext::GetActiveFontStats()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009124` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000912c` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(EDC, double)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009134` | 8 | method | hidden | `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | — | 1. `RenderEngine::Context*`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000913c` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::FinishEnigmaPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009140` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(double, bool)` | — | 1. `double`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009148` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(EDC, double, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009150` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::FinishEnigmaPrint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009154` | 28 | method | hidden | `egraf::EGraphicsContextHardNull::GetDrawContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009170` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::ReleaseDrawContext(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009174` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::HasValidDrawContext() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000917c` | 200 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_CurveTo(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009244` | 200 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_Bezier(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000930c` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | — | 1. `std::__1::shared_ptr<ICharGlyphInfo> const&`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009314` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | — | 1. `std::__1::shared_ptr<ICharGlyphInfo> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000931c` | 16 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_GetColor() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000932c` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_SetClip(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009330` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::EGCH_RestoreClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009334` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoSetHardColor(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009338` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoEllipse(double, double, double, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `bool`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000933c` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoRectangle(EDRECT const&, bool, short)` | — | 1. `EDRECT const&`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009340` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009348` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `double`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009350` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `EPEN_VMODE`<br>6. `EPEN_VMODE`<br>7. `double`<br>8. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009354` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoLine(double, double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009358` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::DoPolyLine(FinVector<DPOINT> const&, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009360` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | — | 1. `ePolyCurve const&`<br>2. `bool`<br>3. `bool`<br>4. `short`<br>5. `EDRECT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009368` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoSlur(FSlur const&)` | — | 1. `FSlur const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000936c` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoCurveTo(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009370` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoBezier(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009374` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::DoSingleChar(unsigned int, bool, double, double, bool)` | — | 1. `unsigned int`<br>2. `bool`<br>3. `double`<br>4. `double`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000937c` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoSetClip(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009380` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::DoRestoreClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009384` | 4 | method | hidden | `egraf::EGraphicsContextHardNull::GetHardPenAttributes(int*, double*, double*, double*)` | — | 1. `int*`<br>2. `double*`<br>3. `double*`<br>4. `double*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009388` | 8 | method | hidden | `egraf::EGraphicsContextHardNull::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `ERECT const&`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009390` | 128 | constructor | hidden | `ENIGMAWorld::ENIGMAWorld()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009410` | 60 | destructor | hidden | `FinVector<FC_PlaySpec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000944c` | 60 | destructor | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009488` | 60 | destructor | hidden | `FinVector<short>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000094c4` | 60 | destructor | hidden | `FinVector<STAFFSTATE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009500` | 60 | destructor | hidden | `FinVector<MIDICHANNELSTATE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000953c` | 60 | destructor | hidden | `FinVector<OUTPUTROUTESTATE2>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009578` | 60 | destructor | hidden | `FinVector<OUTPUTROUTESTATE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000095b4` | 60 | destructor | hidden | `FinVector<OUTPUTROUTESTATE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000095f0` | 12 | template instantiation | hidden | `FinVector<OUTPUTROUTESTATE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000095fc` | 68 | library | hidden | `std::__1::vector<OUTPUTROUTESTATE, std::__1::allocator<OUTPUTROUTESTATE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009640` | 556 | library | hidden | `std::__1::vector<OUTPUTROUTESTATE, std::__1::allocator<OUTPUTROUTESTATE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000986c` | 124 | library | hidden | `std::__1::__split_buffer<OUTPUTROUTESTATE, std::__1::allocator<OUTPUTROUTESTATE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<OUTPUTROUTESTATE>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<OUTPUTROUTESTATE>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000098e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009930` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000995c` | 60 | destructor | hidden | `FinVector<OUTPUTROUTESTATE2>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009998` | 12 | template instantiation | hidden | `FinVector<OUTPUTROUTESTATE2>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000099a4` | 44 | library | hidden | `std::__1::vector<OUTPUTROUTESTATE2, std::__1::allocator<OUTPUTROUTESTATE2>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000099d0` | 264 | library | hidden | `std::__1::vector<OUTPUTROUTESTATE2, std::__1::allocator<OUTPUTROUTESTATE2>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009ad8` | 60 | destructor | hidden | `FinVector<MIDICHANNELSTATE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009b14` | 12 | template instantiation | hidden | `FinVector<MIDICHANNELSTATE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009b20` | 68 | library | hidden | `std::__1::vector<MIDICHANNELSTATE, std::__1::allocator<MIDICHANNELSTATE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009b64` | 496 | library | hidden | `std::__1::vector<MIDICHANNELSTATE, std::__1::allocator<MIDICHANNELSTATE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009d54` | 236 | library | hidden | `std::__1::vector<MIDICHANNELSTATE, std::__1::allocator<MIDICHANNELSTATE>>::__swap_out_circular_buffer(std::__1::__split_buffer<MIDICHANNELSTATE, std::__1::allocator<MIDICHANNELSTATE>&>&)` | — | 1. `std::__1::__split_buffer<MIDICHANNELSTATE, std::__1::allocator<MIDICHANNELSTATE>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009e40` | 124 | library | hidden | `std::__1::__split_buffer<MIDICHANNELSTATE, std::__1::allocator<MIDICHANNELSTATE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MIDICHANNELSTATE>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MIDICHANNELSTATE>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009ebc` | 36 | constructor | hidden | `FC_ChannelPlaySpec::FC_ChannelPlaySpec(FC_ChannelPlaySpec const&)` | none (constructor) | 1. `FC_ChannelPlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009ee0` | 60 | destructor | hidden | `FinVector<STAFFSTATE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009f1c` | 12 | template instantiation | hidden | `FinVector<STAFFSTATE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009f28` | 60 | library | hidden | `std::__1::vector<STAFFSTATE, std::__1::allocator<STAFFSTATE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100009f64` | 524 | library | hidden | `std::__1::vector<STAFFSTATE, std::__1::allocator<STAFFSTATE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a170` | 120 | library | hidden | `std::__1::__split_buffer<STAFFSTATE, std::__1::allocator<STAFFSTATE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<STAFFSTATE>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<STAFFSTATE>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a1e8` | 60 | destructor | hidden | `FinVector<short>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a224` | 12 | template instantiation | hidden | `FinVector<short>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a230` | 44 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a25c` | 260 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a360` | 60 | destructor | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a39c` | 12 | template instantiation | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a3a8` | 44 | library | hidden | `std::__1::vector<eplay::PLAY_SPEC_INDEX, std::__1::allocator<eplay::PLAY_SPEC_INDEX>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a3d4` | 300 | library | hidden | `std::__1::vector<eplay::PLAY_SPEC_INDEX, std::__1::allocator<eplay::PLAY_SPEC_INDEX>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a500` | 60 | destructor | hidden | `FinVector<FC_PlaySpec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a53c` | 12 | template instantiation | hidden | `FinVector<FC_PlaySpec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a548` | 60 | library | hidden | `std::__1::vector<FC_PlaySpec, std::__1::allocator<FC_PlaySpec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a584` | 448 | library | hidden | `std::__1::vector<FC_PlaySpec, std::__1::allocator<FC_PlaySpec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a744` | 144 | library | hidden | `std::__1::vector<FC_PlaySpec, std::__1::allocator<FC_PlaySpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FC_PlaySpec, std::__1::allocator<FC_PlaySpec>&>&)` | — | 1. `std::__1::__split_buffer<FC_PlaySpec, std::__1::allocator<FC_PlaySpec>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a7d4` | 172 | constructor | hidden | `FC_PlaySpec::FC_PlaySpec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a880` | 120 | library | hidden | `std::__1::__split_buffer<FC_PlaySpec, std::__1::allocator<FC_PlaySpec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FC_PlaySpec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FC_PlaySpec>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a8f8` | 60 | destructor | hidden | `FinVector<FC_AudioPlaySpec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a934` | 60 | destructor | hidden | `FinVector<FC_AudioPlaySpec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a970` | 12 | template instantiation | hidden | `FinVector<FC_AudioPlaySpec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000a97c` | 60 | library | hidden | `std::__1::vector<FC_AudioPlaySpec, std::__1::allocator<FC_AudioPlaySpec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000a9b8` | 412 | library | hidden | `std::__1::vector<FC_AudioPlaySpec, std::__1::allocator<FC_AudioPlaySpec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000ab54` | 120 | library | hidden | `std::__1::__split_buffer<FC_AudioPlaySpec, std::__1::allocator<FC_AudioPlaySpec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FC_AudioPlaySpec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FC_AudioPlaySpec>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000abcc` | 256 | destructor | hidden | `eplay::PlaybackState::~PlaybackState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000accc` | 4 | destructor | hidden | `TextColorAttributes::~TextColorAttributes()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000acd0` | 60 | destructor | hidden | `FinVector<PATHINST>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000ad0c` | 60 | destructor | hidden | `FinVector<PATHINST>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000ad48` | 12 | template instantiation | hidden | `FinVector<PATHINST>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000ad54` | 44 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000ad80` | 356 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000aee4` | 148 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::__swap_out_circular_buffer(std::__1::__split_buffer<PATHINST, std::__1::allocator<PATHINST>&>&)` | — | 1. `std::__1::__split_buffer<PATHINST, std::__1::allocator<PATHINST>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000af78` | 60 | destructor | hidden | `FinVector<PATHDATA>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000afb4` | 60 | destructor | hidden | `FinVector<PATHDATA>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000aff0` | 12 | template instantiation | hidden | `FinVector<PATHDATA>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000affc` | 44 | library | hidden | `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000b028` | 320 | library | hidden | `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000b168` | 88 | destructor | hidden | `EGraphicsPath::~EGraphicsPath()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b1c0` | 100 | constructor | hidden | `FCEntryCursor::FCEntryCursor()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b224` | 136 | constructor | hidden | `escrb::HYPERVARS::HYPERVARS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b2ac` | 60 | destructor | hidden | `NoteShapesList::~NoteShapesList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b2e8` | 12 | template instantiation | hidden | `FinVector<NoteShapes>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b2f4` | 60 | destructor | hidden | `FinVector<NoteShapes>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b330` | 60 | destructor | hidden | `FinVector<NoteShapes>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b36c` | 44 | library | hidden | `std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000b398` | 292 | library | hidden | `std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000b4bc` | 176 | constructor | hidden | `ToolAccess::ToolAccess()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b56c` | 48 | library | hidden | `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::~signal()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b59c` | 116 | library | hidden | `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::signal(boost::signals2::optional_last_value<void> const&, std::__1::less<int> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b610` | 48 | library | hidden | `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::~signal()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b640` | 32 | library | hidden | `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::lock_pimpl() const` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b660` | 208 | library | hidden | `boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::signal_impl(boost::signals2::optional_last_value<void> const&, std::__1::less<int> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b730` | 192 | library | hidden | `boost::detail::sp_if_not_array<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>::type boost::make_shared<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state, boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>, boost::signals2::optional_last_value<void> const&>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>&&, boost::signals2::optional_last_value<void> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b7f0` | 112 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>(boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_inplace_tag<boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b860` | 48 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b890` | 48 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b8c0` | 8 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::dispose()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b8c8` | 20 | library | hidden | `boost::detail::sp_counted_base::destroy()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b8dc` | 60 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::get_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b918` | 8 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::get_local_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b920` | 8 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::get_untyped_deleter()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b928` | 56 | library | hidden | `boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>::destroy()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000b960` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000b9ac` | 116 | library | hidden | `boost::detail::shared_count::~shared_count()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000ba20` | 136 | library | hidden | `boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state::invocation_state(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>> const&, boost::signals2::optional_last_value<void> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000baa8` | 556 | library | hidden | `boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>::grouped_list(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000bcd4` | 108 | library | hidden | `std::__1::list<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::list(std::__1::list<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000bd40` | 100 | library | hidden | `std::__1::list<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::push_back(boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000bda4` | 112 | library | hidden | `std::__1::__list_imp<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::clear()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000be14` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>>>::__emplace_hint_unique_key_args<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::pair<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, void*>*, long>, std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const&, std::__1::pair<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000bea0` | 404 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>>>::__find_equal<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000c034` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000c088` | 144 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>>>::__find_equal<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000c118` | 408 | library | hidden | `void std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(std::__1::__tree_node_base<void*>*, std::__1::__tree_node_base<void*>*)` | `void` | 1. `std::__1::__tree_node_base<void*>*`<br>2. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000c2b0` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>, void*>>, void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000c2f0` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::shared_ptr<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c358` | 120 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c3d0` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c3d4` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c3d8` | 68 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::dispose()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c41c` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::get_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c424` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::get_local_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c42c` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::get_untyped_deleter()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c434` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::optional_last_value<void>>::shared_ptr<boost::signals2::optional_last_value<void>>(boost::signals2::optional_last_value<void>*)` | — | 1. `boost::signals2::optional_last_value<void>*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c49c` | 120 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::optional_last_value<void>>(boost::signals2::optional_last_value<void>*)` | — | 1. `boost::signals2::optional_last_value<void>*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c514` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::~sp_counted_impl_p()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c518` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::~sp_counted_impl_p()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c51c` | 16 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::dispose()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c52c` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::get_deleter(std::type_info const&)` | — | 1. `std::type_info const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c534` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::get_local_deleter(std::type_info const&)` | — | 1. `std::type_info const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c53c` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::get_untyped_deleter()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c544` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::mutex>::shared_ptr<boost::signals2::mutex>(boost::signals2::mutex*)` | — | 1. `boost::signals2::mutex*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c5ac` | 132 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::mutex>(boost::signals2::mutex*)` | — | 1. `boost::signals2::mutex*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c630` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::~sp_counted_impl_p()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c634` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::~sp_counted_impl_p()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c638` | 60 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::dispose()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c674` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::get_deleter(std::type_info const&)` | — | 1. `std::type_info const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c67c` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::get_local_deleter(std::type_info const&)` | — | 1. `std::type_info const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c684` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::get_untyped_deleter()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c68c` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::shared_ptr<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c6f4` | 120 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c76c` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c770` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c774` | 64 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::dispose()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c7b4` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::get_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c7bc` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::get_local_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c7c4` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::get_untyped_deleter()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c7cc` | 116 | library | hidden | `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::signal(boost::signals2::optional_last_value<void> const&, std::__1::less<int> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c840` | 48 | library | hidden | `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::~signal()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c870` | 48 | library | hidden | `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::~signal()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c8a0` | 32 | library | hidden | `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::lock_pimpl() const` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c8c0` | 208 | library | hidden | `boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::signal_impl(boost::signals2::optional_last_value<void> const&, std::__1::less<int> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000c990` | 192 | library | hidden | `boost::detail::sp_if_not_array<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>::type boost::make_shared<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state, boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>, boost::signals2::optional_last_value<void> const&>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>&&, boost::signals2::optional_last_value<void> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000ca50` | 112 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>(boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_inplace_tag<boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cac0` | 48 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000caf0` | 48 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cb20` | 8 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::dispose()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cb28` | 60 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::get_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cb64` | 8 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::get_local_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cb6c` | 8 | library | hidden | `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::get_untyped_deleter()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cb74` | 56 | library | hidden | `boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>::destroy()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cbac` | 136 | library | hidden | `boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state::invocation_state(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>> const&, boost::signals2::optional_last_value<void> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000cc34` | 556 | library | hidden | `boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>::grouped_list(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000ce60` | 108 | library | hidden | `std::__1::list<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::list(std::__1::list<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000cecc` | 100 | library | hidden | `std::__1::list<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::push_back(boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000cf30` | 112 | library | hidden | `std::__1::__list_imp<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, std::__1::allocator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::clear()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000cfa0` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>>>::__emplace_hint_unique_key_args<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::pair<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, void*>*, long>, std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const&, std::__1::pair<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d02c` | 404 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>>>::__find_equal<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d1c0` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d214` | 144 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>>>::__find_equal<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d2a4` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, std::__1::__map_value_compare<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, boost::signals2::detail::group_key_less<int, std::__1::less<int>>, false>, std::__1::allocator<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>, void*>>, void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d2e4` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::shared_ptr<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d34c` | 120 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d3c4` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d3c8` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d3cc` | 68 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::dispose()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d410` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::get_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d418` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::get_local_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d420` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::get_untyped_deleter()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d428` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::shared_ptr<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d490` | 120 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>*)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d508` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d50c` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d510` | 64 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::dispose()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d550` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::get_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d558` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::get_local_deleter(std::type_info const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d560` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::get_untyped_deleter()` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10000d568` | 112 | library | hidden | `std::__1::__vector_base<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d5d8` | 60 | destructor | hidden | `FCMIDINoteChannels::~FCMIDINoteChannels()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d614` | 60 | destructor | hidden | `FCMIDINoteChannels::~FCMIDINoteChannels()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d650` | 12 | template instantiation | hidden | `FinVector<FCMidiNoteChannel>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d65c` | 60 | destructor | hidden | `FinVector<FCMidiNoteChannel>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d698` | 60 | destructor | hidden | `FinVector<FCMidiNoteChannel>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d6d4` | 60 | library | hidden | `std::__1::vector<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d710` | 448 | library | hidden | `std::__1::vector<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d8d0` | 120 | library | hidden | `std::__1::__split_buffer<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCMidiNoteChannel>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FCMidiNoteChannel>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000d948` | 48 | destructor | hidden | `FinVector<eplay::RepeatPlayRecord>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d978` | 48 | destructor | hidden | `FinVector<eplay::RepeatPlayRecord>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d9a8` | 12 | template instantiation | hidden | `FinVector<eplay::RepeatPlayRecord>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000d9b4` | 132 | library | hidden | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000da38` | 376 | library | hidden | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000dbb0` | 144 | library | hidden | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>&>&)` | — | 1. `std::__1::__split_buffer<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000dc40` | 124 | library | hidden | `std::__1::__split_buffer<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::RepeatPlayRecord>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<eplay::RepeatPlayRecord>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000dcbc` | 76 | library | hidden | `std::__1::__split_buffer<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000dd08` | 88 | library | hidden | `std::__1::__vector_base<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000dd60` | 80 | destructor | hidden | `eplay::RepeatPlayManagerClass::~RepeatPlayManagerClass()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000ddb0` | 48 | destructor | hidden | `eplay::FinalePlayback::~FinalePlayback()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000dde0` | 80 | library | hidden | `std::__1::shared_ptr<IPlayPacketSink>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000de30` | 220 | constructor | hidden | `escrb::SCRB_VARS::SCRB_VARS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000df0c` | 60 | destructor | hidden | `escrb::ScrbList::~ScrbList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000df48` | 60 | destructor | hidden | `escrb::ScrbList::~ScrbList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000df84` | 12 | template instantiation | hidden | `FinVector<escrb::SCRBRECORD>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000df90` | 60 | destructor | hidden | `FinVector<escrb::SCRBRECORD>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000dfcc` | 60 | destructor | hidden | `FinVector<escrb::SCRBRECORD>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000e008` | 68 | library | hidden | `std::__1::vector<escrb::SCRBRECORD, std::__1::allocator<escrb::SCRBRECORD>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000e04c` | 592 | library | hidden | `std::__1::vector<escrb::SCRBRECORD, std::__1::allocator<escrb::SCRBRECORD>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000e29c` | 124 | library | hidden | `std::__1::__split_buffer<escrb::SCRBRECORD, std::__1::allocator<escrb::SCRBRECORD>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::SCRBRECORD>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<escrb::SCRBRECORD>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000e318` | 112 | constructor | hidden | `escrb::FLOAT_QUANT_VARS::FLOAT_QUANT_VARS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000e388` | 56 | destructor | hidden | `freg::DemographicData::~DemographicData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000e3c0` | 3,668 | constructor | hidden | `ftool::FinaleToolManager::FinaleToolManager()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f214` | 4 | destructor | hidden | `ftool::SpecialBeamWidthTool::~SpecialBeamWidthTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f218` | 4 | destructor | hidden | `ftool::SpecialTieAdjustTool::~SpecialTieAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f21c` | 4 | destructor | hidden | `ftool::SpecialStemAdjustTool::~SpecialStemAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f220` | 4 | destructor | hidden | `ftool::SpecialSecondaryBeamBreakTool::~SpecialSecondaryBeamBreakTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f224` | 4 | destructor | hidden | `ftool::SpecialSecondaryBeamAdjustTool::~SpecialSecondaryBeamAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f228` | 4 | destructor | hidden | `ftool::SpecialReverseStemTool::~SpecialReverseStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f22c` | 4 | destructor | hidden | `ftool::SpecialNoteHeadShapeTool::~SpecialNoteHeadShapeTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f230` | 4 | destructor | hidden | `ftool::SpecialNoteHeadPositionTool::~SpecialNoteHeadPositionTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f234` | 4 | destructor | hidden | `ftool::SpecialFreezeStemTool::~SpecialFreezeStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f238` | 4 | destructor | hidden | `ftool::SpecialFlipStubTool::~SpecialFlipStubTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f23c` | 4 | destructor | hidden | `ftool::SpecialEntryPositionTool::~SpecialEntryPositionTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f240` | 4 | destructor | hidden | `ftool::SpecialDoubleStemTool::~SpecialDoubleStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f244` | 4 | destructor | hidden | `ftool::SpecialDotAdjustTool::~SpecialDotAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f248` | 4 | destructor | hidden | `ftool::SpecialCustomStemTool::~SpecialCustomStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f24c` | 4 | destructor | hidden | `ftool::SpecialBeamExtendTool::~SpecialBeamExtendTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f250` | 4 | destructor | hidden | `ftool::SpecialBeamAdjustTool::~SpecialBeamAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f254` | 4 | destructor | hidden | `ftool::SpecialAccidentalPositionTool::~SpecialAccidentalPositionTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f258` | 4 | destructor | hidden | `ftool::SmartTabBendCurveTool::~SmartTabBendCurveTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f25c` | 4 | destructor | hidden | `ftool::SmartTabSlideTool::~SmartTabSlideTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f260` | 4 | destructor | hidden | `ftool::SmartTabBendAngleTool::~SmartTabBendAngleTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f264` | 4 | destructor | hidden | `ftool::SmartCustomLineTool::~SmartCustomLineTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f268` | 4 | destructor | hidden | `ftool::SmartGlissandoTool::~SmartGlissandoTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f26c` | 4 | destructor | hidden | `ftool::SmartTrillTextTool::~SmartTrillTextTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f270` | 4 | destructor | hidden | `ftool::SmartSolidSlurTool::~SmartSolidSlurTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f274` | 4 | destructor | hidden | `ftool::SmartSolidLineTool::~SmartSolidLineTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f278` | 4 | destructor | hidden | `ftool::SmartSolidDoubleBracketTool::~SmartSolidDoubleBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f27c` | 4 | destructor | hidden | `ftool::SmartSolidBracketTool::~SmartSolidBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f280` | 4 | destructor | hidden | `ftool::SmartTrillNoTextTool::~SmartTrillNoTextTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f284` | 4 | destructor | hidden | `ftool::SmartDecrescendoTool::~SmartDecrescendoTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f288` | 4 | destructor | hidden | `ftool::SmartDashedSlurTool::~SmartDashedSlurTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f28c` | 4 | destructor | hidden | `ftool::SmartDashedCurveTool::~SmartDashedCurveTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f290` | 4 | destructor | hidden | `ftool::SmartDashedLineTool::~SmartDashedLineTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f294` | 4 | destructor | hidden | `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f298` | 4 | destructor | hidden | `ftool::SmartDashedBracketTool::~SmartDashedBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f29c` | 4 | destructor | hidden | `ftool::SmartCrescendoTool::~SmartCrescendoTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2a0` | 4 | destructor | hidden | `ftool::Smart8vaBracketTool::~Smart8vaBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2a4` | 4 | destructor | hidden | `ftool::Smart15maBracketTool::~Smart15maBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2a8` | 4 | destructor | hidden | `ftool::Simple128thRestTool::~Simple128thRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2ac` | 4 | destructor | hidden | `ftool::Simple64thRestTool::~Simple64thRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2b0` | 4 | destructor | hidden | `ftool::Simple32ndRestTool::~Simple32ndRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2b4` | 4 | destructor | hidden | `ftool::SimpleSixteenthRestTool::~SimpleSixteenthRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2b8` | 4 | destructor | hidden | `ftool::SimpleEighthRestTool::~SimpleEighthRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2bc` | 4 | destructor | hidden | `ftool::SimpleQuarterRestTool::~SimpleQuarterRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2c0` | 4 | destructor | hidden | `ftool::SimpleHalfRestTool::~SimpleHalfRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2c4` | 4 | destructor | hidden | `ftool::SimpleWholeRestTool::~SimpleWholeRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2c8` | 4 | destructor | hidden | `ftool::SimpleDoubleWholeRestTool::~SimpleDoubleWholeRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2cc` | 4 | destructor | hidden | `ftool::SimpleHalfStepUpTool::~SimpleHalfStepUpTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2d0` | 4 | destructor | hidden | `ftool::SimpleHalfStepDownTool::~SimpleHalfStepDownTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2d4` | 4 | destructor | hidden | `ftool::SimpleWholeNoteTool::~SimpleWholeNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2d8` | 4 | destructor | hidden | `ftool::SimpleTupletTool::~SimpleTupletTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2dc` | 4 | destructor | hidden | `ftool::SimpleTieTool::~SimpleTieTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2e0` | 4 | destructor | hidden | `ftool::Simple32ndNoteTool::~Simple32ndNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2e4` | 4 | destructor | hidden | `ftool::Simple64thNoteTool::~Simple64thNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2e8` | 4 | destructor | hidden | `ftool::SimpleSixteenthNoteTool::~SimpleSixteenthNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2ec` | 4 | destructor | hidden | `ftool::SimpleNaturalTool::~SimpleNaturalTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2f0` | 4 | destructor | hidden | `ftool::SimpleQuarterNoteTool::~SimpleQuarterNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2f4` | 4 | destructor | hidden | `ftool::Simple128thNoteTool::~Simple128thNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2f8` | 4 | destructor | hidden | `ftool::SimpleSharpTool::~SimpleSharpTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f2fc` | 4 | destructor | hidden | `ftool::SimpleFlatTool::~SimpleFlatTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f300` | 4 | destructor | hidden | `ftool::SimpleHalfNoteTool::~SimpleHalfNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f304` | 4 | destructor | hidden | `ftool::SimpleGraceNoteTool::~SimpleGraceNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f308` | 4 | destructor | hidden | `ftool::SimpleRepitchTool::~SimpleRepitchTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f30c` | 4 | destructor | hidden | `ftool::SimpleEraserTool::~SimpleEraserTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f310` | 4 | destructor | hidden | `ftool::SimpleEighthNoteTool::~SimpleEighthNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f314` | 4 | destructor | hidden | `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f318` | 4 | destructor | hidden | `ftool::SimpleDotTool::~SimpleDotTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f31c` | 4 | destructor | hidden | `ftool::NullTool::~NullTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f320` | 8 | method | hidden | `ftool::NullTool::SendMessage(FINTOOLMSG, long)` | — | 1. `FINTOOLMSG`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f328` | 20 | method | hidden | `ftool::FinaleTool::DoActivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f33c` | 20 | method | hidden | `ftool::FinaleTool::DoDeactivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f350` | 20 | method | hidden | `ftool::FinaleTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f364` | 20 | method | hidden | `ftool::FinaleTool::DoAltToolInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f378` | 20 | method | hidden | `ftool::FinaleTool::DoAltToolExitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f38c` | 20 | method | hidden | `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3a0` | 20 | method | hidden | `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3b4` | 20 | method | hidden | `ftool::FinaleTool::DoBuildPrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3c8` | 20 | method | hidden | `ftool::FinaleTool::DoBuildDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3dc` | 20 | method | hidden | `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3f0` | 20 | method | hidden | `ftool::FinaleTool::DoClickPlayPrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f404` | 20 | method | hidden | `ftool::FinaleTool::DoClickPlayDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f418` | 20 | method | hidden | `ftool::FinaleTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f42c` | 20 | method | hidden | `ftool::FinaleTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f440` | 20 | method | hidden | `ftool::FinaleTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f454` | 20 | method | hidden | `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f468` | 20 | method | hidden | `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | — | 1. `unsigned int const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f47c` | 20 | method | hidden | `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f490` | 20 | method | hidden | `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4a4` | 20 | method | hidden | `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4b8` | 20 | method | hidden | `ftool::FinaleTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4cc` | 20 | method | hidden | `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4e0` | 20 | method | hidden | `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4f4` | 20 | method | hidden | `ftool::FinaleTool::DoInitMidiHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f508` | 20 | method | hidden | `ftool::FinaleTool::DoExitMidiHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f51c` | 20 | method | hidden | `ftool::FinaleTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f530` | 20 | method | hidden | `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f544` | 20 | method | hidden | `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f558` | 20 | method | hidden | `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f56c` | 20 | method | hidden | `ftool::FinaleTool::DoMouseExitedWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f580` | 20 | method | hidden | `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f594` | 20 | method | hidden | `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5a8` | 20 | method | hidden | `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5bc` | 20 | method | hidden | `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5d0` | 20 | method | hidden | `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5e4` | 20 | method | hidden | `ftool::FinaleTool::DoRegionChangePrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5f8` | 20 | method | hidden | `ftool::FinaleTool::DoRegionChangeDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f60c` | 20 | method | hidden | `ftool::FinaleTool::DoSaveFilePrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f620` | 20 | method | hidden | `ftool::FinaleTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f634` | 20 | method | hidden | `ftool::FinaleTool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f648` | 20 | method | hidden | `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f65c` | 20 | method | hidden | `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f670` | 20 | method | hidden | `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f684` | 20 | method | hidden | `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f698` | 20 | method | hidden | `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6ac` | 20 | method | hidden | `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6c0` | 20 | method | hidden | `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6d4` | 20 | method | hidden | `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6e8` | 20 | method | hidden | `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6fc` | 20 | method | hidden | `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f710` | 20 | method | hidden | `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f724` | 20 | method | hidden | `ftool::FinaleTool::DoWordExtEditInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f738` | 20 | method | hidden | `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f74c` | 20 | method | hidden | `ftool::FinaleTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f760` | 20 | method | hidden | `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f774` | 20 | method | hidden | `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f788` | 20 | method | hidden | `ftool::FinaleTool::DoTimerEventHandler(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f79c` | 20 | method | hidden | `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7b0` | 20 | method | hidden | `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7c4` | 20 | method | hidden | `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7d8` | 20 | method | hidden | `ftool::FinaleTool::DoUnitsChangedHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7ec` | 20 | method | hidden | `ftool::FinaleTool::DoUpdateBeginHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f800` | 20 | method | hidden | `ftool::FinaleTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f814` | 20 | method | hidden | `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f828` | 20 | method | hidden | `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f83c` | 20 | method | hidden | `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f850` | 20 | method | hidden | `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | — | 1. `ftool::FinaleTool::GUICallbackParameters const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f864` | 4 | destructor | hidden | `ftool::NullTool::~NullTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f868` | 8 | method | hidden | `ftool::FinaleTool::HasOpenEditText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f870` | 4 | method | hidden | `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f874` | 4 | method | hidden | `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f878` | 4 | destructor | hidden | `ftool::SimpleDotTool::~SimpleDotTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f87c` | 4 | destructor | hidden | `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f880` | 4 | destructor | hidden | `ftool::SimpleEighthNoteTool::~SimpleEighthNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f884` | 4 | destructor | hidden | `ftool::SimpleEraserTool::~SimpleEraserTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f888` | 4 | destructor | hidden | `ftool::SimpleRepitchTool::~SimpleRepitchTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f88c` | 4 | destructor | hidden | `ftool::SimpleGraceNoteTool::~SimpleGraceNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f890` | 4 | destructor | hidden | `ftool::SimpleHalfNoteTool::~SimpleHalfNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f894` | 4 | destructor | hidden | `ftool::SimpleFlatTool::~SimpleFlatTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f898` | 4 | destructor | hidden | `ftool::SimpleSharpTool::~SimpleSharpTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f89c` | 4 | destructor | hidden | `ftool::Simple128thNoteTool::~Simple128thNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8a0` | 4 | destructor | hidden | `ftool::SimpleQuarterNoteTool::~SimpleQuarterNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8a4` | 4 | destructor | hidden | `ftool::SimpleNaturalTool::~SimpleNaturalTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8a8` | 4 | destructor | hidden | `ftool::SimpleSixteenthNoteTool::~SimpleSixteenthNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8ac` | 4 | destructor | hidden | `ftool::Simple64thNoteTool::~Simple64thNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8b0` | 4 | destructor | hidden | `ftool::Simple32ndNoteTool::~Simple32ndNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8b4` | 4 | destructor | hidden | `ftool::SimpleTieTool::~SimpleTieTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8b8` | 4 | destructor | hidden | `ftool::SimpleTupletTool::~SimpleTupletTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8bc` | 4 | destructor | hidden | `ftool::SimpleWholeNoteTool::~SimpleWholeNoteTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8c0` | 4 | destructor | hidden | `ftool::SimpleHalfStepDownTool::~SimpleHalfStepDownTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8c4` | 4 | destructor | hidden | `ftool::SimpleHalfStepUpTool::~SimpleHalfStepUpTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8c8` | 4 | destructor | hidden | `ftool::SimpleDoubleWholeRestTool::~SimpleDoubleWholeRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8cc` | 4 | destructor | hidden | `ftool::SimpleWholeRestTool::~SimpleWholeRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8d0` | 4 | destructor | hidden | `ftool::SimpleHalfRestTool::~SimpleHalfRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8d4` | 4 | destructor | hidden | `ftool::SimpleQuarterRestTool::~SimpleQuarterRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8d8` | 4 | destructor | hidden | `ftool::SimpleEighthRestTool::~SimpleEighthRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8dc` | 4 | destructor | hidden | `ftool::SimpleSixteenthRestTool::~SimpleSixteenthRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8e0` | 4 | destructor | hidden | `ftool::Simple32ndRestTool::~Simple32ndRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8e4` | 4 | destructor | hidden | `ftool::Simple64thRestTool::~Simple64thRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8e8` | 4 | destructor | hidden | `ftool::Simple128thRestTool::~Simple128thRestTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8ec` | 4 | destructor | hidden | `ftool::Smart15maBracketTool::~Smart15maBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8f0` | 4 | destructor | hidden | `ftool::Smart8vaBracketTool::~Smart8vaBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8f4` | 4 | destructor | hidden | `ftool::SmartCrescendoTool::~SmartCrescendoTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8f8` | 4 | destructor | hidden | `ftool::SmartDashedBracketTool::~SmartDashedBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f8fc` | 4 | destructor | hidden | `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f900` | 4 | destructor | hidden | `ftool::SmartDashedLineTool::~SmartDashedLineTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f904` | 4 | destructor | hidden | `ftool::SmartDashedCurveTool::~SmartDashedCurveTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f908` | 4 | destructor | hidden | `ftool::SmartDashedSlurTool::~SmartDashedSlurTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f90c` | 4 | destructor | hidden | `ftool::SmartDecrescendoTool::~SmartDecrescendoTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f910` | 4 | destructor | hidden | `ftool::SmartTrillNoTextTool::~SmartTrillNoTextTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f914` | 4 | destructor | hidden | `ftool::SmartSolidBracketTool::~SmartSolidBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f918` | 4 | destructor | hidden | `ftool::SmartSolidDoubleBracketTool::~SmartSolidDoubleBracketTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f91c` | 4 | destructor | hidden | `ftool::SmartSolidLineTool::~SmartSolidLineTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f920` | 4 | destructor | hidden | `ftool::SmartSolidSlurTool::~SmartSolidSlurTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f924` | 4 | destructor | hidden | `ftool::SmartTrillTextTool::~SmartTrillTextTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f928` | 4 | destructor | hidden | `ftool::SmartGlissandoTool::~SmartGlissandoTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f92c` | 4 | destructor | hidden | `ftool::SmartCustomLineTool::~SmartCustomLineTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f930` | 4 | destructor | hidden | `ftool::SmartTabBendAngleTool::~SmartTabBendAngleTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f934` | 4 | destructor | hidden | `ftool::SmartTabSlideTool::~SmartTabSlideTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f938` | 4 | destructor | hidden | `ftool::SmartTabBendCurveTool::~SmartTabBendCurveTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f93c` | 4 | destructor | hidden | `ftool::SpecialAccidentalPositionTool::~SpecialAccidentalPositionTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f940` | 4 | destructor | hidden | `ftool::SpecialBeamAdjustTool::~SpecialBeamAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f944` | 4 | destructor | hidden | `ftool::SpecialBeamExtendTool::~SpecialBeamExtendTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f948` | 4 | destructor | hidden | `ftool::SpecialCustomStemTool::~SpecialCustomStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f94c` | 4 | destructor | hidden | `ftool::SpecialDotAdjustTool::~SpecialDotAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f950` | 4 | destructor | hidden | `ftool::SpecialDoubleStemTool::~SpecialDoubleStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f954` | 4 | destructor | hidden | `ftool::SpecialEntryPositionTool::~SpecialEntryPositionTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f958` | 4 | destructor | hidden | `ftool::SpecialFlipStubTool::~SpecialFlipStubTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f95c` | 4 | destructor | hidden | `ftool::SpecialFreezeStemTool::~SpecialFreezeStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f960` | 4 | destructor | hidden | `ftool::SpecialNoteHeadPositionTool::~SpecialNoteHeadPositionTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f964` | 4 | destructor | hidden | `ftool::SpecialNoteHeadShapeTool::~SpecialNoteHeadShapeTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f968` | 4 | destructor | hidden | `ftool::SpecialReverseStemTool::~SpecialReverseStemTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f96c` | 4 | destructor | hidden | `ftool::SpecialSecondaryBeamAdjustTool::~SpecialSecondaryBeamAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f970` | 4 | destructor | hidden | `ftool::SpecialSecondaryBeamBreakTool::~SpecialSecondaryBeamBreakTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f974` | 4 | destructor | hidden | `ftool::SpecialStemAdjustTool::~SpecialStemAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f978` | 4 | destructor | hidden | `ftool::SpecialTieAdjustTool::~SpecialTieAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f97c` | 4 | destructor | hidden | `ftool::SpecialBeamWidthTool::~SpecialBeamWidthTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f980` | 4 | destructor | hidden | `ftool::SpecialBeamStemAdjustTool::~SpecialBeamStemAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f984` | 4 | destructor | hidden | `ftool::SpecialBeamStemAdjustTool::~SpecialBeamStemAdjustTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f988` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000f9c8` | 80 | library | hidden | `std::__1::shared_ptr<ftool::SingleKeyPressHandler>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10000fa18` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000fa20` | 12 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000fa2c` | 7,420 | static initializer | file-local | `__GLOBAL__sub_I_findata.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:2` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b06564` | 48 | cold clone | file-local | `boost::detail::shared_count::shared_count<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>*) (.cold.1)`<br>part of `0x10000c358` | [Boost](../THIRD-PARTY.md#boost) | `cold-parent:0x10000c358; boost-corroborated-definition` |
| `0x100b06594` | 36 | cold clone | file-local | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>*) (.cold.1)`<br>part of `0x10000c6f4` | [Boost](../THIRD-PARTY.md#boost) | `cold-parent:0x10000c6f4; boost-corroborated-definition` |
| `0x100b065b8` | 48 | cold clone | file-local | `boost::detail::shared_count::shared_count<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>*) (.cold.1)`<br>part of `0x10000d34c` | [Boost](../THIRD-PARTY.md#boost) | `cold-parent:0x10000d34c; boost-corroborated-definition` |
| `0x100b065e8` | 36 | cold clone | file-local | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>*) (.cold.1)`<br>part of `0x10000d490` | [Boost](../THIRD-PARTY.md#boost) | `cold-parent:0x10000d490; boost-corroborated-definition` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c25530` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PDFPromptPropertyPageLayout` | most functions of `fcdlg::PDFPromptPropertyPageLayout` are here |  | `N5fcdlg27PDFPromptPropertyPageLayoutE` |
| `0x100c257d0` | ≤ 64 | `__TEXT,__const` | global | hidden | `_EnigmaFileHeaderCopyrightString` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 329) | 1 function (`EnigmaFileHeader::UpdateEnigmaFileHeader`) |  |
| `0x100c25810` | ≤ 2 | `__TEXT,__const` | global | hidden | `_kCommaDelim` | lies between data placed in this file | 4 functions (`GetPagePopupEVPUs`, `GetPagePopupEVPUs`, …) |  |
| `0x100c25812` | ≤ 124 | `__TEXT,__const` | global | hidden | `_ShapeInstructionList` | lies between data placed in this file | 34 functions (`edlg::ShapeDesignerBoxProc`, `EGraphicsPath::Append_st_closepath`, …): read 2 at +0x0; read 1 at +0x2; read 2 at +0x4; read 1 at +0x6; read 2 at +0x8; read 1 at +0xa; … |  |
| `0x100c2588e` | ≤ 11 | `__TEXT,__const` | global | hidden | `_kPageSizes` | lies between data placed in this file | 4 functions (`-[FCPageFormatDlgController initPopup]`, `WizardPageSize::FindMatchingPageSize`, …) |  |
| `0x100c25899` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kEnsGroupSec` | lies between data placed in this file | 8 functions (`fcdlg::SetupWizardTemplate::OnDeleteEnsembleClicked`, `fcdlg::SetupWizardTemplate::GetEnsembleDocStyle`, …) |  |
| `0x100c2589e` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kEnsName` | lies between data placed in this file | 4 functions (`fcdlg::SetupWizardTemplate::LoadEnsembleData`, `fcdlg::WizardChooseInstrumentsPage::DoesEnsembleNameExist`, …) |  |
| `0x100c258a3` | ≤ 10 | `__TEXT,__const` | global | hidden | `_kInstNames` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 2 functions (`fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData`, `GetParsedEnsembleInstIDs`) |  |
| `0x100c258ad` | ≤ 9 | `__TEXT,__const` | global | hidden | `_kInstIDs` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 2 functions (`fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData`, `GetParsedEnsembleInstIDs`) |  |
| `0x100c258b6` | ≤ 9 | `__TEXT,__const` | global | hidden | `_kCfgFiles` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 1 function (`fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData`) |  |
| `0x100c258bf` | ≤ 10 | `__TEXT,__const` | global | hidden | `_kInstTypes` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 2 functions (`fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData`, `GetParsedEnsembleInstIDs`) |  |
| `0x100c258c9` | ≤ 10 | `__TEXT,__const` | global | hidden | `_kEnsExWizDisp` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 1 function (`fcdlg::WizardChooseInstrumentsPage::DoesEnsembleNameExist`) |  |
| `0x100c258d3` | ≤ 9 | `__TEXT,__const` | global | hidden | `_kDocStyle` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 211) | 2 functions (`fcdlg::SetupWizardTemplate::GetEnsembleDocStyle`, `fcdlg::SetupWizardTemplate::SaveEnsembleDocStyle`) |  |
| `0x100c258dc` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kEnsOrderSec` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 2 functions (`fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData`, `fcdlg::WizardChooseInstrumentsPage::SetSelectedPartsForEnsemble`) |  |
| `0x100c258e1` | ≤ 6 | `__TEXT,__const` | global | hidden | `_kGroup` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 511) | 1 function (`fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData`) |  |
| `0x100c258e7` | ≤ 7 | `__TEXT,__const` | global | hidden | `_kSingleStaff` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::GetSingleLineStaff`) |  |
| `0x100c258ee` | ≤ 11 | `__TEXT,__const` | global | hidden | `_kPercussionStaff` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::GetNotationStyle`) |  |
| `0x100c258f9` | ≤ 4 | `__TEXT,__const` | global | hidden | `_kTabStaff` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::GetNotationStyle`) |  |
| `0x100c258fd` | ≤ 11 | `__TEXT,__const` | global | hidden | `_kColorNotesStaff` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::GetShowNoteColors`) |  |
| `0x100c25908` | ≤ 7 | `__TEXT,__const` | global | hidden | `_kTreble` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2590f` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kAlto` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25914` | ≤ 6 | `__TEXT,__const` | global | hidden | `_kTenor` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2591a` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kBass` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2591f` | ≤ 11 | `__TEXT,__const` | global | hidden | `_kPercussion` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2592a` | ≤ 10 | `__TEXT,__const` | global | hidden | `_kTreble8vb` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25934` | ≤ 8 | `__TEXT,__const` | global | hidden | `_kBass8vb` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2593c` | ≤ 9 | `__TEXT,__const` | global | hidden | `_kBaritone` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25945` | ≤ 13 | `__TEXT,__const` | global | hidden | `_kFrenchViolin` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25952` | ≤ 10 | `__TEXT,__const` | global | hidden | `_kBaritoneC` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2595c` | ≤ 13 | `__TEXT,__const` | global | hidden | `_kMezzoSoprano` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25969` | ≤ 8 | `__TEXT,__const` | global | hidden | `_kSoprano` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25971` | ≤ 14 | `__TEXT,__const` | global | hidden | `_kAltPercussion` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2597f` | ≤ 10 | `__TEXT,__const` | global | hidden | `_kTreble8va` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25989` | ≤ 8 | `__TEXT,__const` | global | hidden | `_kBass8va` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25991` | ≤ 6 | `__TEXT,__const` | global | hidden | `_kBlank` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c25997` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kTab1` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c2599c` | ≤ 5 | `__TEXT,__const` | global | hidden | `_kTab2` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 491) | 1 function (`FCInstrumentData::StringToEClef`) |  |
| `0x100c259a1` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::EGraphicsContextHardNull` | most functions of `egraf::EGraphicsContextHardNull` are here |  | `N5egraf24EGraphicsContextHardNullE` |
| `0x100c259c4` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<OUTPUTROUTESTATE>` | most functions of `FinVector<OUTPUTROUTESTATE>` are here |  | `9FinVectorI16OUTPUTROUTESTATEE` |
| `0x100c259e3` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<OUTPUTROUTESTATE2>` | most functions of `FinVector<OUTPUTROUTESTATE2>` are here |  | `9FinVectorI17OUTPUTROUTESTATE2E` |
| `0x100c25a03` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MIDICHANNELSTATE>` | most functions of `FinVector<MIDICHANNELSTATE>` are here |  | `9FinVectorI16MIDICHANNELSTATEE` |
| `0x100c25a22` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<STAFFSTATE>` | most functions of `FinVector<STAFFSTATE>` are here |  | `9FinVectorI10STAFFSTATEE` |
| `0x100c25a3b` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::PLAY_SPEC_INDEX>` | most functions of `FinVector<eplay::PLAY_SPEC_INDEX>` are here |  | `9FinVectorIN5eplay15PLAY_SPEC_INDEXEE` |
| `0x100c25a61` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FC_PlaySpec>` | most functions of `FinVector<FC_PlaySpec>` are here |  | `9FinVectorI11FC_PlaySpecE` |
| `0x100c25a7b` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FC_AudioPlaySpec>` | most functions of `FinVector<FC_AudioPlaySpec>` are here |  | `9FinVectorI16FC_AudioPlaySpecE` |
| `0x100c25a9a` | 155 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>` | lies between data placed in this file |  | `N5boost8signals26signalIFvN5ftool9FINTOOLIDEENS0_19optional_` |
| `0x100c25b35` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::signals2::signal_base` | lies between data placed in this file |  | `N5boost8signals211signal_baseE` |
| `0x100c25b54` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::noncopyable_::noncopyable` | lies between data placed in this file |  | `N5boost12noncopyable_11noncopyableE` |
| `0x100c25b78` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::noncopyable_::base_token` | lies between data placed in this file |  | `N5boost12noncopyable_10base_tokenE` |
| `0x100c25b9b` | 68 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::signals2::detail::std_functional_base<ftool::FINTOOLID>` | lies between data placed in this file |  | `N5boost8signals26detail19std_functional_baseIJN5ftool9FINTOO` |
| `0x100c25bdf` | 245 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>` | lies between data placed in this file |  | `N5boost6detail18sp_counted_impl_pdIPNS_8signals26detail11sig` |
| `0x100c25cd4` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_counted_base` | most functions of `boost::detail::sp_counted_base` are here |  | `N5boost6detail15sp_counted_baseE` |
| `0x100c25cf5` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>` | most functions of `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>` are here |  | `N5boost6detail17sp_counted_impl_pINS_8signals219optional_las` |
| `0x100c25d3f` | 56 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_counted_impl_p<boost::signals2::mutex>` | most functions of `boost::detail::sp_counted_impl_p<boost::signals2::mutex>` are here |  | `N5boost6detail17sp_counted_impl_pINS_8signals25mutexEEE` |
| `0x100c25d77` | 200 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>` | lies between data placed in this file |  | `N5boost6detail17sp_counted_impl_pINS_8signals26detail11signa` |
| `0x100c25e3f` | 136 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>` | lies between data placed in this file |  | `N5boost8signals26signalIFvbENS0_19optional_last_valueIvEEiNS` |
| `0x100c25ec7` | 51 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::signals2::detail::std_functional_base<bool>` | lies between data placed in this file |  | `N5boost8signals26detail19std_functional_baseIJbEEE` |
| `0x100c25efa` | 195 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>` | lies between data placed in this file |  | `N5boost6detail13sp_ms_deleterINS_8signals26detail11signal_im` |
| `0x100c25fbe` | 181 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>` | lies between data placed in this file |  | `N5boost6detail17sp_counted_impl_pINS_8signals26detail11signa` |
| `0x100c26073` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCMIDINoteChannels` | most functions of `FCMIDINoteChannels` are here |  | `18FCMIDINoteChannels` |
| `0x100c26088` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::RepeatPlayRecord>` | most functions of `FinVector<eplay::RepeatPlayRecord>` are here |  | `9FinVectorIN5eplay16RepeatPlayRecordEE` |
| `0x100c260af` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for eplay::FinalePlayback` | lies between data placed in this file (other evidence, “most functions of `eplay::FinalePlayback` are here”, pointed to range 154) |  | `N5eplay14FinalePlaybackE` |
| `0x100c260c8` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for escrb::ScrbList` | lies between data placed in this file (other evidence, “most functions of `escrb::ScrbList` are here”, pointed to range 291) |  | `N5escrb8ScrbListE` |
| `0x100c260da` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<escrb::SCRBRECORD>` | most functions of `FinVector<escrb::SCRBRECORD>` are here |  | `9FinVectorIN5escrb10SCRBRECORDEE` |
| `0x100c260fb` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::NullTool` | most functions of `ftool::NullTool` are here |  | `N5ftool8NullToolE` |
| `0x100c2610d` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleDotTool` | most functions of `ftool::SimpleDotTool` are here |  | `N5ftool13SimpleDotToolE` |
| `0x100c26125` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleDoubleWholeNoteTool` | most functions of `ftool::SimpleDoubleWholeNoteTool` are here |  | `N5ftool25SimpleDoubleWholeNoteToolE` |
| `0x100c26149` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleEighthNoteTool` | most functions of `ftool::SimpleEighthNoteTool` are here |  | `N5ftool20SimpleEighthNoteToolE` |
| `0x100c26168` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleEraserTool` | most functions of `ftool::SimpleEraserTool` are here |  | `N5ftool16SimpleEraserToolE` |
| `0x100c26183` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleRepitchTool` | most functions of `ftool::SimpleRepitchTool` are here |  | `N5ftool17SimpleRepitchToolE` |
| `0x100c2619f` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleGraceNoteTool` | most functions of `ftool::SimpleGraceNoteTool` are here |  | `N5ftool19SimpleGraceNoteToolE` |
| `0x100c261bd` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleHalfNoteTool` | most functions of `ftool::SimpleHalfNoteTool` are here |  | `N5ftool18SimpleHalfNoteToolE` |
| `0x100c261da` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleFlatTool` | most functions of `ftool::SimpleFlatTool` are here |  | `N5ftool14SimpleFlatToolE` |
| `0x100c261f3` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleSharpTool` | most functions of `ftool::SimpleSharpTool` are here |  | `N5ftool15SimpleSharpToolE` |
| `0x100c2620d` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Simple128thNoteTool` | most functions of `ftool::Simple128thNoteTool` are here |  | `N5ftool19Simple128thNoteToolE` |
| `0x100c2622b` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleQuarterNoteTool` | most functions of `ftool::SimpleQuarterNoteTool` are here |  | `N5ftool21SimpleQuarterNoteToolE` |
| `0x100c2624b` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleNaturalTool` | most functions of `ftool::SimpleNaturalTool` are here |  | `N5ftool17SimpleNaturalToolE` |
| `0x100c26267` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleSixteenthNoteTool` | most functions of `ftool::SimpleSixteenthNoteTool` are here |  | `N5ftool23SimpleSixteenthNoteToolE` |
| `0x100c26289` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Simple64thNoteTool` | most functions of `ftool::Simple64thNoteTool` are here |  | `N5ftool18Simple64thNoteToolE` |
| `0x100c262a6` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Simple32ndNoteTool` | most functions of `ftool::Simple32ndNoteTool` are here |  | `N5ftool18Simple32ndNoteToolE` |
| `0x100c262c3` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleTieTool` | most functions of `ftool::SimpleTieTool` are here |  | `N5ftool13SimpleTieToolE` |
| `0x100c262db` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleTupletTool` | most functions of `ftool::SimpleTupletTool` are here |  | `N5ftool16SimpleTupletToolE` |
| `0x100c262f6` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleWholeNoteTool` | most functions of `ftool::SimpleWholeNoteTool` are here |  | `N5ftool19SimpleWholeNoteToolE` |
| `0x100c26314` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleHalfStepDownTool` | most functions of `ftool::SimpleHalfStepDownTool` are here |  | `N5ftool22SimpleHalfStepDownToolE` |
| `0x100c26335` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleHalfStepUpTool` | most functions of `ftool::SimpleHalfStepUpTool` are here |  | `N5ftool20SimpleHalfStepUpToolE` |
| `0x100c26354` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleDoubleWholeRestTool` | most functions of `ftool::SimpleDoubleWholeRestTool` are here |  | `N5ftool25SimpleDoubleWholeRestToolE` |
| `0x100c26378` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleWholeRestTool` | most functions of `ftool::SimpleWholeRestTool` are here |  | `N5ftool19SimpleWholeRestToolE` |
| `0x100c26396` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleHalfRestTool` | most functions of `ftool::SimpleHalfRestTool` are here |  | `N5ftool18SimpleHalfRestToolE` |
| `0x100c263b3` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleQuarterRestTool` | most functions of `ftool::SimpleQuarterRestTool` are here |  | `N5ftool21SimpleQuarterRestToolE` |
| `0x100c263d3` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleEighthRestTool` | most functions of `ftool::SimpleEighthRestTool` are here |  | `N5ftool20SimpleEighthRestToolE` |
| `0x100c263f2` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleSixteenthRestTool` | most functions of `ftool::SimpleSixteenthRestTool` are here |  | `N5ftool23SimpleSixteenthRestToolE` |
| `0x100c26414` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Simple32ndRestTool` | most functions of `ftool::Simple32ndRestTool` are here |  | `N5ftool18Simple32ndRestToolE` |
| `0x100c26431` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Simple64thRestTool` | most functions of `ftool::Simple64thRestTool` are here |  | `N5ftool18Simple64thRestToolE` |
| `0x100c2644e` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Simple128thRestTool` | most functions of `ftool::Simple128thRestTool` are here |  | `N5ftool19Simple128thRestToolE` |
| `0x100c2646c` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Smart15maBracketTool` | most functions of `ftool::Smart15maBracketTool` are here |  | `N5ftool20Smart15maBracketToolE` |
| `0x100c2648b` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::Smart8vaBracketTool` | most functions of `ftool::Smart8vaBracketTool` are here |  | `N5ftool19Smart8vaBracketToolE` |
| `0x100c264a9` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartCrescendoTool` | most functions of `ftool::SmartCrescendoTool` are here |  | `N5ftool18SmartCrescendoToolE` |
| `0x100c264c6` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartDashedBracketTool` | most functions of `ftool::SmartDashedBracketTool` are here |  | `N5ftool22SmartDashedBracketToolE` |
| `0x100c264e7` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartDashedDoubleBracketTool` | most functions of `ftool::SmartDashedDoubleBracketTool` are here |  | `N5ftool28SmartDashedDoubleBracketToolE` |
| `0x100c2650e` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartDashedLineTool` | most functions of `ftool::SmartDashedLineTool` are here |  | `N5ftool19SmartDashedLineToolE` |
| `0x100c2652c` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartDashedCurveTool` | most functions of `ftool::SmartDashedCurveTool` are here |  | `N5ftool20SmartDashedCurveToolE` |
| `0x100c2654b` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartDashedSlurTool` | most functions of `ftool::SmartDashedSlurTool` are here |  | `N5ftool19SmartDashedSlurToolE` |
| `0x100c26569` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartDecrescendoTool` | most functions of `ftool::SmartDecrescendoTool` are here |  | `N5ftool20SmartDecrescendoToolE` |
| `0x100c26588` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartTrillNoTextTool` | most functions of `ftool::SmartTrillNoTextTool` are here |  | `N5ftool20SmartTrillNoTextToolE` |
| `0x100c265a7` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartSolidBracketTool` | most functions of `ftool::SmartSolidBracketTool` are here |  | `N5ftool21SmartSolidBracketToolE` |
| `0x100c265c7` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartSolidDoubleBracketTool` | most functions of `ftool::SmartSolidDoubleBracketTool` are here |  | `N5ftool27SmartSolidDoubleBracketToolE` |
| `0x100c265ed` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartSolidLineTool` | most functions of `ftool::SmartSolidLineTool` are here |  | `N5ftool18SmartSolidLineToolE` |
| `0x100c2660a` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartSolidSlurTool` | most functions of `ftool::SmartSolidSlurTool` are here |  | `N5ftool18SmartSolidSlurToolE` |
| `0x100c26627` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartTrillTextTool` | most functions of `ftool::SmartTrillTextTool` are here |  | `N5ftool18SmartTrillTextToolE` |
| `0x100c26644` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartGlissandoTool` | most functions of `ftool::SmartGlissandoTool` are here |  | `N5ftool18SmartGlissandoToolE` |
| `0x100c26661` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartCustomLineTool` | most functions of `ftool::SmartCustomLineTool` are here |  | `N5ftool19SmartCustomLineToolE` |
| `0x100c2667f` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartTabBendAngleTool` | most functions of `ftool::SmartTabBendAngleTool` are here |  | `N5ftool21SmartTabBendAngleToolE` |
| `0x100c2669f` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartTabSlideTool` | most functions of `ftool::SmartTabSlideTool` are here |  | `N5ftool17SmartTabSlideToolE` |
| `0x100c266bb` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartTabBendCurveTool` | most functions of `ftool::SmartTabBendCurveTool` are here |  | `N5ftool21SmartTabBendCurveToolE` |
| `0x100c266db` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialAccidentalPositionTool` | most functions of `ftool::SpecialAccidentalPositionTool` are here |  | `N5ftool29SpecialAccidentalPositionToolE` |
| `0x100c26703` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialBeamAdjustTool` | most functions of `ftool::SpecialBeamAdjustTool` are here |  | `N5ftool21SpecialBeamAdjustToolE` |
| `0x100c26723` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialBeamExtendTool` | most functions of `ftool::SpecialBeamExtendTool` are here |  | `N5ftool21SpecialBeamExtendToolE` |
| `0x100c26743` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialCustomStemTool` | most functions of `ftool::SpecialCustomStemTool` are here |  | `N5ftool21SpecialCustomStemToolE` |
| `0x100c26763` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialDotAdjustTool` | most functions of `ftool::SpecialDotAdjustTool` are here |  | `N5ftool20SpecialDotAdjustToolE` |
| `0x100c26782` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialDoubleStemTool` | most functions of `ftool::SpecialDoubleStemTool` are here |  | `N5ftool21SpecialDoubleStemToolE` |
| `0x100c267a2` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialEntryPositionTool` | most functions of `ftool::SpecialEntryPositionTool` are here |  | `N5ftool24SpecialEntryPositionToolE` |
| `0x100c267c5` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialFlipStubTool` | most functions of `ftool::SpecialFlipStubTool` are here |  | `N5ftool19SpecialFlipStubToolE` |
| `0x100c267e3` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialFreezeStemTool` | most functions of `ftool::SpecialFreezeStemTool` are here |  | `N5ftool21SpecialFreezeStemToolE` |
| `0x100c26803` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialNoteHeadPositionTool` | most functions of `ftool::SpecialNoteHeadPositionTool` are here |  | `N5ftool27SpecialNoteHeadPositionToolE` |
| `0x100c26829` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialNoteHeadShapeTool` | most functions of `ftool::SpecialNoteHeadShapeTool` are here |  | `N5ftool24SpecialNoteHeadShapeToolE` |
| `0x100c2684c` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialReverseStemTool` | most functions of `ftool::SpecialReverseStemTool` are here |  | `N5ftool22SpecialReverseStemToolE` |
| `0x100c2686d` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialSecondaryBeamAdjustTool` | most functions of `ftool::SpecialSecondaryBeamAdjustTool` are here |  | `N5ftool30SpecialSecondaryBeamAdjustToolE` |
| `0x100c26896` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialSecondaryBeamBreakTool` | most functions of `ftool::SpecialSecondaryBeamBreakTool` are here |  | `N5ftool29SpecialSecondaryBeamBreakToolE` |
| `0x100c268be` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialStemAdjustTool` | most functions of `ftool::SpecialStemAdjustTool` are here |  | `N5ftool21SpecialStemAdjustToolE` |
| `0x100c268de` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialTieAdjustTool` | most functions of `ftool::SpecialTieAdjustTool` are here |  | `N5ftool20SpecialTieAdjustToolE` |
| `0x100c268fd` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialBeamWidthTool` | most functions of `ftool::SpecialBeamWidthTool` are here |  | `N5ftool20SpecialBeamWidthToolE` |
| `0x100c2691c` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialBeamStemAdjustTool` | most functions of `ftool::SpecialBeamStemAdjustTool` are here |  | `N5ftool25SpecialBeamStemAdjustToolE` |
| `0x1028c1f38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PDFPromptPropertyPageLayout` | most functions of `fcdlg::PDFPromptPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028c1f50` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::bad_function_call` | virtual functions of `std::__1::bad_function_call` are in this file | 65 functions (`std::__1::__throw_bad_function_call`, `std::__1::__throw_bad_function_call`, …) | 1 group, 3 slots; see Classes |
| `0x1028c1f78` | 640 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::EGraphicsContextHardNull` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`) | 1 group, 78 slots; see Classes |
| `0x1028c21f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::EGraphicsContextHardNull` | most functions of `egraf::EGraphicsContextHardNull` are here |  | single base: `egraf::EGraphicsContextHard` (public) |
| `0x1028c2210` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<OUTPUTROUTESTATE>` | used by code in this file only | 4 functions (`FinVector<OUTPUTROUTESTATE>::~FinVector`, `FinVector<OUTPUTROUTESTATE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2238` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<OUTPUTROUTESTATE>` | most functions of `FinVector<OUTPUTROUTESTATE>` are here |  | no base |
| `0x1028c2248` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<OUTPUTROUTESTATE2>` | used by code in this file only | 4 functions (`FinVector<OUTPUTROUTESTATE2>::~FinVector`, `FinVector<OUTPUTROUTESTATE2>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2270` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<OUTPUTROUTESTATE2>` | most functions of `FinVector<OUTPUTROUTESTATE2>` are here |  | no base |
| `0x1028c2280` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MIDICHANNELSTATE>` | used by code in this file only | 4 functions (`FinVector<MIDICHANNELSTATE>::~FinVector`, `FinVector<MIDICHANNELSTATE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c22a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MIDICHANNELSTATE>` | most functions of `FinVector<MIDICHANNELSTATE>` are here |  | no base |
| `0x1028c22b8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<STAFFSTATE>` | used by code in this file only | 4 functions (`FinVector<STAFFSTATE>::~FinVector`, `FinVector<STAFFSTATE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c22e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<STAFFSTATE>` | most functions of `FinVector<STAFFSTATE>` are here |  | no base |
| `0x1028c22f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<short>` | virtual functions of `FinVector<short>` are in this file | 120 functions (`FinVector<short>::~FinVector`, `FinVector<short>::~FinVector`, …): read 16 at +0x0; write 16 at +0x18 | 1 group, 3 slots; see Classes |
| `0x1028c2318` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<short>` | most functions of `FinVector<short>` are here |  | no base |
| `0x1028c2328` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::PLAY_SPEC_INDEX>` | virtual functions of `FinVector<eplay::PLAY_SPEC_INDEX>` are in this file | 8 functions (`FinVector<eplay::PLAY_SPEC_INDEX>::~FinVector`, `FinVector<eplay::PLAY_SPEC_INDEX>::~FinVector`, …): write 16 at +0x8 | 1 group, 3 slots; see Classes |
| `0x1028c2350` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::PLAY_SPEC_INDEX>` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 618) | 1 function (`edlg::RPASGSTUFF::TextRepeatAssignBoxProc`): write 16 at +0x8 | no base |
| `0x1028c2360` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FC_PlaySpec>` | virtual functions of `FinVector<FC_PlaySpec>` are in this file | 7 functions (`FinVector<FC_PlaySpec>::~FinVector`, `FinVector<FC_PlaySpec>::~FinVector`, …): write 16 at +0x20 | 1 group, 3 slots; see Classes |
| `0x1028c2388` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FC_PlaySpec>` | most functions of `FinVector<FC_PlaySpec>` are here |  | no base |
| `0x1028c2398` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FC_AudioPlaySpec>` | virtual functions of `FinVector<FC_AudioPlaySpec>` are in this file | 7 functions (`FinVector<FC_AudioPlaySpec>::~FinVector`, `FinVector<FC_AudioPlaySpec>::~FinVector`, …): write 16 at +0x10 | 1 group, 3 slots; see Classes |
| `0x1028c23c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FC_AudioPlaySpec>` | most functions of `FinVector<FC_AudioPlaySpec>` are here |  | no base |
| `0x1028c23d0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextColorAttributes` | virtual functions of `TextColorAttributes` are in this file | 317 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_InternalSound.cpp`, …): write 16 at +0x0 | 1 group, 2 slots; see Classes |
| `0x1028c23f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextColorAttributes` | most functions of `TextColorAttributes` are here |  | no base |
| `0x1028c2400` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PATHINST>` | virtual functions of `FinVector<PATHINST>` are in this file | 90 functions (`FinVector<PATHINST>::~FinVector`, `FinVector<PATHINST>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2428` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PATHINST>` | most functions of `FinVector<PATHINST>` are here |  | no base |
| `0x1028c2438` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PATHDATA>` | virtual functions of `FinVector<PATHDATA>` are in this file | 91 functions (`FinVector<PATHDATA>::~FinVector`, `FinVector<PATHDATA>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2460` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PATHDATA>` | most functions of `FinVector<PATHDATA>` are here |  | no base |
| `0x1028c2470` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NoteShapesList` | virtual functions of `NoteShapesList` are in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `ENCODETEXT_SMUFL::EncodeNoteShapes`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2498` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<NoteShapes>` | most functions of `FinVector<NoteShapes>` are here |  | no base |
| `0x1028c24a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteShapesList` | lies between data placed in this file (other evidence, “most functions of `NoteShapesList` are here”, pointed to range 260) |  | single base: `FinVector<NoteShapes>` (public) |
| `0x1028c24c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<NoteShapes>` | virtual functions of `FinVector<NoteShapes>` are in this file | 18 functions (`NoteShapesList::~NoteShapesList`, `NoteShapesList::~NoteShapesList`, …) | 1 group, 3 slots; see Classes |
| `0x1028c24e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>` | used by code in this file only | 5 functions (`ToolAccess::~ToolAccess`, `ToolAccess::ToolAccess`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2510` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::noncopyable_::base_token` | lies between data placed in this file |  | no base |
| `0x1028c2520` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::noncopyable_::noncopyable` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::base_token` (non-public, offset 0) |
| `0x1028c2548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::signal_base` | lies between data placed in this file |  | single base: `boost::noncopyable_::noncopyable` (public) |
| `0x1028c2560` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::detail::std_functional_base<ftool::FINTOOLID>` | lies between data placed in this file |  | no base |
| `0x1028c2570` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>` | lies between data placed in this file |  | multiple or virtual bases (2): `boost::signals2::signal_base` (public, offset 0), `boost::signals2::detail::std_functional_base<ftool::FINTOOLID>` (public, offset 0) |
| `0x1028c25a8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>` | used by code in this file only | 3 functions (`boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void`, `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void`, …) | 1 group, 7 slots; see Classes |
| `0x1028c25f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_base` | most functions of `boost::detail::sp_counted_base` are here |  | no base |
| `0x1028c2600` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>` | lies between data placed in this file |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c2618` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>` | used by code in this file only | 1 function (`boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void`) | no base |
| `0x1028c2628` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void`) | 1 group, 7 slots; see Classes |
| `0x1028c2670` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>` | lies between data placed in this file |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c2688` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::optional_last_value<void>>`) | 1 group, 7 slots; see Classes |
| `0x1028c26d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>` | most functions of `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>` are here |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c26e8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::mutex>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::mutex>`) | 1 group, 7 slots; see Classes |
| `0x1028c2730` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_p<boost::signals2::mutex>` | most functions of `boost::detail::sp_counted_impl_p<boost::signals2::mutex>` are here |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c2748` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void`) | 1 group, 7 slots; see Classes |
| `0x1028c2790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>` | lies between data placed in this file |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c27a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>` | used by code in this file only | 4 functions (`ToolAccess::~ToolAccess`, `boost::signals2::signal<void`, …) | 1 group, 3 slots; see Classes |
| `0x1028c27d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::detail::std_functional_base<bool>` | lies between data placed in this file |  | no base |
| `0x1028c27e0` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>` | lies between data placed in this file |  | multiple or virtual bases (2): `boost::signals2::signal_base` (public, offset 0), `boost::signals2::detail::std_functional_base<bool>` (public, offset 0) |
| `0x1028c2818` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>` | used by code in this file only | 3 functions (`boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void`, `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void`, …) | 1 group, 7 slots; see Classes |
| `0x1028c2860` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>` | lies between data placed in this file |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c2878` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>` | used by code in this file only | 1 function (`boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void`) | no base |
| `0x1028c2888` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void`) | 1 group, 7 slots; see Classes |
| `0x1028c28d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>` | lies between data placed in this file |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c28e8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void`) | 1 group, 7 slots; see Classes |
| `0x1028c2930` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>` | lies between data placed in this file |  | single base: `boost::detail::sp_counted_base` (public) |
| `0x1028c2948` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCMIDINoteChannels` | virtual functions of `FCMIDINoteChannels` are in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_SPWIND.CPP`) | 1 group, 3 slots; see Classes |
| `0x1028c2970` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCMidiNoteChannel>` | most functions of `FinVector<FCMidiNoteChannel>` are here |  | no base |
| `0x1028c2980` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCMIDINoteChannels` | most functions of `FCMIDINoteChannels` are here |  | single base: `FinVector<FCMidiNoteChannel>` (public) |
| `0x1028c2998` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCMidiNoteChannel>` | used by code in this file only | 5 functions (`FCMidiHandler::~FCMidiHandler`, `FCMIDINoteChannels::~FCMIDINoteChannels`, …) | 1 group, 3 slots; see Classes |
| `0x1028c29c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::RepeatPlayRecord>` | virtual functions of `FinVector<eplay::RepeatPlayRecord>` are in this file | 6 functions (`FinVector<eplay::RepeatPlayRecord>::~FinVector`, `FinVector<eplay::RepeatPlayRecord>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028c29e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::RepeatPlayRecord>` | most functions of `FinVector<eplay::RepeatPlayRecord>` are here |  | no base |
| `0x1028c29f8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::FinalePlayback` | used by code in this file only | 3 functions (`eplay::FinalePlayback::~FinalePlayback`, `eplay::FinalePlayback::~FinalePlayback`, …) | 1 group, 2 slots; see Classes |
| `0x1028c2a18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for eplay::FinalePlayback` | lies between data placed in this file (other evidence, “most functions of `eplay::FinalePlayback` are here”, pointed to range 154) |  | no base |
| `0x1028c2a28` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for escrb::ScrbList` | virtual functions of `escrb::ScrbList` are in this file | 2 functions (`escrb::SCRB_VARS::SCRB_VARS`, `__GLOBAL__sub_I_RETRANS.CPP`) | 1 group, 3 slots; see Classes |
| `0x1028c2a50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<escrb::SCRBRECORD>` | most functions of `FinVector<escrb::SCRBRECORD>` are here |  | no base |
| `0x1028c2a60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for escrb::ScrbList` | lies between data placed in this file (other evidence, “most functions of `escrb::ScrbList` are here”, pointed to range 291) |  | single base: `FinVector<escrb::SCRBRECORD>` (public) |
| `0x1028c2a78` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<escrb::SCRBRECORD>` | used by code in this file only | 6 functions (`escrb::SCRB_VARS::~SCRB_VARS`, `escrb::SCRB_VARS::SCRB_VARS`, …) | 1 group, 3 slots; see Classes |
| `0x1028c2aa0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::NullTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c2cf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::NullTool` | most functions of `ftool::NullTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028c2d10` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleDotTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c2f68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleDotTool` | most functions of `ftool::SimpleDotTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c2f80` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleDoubleWholeNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c31d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleDoubleWholeNoteTool` | most functions of `ftool::SimpleDoubleWholeNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c31f0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleEighthNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c3448` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleEighthNoteTool` | most functions of `ftool::SimpleEighthNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c3460` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleEraserTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c36b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleEraserTool` | most functions of `ftool::SimpleEraserTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c36d0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleRepitchTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c3928` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleRepitchTool` | most functions of `ftool::SimpleRepitchTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c3940` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleGraceNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c3b98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleGraceNoteTool` | most functions of `ftool::SimpleGraceNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c3bb0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleHalfNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c3e08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleHalfNoteTool` | most functions of `ftool::SimpleHalfNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c3e20` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleFlatTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c4078` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleFlatTool` | most functions of `ftool::SimpleFlatTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c4090` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleSharpTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c42e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleSharpTool` | most functions of `ftool::SimpleSharpTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c4300` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Simple128thNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c4558` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Simple128thNoteTool` | most functions of `ftool::Simple128thNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c4570` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleQuarterNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c47c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleQuarterNoteTool` | most functions of `ftool::SimpleQuarterNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c47e0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleNaturalTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c4a38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleNaturalTool` | most functions of `ftool::SimpleNaturalTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c4a50` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleSixteenthNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c4ca8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleSixteenthNoteTool` | most functions of `ftool::SimpleSixteenthNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c4cc0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Simple64thNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c4f18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Simple64thNoteTool` | most functions of `ftool::Simple64thNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c4f30` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Simple32ndNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c5188` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Simple32ndNoteTool` | most functions of `ftool::Simple32ndNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c51a0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleTieTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c53f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleTieTool` | most functions of `ftool::SimpleTieTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c5410` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleTupletTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c5668` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleTupletTool` | most functions of `ftool::SimpleTupletTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c5680` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleWholeNoteTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c58d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleWholeNoteTool` | most functions of `ftool::SimpleWholeNoteTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c58f0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleHalfStepDownTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c5b48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleHalfStepDownTool` | most functions of `ftool::SimpleHalfStepDownTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c5b60` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleHalfStepUpTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c5db8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleHalfStepUpTool` | most functions of `ftool::SimpleHalfStepUpTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c5dd0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleDoubleWholeRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c6028` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleDoubleWholeRestTool` | most functions of `ftool::SimpleDoubleWholeRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c6040` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleWholeRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c6298` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleWholeRestTool` | most functions of `ftool::SimpleWholeRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c62b0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleHalfRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c6508` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleHalfRestTool` | most functions of `ftool::SimpleHalfRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c6520` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleQuarterRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c6778` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleQuarterRestTool` | most functions of `ftool::SimpleQuarterRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c6790` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleEighthRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c69e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleEighthRestTool` | most functions of `ftool::SimpleEighthRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c6a00` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SimpleSixteenthRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c6c58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleSixteenthRestTool` | most functions of `ftool::SimpleSixteenthRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c6c70` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Simple32ndRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c6ec8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Simple32ndRestTool` | most functions of `ftool::Simple32ndRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c6ee0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Simple64thRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c7138` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Simple64thRestTool` | most functions of `ftool::Simple64thRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c7150` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Simple128thRestTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c73a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Simple128thRestTool` | most functions of `ftool::Simple128thRestTool` are here |  | single base: `ftool::SimpleEntryTool` (public) |
| `0x1028c73c0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Smart15maBracketTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c7618` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Smart15maBracketTool` | most functions of `ftool::Smart15maBracketTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c7630` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::Smart8vaBracketTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c7888` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::Smart8vaBracketTool` | most functions of `ftool::Smart8vaBracketTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c78a0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartCrescendoTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c7af8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartCrescendoTool` | most functions of `ftool::SmartCrescendoTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c7b10` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartDashedBracketTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c7d68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartDashedBracketTool` | most functions of `ftool::SmartDashedBracketTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c7d80` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartDashedDoubleBracketTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c7fd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartDashedDoubleBracketTool` | most functions of `ftool::SmartDashedDoubleBracketTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c7ff0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartDashedLineTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c8248` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartDashedLineTool` | most functions of `ftool::SmartDashedLineTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c8260` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartDashedCurveTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c84b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartDashedCurveTool` | most functions of `ftool::SmartDashedCurveTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c84d0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartDashedSlurTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c8728` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartDashedSlurTool` | most functions of `ftool::SmartDashedSlurTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c8740` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartDecrescendoTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c8998` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartDecrescendoTool` | most functions of `ftool::SmartDecrescendoTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c89b0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartTrillNoTextTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c8c08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartTrillNoTextTool` | most functions of `ftool::SmartTrillNoTextTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c8c20` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartSolidBracketTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c8e78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartSolidBracketTool` | most functions of `ftool::SmartSolidBracketTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c8e90` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartSolidDoubleBracketTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c90e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartSolidDoubleBracketTool` | most functions of `ftool::SmartSolidDoubleBracketTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c9100` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartSolidLineTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c9358` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartSolidLineTool` | most functions of `ftool::SmartSolidLineTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c9370` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartSolidSlurTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c95c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartSolidSlurTool` | most functions of `ftool::SmartSolidSlurTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c95e0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartTrillTextTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c9838` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartTrillTextTool` | most functions of `ftool::SmartTrillTextTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c9850` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartGlissandoTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c9aa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartGlissandoTool` | most functions of `ftool::SmartGlissandoTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c9ac0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartCustomLineTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c9d18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartCustomLineTool` | most functions of `ftool::SmartCustomLineTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c9d30` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartTabBendAngleTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028c9f88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartTabBendAngleTool` | most functions of `ftool::SmartTabBendAngleTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028c9fa0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartTabSlideTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028ca1f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartTabSlideTool` | most functions of `ftool::SmartTabSlideTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028ca210` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartTabBendCurveTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028ca468` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartTabBendCurveTool` | most functions of `ftool::SmartTabBendCurveTool` are here |  | single base: `ftool::SmartShapesTool` (public) |
| `0x1028ca480` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialAccidentalPositionTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028ca6d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialAccidentalPositionTool` | most functions of `ftool::SpecialAccidentalPositionTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028ca6f0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialBeamAdjustTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028ca948` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialBeamAdjustTool` | most functions of `ftool::SpecialBeamAdjustTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028ca960` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialBeamExtendTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cabb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialBeamExtendTool` | most functions of `ftool::SpecialBeamExtendTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cabd0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialCustomStemTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cae28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialCustomStemTool` | most functions of `ftool::SpecialCustomStemTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cae40` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialDotAdjustTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cb098` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialDotAdjustTool` | most functions of `ftool::SpecialDotAdjustTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cb0b0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialDoubleStemTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cb308` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialDoubleStemTool` | most functions of `ftool::SpecialDoubleStemTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cb320` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialEntryPositionTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cb578` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialEntryPositionTool` | most functions of `ftool::SpecialEntryPositionTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cb590` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialFlipStubTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cb7e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialFlipStubTool` | most functions of `ftool::SpecialFlipStubTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cb800` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialFreezeStemTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cba58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialFreezeStemTool` | most functions of `ftool::SpecialFreezeStemTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cba70` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialNoteHeadPositionTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cbcc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialNoteHeadPositionTool` | most functions of `ftool::SpecialNoteHeadPositionTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cbce0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialNoteHeadShapeTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cbf38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialNoteHeadShapeTool` | most functions of `ftool::SpecialNoteHeadShapeTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cbf50` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialReverseStemTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cc1a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialReverseStemTool` | most functions of `ftool::SpecialReverseStemTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cc1c0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialSecondaryBeamAdjustTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cc418` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialSecondaryBeamAdjustTool` | most functions of `ftool::SpecialSecondaryBeamAdjustTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cc430` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialSecondaryBeamBreakTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cc688` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialSecondaryBeamBreakTool` | most functions of `ftool::SpecialSecondaryBeamBreakTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cc6a0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialStemAdjustTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cc8f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialStemAdjustTool` | most functions of `ftool::SpecialStemAdjustTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028cc910` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialTieAdjustTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028ccb68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialTieAdjustTool` | most functions of `ftool::SpecialTieAdjustTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028ccb80` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialBeamWidthTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028ccdd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialBeamWidthTool` | most functions of `ftool::SpecialBeamWidthTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x1028ccdf0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpecialBeamStemAdjustTool` | used by code in this file only | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cd048` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialBeamStemAdjustTool` | most functions of `ftool::SpecialBeamStemAdjustTool` are here |  | single base: `ftool::SpecialToolsTool` (public) |
| `0x10295b9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ba98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295baa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295baf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bb08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295bb18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`) | zero-filled |
| `0x10295bb30` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0 | zero-filled |
| `0x10295bb38` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0 | zero-filled |
| `0x102bb6c78` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_RED` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6c80` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_GREEN` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6c88` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_BRIGHT_GREEN` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6c90` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_MUTED_GREEN` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6c98` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_BLUE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6ca0` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_PALE_BLUE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6ca8` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_YELLOW` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cb0` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_MUTED_YELLOW` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cb8` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_VIOLET` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cc0` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_PURPLE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cc8` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_ORANGE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cd0` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_WHITE` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `BackgroundValues::BackgroundValues`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cd8` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_LIGHT_GRAY` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6ce0` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_GRAY` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6ce8` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_DARK_GRAY` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cf0` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_BLACK` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6cf8` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_BRICK_RED` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d00` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_AQUA` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d08` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_MUTED_BLUE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d10` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_GOLD` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d18` | ≤ 8 | `__DATA,__common` | global | hidden | `_HCOLOR_OFF_WHITE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d20` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_RED` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `DrawLevelMeter`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d28` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_GREEN` | lies between data placed in this file | 5 functions (`__GLOBAL__sub_I_findata.cpp`, `DrawLevelMeter`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d30` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_BRIGHT_GREEN` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0 | zero-filled |
| `0x102bb6d38` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_MUTED_GREEN` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `edraw::EPageMgr::HiliteRegion`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d40` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_BLUE` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `DrawLevelMeter`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d48` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_PALE_BLUE` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_GridGuideOptions.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d50` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_YELLOW` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0 | zero-filled |
| `0x102bb6d58` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_MUTED_YELLOW` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0 | zero-filled |
| `0x102bb6d60` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_VIOLET` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `EGraphicsPath::StrokePath`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d68` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_PURPLE` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `egraf::ShowBoundRectsDebug`, …): read 2 at +0x0; write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x6 | zero-filled |
| `0x102bb6d70` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_ORANGE` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `egraf::ShowBoundRectsDebug`): write 8 at +0x0 | zero-filled |
| `0x102bb6d78` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_WHITE` | lies between data placed in this file | 18 functions (`__GLOBAL__sub_I_findata.cpp`, `DrawUserPanes`, …): read 2 at +0x0; read 8 at +0x0; write 8 at +0x0; read 2 at +0x2; read 4 at +0x2; read 2 at +0x4; … | zero-filled |
| `0x102bb6d80` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_LIGHT_GRAY` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `fcdlg::FCPalettesBackgroundPage::DoInitDialog`, …): write 8 at +0x0 | zero-filled |
| `0x102bb6d88` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_GRAY` | lies between data placed in this file | 15 functions (`__GLOBAL__sub_I_findata.cpp`, `DrawUserPanes`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6d90` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_DARK_GRAY` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`): write 8 at +0x0 | zero-filled |
| `0x102bb6d98` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_BLACK` | lies between data placed in this file | 135 functions (`egraf::EGraphicsContextHardNull::EGCH_GetColor`, `__GLOBAL__sub_I_findata.cpp`, …): read 2 at +0x0; read 8 at +0x0; write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x6 | zero-filled |
| `0x102bb6da0` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_BRICK_RED` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_ECOLOR.CPP`): read 2 at +0x0; write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x6 | zero-filled |
| `0x102bb6da8` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_AQUA` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_ECOLOR.CPP`): read 2 at +0x0; write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x6 | zero-filled |
| `0x102bb6db0` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_MUTED_BLUE` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_ECOLOR.CPP`): read 2 at +0x0; write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x6 | zero-filled |
| `0x102bb6db8` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_GOLD` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_ECOLOR.CPP`): read 2 at +0x0; write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x6 | zero-filled |
| `0x102bb6dc0` | ≤ 8 | `__DATA,__common` | global | hidden | `_ECOLOR_OFF_WHITE` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_ECOLOR.CPP`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6dc8` | ≤ 4 | `__DATA,__common` | global | hidden | `_gInBackground` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 9) | 1 function (`+[CallCaretTimerWrapper callCaretTimer:]`): read 1 at +0x0 | zero-filled |
| `0x102bb6dcc` | ≤ 4 | `__DATA,__common` | global | hidden | `_gAppRunState` | lies between data placed in this file | 9 functions (`MIDI_SYS::Activate`, `EnterApp`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bb6dd0` | ≤ 104 | `__DATA,__common` | global | hidden | `_gFileConverter` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `ExitApp`, …): read 8 at +0x0; write 32 at +0x0; read 8 at +0x18; write 32 at +0x20; write 32 at +0x40; read 8 at +0x48; … | zero-filled |
| `0x102bb6e38` | ≤ 1 | `__DATA,__common` | global | hidden | `_ShowBoundRects` | lies between data placed in this file | 2 functions (`egraf::EOBJDATA::EndEnigmaObject`, `DebugCommand`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6e39` | ≤ 1 | `__DATA,__common` | global | hidden | `_ShowTextDataInMidiWindow` | lies between data placed in this file | 3 functions (`DrawUserPanes`, `AdjustMacDebugMenu`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6e3a` | ≤ 1 | `__DATA,__common` | global | hidden | `_ShowControlPoints` | lies between data placed in this file | 4 functions (`EGraphicsPath::ScanGroup`, `DebugCommand`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6e3b` | ≤ 5 | `__DATA,__common` | global | hidden | `_ShowHorzStretchPercent` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 389) | 1 function (`DebugCommand`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6e40` | ≤ 8 | `__DATA,__common` | global | hidden | `_kNullEWND` | lies between data placed in this file | 91 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleContextMenu`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bb6e48` | ≤ 16 | `__DATA,__common` | global | hidden | `_AutoSaveFolder` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb6e58` | ≤ 24 | `__DATA,__common` | global | hidden | `_kNullEDC` | lies between data placed in this file | 269 functions (`egraf::EGraphicsContextHardNull::GetDrawContext`, `__GLOBAL__sub_I_findata.cpp`, …): read 16 at +0x0; write 16 at +0x0; read 4 at +0x6; read 4 at +0x10; read 8 at +0x10; write 4 at +0x10 | zero-filled |
| `0x102bb6e70` | ≤ 128 | `__DATA,__common` | qualified variable | hidden | `ftool::chord_tool::ChMIDIArray` | lies between data placed in this file (other evidence, “most functions of `ftool::chord_tool` are here”, pointed to range 578) | 9 functions (`edlg::SuffixListenProc`, `edlg::SuffixListenProc`, …): read 2 at +0x0; write 32 at +0x0; read 2 at +0x2; write 32 at +0x20; write 32 at +0x40; write 32 at +0x60 | zero-filled |
| `0x102bb6ef0` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `ftool::chord_tool::ChMIDIIdx` | lies between data placed in this file (other evidence, “most functions of `ftool::chord_tool` are here”, pointed to range 578) | 4 functions (`edlg::SuffixListenProc`, `edlg::SuffixListenProc`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bb6ef4` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `ftool::chord_tool::FirstMIDI` | lies between data placed in this file (other evidence, “most functions of `ftool::chord_tool` are here”, pointed to range 578) | 4 functions (`edlg::SuffixListenProc`, `edlg::SuffixListenProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bb6ef8` | ≤ 24 | `__DATA,__common` | global | hidden | `_PageFileName` | lies between data placed in this file | 5 functions (`__GLOBAL__sub_I_findata.cpp`, `-[FCPageFormatDlgController initPopup]`, …) | zero-filled |
| `0x102bb6f10` | ≤ 24 | `__DATA,__common` | global | hidden | `_EnsemblesFileName` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `DoSetupWizard`) | zero-filled |
| `0x102bb6f28` | ≤ 24 | `__DATA,__common` | global | hidden | `_KnownVersionsFileName` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `MatchesKnownShippedFile`) | zero-filled |
| `0x102bb6f40` | ≤ 1 | `__DATA,__common` | global | hidden | `_gMirrorsInDocument` | lies between data placed in this file | 3 functions (`GFHOLD::SetMirrorFrame`, `LoadMusicFile`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6f41` | ≤ 1 | `__DATA,__common` | global | hidden | `_RedrawActiveWindowOnly` | lies between data placed in this file | 9 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6f42` | ≤ 1 | `__DATA,__common` | global | hidden | `_ShowPageMargins` | lies between data placed in this file | 6 functions (`DoEMENUCmd`, `+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6f43` | ≤ 1 | `__DATA,__common` | global | hidden | `_ShowDefaultStaffNames` | lies between data placed in this file | 14 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6f44` | ≤ 4 | `__DATA,__common` | global | hidden | `_ShowDefaultGroupNames` | lies between data placed in this file | 11 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb6f48` | ≤ 16 | `__DATA,__common` | global | hidden | `_kNullEMENU` | lies between data placed in this file | 99 functions (`__GLOBAL__sub_I_findata.cpp`, `MenuCheck`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |
| `0x102bb6f58` | ≤ 18 | `__DATA,__common` | global | hidden | `_kNullEMENUIN` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `MidiWndBoxProc`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bb6f6a` | ≤ 2 | `__DATA,__common` | global | hidden | `_Inst_eSTAGE` | lies between data placed in this file | 22 functions (`ftool::lyric_tool::LyricTool::DoMouseClickHandler`, `ftool::SpeedyEntryTool::DoToolInitHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bb6f6c` | ≤ 2 | `__DATA,__common` | global | hidden | `_Meas_eSTAGE` | lies between data placed in this file | 23 functions (`ftool::lyric_tool::LyricTool::DoMouseClickHandler`, `ftool::SpeedyEntryTool::DoToolInitHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bb6f6e` | ≤ 18 | `__DATA,__common` | global | hidden | `_DefaultFonts` | lies between data placed in this file | 36 functions (`__GLOBAL__sub_I_findata.cpp`, `DrawUserPanes`, …): read 2 at +0x0; write 2 at +0x0; write 8 at +0x0; read 2 at +0x2; write 2 at +0x2; read 2 at +0x4; … | zero-filled |
| `0x102bb6f80` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Bravura` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `DebugCommand`) | zero-filled |
| `0x102bb6f98` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleAsh` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetPercAndTabFontIDsForMusicFont`, …) | zero-filled |
| `0x102bb6fb0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleBroadway` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetPercAndTabFontIDsForMusicFont`, …) | zero-filled |
| `0x102bb6fc8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleEngraver` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`, …) | zero-filled |
| `0x102bb6fe0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleJazz` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetPercAndTabFontIDsForMusicFont`, …) | zero-filled |
| `0x102bb6ff8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleLegacy` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`) | zero-filled |
| `0x102bb7010` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleMaestro` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleTestBuildSymbolListTest::run`, …) | zero-filled |
| `0x102bb7028` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleAshText` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetPercAndTabFontIDsForMusicFont`, …) | zero-filled |
| `0x102bb7040` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleBroadwayText` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetPercAndTabFontIDsForMusicFont`, …) | zero-filled |
| `0x102bb7058` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleBroadwayLegacyText` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`) | zero-filled |
| `0x102bb7070` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleJazzText` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetPercAndTabFontIDsForMusicFont`, …) | zero-filled |
| `0x102bb7088` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleMaestroText` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `edlg::ChordBoxProc`, …) | zero-filled |
| `0x102bb70a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_November2` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`) | zero-filled |
| `0x102bb70b8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Arial` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `SetupFinaleFonts`, …) | zero-filled |
| `0x102bb70d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Articulations` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID`, …) | zero-filled |
| `0x102bb70e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_BroadwayCopyist` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `DEFAULT_FONT_DATA::SetDefaultMusicFont`, …) | zero-filled |
| `0x102bb7100` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_BroadwayCopyistPerc` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7118` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_BroadwayCopyistText` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7130` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_BroadwayCopyistTextExt` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7148` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverFontExtras` | lies between data placed in this file | 10 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb7160` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverFontExtras_Space` | lies between data placed in this file | 11 functions (`__GLOBAL__sub_I_findata.cpp`, `MacFontMenu::ResolveEngraverFontNamesWithSpaces`, …) | zero-filled |
| `0x102bb7178` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverFontSet` | lies between data placed in this file | 14 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb7190` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverFontSet_Space` | lies between data placed in this file | 14 functions (`__GLOBAL__sub_I_findata.cpp`, `MacFontMenu::ResolveEngraverFontNamesWithSpaces`, …) | zero-filled |
| `0x102bb71a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTextH` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb71c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTextH_Space` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `MacFontMenu::ResolveEngraverFontNamesWithSpaces`, …) | zero-filled |
| `0x102bb71d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTextNCS` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb71f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTextNCS_Space` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `MacFontMenu::ResolveEngraverFontNamesWithSpaces`, …) | zero-filled |
| `0x102bb7208` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTextT` | lies between data placed in this file | 13 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb7220` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTextT_Space` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `MacFontMenu::ResolveEngraverFontNamesWithSpaces`, …) | zero-filled |
| `0x102bb7238` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTime` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb7250` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_EngraverTime_Space` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `MacFontMenu::ResolveEngraverFontNamesWithSpaces`, …) | zero-filled |
| `0x102bb7268` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleAlphaNotes` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7280` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleCopyistText` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`) | zero-filled |
| `0x102bb7298` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleCopyistTextExt` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`) | zero-filled |
| `0x102bb72b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleLyrics` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb72c8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleMallets` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb72e0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinaleNumerics` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb72f8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_FinalePercussion` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7310` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Fughetta` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID`) | zero-filled |
| `0x102bb7328` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Jazz` | lies between data placed in this file | 14 functions (`__GLOBAL__sub_I_findata.cpp`, `DEFAULT_FONT_DATA::SetDefaultMusicFont`, …) | zero-filled |
| `0x102bb7340` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_JazzPerc` | lies between data placed in this file | 6 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7358` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_JazzText` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `STYLED_TEXT_STREAM::ReplaceFontsWithCategoryFonts`, …) | zero-filled |
| `0x102bb7370` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_JazzTextExtended` | lies between data placed in this file | 5 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb7388` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_JazzTextExtended_Space` | lies between data placed in this file | 5 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithDisplayNameErrors`, …) | zero-filled |
| `0x102bb73a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Maestro` | lies between data placed in this file | 25 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::run`, …) | zero-filled |
| `0x102bb73b8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_MaestroPercussion` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb73d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_MaestroTimes` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`) | zero-filled |
| `0x102bb73e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_MaestroWide` | lies between data placed in this file | 6 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7400` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_November` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`, …) | zero-filled |
| `0x102bb7418` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_NovemberExtra` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`, …) | zero-filled |
| `0x102bb7430` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Petrucci` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::run`, …) | zero-filled |
| `0x102bb7448` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Seville` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb7460` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Sonata` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `DEFAULT_FONT_DATA::SetDefaultMusicFont`, …) | zero-filled |
| `0x102bb7478` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Symbol` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrors`, …) | zero-filled |
| `0x102bb7490` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_System` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`) | zero-filled |
| `0x102bb74a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Tamburo` | lies between data placed in this file | 5 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`, …) | zero-filled |
| `0x102bb74c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Times` | lies between data placed in this file | 5 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_FCFondInfo.cpp`, …) | zero-filled |
| `0x102bb74d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_TimesNewRoman` | lies between data placed in this file | 10 functions (`__GLOBAL__sub_I_findata.cpp`, `CLEFDEF::CreateDefaultTabClefShape`, …) | zero-filled |
| `0x102bb74f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Chaconne` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_ArticDefMarkup.cpp`, …) | zero-filled |
| `0x102bb7508` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Kousaku` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`, …) | zero-filled |
| `0x102bb7520` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_KousakuPercussion` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `ConvertToOrFromSMuFL`) | zero-filled |
| `0x102bb7538` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Chicago` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleTestFCFondInfoTest::run`, …) | zero-filled |
| `0x102bb7550` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Courier` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x102bb7568` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Geneva` | lies between data placed in this file | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_FCFondInfo.cpp`, …) | zero-filled |
| `0x102bb7580` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Helvetica` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x102bb7598` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Monaco` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x102bb75b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_NewYork` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleTestFCFondInfoTest::run`, …) | zero-filled |
| `0x102bb75c8` | ≤ 24 | `__DATA,__common` | global | hidden | `_kFontName_Seattle` | lies between data placed in this file | 3 functions (`__GLOBAL__sub_I_findata.cpp`, `FinaleTestFCFondInfoTest::run`, …) | zero-filled |
| `0x102bb75e0` | ≤ 16 | `__DATA,__common` | global | hidden | `_kNullECNTL` | lies between data placed in this file | 326 functions (`__GLOBAL__sub_I_findata.cpp`, `CreateCaret`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |
| `0x102bb75f0` | ≤ 8 | `__DATA,__common` | global | hidden | `_gAutoConstrain` | lies between data placed in this file | 11 functions (`TrackMouseGuts`, `FinTrackMouse::TrackMouse`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb75f8` | ≤ 368 | `__DATA,__common` | qualified variable | hidden | `egraf::CGcontext` | lies between data placed in this file (other evidence, “most functions of `egraf` are here”, pointed to range 66) | 4 functions (`__GLOBAL__sub_I_findata.cpp`, `ftool::OssiaTool::DoMouseClickHandler`, …): write 8 at +0x0; write 4 at +0x8; read 4 at +0x10; write 16 at +0x10; write 16 at +0x20; write 8 at +0x2e; … | zero-filled |
| `0x102bb7768` | ≤ 312 | `__DATA,__common` | global | hidden | `_gCommandTable` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `-[FinaleAppDelegate menuHasKeyEquivalent:forEvent:target:action:]`, …) | zero-filled |
| `0x102bb78a0` | ≤ 8 | `__DATA,__common` | global | hidden | `_RecalcGlobals` | lies between data placed in this file | 80 functions (`__GLOBAL__sub_I_findata.cpp`, `DoEMENUCmd`, …): read 1 at +0x0; read 4 at +0x0; write 1 at +0x0; write 2 at +0x0; write 4 at +0x0; read 1 at +0x1; … | zero-filled |
| `0x102bb78a8` | ≤ 232 | `__DATA,__common` | qualified variable | hidden | `egraf::NullContext` | lies between data placed in this file (other evidence, “most functions of `egraf` are here”, pointed to range 66) | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `egraf::GState::GetGraphicsContext`, …): write 8 at +0x0; write 4 at +0x8; read 8 at +0x10; write 16 at +0x10; write 16 at +0x20; write 8 at +0x2e; … | zero-filled |
| `0x102bb7990` | ≤ 1,688 | `__DATA,__common` | global | hidden | `_gENIGMAWorld` | lies between data placed in this file | 34 functions (`__GLOBAL__sub_I_findata.cpp`, `AudioSetupDlgSetupProc`, …): read 2 at +0x0; read 4 at +0x200; write 4 at +0x200; read 4 at +0x47c; write 4 at +0x47c; read 2 at +0x480; … | zero-filled |
| `0x102bb8028` | ≤ 512 | `__DATA,__common` | qualified variable | hidden | `egraf::SVGContext` | lies between data placed in this file (other evidence, “most functions of `egraf` are here”, pointed to range 66) | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `egraf::GState::SetOutputState`, …): read 2 at +0xe0; write 2 at +0xe0; read 1 at +0xf0; write 1 at +0xf0; read 8 at +0x160; write 4 at +0x1e0 | zero-filled |
| `0x102bb8228` | ≤ 264 | `__DATA,__common` | qualified variable | hidden | `eplay::PlayState` | lies between data placed in this file (other evidence, “most functions of `eplay` are here”, pointed to range 154) | 41 functions (`__GLOBAL__sub_I_findata.cpp`, `-[FCMixerMeterView refreshMeter]`, …): write 16 at +0x0; read 16 at +0x8; write 16 at +0x10; write 16 at +0x20; read 16 at +0x28; write 16 at +0x30; … | zero-filled |
| `0x102bb8330` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `eplay::ChaseMIDIFlags` | lies between data placed in this file (other evidence, “most functions of `eplay` are here”, pointed to range 154) | 8 functions (`eplay::FinalePlayback::plintproc`, `eplay::XmitPlayPacket`, …): read 1 at +0x0; read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bb8340` | ≤ 1 | `__DATA,__common` | global | hidden | `_SmartQuotes` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 90) | 1 function (`STYLED_TEXT_STREAM::ApplySmartQuotes`): read 1 at +0x0 | zero-filled |
| `0x102bb8341` | ≤ 3 | `__DATA,__common` | global | hidden | `_gEnigmaDatabasesInited` | lies between data placed in this file | 2 functions (`InitApp`, `ExitENIGMA`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb8344` | ≤ 52 | `__DATA,__common` | global | hidden | `_ExplodeMusicGlobals` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `-[FCExplodeMusicDlgController populateValues]`, …): read 2 at +0x0; write 2 at +0x0; read 1 at +0x2; write 1 at +0x2; read 16 at +0x4; write 8 at +0x4; … | zero-filled |
| `0x102bb8378` | ≤ 128 | `__DATA,__common` | global | hidden | `_EnigmaCallBacks` | lies between data placed in this file | 68 functions (`eplay::stopPLAY`, `fcdlg::FCPianoBracesFrame::PianoBracesFrameProc`, …): read 8 at +0x0; write 8 at +0x0; read 8 at +0x8; write 8 at +0x8; read 8 at +0x10; write 8 at +0x10; … | zero-filled |
| `0x102bb83f8` | ≤ 40 | `__DATA,__common` | global | hidden | `_kNullEDLG` | lies between data placed in this file | 281 functions (`__GLOBAL__sub_I_findata.cpp`, `__GLOBAL__sub_I_InternalSound.cpp`, …): read 8 at +0x0; read 16 at +0x0; read 32 at +0x0; write 32 at +0x0; read 8 at +0x8; read 8 at +0x10; … | zero-filled |
| `0x102bb8420` | ≤ 176 | `__DATA,__common` | global | hidden | `_gPlaySpecHandler` | lies between data placed in this file | 97 functions (`__GLOBAL__sub_I_findata.cpp`, `-[MCMWindowController windowDidLoad]`, …): read 8 at +0x10; read 8 at +0x28; read 1 at +0x8a; read 1 at +0x8c; read 2 at +0x8c; read 1 at +0x94; … | zero-filled |
| `0x102bb84d0` | ≤ 252 | `__DATA,__common` | qualified variable | hidden | `ftool::expr_tool::OnScoreEditShape` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool` are here”, pointed to range 446) | 10 functions (`__GLOBAL__sub_I_findata.cpp`, `ftool::expr_tool::ExpressionTool::DoToolExitHandler`, …): write 2 at +0x0; write 8 at +0x0; read 2 at +0x2; write 2 at +0x2; read 2 at +0x4; write 2 at +0x4; … | zero-filled |
| `0x102bb85cc` | ≤ 8 | `__DATA,__common` | global | hidden | `_ShowRulersOnCreate` | lies between data placed in this file | 5 functions (`-[MusicWindowController initViewFromProgramOptions]`, `+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85d4` | ≤ 1 | `__DATA,__common` | global | hidden | `_UserTempFolderEnabled` | lies between data placed in this file | 10 functions (`+[MCPreferences shouldUseFolderOption:]`, `+[MCPreferences setShouldUseFolderCustomization:beEnabled:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85d5` | ≤ 1 | `__DATA,__common` | global | hidden | `_LibrariesFolderEnabled` | lies between data placed in this file | 10 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85d6` | ≤ 1 | `__DATA,__common` | global | hidden | `_PlugInsFolderEnabled` | lies between data placed in this file | 9 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85d7` | ≤ 1 | `__DATA,__common` | global | hidden | `_HelpFolderEnabled` | lies between data placed in this file | 9 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85d8` | ≤ 1 | `__DATA,__common` | global | hidden | `_TemplatesFolderEnabled` | lies between data placed in this file | 8 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85d9` | ≤ 1 | `__DATA,__common` | global | hidden | `_ContextHelpFolderEnabled` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 34) | 1 function (`GetFolder`): read 1 at +0x0 | zero-filled |
| `0x102bb85da` | ≤ 1 | `__DATA,__common` | global | hidden | `_FontAnnotationFolderEnabled` | lies between data placed in this file | 10 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85db` | ≤ 1 | `__DATA,__common` | global | hidden | `_ConfigFilesFolderEnabled` | lies between data placed in this file | 8 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85dc` | ≤ 1 | `__DATA,__common` | global | hidden | `_DefaultFilesFolderEnabled` | lies between data placed in this file | 8 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85dd` | ≤ 3 | `__DATA,__common` | global | hidden | `_DocStylesFolderEnabled` | lies between data placed in this file | 8 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb85e0` | ≤ 16 | `__DATA,__common` | global | hidden | `_UserTempFolder` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb85f0` | ≤ 16 | `__DATA,__common` | global | hidden | `_BackupFolder` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8600` | ≤ 16 | `__DATA,__common` | global | hidden | `_LibrariesFolder` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8610` | ≤ 16 | `__DATA,__common` | global | hidden | `_MusicFolder` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8620` | ≤ 16 | `__DATA,__common` | global | hidden | `_PlugInsFolder` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8630` | ≤ 16 | `__DATA,__common` | global | hidden | `_HelpFolder` | lies between data placed in this file | 8 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8640` | ≤ 16 | `__DATA,__common` | global | hidden | `_TemplatesFolder` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8650` | ≤ 16 | `__DATA,__common` | global | hidden | `_ContextHelpFolder` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_findata.cpp`, `GetFolder`): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8660` | ≤ 16 | `__DATA,__common` | global | hidden | `_FontAnnotationFolder` | lies between data placed in this file | 9 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8670` | ≤ 16 | `__DATA,__common` | global | hidden | `_ConfigFilesFolder` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8680` | ≤ 16 | `__DATA,__common` | global | hidden | `_DefaultFilesFolder` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb8690` | ≤ 16 | `__DATA,__common` | global | hidden | `_DocStylesFolder` | lies between data placed in this file | 7 functions (`__GLOBAL__sub_I_findata.cpp`, `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]`, …): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102bb86a0` | ≤ 8 | `__DATA,__common` | global | hidden | `_UseFloatQuantInEntryMover` | lies between data placed in this file | 3 functions (`+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, `GeneralPrefsData2008::LoadData`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bb86a8` | ≤ 32 | `__DATA,__common` | global | hidden | `_FinDebugPrefShowPercInfo` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`) | zero-filled |
| `0x102bb86c8` | ≤ 32 | `__DATA,__common` | global | hidden | `_FinDebugPrefShowTabInfo` | used by code in this file only | 1 function (`__GLOBAL__sub_I_findata.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::bad_function_call`

Vtable `0x1028c1f50`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::exception` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::bad_function_call::~bad_function_call()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `std::__1::bad_function_call::~bad_function_call()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | external `__ZNKSt9exception4whatEv` |  |

</details>
### `egraf::EGraphicsContextHardNull`

Vtable `0x1028c1f78`, 640 bytes, 1 group(s), 78 slot(s). Typeinfo: single base: `egraf::EGraphicsContextHard` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `egraf::EGraphicsContextHardNull::ResetGraphicsContext()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `egraf::EGraphicsContextHard::GetHardContext()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 10 | function `egraf::EGraphicsContextHardNull::ResetHardPen()` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `egraf::EGraphicsContextHardNull::IsHardPenRealized(EPEN const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `egraf::EGraphicsContextHardNull::RealizeHardPen(EPEN const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `egraf::EGraphicsContextHard::ResetHardGray()` | [360](360-StemOptions.cpp.md) |
| 0 (0) | 14 | function `egraf::EGraphicsContext::RealizeFont()` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(double)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(EDC, double)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `egraf::EGraphicsContextHardNull::FinishEnigmaPaint()` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(double, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(EDC, double, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `egraf::EGraphicsContextHardNull::FinishEnigmaPrint()` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `egraf::EGraphicsContextHardNull::GetDrawContext()` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `egraf::EGraphicsContextHardNull::ReleaseDrawContext(EDC)` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `egraf::EGraphicsContextHardNull::HasValidDrawContext() const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 27 | function `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 28 | function `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 29 | function `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 30 | function `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 31 | function `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 32 | function `egraf::EGraphicsContextHardNull::EGCH_CurveTo(DPOINT const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `egraf::EGraphicsContextHardNull::EGCH_Bezier(DPOINT const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 35 | function `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 36 | function `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 37 | function `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 38 | function `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 39 | function `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 40 | function `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 41 | function `egraf::EGraphicsContextHardNull::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `egraf::EGraphicsContextHardNull::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 44 | function `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 45 | function `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 46 | function `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 47 | function `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 48 | function `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 49 | function `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 50 | function `egraf::EGraphicsContextHardNull::EGCH_GetColor() const` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 52 | function `egraf::EGraphicsContextHardNull::EGCH_SetClip(ERECT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `egraf::EGraphicsContextHardNull::EGCH_RestoreClip()` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 55 | function `egraf::EGraphicsContextHardNull::DoSetHardColor(ECOLOR const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 57 | function `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 58 | function `egraf::EGraphicsContextHardNull::DoEllipse(double, double, double, double, bool, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `egraf::EGraphicsContextHardNull::DoRectangle(EDRECT const&, bool, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `egraf::EGraphicsContextHardNull::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `egraf::EGraphicsContextHardNull::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `egraf::EGraphicsContextHardNull::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `egraf::EGraphicsContextHardNull::DoLine(double, double, double, double, EPEN_VMODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `egraf::EGraphicsContextHardNull::DoPolyLine(FinVector<DPOINT> const&, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `egraf::EGraphicsContextHardNull::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `egraf::EGraphicsContextHardNull::DoSlur(FSlur const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `egraf::EGraphicsContextHardNull::DoCurveTo(DPOINT const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `egraf::EGraphicsContextHardNull::DoBezier(DPOINT const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 70 | function `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 71 | function `egraf::EGraphicsContextHardNull::DoSingleChar(unsigned int, bool, double, double, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 73 | function `egraf::EGraphicsContextHardNull::DoSetClip(ERECT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `egraf::EGraphicsContextHardNull::DoRestoreClip()` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `egraf::EGraphicsContextHardNull::GetHardPenAttributes(int*, double*, double*, double*)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `egraf::EGraphicsContextHardNull::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 77 | function `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` | [66](066-HardwareRoutines.mm.md) |

</details>
### `FinVector<OUTPUTROUTESTATE>`

Vtable `0x1028c2210`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<OUTPUTROUTESTATE>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<OUTPUTROUTESTATE>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<OUTPUTROUTESTATE>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<OUTPUTROUTESTATE2>`

Vtable `0x1028c2248`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<OUTPUTROUTESTATE2>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<OUTPUTROUTESTATE2>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<OUTPUTROUTESTATE2>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<MIDICHANNELSTATE>`

Vtable `0x1028c2280`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MIDICHANNELSTATE>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<MIDICHANNELSTATE>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<MIDICHANNELSTATE>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<STAFFSTATE>`

Vtable `0x1028c22b8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<STAFFSTATE>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<STAFFSTATE>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<STAFFSTATE>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<short>`

Vtable `0x1028c22f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<short>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<short>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<short>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<eplay::PLAY_SPEC_INDEX>`

Vtable `0x1028c2328`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::PLAY_SPEC_INDEX>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<eplay::PLAY_SPEC_INDEX>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<eplay::PLAY_SPEC_INDEX>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<FC_PlaySpec>`

Vtable `0x1028c2360`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FC_PlaySpec>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<FC_PlaySpec>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<FC_PlaySpec>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<FC_AudioPlaySpec>`

Vtable `0x1028c2398`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FC_AudioPlaySpec>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<FC_AudioPlaySpec>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<FC_AudioPlaySpec>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `TextColorAttributes`

Vtable `0x1028c23d0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TextColorAttributes::~TextColorAttributes()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `TextColorAttributes::~TextColorAttributes()` | [2](002-findata.cpp.md) |

</details>
### `FinVector<PATHINST>`

Vtable `0x1028c2400`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PATHINST>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<PATHINST>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<PATHINST>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<PATHDATA>`

Vtable `0x1028c2438`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PATHDATA>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<PATHDATA>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<PATHDATA>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `NoteShapesList`

Vtable `0x1028c2470`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<NoteShapes>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NoteShapesList::~NoteShapesList()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `NoteShapesList::~NoteShapesList()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<NoteShapes>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<NoteShapes>`

Vtable `0x1028c24c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<NoteShapes>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<NoteShapes>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<NoteShapes>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>`

Vtable `0x1028c24e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: multiple or virtual bases (2): `boost::signals2::signal_base` (public, offset 0), `boost::signals2::detail::std_functional_base<ftool::FINTOOLID>` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::~signal()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::~signal()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::signals2::signal<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::lock_pimpl() const` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>`

Vtable `0x1028c25a8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>::invocation_state>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>`

Vtable `0x1028c2628`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (ftool::FINTOOLID), boost::function<void (ftool::FINTOOLID)>>, boost::signals2::mutex>>>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>`

Vtable `0x1028c2688`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::optional_last_value<void>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::mutex>`

Vtable `0x1028c26e8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::mutex>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>`

Vtable `0x1028c2748`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (ftool::FINTOOLID), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (ftool::FINTOOLID)>, boost::function<void (boost::signals2::connection const&, ftool::FINTOOLID)>, boost::signals2::mutex>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>`

Vtable `0x1028c27a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: multiple or virtual bases (2): `boost::signals2::signal_base` (public, offset 0), `boost::signals2::detail::std_functional_base<bool>` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::~signal()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::~signal()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::signals2::signal<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::lock_pimpl() const` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>`

Vtable `0x1028c2818`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::~sp_counted_impl_pd()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_pd<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state*, boost::detail::sp_ms_deleter<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>::invocation_state>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>`

Vtable `0x1028c2888`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (bool), boost::function<void (bool)>>, boost::signals2::mutex>>>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>`

Vtable `0x1028c28e8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::dispose()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::get_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::get_local_deleter(std::type_info const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (bool), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (bool)>, boost::function<void (boost::signals2::connection const&, bool)>, boost::signals2::mutex>>::get_untyped_deleter()` | [2](002-findata.cpp.md) |

</details>
### `FCMIDINoteChannels`

Vtable `0x1028c2948`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<FCMidiNoteChannel>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCMIDINoteChannels::~FCMIDINoteChannels()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FCMIDINoteChannels::~FCMIDINoteChannels()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<FCMidiNoteChannel>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<FCMidiNoteChannel>`

Vtable `0x1028c2998`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCMidiNoteChannel>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<FCMidiNoteChannel>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<FCMidiNoteChannel>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<eplay::RepeatPlayRecord>`

Vtable `0x1028c29c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::RepeatPlayRecord>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<eplay::RepeatPlayRecord>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<eplay::RepeatPlayRecord>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `eplay::FinalePlayback`

Vtable `0x1028c29f8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `eplay::FinalePlayback::~FinalePlayback()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `eplay::FinalePlayback::~FinalePlayback()` | [2](002-findata.cpp.md) |

</details>
### `escrb::ScrbList`

Vtable `0x1028c2a28`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<escrb::SCRBRECORD>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `escrb::ScrbList::~ScrbList()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `escrb::ScrbList::~ScrbList()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<escrb::SCRBRECORD>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `FinVector<escrb::SCRBRECORD>`

Vtable `0x1028c2a78`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<escrb::SCRBRECORD>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `FinVector<escrb::SCRBRECORD>::~FinVector()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `FinVector<escrb::SCRBRECORD>::SetSize(int)` | [2](002-findata.cpp.md) |

</details>
### `ftool::NullTool`

Vtable `0x1028c2aa0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::NullTool::SendMessage(FINTOOLMSG, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::FinaleTool::DoAdjustMenusHandler(EMENU const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::FinaleTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `ftool::FinaleTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `ftool::FinaleTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::FinaleTool::DoMenuHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::FinaleTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::NullTool::~NullTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::NullTool::~NullTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleDotTool`

Vtable `0x1028c2d10`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleDotTool::~SimpleDotTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleDotTool::~SimpleDotTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleDoubleWholeNoteTool`

Vtable `0x1028c2f80`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleEighthNoteTool`

Vtable `0x1028c31f0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleEighthNoteTool::~SimpleEighthNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleEighthNoteTool::~SimpleEighthNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
