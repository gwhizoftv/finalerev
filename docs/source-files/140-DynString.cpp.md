# DynString.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 140 of 635 · previous: [SMFNTDLG.CPP](139-SMFNTDLG.CPP.md) · next: [ENDRPTS.CPP](141-ENDRPTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100267410` |
| End (exclusive) | `0x10026a604` |
| Bytes | 12,788 |
| Functions | 70 (86 names) |
| Static initializer | `__GLOBAL__sub_I_DynString.cpp` at `0x10026a5a4`, 96 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 7, destructor 7, method 37, operator 13, C++ function 2, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 70 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 66, file-local 4 |
| Main owners | `DynString` 47, `fcdlg::LoginPropertyPageLayout` 8, `DynStringArray` 7, (unqualified) 4, `fcdlg::ConfirmPromptPropertyPageLayout` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 70, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 10 objects: file-local static 1, qualified variable 1, typeinfo 3, typeinfo name 3, vtable 2 |
| Data bytes | 182 exact, plus at most 40 more |
| Exception tables | 22 (660 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100267410` | 120 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267488` | 780 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnLoginClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267794` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnSmAccountClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267824` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnForgotPasswordClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002678b4` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnTermsAndConditionsClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267944` | 144 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnPrivacyPolicyClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002679d4` | 8 | method | hidden | `fcdlg::LoginPropertyPageLayout::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002679dc` | 188 | library | file-local | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::basic_string<std::nullptr_t>(char16_t const*)` | — | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100267a98` | 116 | method | hidden | `fcdlg::LoginPropertyPageLayout::HandleSharingException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267b0c` | 4 | destructor | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()`<br>also `fcdlg::HomePropertyPageLayout::~HomePropertyPageLayout()`<br>also `fcdlg::LoginPropertyPageLayout::~LoginPropertyPageLayout()`<br>also `fcdlg::OverwritePropertyPageLayout::~OverwritePropertyPageLayout()`<br>also `fcdlg::PublicShareDocInfoPage::~PublicShareDocInfoPage()`<br>also `fcdlg::PublicSuccessPropertyPageLayout::~PublicSuccessPropertyPageLayout()`<br>also `fcdlg::RecipientEmailPropertyPageLayout::~RecipientEmailPropertyPageLayout()`<br>also `fcdlg::SuccessPropertyPageLayout::~SuccessPropertyPageLayout()`<br>also `fcdlg::UpdateSuccessPropertyPageLayout::~UpdateSuccessPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267b10` | 20 | destructor | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()`<br>also `fcdlg::HomePropertyPageLayout::~HomePropertyPageLayout()`<br>also `fcdlg::LoginPropertyPageLayout::~LoginPropertyPageLayout()`<br>also `fcdlg::OverwritePropertyPageLayout::~OverwritePropertyPageLayout()`<br>also `fcdlg::PublicShareDocInfoPage::~PublicShareDocInfoPage()`<br>also `fcdlg::PublicSuccessPropertyPageLayout::~PublicSuccessPropertyPageLayout()`<br>also `fcdlg::RecipientEmailPropertyPageLayout::~RecipientEmailPropertyPageLayout()`<br>also `fcdlg::SuccessPropertyPageLayout::~SuccessPropertyPageLayout()`<br>also `fcdlg::UpdateSuccessPropertyPageLayout::~UpdateSuccessPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267b24` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100267b58` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267c10` | 72 | constructor | hidden | `DynString::DynString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267c58` | 56 | destructor | hidden | `DynString::~DynString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267c90` | 116 | constructor | hidden | `DynString::DynString(DynString const&)` | none (constructor) | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d04` | 4 | constructor | hidden | `DynString::DynString(DynString const&)` | none (constructor) | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d08` | 112 | constructor | hidden | `DynString::DynString(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d78` | 8 | method | hidden | `DynString::getLength() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d80` | 204 | constructor | hidden | `DynString::DynString(FinString const&)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267e4c` | 4 | constructor | hidden | `DynString::DynString(FinString const&)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267e50` | 56 | destructor | hidden | `DynString::~DynString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267e88` | 124 | operator | hidden | `DynString::operator=(DynString const&)` | — | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267f04` | 136 | operator | hidden | `DynString::operator=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267f8c` | 20 | operator | hidden | `DynString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267fa0` | 80 | operator | hidden | `DynString::operator=(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267ff0` | 200 | operator | hidden | `DynString::operator=(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002680b8` | 16 | operator | hidden | `DynString::operator!() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002680c8` | 36 | operator | hidden | `DynString::operator==(DynString const&) const` | — | 1. `DynString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002680ec` | 32 | operator | hidden | `DynString::operator==(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026810c` | 32 | operator | hidden | `DynString::operator!=(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026812c` | 24 | operator | hidden | `DynString::operator[](unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268144` | 112 | operator | hidden | `DynString::operator+(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002681b4` | 200 | operator | hidden | `DynString::operator+=(DynString const&)` | — | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026827c` | 220 | operator | hidden | `DynString::operator+=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268358` | 176 | C++ function | hidden | `operator+(DynString const&, int)` | — | 1. `DynString const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268408` | 200 | C++ function | hidden | `operator%(DynString const&, int)` | — | 1. `DynString const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002684d0` | 8 | method | hidden | `DynString::getString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002684d8` | 8 | method | hidden | `DynString::getString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002684e0` | 104 | method | hidden | `DynString::reinit(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268548` | 32 | method | hidden | `DynString::include(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268568` | 148 | method | hidden | `DynString::getEssentialLength() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002685fc` | 80 | method | hidden | `DynString::makeLowerCase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026864c` | 220 | method | hidden | `DynString::isShiftJIS(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268728` | 152 | method | hidden | `DynString::isShiftJIS() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002687c0` | 92 | method | hidden | `DynString::convertIdeographicSpacetoSpace()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026881c` | 920 | method | hidden | `DynString::normalize(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268bb4` | 696 | method | hidden | `DynString::findExpressionAndReplace(DynString const&, DynString const&, unsigned int)` | — | 1. `DynString const&`<br>2. `DynString const&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268e6c` | 796 | method | hidden | `DynString::makeRough()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269188` | 472 | method | hidden | `DynString::getUnstyledString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269360` | 372 | method | hidden | `DynString::makeRoughForDisplay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002694d4` | 272 | method | hidden | `DynString::removeSpaceDotsDashesAndMakeLowerCase(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002695e4` | 84 | method | hidden | `DynString::clearStartSpaces()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269638` | 4 | destructor | hidden | `DynStringArray::~DynStringArray()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026963c` | 268 | method | hidden | `DynString::extractFileNameInPath(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269748` | 492 | method | hidden | `DynString::replaceExpression(DynString const&, int, int)` | — | 1. `DynString const&`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269934` | 12 | method | hidden | `DynString::find(DynString const&, unsigned int)` | — | 1. `DynString const&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269940` | 512 | method | hidden | `DynString::findKeyword(DynString const&, short, int*) const` | — | 1. `DynString const&`<br>2. `short`<br>3. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269b40` | 424 | method | hidden | `DynString::getExpression(short, char) const` | — | 1. `short`<br>2. `char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269ce8` | 344 | method | hidden | `DynString::getSharpExpression(DynString const&) const` | — | 1. `DynString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269e40` | 188 | method | hidden | `DynString::getPositiveIntegerRange(int*, int*) const` | — | 1. `int*`<br>2. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269efc` | 144 | method | hidden | `DynString::shortToString(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269f8c` | 16 | method | hidden | `DynString::GetFinString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269f9c` | 396 | constructor | hidden | `DynStringArray::DynStringArray(DynStringArray const&)` | none (constructor) | 1. `DynStringArray const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a128` | 420 | method | hidden | `DynStringArray::appendLine(DynString const&)` | — | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a2cc` | 164 | method | hidden | `DynStringArray::appendLine(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a370` | 404 | method | hidden | `DynStringArray::searchNameInDictionaryFromString(DynString const&, unsigned long) const` | — | 1. `DynString const&`<br>2. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a504` | 20 | destructor | hidden | `DynStringArray::~DynStringArray()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a518` | 140 | destructor | hidden | `DynStringArray::~DynStringArray()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a5a4` | 96 | static initializer | file-local | `__GLOBAL__sub_I_DynString.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:140` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285bb68` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::LoginPropertyPageLayout` | most functions of `fcdlg::LoginPropertyPageLayout` are here |  | `N5fcdlg23LoginPropertyPageLayoutE` |
| `0x10285bbc1` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DynString` | most functions of `DynString` are here |  | `9DynString` |
| `0x10285bbcc` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DynStringArray` | most functions of `DynStringArray` are here |  | `14DynStringArray` |
| `0x1028dba38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::LoginPropertyPageLayout` | most functions of `fcdlg::LoginPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028dba50` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DynString` | used by code in this file only | 20 functions (`DynString::DynString`, `DynString::~DynString`, …) | 1 group, 2 slots; see Classes |
| `0x1028dba70` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DynStringArray` | virtual functions of `DynStringArray` are in this file | 4 functions (`scoremerger::MergerCore::MergerCore`, `DynStringArray::DynStringArray`, …) | 1 group, 2 slots; see Classes |
| `0x1028dba90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DynString` | most functions of `DynString` are here |  | no base |
| `0x1028dbaa0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DynStringArray` | most functions of `DynStringArray` are here |  | no base |
| `0x102955048` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `DynString::shiftJISThreshold_` | used by code in this file only | 1 function (`DynString::isShiftJIS`): read 4 at +0x0 |  |
| `0x1029ea3a0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DynString.cpp`): write 8 at +0x0; write 4 at +0x8; write 8 at +0x10; write 2 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `DynString`

Vtable `0x1028dba50`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynString::~DynString()` | [140](140-DynString.cpp.md) |
| 0 (0) | 1 | function `DynString::~DynString()` | [140](140-DynString.cpp.md) |

</details>
### `DynStringArray`

Vtable `0x1028dba70`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynStringArray::~DynStringArray()` | [140](140-DynString.cpp.md) |
| 0 (0) | 1 | function `DynStringArray::~DynStringArray()` | [140](140-DynString.cpp.md) |

</details>
