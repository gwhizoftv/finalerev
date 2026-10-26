# PageFormatOptions.cpp

[Index](../SOURCE-FILES.md) · range 165 of 635 · previous: [MarkupFileWrite.cpp](164-MarkupFileWrite.cpp.md) · next: [InfoDynamic.cpp](166-InfoDynamic.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002f56ec` |
| End (exclusive) | `0x1002fe208` |
| Bytes | 35,612 |
| Functions | 121 (121 names) |
| Static initializer | `__GLOBAL__sub_I_PageFormatOptions.cpp` at `0x1002fdd70`, 1,176 bytes |
| Types | static initializer 1, constructor 6, destructor 1, method 87, operator 1, qualified function 3, C function 8, template instantiation 1, library 13 |
| Linkage | hidden 105, file-local 16 |
| Main owners | `PageFormatOptions` 49, `FCEntryCursor` 28, (unqualified) 9, `fcdlg::HPWarningMessage` 5, `fcdlg::AHPWarningMessage` 5 |
| Cold parts at the end of the code | 13 (468 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002f56ec` | 4 | destructor | hidden | `FCEntryCursor::~FCEntryCursor()` |
| `0x1002f56f0` | 60 | method | hidden | `FCEntryCursor::Init()` |
| `0x1002f572c` | 60 | method | hidden | `FCEntryCursor::Exit()` |
| `0x1002f5768` | 28 | method | hidden | `FCEntryCursor::Erase(FCEntryCursor::UPDATE_TYPE)` |
| `0x1002f5784` | 84 | method | hidden | `FCEntryCursor::StartPause(bool)` |
| `0x1002f57d8` | 148 | method | hidden | `FCEntryCursor::EndPause()` |
| `0x1002f586c` | 232 | method | hidden | `FCEntryCursor::Track(EHPOINT const&)` |
| `0x1002f5954` | 288 | method | hidden | `FCEntryCursor::Update(FCEntryCursor::UPDATE_TYPE, bool, bool)` |
| `0x1002f5a74` | 1,208 | method | hidden | `FCEntryCursor::SetupCursorDrawValues(EHPOINT const&)` |
| `0x1002f5f2c` | 1,160 | method | hidden | `FCEntryCursor::FindClosestIMT(EHPOINT, bool)` |
| `0x1002f63b4` | 64 | method | hidden | `FCEntryCursor::CheckHideCursor(EHPOINT const&)` |
| `0x1002f63f4` | 248 | method | hidden | `FCEntryCursor::DrawSimpleIcon(int, int, int) const` |
| `0x1002f64ec` | 268 | method | hidden | `FCEntryCursor::ValidMusicEntryPoint(EHPOINT const&)` |
| `0x1002f65f8` | 52 | method | hidden | `FCEntryCursor::EraseAll()` |
| `0x1002f662c` | 1,524 | method | hidden | `FCEntryCursor::CaretMoveTo(short, short, int, bool)` |
| `0x1002f6c20` | 564 | method | hidden | `FCEntryCursor::SetCaretLocation(short, short, int, bool, bool)` |
| `0x1002f6e54` | 336 | method | hidden | `FCEntryCursor::AdjustCaretPitch(short)` |
| `0x1002f6fa4` | 4 | method | hidden | `FCEntryCursor::GetCaretPitch(short&, short&, short*, unsigned short*)` |
| `0x1002f6fa8` | 772 | method | hidden | `FCEntryCursor::PositionToPitch(short&, short&, short*, unsigned short*)` |
| `0x1002f72ac` | 620 | method | hidden | `FCEntryCursor::SetCaretPitch(unsigned int)` |
| `0x1002f7518` | 796 | method | hidden | `FCEntryCursor::DrawCursor()` |
| `0x1002f7834` | 3,688 | method | hidden | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool)` |
| `0x1002f869c` | 2,656 | method | hidden | `FCEntryCursor::DrawCaret()` |
| `0x1002f90fc` | 556 | method | hidden | `FCEntryCursor::DrawArticulation(int, int) const` |
| `0x1002f9328` | 172 | method | hidden | `FCEntryCursor::SetCaretTabString(int)` |
| `0x1002f93d4` | 68 | method | hidden | `FCEntryCursor::AdjustCaretMeasure(short, short, bool)` |
| `0x1002f9418` | 832 | method | hidden | `FCEntryCursor::ValidateCaretPosition()` |
| `0x1002f9758` | 440 | method | hidden | `FCEntryCursor::MoveCaretIntoCurrentView()` |
| `0x1002f9910` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1002f9920` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1002f9930` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1002f9938` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1002f9940` | 56 | constructor | hidden | `fcdlg::HPWarningMessage::HPWarningMessage(EWND)` |
| `0x1002f9978` | 4 | method | hidden | `fcdlg::HPWarningMessage::DoDataExchange(void*)` |
| `0x1002f997c` | 128 | method | hidden | `fcdlg::HPWarningMessage::OnOK()` |
| `0x1002f99fc` | 12 | qualified function | hidden | `fcdlg::HPWarningMessagePrefs::SetShowDialog(bool)` |
| `0x1002f9a08` | 128 | method | hidden | `fcdlg::HPWarningMessage::OnCancel()` |
| `0x1002f9a88` | 8 | method | hidden | `fcdlg::HPWarningMessage::OnWM_COMMAND(int, int, long, long)` |
| `0x1002f9a90` | 56 | constructor | hidden | `fcdlg::AHPWarningMessage::AHPWarningMessage(EWND)` |
| `0x1002f9ac8` | 4 | method | hidden | `fcdlg::AHPWarningMessage::DoDataExchange(void*)` |
| `0x1002f9acc` | 128 | method | hidden | `fcdlg::AHPWarningMessage::OnOK()` |
| `0x1002f9b4c` | 128 | method | hidden | `fcdlg::AHPWarningMessage::OnCancel()` |
| `0x1002f9bcc` | 8 | method | hidden | `fcdlg::AHPWarningMessage::OnWM_COMMAND(int, int, long, long)` |
| `0x1002f9bd4` | 40 | qualified function | hidden | `fcdlg::HPWarningMessagePrefs::SetShowDialog(bool, bool)` |
| `0x1002f9bfc` | 56 | qualified function | hidden | `fcdlg::HPWarningMessagePrefs::GetShowDialog()` |
| `0x1002f9c34` | 88 | method | hidden | `EGraphicsPath::SetPathDouble(bool)` |
| `0x1002f9c8c` | 652 | method | hidden | `EGraphicsPath::SetPathDataTypeObject(short, short, bool)` |
| `0x1002f9f18` | 244 | method | hidden | `AdjustPageScopeMarkup::CreateMarkupMap()` |
| `0x1002fa00c` | 40 | library | file-local | `std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>>::~map()` |
| `0x1002fa034` | 80 | method | hidden | `PageFormatOptionsTags::GetInstance()` |
| `0x1002fa084` | 328 | template instantiation | hidden | `AdjustPageScope const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>>, AdjustPageScope, FinString>(std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>> const&, AdjustPageScope const&, FinString const&)` |
| `0x1002fa1cc` | 104 | method | hidden | `AdjustPageScopeMarkup::GetMarkupTextFromAdjustPageScope(AdjustPageScope, bool)` |
| `0x1002fa234` | 192 | constructor | hidden | `PageFormatOptionsTags::PageFormatOptionsTags()` |
| `0x1002fa2f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002fa390` | 1,252 | constructor | hidden | `PartBasedPageFormatOptionsTags::PartBasedPageFormatOptionsTags()` |
| `0x1002fa874` | 80 | method | hidden | `PartBasedPageFormatOptionsTags::GetInstance()` |
| `0x1002fa8c4` | 104 | constructor | hidden | `PageFormatOptions::PageFormatOptions(PageFormatOptions const&)` |
| `0x1002fa92c` | 468 | method | hidden | `PageFormatOptions::CopyPageFormatOptionsFromSrc(PageFormatOptions const&, bool)` |
| `0x1002fab00` | 4 | constructor | hidden | `PageFormatOptions::PageFormatOptions(PageFormatOptions const&)` |
| `0x1002fab04` | 76 | operator | hidden | `PageFormatOptions::operator=(PageFormatOptions const&)` |
| `0x1002fab50` | 72 | method | hidden | `PageFormatOptions::Load()` |
| `0x1002fab98` | 172 | method | hidden | `PageFormatOptions::Reset()` |
| `0x1002fac44` | 80 | method | hidden | `PageFormatOptions::Save() const` |
| `0x1002fac94` | 68 | method | hidden | `PageFormatOptions::GetPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002facd8` | 68 | method | hidden | `PageFormatOptions::GetPartBasedPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002fad1c` | 60 | method | hidden | `PageFormatOptions::SetPageFormatScore(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fad58` | 60 | method | hidden | `PageFormatOptions::SetPageFormatParts(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fad94` | 12 | method | hidden | `PageFormatOptions::SetAvoidSystemMarginCollisions(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fada0` | 112 | method | hidden | `PageFormatOptions::SetAdjustPageScope(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fae10` | 92 | method | hidden | `PageFormatOptions::SetPageHeight(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fae6c` | 96 | method | hidden | `PageFormatOptions::SetPageWidth(PageFormatOptions&, MarkupElement const&)` |
| `0x1002faecc` | 96 | method | hidden | `PageFormatOptions::SetPagePercent(PageFormatOptions&, MarkupElement const&)` |
| `0x1002faf2c` | 96 | method | hidden | `PageFormatOptions::SetSysPercent(PageFormatOptions&, MarkupElement const&)` |
| `0x1002faf8c` | 96 | method | hidden | `PageFormatOptions::SetRawStaffHeight(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fafec` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginTop(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb030` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginLeft(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb074` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginBottom(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb0b8` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginRight(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb0fc` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginTop(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb140` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginLeft(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb184` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginBottom(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb1c8` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginRight(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb20c` | 68 | method | hidden | `PageFormatOptions::SetSysMarginTop(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb250` | 68 | method | hidden | `PageFormatOptions::SetSysMarginLeft(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb294` | 68 | method | hidden | `PageFormatOptions::SetSysMarginBottom(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb2d8` | 68 | method | hidden | `PageFormatOptions::SetSysMarginRight(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb31c` | 68 | method | hidden | `PageFormatOptions::SetSysDistanceBetween(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb360` | 36 | method | hidden | `PageFormatOptions::SetFacingPages(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb384` | 36 | method | hidden | `PageFormatOptions::SetDifferentFirstSysMargin(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb3a8` | 36 | method | hidden | `PageFormatOptions::SetDifferentFirstPageMargin(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb3cc` | 68 | method | hidden | `PageFormatOptions::SetFirstPageMarginTop(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb410` | 68 | method | hidden | `PageFormatOptions::SetFirstSysMarginTop(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb454` | 68 | method | hidden | `PageFormatOptions::SetFirstSysMarginLeft(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb498` | 68 | method | hidden | `PageFormatOptions::SetFirstSysMarginDistance(PageFormatOptions&, MarkupElement const&)` |
| `0x1002fb4dc` | 444 | method | hidden | `PageFormatOptions::CreateMarkupMap()` |
| `0x1002fb698` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PageFormatOptions&, MarkupElement const&)>>>::~map()` |
| `0x1002fb6c0` | 2,208 | method | hidden | `PageFormatOptions::CreatePartBasedMarkupMap()` |
| `0x1002fbf60` | 688 | method | hidden | `PageFormatOptions::CreatePageFormatOptions(MarkupElement const&, void*)` |
| `0x1002fc210` | 1,872 | method | hidden | `PageFormatOptions::AddPartBasedPageFormatOptionsToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool) const` |
| `0x1002fc960` | 208 | method | hidden | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1002fca30` | 492 | method | hidden | `PageFormatOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1002fcc1c` | 312 | method | hidden | `PageFormatOptions::InitializeLibIOList() const` |
| `0x1002fcd54` | 140 | method | hidden | `PageFormatOptions::ReadLibRecord(LIBFILE&)` |
| `0x1002fcde0` | 140 | method | hidden | `PageFormatOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1002fce6c` | 676 | method | hidden | `PageFormatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1002fd110` | 504 | method | hidden | `PageFormatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1002fd308` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1002fd33c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002fd3e0` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1002fd75c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002fd7c8` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>>>>::~unique_ptr()` |
| `0x1002fd80c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::find<FinString>(FinString const&) const` |
| `0x1002fdb64` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1002fdbe4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1002fdc88` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1002fdcf4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1002fdd40` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1002fdd50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1002fdd60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1002fdd68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1002fdd70` | 1,176 | static initializer | file-local | `__GLOBAL__sub_I_PageFormatOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0cb78` | 36 | cold clone | file-local | `FCEntryCursor::CaretMoveTo(short, short, int, bool) (.cold.1)`<br>part of `0x1002f662c` |
| `0x100b0cb9c` | 36 | cold clone | file-local | `FCEntryCursor::SetCaretLocation(short, short, int, bool, bool) (.cold.1)`<br>part of `0x1002f6c20` |
| `0x100b0cbc0` | 36 | cold clone | file-local | `FCEntryCursor::SetCaretLocation(short, short, int, bool, bool) (.cold.2)`<br>part of `0x1002f6c20` |
| `0x100b0cbe4` | 36 | cold clone | file-local | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool) (.cold.1)`<br>part of `0x1002f7834` |
| `0x100b0cc08` | 36 | cold clone | file-local | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool) (.cold.2)`<br>part of `0x1002f7834` |
| `0x100b0cc2c` | 36 | cold clone | file-local | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool) (.cold.3)`<br>part of `0x1002f7834` |
| `0x100b0cc50` | 36 | cold clone | file-local | `FCEntryCursor::DrawCaret() (.cold.1)`<br>part of `0x1002f869c` |
| `0x100b0cc74` | 36 | cold clone | file-local | `FCEntryCursor::ValidateCaretPosition() (.cold.1)`<br>part of `0x1002f9418` |
| `0x100b0cc98` | 36 | cold clone | file-local | `PageFormatOptions::CreatePageFormatOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1002fbf60` |
| `0x100b0ccbc` | 36 | cold clone | file-local | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1002fc960` |
| `0x100b0cce0` | 36 | cold clone | file-local | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1002fc960` |
| `0x100b0cd04` | 36 | cold clone | file-local | `PageFormatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1002fce6c` |
| `0x100b0cd28` | 36 | cold clone | file-local | `PageFormatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1002fd110` |
