# ExprAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 188 of 635 · previous: [MMClefDesignerController.mm](187-MMClefDesignerController.mm.md) · next: [BarlineOptions.cpp](189-BarlineOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10033f890` |
| End (exclusive) | `0x10034739c` |
| Bytes | 31,500 |
| Functions | 152 (153 names) |
| Static initializer | `__GLOBAL__sub_I_ExprAssignMarkup.cpp` at `0x100346f00`, 1,180 bytes |
| Types | static initializer 1, constructor 7, destructor 21, method 79, namespace function 6, C++ function 17, block 1, template instantiation 3, library 17 |
| Linkage | hidden 141, file-local 11 |
| Main owners | `MeasExprAssign` 24, `fcdlg::FCMacPropertySheet` 23, (unqualified) 18, `fcdlg::FCFinPropertyPage` 14, `fcdlg::FCFinaleDialog` 13 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10033f890` | 224 | C++ function | hidden | `GetStaffNameBySlot(unsigned short, short, unsigned short*, short, bool, bool)` |
| `0x10033f970` | 168 | C++ function | hidden | `GetStaffName(short, short, unsigned short*, short, IU_TRACK_TYPE, bool, bool)` |
| `0x10033fa18` | 216 | C++ function | hidden | `GetStaffNameBySlot(unsigned short, short, FinUString&, bool, bool)` |
| `0x10033faf0` | 160 | C++ function | hidden | `GetStaffName(short, short, FinUString&, IU_TRACK_TYPE, bool, bool)` |
| `0x10033fb90` | 628 | C++ function | hidden | `GetStaffName(StaffSpecBase const&, short, unsigned short*, short, IU_TRACK_TYPE, bool, bool)` |
| `0x10033fe04` | 260 | C++ function | hidden | `GetDefaultStaffName(short, unsigned short*, short, IU_TRACK_TYPE)` |
| `0x10033ff08` | 576 | C++ function | hidden | `GetStaffName(StaffSpecBase const&, short, FinUString&, IU_TRACK_TYPE, bool, bool)` |
| `0x100340148` | 224 | C++ function | hidden | `GetDefaultStaffName(short, FinUString&, IU_TRACK_TYPE)` |
| `0x100340228` | 304 | C++ function | hidden | `GetStaffNameBlock(short, bool, unsigned short*, short)` |
| `0x100340358` | 368 | C++ function | hidden | `GetLongestStaffName(unsigned short*, short, bool)` |
| `0x1003404c8` | 168 | C++ function | hidden | `GetGroupName(short, FinUString&, bool, bool)` |
| `0x100340570` | 484 | C++ function | hidden | `GetGroupNameText(short, short, FinUString&, bool)` |
| `0x100340754` | 184 | C++ function | hidden | `GetDefaultGroupName(short, unsigned short*, short)` |
| `0x10034080c` | 200 | C++ function | hidden | `GetDefaultGroupName(short, FinUString&)` |
| `0x1003408d4` | 104 | C++ function | hidden | `CreateStaffName(unsigned short const*, bool)` |
| `0x10034093c` | 380 | C++ function | hidden | `CreateStaffGroupName(FinUString const&, EFONTIDX)` |
| `0x100340ab8` | 108 | C++ function | hidden | `CreateGroupName(unsigned short const*, bool)` |
| `0x100340b24` | 88 | constructor | hidden | `fcdlg::FCFinaleDialog::FCFinaleDialog(short, EWND)` |
| `0x100340b7c` | 4 | destructor | hidden | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` |
| `0x100340b80` | 4 | destructor | hidden | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` |
| `0x100340b84` | 4 | destructor | hidden | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` |
| `0x100340b88` | 60 | method | hidden | `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` |
| `0x100340bc4` | 60 | method | hidden | `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` |
| `0x100340c00` | 60 | method | hidden | `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` |
| `0x100340c3c` | 60 | method | hidden | `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` |
| `0x100340c78` | 60 | method | hidden | `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` |
| `0x100340cb4` | 60 | method | hidden | `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` |
| `0x100340cf0` | 24 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` |
| `0x100340d08` | 56 | method | hidden | `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` |
| `0x100340d40` | 112 | constructor | hidden | `fcdlg::FCFinPropertySheet::FCFinPropertySheet(short)` |
| `0x100340db0` | 84 | destructor | hidden | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` |
| `0x100340e04` | 84 | destructor | hidden | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` |
| `0x100340e58` | 84 | destructor | hidden | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` |
| `0x100340eac` | 32 | constructor | hidden | `fcdlg::FCFinPropertyPage::FCFinPropertyPage(short, unsigned int)` |
| `0x100340ecc` | 932 | constructor | hidden | `fcdlg::FCMacPropertyPage::FCMacPropertyPage(short)` |
| `0x100341270` | 32 | constructor | hidden | `fcdlg::FCFinPropertyPage::FCFinPropertyPage(short, unsigned int)` |
| `0x100341290` | 4 | destructor | hidden | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` |
| `0x100341294` | 64 | destructor | hidden | `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` |
| `0x1003412d4` | 4 | destructor | hidden | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` |
| `0x1003412d8` | 20 | destructor | hidden | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` |
| `0x1003412ec` | 8 | method | hidden | `fcdlg::FCFinPropertyPage::OnSetActive()` |
| `0x1003412f4` | 216 | method | hidden | `fcdlg::FCFinPropertyPage::AdjustMenus()` |
| `0x1003413cc` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` |
| `0x100341424` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` |
| `0x10034147c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` |
| `0x1003414d4` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` |
| `0x10034152c` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` |
| `0x100341584` | 88 | method | hidden | `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` |
| `0x1003415dc` | 92 | method | hidden | `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` |
| `0x100341638` | 168 | constructor | hidden | `fcdlg::FCFinListPropertySheet::FCFinListPropertySheet(short, short)` |
| `0x1003416e0` | 56 | method | hidden | `fcdlg::FCMacPropertySheet::SetListMode()` |
| `0x100341718` | 84 | destructor | hidden | `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` |
| `0x10034176c` | 84 | destructor | hidden | `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` |
| `0x1003417c0` | 84 | destructor | hidden | `fcdlg::FCFinListPropertySheet::~FCFinListPropertySheet()` |
| `0x100341814` | 4 | method | hidden | `fcdlg::FCFinListPropertySheet::AddPageToList(fcdlg::FCFinPropertyPage*)` |
| `0x100341818` | 124 | method | hidden | `fcdlg::FCMacPropertySheet::AddPage(fcdlg::FCFinPropertyPage*)` |
| `0x100341894` | 8 | method | hidden | `fcdlg::FCFinListPropertySheet::OnInitDialog()` |
| `0x10034189c` | 52 | method | hidden | `fcdlg::FCFinListPropertySheet::SetActivePage(int)` |
| `0x1003418d0` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::GetPage(int)` |
| `0x100341918` | 3,056 | method | hidden | `fcdlg::FCMacPropertySheet::SetActivePage(int)` |
| `0x100342508` | 276 | method | hidden | `fcdlg::FCFinListPropertySheet::UpdateDialogTitle()` |
| `0x10034261c` | 4 | destructor | hidden | `fcdlg::FCMacDialog::~FCMacDialog()` |
| `0x100342620` | 4 | destructor | hidden | `fcdlg::FCMacDialog::~FCMacDialog()` |
| `0x100342624` | 64 | method | hidden | `fcdlg::FCMacDialog::DoModal()` |
| `0x100342664` | 284 | namespace function | hidden | `fcdlg::FCMacDlgProc(EDLG, unsigned int, long, long, void*)` |
| `0x100342780` | 72 | method | hidden | `fcdlg::FCMacDialog::DoModeless(EWND)` |
| `0x1003427c8` | 96 | method | hidden | `fcdlg::FCMacDialog::EndModeless()` |
| `0x100342828` | 4 | destructor | hidden | `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` |
| `0x10034282c` | 20 | destructor | hidden | `fcdlg::FCMacPropertyPage::~FCMacPropertyPage()` |
| `0x100342840` | 260 | method | hidden | `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` |
| `0x100342944` | 64 | destructor | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::~FinVector()` |
| `0x100342984` | 76 | destructor | hidden | `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` |
| `0x1003429d0` | 76 | destructor | hidden | `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` |
| `0x100342a1c` | 60 | method | hidden | `fcdlg::FCMacPropertySheet::DoModal()` |
| `0x100342a58` | 596 | namespace function | hidden | `fcdlg::FCMacTabBaseProc(EDLG, unsigned int, long, long, void*)` |
| `0x100342cac` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::DoModeless(EWND)` |
| `0x100342cf4` | 96 | method | hidden | `fcdlg::FCMacPropertySheet::EndModeless()` |
| `0x100342d54` | 16 | method | hidden | `fcdlg::FCMacPropertySheet::EnableApplyButton()` |
| `0x100342d64` | 200 | method | hidden | `fcdlg::FCMacPropertySheet::OnOK()` |
| `0x100342e2c` | 100 | method | hidden | `fcdlg::FCFinaleDialog::OnOK()`<br>also `fcdlg::FCMacDialog::OnOK()` |
| `0x100342e90` | 152 | method | hidden | `fcdlg::FCMacPropertySheet::OnApply()` |
| `0x100342f28` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::GetActivePage()` |
| `0x100342f70` | 72 | method | hidden | `fcdlg::FCMacPropertySheet::GetPage(int) const` |
| `0x100342fb8` | 80 | method | hidden | `fcdlg::FCMacPropertySheet::FindPageOffset(fcdlg::FCFinPropertyPage*)` |
| `0x100343008` | 460 | method | hidden | `fcdlg::FCMacPropertySheet::SetupPage()` |
| `0x1003431d4` | 1,128 | method | hidden | `fcdlg::FCMacPropertySheet::SetupSheet()` |
| `0x10034363c` | 68 | method | hidden | `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` |
| `0x100343680` | 52 | method | hidden | `fcdlg::FCMacPropertySheet::SetWizardMode()` |
| `0x1003436b4` | 160 | method | hidden | `fcdlg::FCMacPropertySheet::SetWizardButtons(unsigned int)` |
| `0x100343754` | 240 | template instantiation | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::AddItem(fcdlg::FCFinPropertyPage* const&)` |
| `0x100343844` | 60 | method | hidden | `fcdlg::FCMacPropertySheet::EndDialog(int)` |
| `0x100343880` | 156 | method | hidden | `fcdlg::FCMacPropertySheet::RemovePage(int)` |
| `0x10034391c` | 24 | method | hidden | `fcdlg::FCMacPropertySheet::OnHelpButton()` |
| `0x100343934` | 2,176 | namespace function | hidden | `fcdlg::DoTabBaseWMCommand(EDLG, long, long, fcdlg::FCMacPropertySheet*)` |
| `0x1003441b4` | 64 | block | file-local | `invocation function for block in fcdlg::DoTabBaseWMCommand(EDLG, long, long, fcdlg::FCMacPropertySheet*)` |
| `0x1003441f4` | 60 | namespace function | hidden | `edlg::GetEDLGItemTimeEdu32(EDLG, short)` |
| `0x100344230` | 60 | namespace function | hidden | `edlg::SetEDLGItemTimeEdu32(EDLG, short, int)` |
| `0x10034426c` | 60 | namespace function | hidden | `edlg::SetEDLGItemTimeEdu16(EDLG, short, short)` |
| `0x1003442a8` | 68 | method | hidden | `fcdlg::FCFinListPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` |
| `0x1003442ec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100344334` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100344360` | 64 | destructor | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::~FinVector()` |
| `0x1003443a0` | 12 | template instantiation | hidden | `FinVector<fcdlg::FCFinPropertyPage*>::SetSize(int)` |
| `0x1003443ac` | 44 | library | hidden | `std::__1::vector<fcdlg::FCFinPropertyPage*, std::__1::allocator<fcdlg::FCFinPropertyPage*>>::resize(unsigned long)` |
| `0x1003443d8` | 272 | library | hidden | `std::__1::vector<fcdlg::FCFinPropertyPage*, std::__1::allocator<fcdlg::FCFinPropertyPage*>>::__append(unsigned long)` |
| `0x1003444e8` | 1,032 | constructor | hidden | `ExprAssignTags::ExprAssignTags()` |
| `0x1003448f0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10034498c` | 80 | method | hidden | `ExprAssignTags::GetInstance()` |
| `0x1003449dc` | 376 | method | hidden | `ChannelSwitchMarkup::CreateMarkupMap()` |
| `0x100344b54` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x100344b7c` | 140 | method | hidden | `ChannelSwitchMarkup::GetMarkupTextFromChannelSwitch(unsigned short, bool)` |
| `0x100344c08` | 200 | method | hidden | `PlaybackStartMarkup::CreateMarkupMap()` |
| `0x100344cd0` | 40 | library | file-local | `std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>>::~map()` |
| `0x100344cf8` | 328 | template instantiation | hidden | `EXPR_PLAYBACK_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>>, EXPR_PLAYBACK_TYPE, FinString>(std::__1::map<FinString, EXPR_PLAYBACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_PLAYBACK_TYPE>>> const&, EXPR_PLAYBACK_TYPE const&, FinString const&)` |
| `0x100344e40` | 76 | method | hidden | `PlaybackStartMarkup::GetMarkupTextFromPlaybackStart(EXPR_PLAYBACK_TYPE, bool)` |
| `0x100344e8c` | 200 | method | hidden | `ShowStaffListMarkup::CreateMarkupMap()` |
| `0x100344f54` | 76 | method | hidden | `ShowStaffListMarkup::GetMarkupTextFromShowStaffList(unsigned short, bool)` |
| `0x100344fa0` | 204 | method | hidden | `MeasExprAssign::LoadMask(MeasExprAssign&, short, short, short)` |
| `0x10034506c` | 108 | method | hidden | `MeasExprAssign::GetMeasExprAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1003450d8` | 92 | method | hidden | `MeasExprAssign::SetTextExprID(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x100345134` | 92 | method | hidden | `MeasExprAssign::SetShapeExprID(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x100345190` | 60 | method | hidden | `MeasExprAssign::SetHorzEduOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003451cc` | 64 | method | hidden | `MeasExprAssign::SetHorzEvpuOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x10034520c` | 56 | method | hidden | `MeasExprAssign::SetVertOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x100345244` | 56 | method | hidden | `MeasExprAssign::SetStaffAssign(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x10034527c` | 68 | method | hidden | `MeasExprAssign::SetLayer(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003452c0` | 44 | method | hidden | `MeasExprAssign::SetV2(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003452ec` | 140 | method | hidden | `MeasExprAssign::SetChannelSwitch(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x100345378` | 44 | method | hidden | `MeasExprAssign::SetDontScaleWithEntry(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003453a4` | 136 | method | hidden | `MeasExprAssign::SetPlaybackStart(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x10034542c` | 140 | method | hidden | `MeasExprAssign::SetShowStaffList(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003454b8` | 44 | method | hidden | `MeasExprAssign::SetHidden(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003454e4` | 40 | method | hidden | `MeasExprAssign::SetCreatedByHp(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x10034550c` | 56 | method | hidden | `MeasExprAssign::SetStaffGroup(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x100345544` | 56 | method | hidden | `MeasExprAssign::SetStaffList(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x10034557c` | 56 | method | hidden | `MeasExprAssign::SetGraceNoteIndex(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003455b4` | 56 | method | hidden | `MeasExprAssign::SetRehearsalMarkOffset(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` |
| `0x1003455ec` | 1,620 | method | hidden | `MeasExprAssign::CreateMarkupMap()` |
| `0x100345c40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>>>::~map()` |
| `0x100345c68` | 524 | method | hidden | `MeasExprAssign::CreateMeasExprAssign(MarkupElement const&, void*)` |
| `0x100345e74` | 144 | method | hidden | `MeasExprAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100345f04` | 1,528 | method | hidden | `MeasExprAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` |
| `0x1003464fc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10034657c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100346620` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10034699c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100346a08` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>>>>::~unique_ptr()` |
| `0x100346a4c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_PLAYBACK_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x100346da4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100346e48` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100346eb4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100346f00` | 1,180 | static initializer | file-local | `__GLOBAL__sub_I_ExprAssignMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d624` | 64 | cold clone | file-local | `CreateStaffGroupName(FinUString const&, EFONTIDX) (.cold.1)`<br>part of `0x10034093c` |
