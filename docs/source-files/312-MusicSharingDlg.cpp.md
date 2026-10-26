# MusicSharingDlg.cpp

[Index](../SOURCE-FILES.md) · range 312 of 635 · previous: [RepeatBackMarkup.cpp](311-RepeatBackMarkup.cpp.md) · next: [LyricMouse.cpp](313-LyricMouse.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100564f60` |
| End (exclusive) | `0x10056836c` |
| Bytes | 13,324 |
| Functions | 135 (136 names) |
| Static initializer | `__GLOBAL__sub_I_MusicSharingDlg.cpp` at `0x100568088`, 740 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 7, destructor 5, method 26, library 95 |
| Linkage | hidden 103, file-local 32 |
| Main owners | `std::__1::__function` 27, `fcdlg::MusicSharingDialog` 16, `fcdlg::FCExpressionDesignerDlg` 11, `std::__1` 6, `EngineInterface::GeneralMessageBoxImpl` 4 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100564f60` | 324 | constructor | hidden | `fcdlg::FCExpressionDesignerDlg::FCExpressionDesignerDlg(short)` |
| `0x1005650a4` | 4 | constructor | hidden | `fcdlg::FCExpressionDesignerDlg::FCExpressionDesignerDlg(short)` |
| `0x1005650a8` | 132 | destructor | hidden | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` |
| `0x10056512c` | 4 | destructor | hidden | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` |
| `0x100565130` | 20 | destructor | hidden | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` |
| `0x100565144` | 168 | method | hidden | `fcdlg::FCExpressionDesignerDlg::Init(TextExpression const&, ShapeExpression const&, bool const&, short)` |
| `0x1005651ec` | 68 | method | hidden | `fcdlg::FCExpressionDesignerDlg::OnInitDialog()` |
| `0x100565230` | 52 | method | hidden | `fcdlg::FCExpressionDesignerDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100565264` | 76 | method | hidden | `fcdlg::FCExpressionDesignerDlg::OnMSG(unsigned int, long, long)` |
| `0x1005652b0` | 48 | method | hidden | `fcdlg::FCExpressionDesignerDlg::SetActivePage(int)` |
| `0x1005652e0` | 80 | method | hidden | `fcdlg::FCExpressionDesignerDlg::GetResults(TextExpression&, ShapeExpression&, bool&) const` |
| `0x100565330` | 8 | method | hidden | `fcdlg::FCExpressionAlignmentWarning::OnWM_COMMAND(int, int, long, long)` |
| `0x100565338` | 128 | method | hidden | `fcdlg::FCExpressionAlignmentWarning::OnCancel()` |
| `0x1005653b8` | 128 | method | hidden | `fcdlg::FCExpressionAlignmentWarning::OnOK()` |
| `0x100565438` | 232 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetFormattedString(unsigned int, char*)` |
| `0x100565520` | 92 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetDefaultTitleString()` |
| `0x10056557c` | 92 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetDefaultSuppressionString()` |
| `0x1005655d8` | 112 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetDefaultButtonTextForRole(EngineInterface::MB_ButtonRole)` |
| `0x100565648` | 40 | library | file-local | `std::__1::map<MSPage, MSPageLayout, std::__1::less<MSPage>, std::__1::allocator<std::__1::pair<MSPage const, MSPageLayout>>>::~map()` |
| `0x100565670` | 196 | constructor | hidden | `fcdlg::MusicSharingDialog::MusicSharingDialog()` |
| `0x100565734` | 2,664 | method | hidden | `fcdlg::MusicSharingDialog::InitializePageLayoutMap()` |
| `0x10056619c` | 540 | method | hidden | `fcdlg::MusicSharingDialog::AddAllPageLayouts()` |
| `0x1005663b8` | 4 | constructor | hidden | `fcdlg::MusicSharingDialog::MusicSharingDialog()` |
| `0x1005663bc` | 104 | method | hidden | `fcdlg::MusicSharingDialog::OnInitDialog()` |
| `0x100566424` | 328 | method | hidden | `fcdlg::MusicSharingDialog::CalcInitialPage()` |
| `0x10056656c` | 420 | method | hidden | `fcdlg::MusicSharingDialog::SetMusicSharingActivePage(MSPage)` |
| `0x100566710` | 884 | method | hidden | `fcdlg::MusicSharingDialog::CreateControllerForPage(MSPage)` |
| `0x100566a84` | 312 | method | hidden | `fcdlg::MusicSharingDialog::ShowLogoutButton(bool)` |
| `0x100566bbc` | 104 | method | hidden | `fcdlg::MusicSharingPropertyPageLayout::SetController(std::__1::shared_ptr<fcdlg::MusicSharingPageControllerBase>)` |
| `0x100566c24` | 172 | method | hidden | `fcdlg::MusicSharingDialog::OnLogout()` |
| `0x100566cd0` | 120 | method | hidden | `fcdlg::MusicSharingDialog::HandleLogoutException(std::exception const&)` |
| `0x100566d48` | 96 | method | hidden | `fcdlg::MusicSharingDialog::OnMSG(unsigned int, long, long)` |
| `0x100566da8` | 48 | method | hidden | `fcdlg::MusicSharingDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x100566dd8` | 120 | method | hidden | `fcdlg::MusicSharingDialog::HandleAuthenticationException(std::exception const&)` |
| `0x100566e50` | 4 | destructor | hidden | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` |
| `0x100566e54` | 20 | destructor | hidden | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` |
| `0x100566e68` | 124 | constructor | hidden | `MSSessionData::MSSessionData()` |
| `0x100566ee4` | 148 | library | hidden | `std::__1::function<void (MSPage)>::operator=(std::__1::function<void (MSPage)> const&)` |
| `0x100566f78` | 364 | library | hidden | `std::__1::function<void (MSPage)>::swap(std::__1::function<void (MSPage)>&)` |
| `0x1005670e4` | 148 | library | hidden | `std::__1::function<std::__1::shared_ptr<MusicSharing> ()>::operator=(std::__1::function<std::__1::shared_ptr<MusicSharing> ()> const&)` |
| `0x100567178` | 364 | library | hidden | `std::__1::function<std::__1::shared_ptr<MusicSharing> ()>::swap(std::__1::function<std::__1::shared_ptr<MusicSharing> ()>&)` |
| `0x1005672e4` | 148 | library | hidden | `std::__1::function<MSSessionData& ()>::operator=(std::__1::function<MSSessionData& ()> const&)` |
| `0x100567378` | 364 | library | hidden | `std::__1::function<MSSessionData& ()>::swap(std::__1::function<MSSessionData& ()>&)` |
| `0x1005674e4` | 244 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__map_value_compare<MSPageLayout, std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::less<MSPageLayout>, true>, std::__1::allocator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>>>::__emplace_unique_key_args<MSPageLayout, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout const&>, std::__1::tuple<>>(MSPageLayout const&, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__map_value_compare<MSPageLayout, std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::less<MSPageLayout>, true>, std::__1::allocator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>>>::__emplace_unique_key_args<MSPageLayout, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout&&>, std::__1::tuple<>>(MSPageLayout const&, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout&&>&&, std::__1::tuple<>&&)` |
| `0x1005675d8` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>>>>::~unique_ptr()` |
| `0x10056761c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567630` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567654` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567668` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x10056768c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005676a0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005676c4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005676d8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005676fc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567710` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567734` | 140 | constructor | hidden | `fcdlg::PartsCheckPropertyPageLayout::PartsCheckPropertyPageLayout()` |
| `0x1005677c0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005677d4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005677f8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace()` |
| `0x10056780c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace()` |
| `0x100567830` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace()` |
| `0x100567844` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace()` |
| `0x100567868` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace()` |
| `0x10056787c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace()` |
| `0x1005678a0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005678b4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005678d8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x1005678ec` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567910` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567924` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567948` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x10056795c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace()` |
| `0x100567980` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace()` |
| `0x100567994` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace()` |
| `0x1005679b8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace()` |
| `0x1005679cc` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace()` |
| `0x1005679f0` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` |
| `0x1005679f4` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` |
| `0x1005679f8` | 52 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone() const` |
| `0x100567a2c` | 24 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone(std::__1::__function::__base<void (MSPage)>*) const` |
| `0x100567a44` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy()` |
| `0x100567a48` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy_deallocate()` |
| `0x100567a4c` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::operator()(MSPage&&)` |
| `0x100567a58` | 60 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target(std::type_info const&) const` |
| `0x100567a94` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target_type() const` |
| `0x100567aa0` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100567aec` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` |
| `0x100567af0` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` |
| `0x100567af4` | 52 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone() const` |
| `0x100567b28` | 24 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>*) const` |
| `0x100567b40` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy()` |
| `0x100567b44` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy_deallocate()` |
| `0x100567b48` | 32 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::operator()()` |
| `0x100567b68` | 60 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target(std::type_info const&) const` |
| `0x100567ba4` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target_type() const` |
| `0x100567bb0` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` |
| `0x100567bb4` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` |
| `0x100567bb8` | 52 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone() const` |
| `0x100567bec` | 24 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone(std::__1::__function::__base<MSSessionData& ()>*) const` |
| `0x100567c04` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy()` |
| `0x100567c08` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy_deallocate()` |
| `0x100567c0c` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::operator()()` |
| `0x100567c18` | 60 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target(std::type_info const&) const` |
| `0x100567c54` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target_type() const` |
| `0x100567c60` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace()` |
| `0x100567c74` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace()` |
| `0x100567c98` | 96 | constructor | hidden | `fcdlg::PartsCheckControllerBase::PartsCheckControllerBase()` |
| `0x100567cf8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace()` |
| `0x100567d0c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace()` |
| `0x100567d30` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace()` |
| `0x100567d44` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace()` |
| `0x100567d68` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace()` |
| `0x100567d7c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace()` |
| `0x100567da0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace()` |
| `0x100567db4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace()` |
| `0x100567dd8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567dec` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567e10` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace()` |
| `0x100567e24` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace()` |
| `0x100567e48` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace()` |
| `0x100567e5c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace()` |
| `0x100567e80` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567e94` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567eb8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567ecc` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567ef0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace()` |
| `0x100567f04` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace()` |
| `0x100567f28` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace()` |
| `0x100567f3c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace()` |
| `0x100567f60` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567f74` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567f98` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567fac` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace()` |
| `0x100567fd0` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x100568088` | 740 | static initializer | file-local | `__GLOBAL__sub_I_MusicSharingDlg.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12ef4` | 64 | cold clone | file-local | `fcdlg::MusicSharingDialog::SetMusicSharingActivePage(MSPage) (.cold.1)`<br>part of `0x10056656c` |
