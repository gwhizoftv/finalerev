# DynString.cpp

[Index](../SOURCE-FILES.md) · range 140 of 635 · previous: [SMFNTDLG.CPP](139-SMFNTDLG.CPP.md) · next: [ENDRPTS.CPP](141-ENDRPTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100267410` |
| End (exclusive) | `0x10026a604` |
| Bytes | 12,788 |
| Functions | 70 (86 names) |
| Static initializer | `__GLOBAL__sub_I_DynString.cpp` at `0x10026a5a4`, 96 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 7, destructor 7, method 37, operator 13, C++ function 2, library 2 |
| Linkage | hidden 66, file-local 4 |
| Main owners | `DynString` 47, `fcdlg::LoginPropertyPageLayout` 8, `DynStringArray` 7, (unqualified) 4, `fcdlg::ConfirmPromptPropertyPageLayout` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100267410` | 120 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` |
| `0x100267488` | 780 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnLoginClicked()` |
| `0x100267794` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnSmAccountClicked()` |
| `0x100267824` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnForgotPasswordClicked()` |
| `0x1002678b4` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnTermsAndConditionsClicked()` |
| `0x100267944` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnPrivacyPolicyClicked()` |
| `0x1002679d4` | 8 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnInitDialog()` |
| `0x1002679dc` | 188 | library | file-local | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::basic_string<std::nullptr_t>(char16_t const*)` |
| `0x100267a98` | 116 | method | hidden | `fcdlg::LoginPropertyPageLayout::HandleSharingException(std::exception const&) const` |
| `0x100267b0c` | 4 | destructor | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()`<br>also `fcdlg::HomePropertyPageLayout::~HomePropertyPageLayout()`<br>also `fcdlg::LoginPropertyPageLayout::~LoginPropertyPageLayout()`<br>also `fcdlg::OverwritePropertyPageLayout::~OverwritePropertyPageLayout()`<br>also `fcdlg::PublicShareDocInfoPage::~PublicShareDocInfoPage()`<br>also `fcdlg::PublicSuccessPropertyPageLayout::~PublicSuccessPropertyPageLayout()`<br>also `fcdlg::RecipientEmailPropertyPageLayout::~RecipientEmailPropertyPageLayout()`<br>also `fcdlg::SuccessPropertyPageLayout::~SuccessPropertyPageLayout()`<br>also `fcdlg::UpdateSuccessPropertyPageLayout::~UpdateSuccessPropertyPageLayout()` |
| `0x100267b10` | 20 | destructor | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()`<br>also `fcdlg::HomePropertyPageLayout::~HomePropertyPageLayout()`<br>also `fcdlg::LoginPropertyPageLayout::~LoginPropertyPageLayout()`<br>also `fcdlg::OverwritePropertyPageLayout::~OverwritePropertyPageLayout()`<br>also `fcdlg::PublicShareDocInfoPage::~PublicShareDocInfoPage()`<br>also `fcdlg::PublicSuccessPropertyPageLayout::~PublicSuccessPropertyPageLayout()`<br>also `fcdlg::RecipientEmailPropertyPageLayout::~RecipientEmailPropertyPageLayout()`<br>also `fcdlg::SuccessPropertyPageLayout::~SuccessPropertyPageLayout()`<br>also `fcdlg::UpdateSuccessPropertyPageLayout::~UpdateSuccessPropertyPageLayout()` |
| `0x100267b24` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100267b58` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x100267c10` | 72 | constructor | hidden | `DynString::DynString()` |
| `0x100267c58` | 56 | destructor | hidden | `DynString::~DynString()` |
| `0x100267c90` | 116 | constructor | hidden | `DynString::DynString(DynString const&)` |
| `0x100267d04` | 4 | constructor | hidden | `DynString::DynString(DynString const&)` |
| `0x100267d08` | 112 | constructor | hidden | `DynString::DynString(int)` |
| `0x100267d78` | 8 | method | hidden | `DynString::getLength() const` |
| `0x100267d80` | 204 | constructor | hidden | `DynString::DynString(FinString const&)` |
| `0x100267e4c` | 4 | constructor | hidden | `DynString::DynString(FinString const&)` |
| `0x100267e50` | 56 | destructor | hidden | `DynString::~DynString()` |
| `0x100267e88` | 124 | operator | hidden | `DynString::operator=(DynString const&)` |
| `0x100267f04` | 136 | operator | hidden | `DynString::operator=(char const*)` |
| `0x100267f8c` | 20 | operator | hidden | `DynString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100267fa0` | 80 | operator | hidden | `DynString::operator=(int)` |
| `0x100267ff0` | 200 | operator | hidden | `DynString::operator=(FinString const&)` |
| `0x1002680b8` | 16 | operator | hidden | `DynString::operator!() const` |
| `0x1002680c8` | 36 | operator | hidden | `DynString::operator==(DynString const&) const` |
| `0x1002680ec` | 32 | operator | hidden | `DynString::operator==(char const*) const` |
| `0x10026810c` | 32 | operator | hidden | `DynString::operator!=(char const*) const` |
| `0x10026812c` | 24 | operator | hidden | `DynString::operator[](unsigned int)` |
| `0x100268144` | 112 | operator | hidden | `DynString::operator+(char const*)` |
| `0x1002681b4` | 200 | operator | hidden | `DynString::operator+=(DynString const&)` |
| `0x10026827c` | 220 | operator | hidden | `DynString::operator+=(char const*)` |
| `0x100268358` | 176 | C++ function | hidden | `operator+(DynString const&, int)` |
| `0x100268408` | 200 | C++ function | hidden | `operator%(DynString const&, int)` |
| `0x1002684d0` | 8 | method | hidden | `DynString::getString()` |
| `0x1002684d8` | 8 | method | hidden | `DynString::getString() const` |
| `0x1002684e0` | 104 | method | hidden | `DynString::reinit(int)` |
| `0x100268548` | 32 | method | hidden | `DynString::include(char const*) const` |
| `0x100268568` | 148 | method | hidden | `DynString::getEssentialLength() const` |
| `0x1002685fc` | 80 | method | hidden | `DynString::makeLowerCase()` |
| `0x10026864c` | 220 | method | hidden | `DynString::isShiftJIS(unsigned long) const` |
| `0x100268728` | 152 | method | hidden | `DynString::isShiftJIS() const` |
| `0x1002687c0` | 92 | method | hidden | `DynString::convertIdeographicSpacetoSpace()` |
| `0x10026881c` | 920 | method | hidden | `DynString::normalize(bool)` |
| `0x100268bb4` | 696 | method | hidden | `DynString::findExpressionAndReplace(DynString const&, DynString const&, unsigned int)` |
| `0x100268e6c` | 796 | method | hidden | `DynString::makeRough()` |
| `0x100269188` | 472 | method | hidden | `DynString::getUnstyledString() const` |
| `0x100269360` | 372 | method | hidden | `DynString::makeRoughForDisplay()` |
| `0x1002694d4` | 272 | method | hidden | `DynString::removeSpaceDotsDashesAndMakeLowerCase(bool)` |
| `0x1002695e4` | 84 | method | hidden | `DynString::clearStartSpaces()` |
| `0x100269638` | 4 | destructor | hidden | `DynStringArray::~DynStringArray()` |
| `0x10026963c` | 268 | method | hidden | `DynString::extractFileNameInPath(short)` |
| `0x100269748` | 492 | method | hidden | `DynString::replaceExpression(DynString const&, int, int)` |
| `0x100269934` | 12 | method | hidden | `DynString::find(DynString const&, unsigned int)` |
| `0x100269940` | 512 | method | hidden | `DynString::findKeyword(DynString const&, short, int*) const` |
| `0x100269b40` | 424 | method | hidden | `DynString::getExpression(short, char) const` |
| `0x100269ce8` | 344 | method | hidden | `DynString::getSharpExpression(DynString const&) const` |
| `0x100269e40` | 188 | method | hidden | `DynString::getPositiveIntegerRange(int*, int*) const` |
| `0x100269efc` | 144 | method | hidden | `DynString::shortToString(short)` |
| `0x100269f8c` | 16 | method | hidden | `DynString::GetFinString() const` |
| `0x100269f9c` | 396 | constructor | hidden | `DynStringArray::DynStringArray(DynStringArray const&)` |
| `0x10026a128` | 420 | method | hidden | `DynStringArray::appendLine(DynString const&)` |
| `0x10026a2cc` | 164 | method | hidden | `DynStringArray::appendLine(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10026a370` | 404 | method | hidden | `DynStringArray::searchNameInDictionaryFromString(DynString const&, unsigned long) const` |
| `0x10026a504` | 20 | destructor | hidden | `DynStringArray::~DynStringArray()` |
| `0x10026a518` | 140 | destructor | hidden | `DynStringArray::~DynStringArray()` |
| `0x10026a5a4` | 96 | static initializer | file-local | `__GLOBAL__sub_I_DynString.cpp` |
