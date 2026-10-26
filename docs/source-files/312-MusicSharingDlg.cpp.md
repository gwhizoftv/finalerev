# MusicSharingDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 312 of 635 · previous: [RepeatBackMarkup.cpp](311-RepeatBackMarkup.cpp.md) · next: [LyricMouse.cpp](313-LyricMouse.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100564f60` |
| End (exclusive) | `0x10056836c` |
| Bytes | 13,324 |
| Functions | 135 (136 names) |
| Static initializer | `__GLOBAL__sub_I_MusicSharingDlg.cpp` at `0x100568088`, 740 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 7, destructor 5, method 26, library 95 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 136 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 103, file-local 32 |
| Main owners | `std::__1::__function` 27, `fcdlg::MusicSharingDialog` 16, `fcdlg::FCExpressionDesignerDlg` 11, `std::__1` 6, `EngineInterface::GeneralMessageBoxImpl` 4 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 129, return types for 15; see [record layouts](record-layouts.md) |
| Data placed here | 148 objects: file-local static 20, qualified variable 2, static member 2, typeinfo 43, typeinfo name 44, vtable 37 |
| Data bytes | 7,949 exact, plus at most 361 more |
| Exception tables | 21 (944 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100564f60` | 324 | constructor | hidden | `fcdlg::FCExpressionDesignerDlg::FCExpressionDesignerDlg(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005650a4` | 4 | constructor | hidden | `fcdlg::FCExpressionDesignerDlg::FCExpressionDesignerDlg(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005650a8` | 132 | destructor | hidden | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056512c` | 4 | destructor | hidden | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565130` | 20 | destructor | hidden | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565144` | 168 | method | hidden | `fcdlg::FCExpressionDesignerDlg::Init(TextExpression const&, ShapeExpression const&, bool const&, short)` | — | 1. `TextExpression const&`<br>2. `ShapeExpression const&`<br>3. `bool const&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005651ec` | 68 | method | hidden | `fcdlg::FCExpressionDesignerDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565230` | 52 | method | hidden | `fcdlg::FCExpressionDesignerDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565264` | 76 | method | hidden | `fcdlg::FCExpressionDesignerDlg::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005652b0` | 48 | method | hidden | `fcdlg::FCExpressionDesignerDlg::SetActivePage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005652e0` | 80 | method | hidden | `fcdlg::FCExpressionDesignerDlg::GetResults(TextExpression&, ShapeExpression&, bool&) const` | — | 1. `TextExpression&`<br>2. `ShapeExpression&`<br>3. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565330` | 8 | method | hidden | `fcdlg::FCExpressionAlignmentWarning::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565338` | 128 | method | hidden | `fcdlg::FCExpressionAlignmentWarning::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005653b8` | 128 | method | hidden | `fcdlg::FCExpressionAlignmentWarning::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565438` | 232 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetFormattedString(unsigned int, char*)` | — | 1. `unsigned int`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565520` | 92 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetDefaultTitleString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056557c` | 92 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetDefaultSuppressionString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005655d8` | 112 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetDefaultButtonTextForRole(EngineInterface::MB_ButtonRole)` | — | 1. `EngineInterface::MB_ButtonRole` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565648` | 40 | library | file-local | `std::__1::map<MSPage, MSPageLayout, std::__1::less<MSPage>, std::__1::allocator<std::__1::pair<MSPage const, MSPageLayout>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100565670` | 196 | constructor | hidden | `fcdlg::MusicSharingDialog::MusicSharingDialog()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565734` | 2,664 | method | hidden | `fcdlg::MusicSharingDialog::InitializePageLayoutMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056619c` | 540 | method | hidden | `fcdlg::MusicSharingDialog::AddAllPageLayouts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005663b8` | 4 | constructor | hidden | `fcdlg::MusicSharingDialog::MusicSharingDialog()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005663bc` | 104 | method | hidden | `fcdlg::MusicSharingDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566424` | 328 | method | hidden | `fcdlg::MusicSharingDialog::CalcInitialPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056656c` | 420 | method | hidden | `fcdlg::MusicSharingDialog::SetMusicSharingActivePage(MSPage)` | — | 1. `MSPage` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566710` | 884 | method | hidden | `fcdlg::MusicSharingDialog::CreateControllerForPage(MSPage)` | — | 1. `MSPage` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566a84` | 312 | method | hidden | `fcdlg::MusicSharingDialog::ShowLogoutButton(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566bbc` | 104 | method | hidden | `fcdlg::MusicSharingPropertyPageLayout::SetController(std::__1::shared_ptr<fcdlg::MusicSharingPageControllerBase>)` | — | 1. `std::__1::shared_ptr<fcdlg::MusicSharingPageControllerBase>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566c24` | 172 | method | hidden | `fcdlg::MusicSharingDialog::OnLogout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566cd0` | 120 | method | hidden | `fcdlg::MusicSharingDialog::HandleLogoutException(std::exception const&)` | — | 1. `std::exception const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566d48` | 96 | method | hidden | `fcdlg::MusicSharingDialog::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566da8` | 48 | method | hidden | `fcdlg::MusicSharingDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566dd8` | 120 | method | hidden | `fcdlg::MusicSharingDialog::HandleAuthenticationException(std::exception const&)` | — | 1. `std::exception const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566e50` | 4 | destructor | hidden | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566e54` | 20 | destructor | hidden | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566e68` | 124 | constructor | hidden | `MSSessionData::MSSessionData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566ee4` | 148 | library | hidden | `std::__1::function<void (MSPage)>::operator=(std::__1::function<void (MSPage)> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100566f78` | 364 | library | hidden | `std::__1::function<void (MSPage)>::swap(std::__1::function<void (MSPage)>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005670e4` | 148 | library | hidden | `std::__1::function<std::__1::shared_ptr<MusicSharing> ()>::operator=(std::__1::function<std::__1::shared_ptr<MusicSharing> ()> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567178` | 364 | library | hidden | `std::__1::function<std::__1::shared_ptr<MusicSharing> ()>::swap(std::__1::function<std::__1::shared_ptr<MusicSharing> ()>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005672e4` | 148 | library | hidden | `std::__1::function<MSSessionData& ()>::operator=(std::__1::function<MSSessionData& ()> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567378` | 364 | library | hidden | `std::__1::function<MSSessionData& ()>::swap(std::__1::function<MSSessionData& ()>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005674e4` | 244 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__map_value_compare<MSPageLayout, std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::less<MSPageLayout>, true>, std::__1::allocator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>>>::__emplace_unique_key_args<MSPageLayout, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout const&>, std::__1::tuple<>>(MSPageLayout const&, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__map_value_compare<MSPageLayout, std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::less<MSPageLayout>, true>, std::__1::allocator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>>>::__emplace_unique_key_args<MSPageLayout, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout&&>, std::__1::tuple<>>(MSPageLayout const&, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPageLayout&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*, long>, bool>` | 1. `MSPageLayout const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<MSPageLayout const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005675d8` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056761c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567630` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567654` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567668` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056768c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005676a0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005676c4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005676d8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005676fc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567710` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567734` | 140 | constructor | hidden | `fcdlg::PartsCheckPropertyPageLayout::PartsCheckPropertyPageLayout()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005677c0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005677d4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005677f8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056780c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567830` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567844` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567868` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056787c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005678a0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005678b4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005678d8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005678ec` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567910` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567924` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567948` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056795c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567980` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567994` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005679b8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005679cc` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005679f0` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005679f4` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005679f8` | 52 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone() const` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567a2c` | 24 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone(std::__1::__function::__base<void (MSPage)>*) const` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone(std::__1::__function::__base<void (MSPage)>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567a44` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy()` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567a48` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy_deallocate()` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy_deallocate()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567a4c` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::operator()(MSPage&&)` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::operator()(MSPage&&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567a58` | 60 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target(std::type_info const&) const` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567a94` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target_type() const` | — | none<br>qualifier `::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567aa0` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567aec` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567af0` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567af4` | 52 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone() const` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567b28` | 24 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>*) const` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567b40` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy()` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567b44` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy_deallocate()` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy_deallocate()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567b48` | 32 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::operator()()` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::operator()()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567b68` | 60 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target(std::type_info const&) const` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567ba4` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target_type() const` | — | none<br>qualifier `::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567bb0` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567bb4` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567bb8` | 52 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone() const` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567bec` | 24 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone(std::__1::__function::__base<MSSessionData& ()>*) const` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone(std::__1::__function::__base<MSSessionData& ()>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c04` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy()` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c08` | 4 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy_deallocate()` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy_deallocate()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c0c` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::operator()()` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::operator()()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c18` | 60 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target(std::type_info const&) const` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c54` | 12 | library | file-local | `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target_type() const` | — | none<br>qualifier `::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c60` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c74` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567c98` | 96 | constructor | hidden | `fcdlg::PartsCheckControllerBase::PartsCheckControllerBase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100567cf8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567d0c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567d30` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567d44` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567d68` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567d7c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567da0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567db4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567dd8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567dec` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567e10` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567e24` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567e48` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567e5c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567e80` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567e94` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567eb8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567ecc` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567ef0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567f04` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567f28` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567f3c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567f60` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567f74` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567f98` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567fac` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100567fd0` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100568088` | 740 | static initializer | file-local | `__GLOBAL__sub_I_MusicSharingDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:312` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12ef4` | 64 | cold clone | file-local | `fcdlg::MusicSharingDialog::SetMusicSharingActivePage(MSPage) (.cold.1)`<br>part of `0x10056656c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056656c; range-inference:312` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028692ec` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCExpressionAlignmentWarning` | most functions of `fcdlg::FCExpressionAlignmentWarning` are here |  | `N5fcdlg28FCExpressionAlignmentWarningE` |
| `0x102869313` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCExpressionDesignerDlg` | most functions of `fcdlg::FCExpressionDesignerDlg` are here |  | `N5fcdlg23FCExpressionDesignerDlgE` |
| `0x102869418` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MusicSharingDialog` | most functions of `fcdlg::MusicSharingDialog` are here |  | `N5fcdlg18MusicSharingDialogE` |
| `0x102869435` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `fcdlg::MusicSharingDialog::SetMusicSharingActivePage`) |  |
| `0x102869436` | 94 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg32RecipientEmailPropert` |
| `0x102869494` | 85 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg23LoginPropertyPageLayo` |
| `0x1028694e9` | 84 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg22HomePropertyPageLayou` |
| `0x10286953d` | 87 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg25SuccessPropertyPageLa` |
| `0x102869594` | 90 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg28PartsCheckPropertyPag` |
| `0x1028695ee` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PartsCheckTable` | lies between data placed in this file (other evidence, “most functions of `PartsCheckTable` are here”, pointed to range 82) |  | `15PartsCheckTable` |
| `0x102869600` | 89 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg27PDFPromptPropertyPage` |
| `0x102869659` | 84 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg22PublicShareDocInfoPag` |
| `0x1028696ad` | 85 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg23PrivateShareDocInfoPa` |
| `0x102869702` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg20DeleteDocOrSharePageE` |
| `0x102869754` | 93 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg31PublicSuccessProperty` |
| `0x1028697b1` | 93 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg31ConfirmPromptProperty` |
| `0x10286980e` | 93 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg31UpdateSuccessProperty` |
| `0x10286986b` | 89 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg27OverwritePropertyPage` |
| `0x1028698c4` | 93 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg31HomeUploadedDocumentN` |
| `0x102869921` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg20ShareUploadedDocPageE` |
| `0x102869973` | 113 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN5fcdlg18MusicSharingDialog17Add` |
| `0x1028699e4` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<void (MSPage)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFv6MSPageEEE` |
| `0x102869a0c` | 55 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0` | lies between data placed in this file |  | `ZN5fcdlg18MusicSharingDialog17AddAllPageLayoutsEvE3$_0` |
| `0x102869a43` | 138 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN5fcdlg18MusicSharingDialog17Add` |
| `0x102869acd` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFNS_10shared_ptrI12MusicSharingEE` |
| `0x102869b0e` | 55 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1` | lies between data placed in this file |  | `ZN5fcdlg18MusicSharingDialog17AddAllPageLayoutsEvE3$_1` |
| `0x102869b45` | 122 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN5fcdlg18MusicSharingDialog17Add` |
| `0x102869bbf` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<MSSessionData& ()>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFR13MSSessionDatavEEE` |
| `0x102869bf0` | 55 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2` | lies between data placed in this file |  | `ZN5fcdlg18MusicSharingDialog17AddAllPageLayoutsEvE3$_2` |
| `0x102869c27` | 88 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg26UploadPartsCheckContr` |
| `0x102869c7f` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PartsCheckControllerBase` | lies between data placed in this file (other evidence, “most functions of `fcdlg::PartsCheckControllerBase` are here”, pointed to range 460) |  | `N5fcdlg24PartsCheckControllerBaseE` |
| `0x102869ca2` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MusicSharingPageControllerBase` | lies between data placed in this file |  | `N5fcdlg30MusicSharingPageControllerBaseE` |
| `0x102869ccb` | 87 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg25SharePartsCheckContro` |
| `0x102869d22` | 87 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg25PublicPDFPromptContro` |
| `0x102869d79` | 88 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg26PrivatePDFPromptContr` |
| `0x102869dd1` | 89 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg27UploadOnlySuccessCont` |
| `0x102869e2a` | 86 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg24PrivateSuccessControl` |
| `0x102869e80` | 81 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg19DeleteDocControllerEN` |
| `0x102869ed1` | 81 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg19StopShareControllerEN` |
| `0x102869f22` | 94 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg32UpdateSharedDocSucces` |
| `0x102869f80` | 96 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg34UpdateUnsharedDocSucc` |
| `0x102869fe0` | 98 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg36UpdateDocPartsCheckNo` |
| `0x10286a042` | 97 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg35UpdateDocPartsCheckSh` |
| `0x10286a0a3` | 88 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg26DeleteDocSuccessContr` |
| `0x10286a0fb` | 90 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg28DeleteShareSuccessCon` |
| `0x1028effb0` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCExpressionDesignerDlg` | used by code in this file only | 2 functions (`fcdlg::FCExpressionDesignerDlg::FCExpressionDesignerDlg`, `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg`) | 1 group, 46 slots; see Classes |
| `0x1028f0130` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCExpressionAlignmentWarning` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 422) | 1 function (`fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings`) | 1 group, 75 slots; see Classes |
| `0x1028f0398` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCExpressionAlignmentWarning` | most functions of `fcdlg::FCExpressionAlignmentWarning` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028f03b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCExpressionDesignerDlg` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 522) | 1 function (`fcdlg::FCMarkingDesignerPage::OnDurationPopup`) | single base: `fcdlg::FCFinPropertySheet` (public) |
| `0x1028f03c8` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::MusicSharingDialog` | virtual functions of `fcdlg::MusicSharingDialog` are in this file | 2 functions (`fcdlg::MusicSharingDialog::MusicSharingDialog`, `fcdlg::MusicSharingDialog::~MusicSharingDialog`) | 1 group, 46 slots; see Classes |
| `0x1028f0548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::MusicSharingDialog` | most functions of `fcdlg::MusicSharingDialog` are here |  | single base: `fcdlg::FCFinPropertySheet` (public) |
| `0x1028f0560` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0598` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f05b0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f05e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0600` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0638` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0650` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0688` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f06a0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f06d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f06f0` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PartsCheckTable` | used by code in this file only | 1 function (`fcdlg::PartsCheckPropertyPageLayout::PartsCheckPropertyPageLayout`) | 1 group, 21 slots; see Classes |
| `0x1028f07a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PartsCheckTable` | lies between data placed in this file (other evidence, “most functions of `PartsCheckTable` are here”, pointed to range 82) |  | single base: `UDlgTable` (public) |
| `0x1028f07c0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f07f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0810` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0848` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0860` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0898` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f08b0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f08e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0900` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0938` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0950` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0988` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f09a0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f09d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f09f0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0a28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0a40` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0a78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0a90` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`, `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0ac8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0ae0` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>` | used only by code in this file | 3 functions (`fcdlg::MusicSharingDialog::AddAllPageLayouts`, `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`, …) | 1 group, 9 slots; see Classes |
| `0x1028f0b38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<void (MSPage)>` | lies between data placed in this file |  | no base |
| `0x1028f0b48` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (MSPage)>` (public) |
| `0x1028f0b60` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0` | used only by code in this file | 2 functions (`std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`, `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`) | no base |
| `0x1028f0b70` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>` | used only by code in this file | 3 functions (`fcdlg::MusicSharingDialog::AddAllPageLayouts`, `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`, …) | 1 group, 9 slots; see Classes |
| `0x1028f0bc8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>` | lies between data placed in this file |  | no base |
| `0x1028f0bd8` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>` (public) |
| `0x1028f0bf0` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1` | used only by code in this file | 2 functions (`std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`, `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`) | no base |
| `0x1028f0c00` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>` | used only by code in this file | 3 functions (`fcdlg::MusicSharingDialog::AddAllPageLayouts`, `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`, …) | 1 group, 9 slots; see Classes |
| `0x1028f0c58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<MSSessionData& ()>` | lies between data placed in this file |  | no base |
| `0x1028f0c68` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<MSSessionData& ()>` (public) |
| `0x1028f0c80` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2` | used only by code in this file | 2 functions (`std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`, `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts`) | no base |
| `0x1028f0c90` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0cc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0ce0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PartsCheckControllerBase` | lies between data placed in this file (other evidence, “most functions of `fcdlg::PartsCheckControllerBase` are here”, pointed to range 460) | 3 functions (`fcdlg::PartsCheckControllerBase::PartsCheckControllerBase`, `fcdlg::SharePartsCheckController::~SharePartsCheckController`, …) | 1 group, 4 slots; see Classes |
| `0x1028f0d10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PartsCheckControllerBase` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 335) | 3 functions (`fcdlg::PartsCheckPropertyPageLayout::OnShareClicked`, `fcdlg::PartsCheckPropertyPageLayout::OnSelchangeSMInstPopup`, …) | single base: `fcdlg::MusicSharingPageControllerBase` (public) |
| `0x1028f0d28` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0d60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0d78` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0db0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0dc8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0e00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0e18` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0e50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0e68` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0ea0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0eb8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0ef0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0f08` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0f40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0f58` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0f90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0fa8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f0fe0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f0ff8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f1030` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f1048` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f1080` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f1098` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f10d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f10e8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>` | used by code in this file only | 3 functions (`fcdlg::MusicSharingDialog::CreateControllerForPage`, `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f1120` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102958590` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCExpressionAlignmentWarning::showDialog` | most functions of `fcdlg::FCExpressionAlignmentWarning` are here | 7 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b77318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b773a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b773b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b773c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b773d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b773e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b773f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc2250` | ≤ 8 | `__DATA,__common` | static member | hidden | `fcdlg::FCExpressionDesignerDlg::m_nLastActivePage` | used by code in this file only | 2 functions (`fcdlg::FCExpressionDesignerDlg::OnInitDialog`, `fcdlg::FCExpressionDesignerDlg::SetActivePage`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc2258` | ≤ 24 | `__DATA,__common` | static member | hidden | `fcdlg::MusicSharingDialog::s_pageToLayout` | used by code in this file only | 2 functions (`fcdlg::MusicSharingDialog::SetMusicSharingActivePage`, `__GLOBAL__sub_I_MusicSharingDlg.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCExpressionDesignerDlg`

Vtable `0x1028effb0`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCExpressionDesignerDlg::OnInitDialog()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCExpressionDesignerDlg::OnWM_COMMAND(int, int, long, long)` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCExpressionDesignerDlg::OnMSG(unsigned int, long, long)` | [312](312-MusicSharingDlg.cpp.md) |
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
| 0 (0) | 37 | function `fcdlg::FCExpressionDesignerDlg::SetActivePage(int)` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `fcdlg::FCExpressionAlignmentWarning`

Vtable `0x1028f0130`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCExpressionAlignmentWarning::OnCancel()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCExpressionAlignmentWarning::OnOK()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCExpressionAlignmentWarning::OnWM_COMMAND(int, int, long, long)` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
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
### `fcdlg::MusicSharingDialog`

Vtable `0x1028f03c8`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::MusicSharingDialog::OnInitDialog()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::MusicSharingDialog::OnWM_COMMAND(int, int, long, long)` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::MusicSharingDialog::OnMSG(unsigned int, long, long)` | [312](312-MusicSharingDlg.cpp.md) |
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
### `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>`

Vtable `0x1028f0560`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::RecipientEmailPropertyPageLayout, std::__1::allocator<fcdlg::RecipientEmailPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>`

Vtable `0x1028f05b0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::LoginPropertyPageLayout, std::__1::allocator<fcdlg::LoginPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>`

Vtable `0x1028f0600`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::HomePropertyPageLayout, std::__1::allocator<fcdlg::HomePropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>`

Vtable `0x1028f0650`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::SuccessPropertyPageLayout, std::__1::allocator<fcdlg::SuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>`

Vtable `0x1028f06a0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PartsCheckPropertyPageLayout, std::__1::allocator<fcdlg::PartsCheckPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `PartsCheckTable`

Vtable `0x1028f06f0`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>`

Vtable `0x1028f07c0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PDFPromptPropertyPageLayout, std::__1::allocator<fcdlg::PDFPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>`

Vtable `0x1028f0810`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PublicShareDocInfoPage, std::__1::allocator<fcdlg::PublicShareDocInfoPage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>`

Vtable `0x1028f0860`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PrivateShareDocInfoPage, std::__1::allocator<fcdlg::PrivateShareDocInfoPage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>`

Vtable `0x1028f08b0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocOrSharePage, std::__1::allocator<fcdlg::DeleteDocOrSharePage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>`

Vtable `0x1028f0900`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PublicSuccessPropertyPageLayout, std::__1::allocator<fcdlg::PublicSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>`

Vtable `0x1028f0950`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::ConfirmPromptPropertyPageLayout, std::__1::allocator<fcdlg::ConfirmPromptPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>`

Vtable `0x1028f09a0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateSuccessPropertyPageLayout, std::__1::allocator<fcdlg::UpdateSuccessPropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>`

Vtable `0x1028f09f0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::OverwritePropertyPageLayout, std::__1::allocator<fcdlg::OverwritePropertyPageLayout>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>`

Vtable `0x1028f0a40`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::HomeUploadedDocumentNoSharePage, std::__1::allocator<fcdlg::HomeUploadedDocumentNoSharePage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>`

Vtable `0x1028f0a90`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::ShareUploadedDocPage, std::__1::allocator<fcdlg::ShareUploadedDocPage>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>`

Vtable `0x1028f0ae0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (MSPage)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::~__func()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone() const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::__clone(std::__1::__function::__base<void (MSPage)>*) const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::destroy_deallocate()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::operator()(MSPage&&)` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target(std::type_info const&) const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_0>, void (MSPage)>::target_type() const` | [312](312-MusicSharingDlg.cpp.md) |

</details>
### `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>`

Vtable `0x1028f0b70`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::~__func()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone() const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<MusicSharing> ()>*) const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::destroy_deallocate()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::operator()()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target(std::type_info const&) const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_1>, std::__1::shared_ptr<MusicSharing> ()>::target_type() const` | [312](312-MusicSharingDlg.cpp.md) |

</details>
### `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>`

Vtable `0x1028f0c00`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<MSSessionData& ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::~__func()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone() const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::__clone(std::__1::__function::__base<MSSessionData& ()>*) const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::destroy_deallocate()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::operator()()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target(std::type_info const&) const` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2, std::__1::allocator<fcdlg::MusicSharingDialog::AddAllPageLayouts()::$_2>, MSSessionData& ()>::target_type() const` | [312](312-MusicSharingDlg.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>`

Vtable `0x1028f0c90`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UploadPartsCheckController, std::__1::allocator<fcdlg::UploadPartsCheckController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `fcdlg::PartsCheckControllerBase`

Vtable `0x1028f0ce0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPageControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>`

Vtable `0x1028f0d28`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::SharePartsCheckController, std::__1::allocator<fcdlg::SharePartsCheckController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>`

Vtable `0x1028f0d78`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PublicPDFPromptController, std::__1::allocator<fcdlg::PublicPDFPromptController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>`

Vtable `0x1028f0dc8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PrivatePDFPromptController, std::__1::allocator<fcdlg::PrivatePDFPromptController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>`

Vtable `0x1028f0e18`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UploadOnlySuccessController, std::__1::allocator<fcdlg::UploadOnlySuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>`

Vtable `0x1028f0e68`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::PrivateSuccessController, std::__1::allocator<fcdlg::PrivateSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>`

Vtable `0x1028f0eb8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocController, std::__1::allocator<fcdlg::DeleteDocController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>`

Vtable `0x1028f0f08`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::StopShareController, std::__1::allocator<fcdlg::StopShareController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>`

Vtable `0x1028f0f58`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateSharedDocSuccessController, std::__1::allocator<fcdlg::UpdateSharedDocSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>`

Vtable `0x1028f0fa8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateUnsharedDocSuccessController, std::__1::allocator<fcdlg::UpdateUnsharedDocSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>`

Vtable `0x1028f0ff8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckNoShareController, std::__1::allocator<fcdlg::UpdateDocPartsCheckNoShareController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>`

Vtable `0x1028f1048`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::UpdateDocPartsCheckSharedController, std::__1::allocator<fcdlg::UpdateDocPartsCheckSharedController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>`

Vtable `0x1028f1098`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteDocSuccessController, std::__1::allocator<fcdlg::DeleteDocSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>`

Vtable `0x1028f10e8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::DeleteShareSuccessController, std::__1::allocator<fcdlg::DeleteShareSuccessController>>::~__shared_ptr_emplace()` | [312](312-MusicSharingDlg.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
