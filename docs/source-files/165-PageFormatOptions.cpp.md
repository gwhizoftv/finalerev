# PageFormatOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 165 of 635 · previous: [MarkupFileWrite.cpp](164-MarkupFileWrite.cpp.md) · next: [InfoDynamic.cpp](166-InfoDynamic.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002f56ec` |
| End (exclusive) | `0x1002fe208` |
| Bytes | 35,612 |
| Functions | 121 (121 names) |
| Static initializer | `__GLOBAL__sub_I_PageFormatOptions.cpp` at `0x1002fdd70`, 1,176 bytes |
| Types | static initializer 1, constructor 6, destructor 1, method 87, operator 1, qualified function 3, C function 8, template instantiation 1, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 134 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 105, file-local 16 |
| Main owners | `PageFormatOptions` 49, `FCEntryCursor` 28, (unqualified) 9, `fcdlg::HPWarningMessage` 5, `fcdlg::AHPWarningMessage` 5 |
| Cold parts at the end of the code | 13 (468 bytes) |
| Signatures | parameter types for 109, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 54 objects: file-local static 21, function-local static 16, qualified variable 6, static member 5, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 1,335 exact, plus at most 822 more |
| Exception tables | 34 (2,636 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002f56ec` | 4 | destructor | hidden | `FCEntryCursor::~FCEntryCursor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f56f0` | 60 | method | hidden | `FCEntryCursor::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f572c` | 60 | method | hidden | `FCEntryCursor::Exit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f5768` | 28 | method | hidden | `FCEntryCursor::Erase(FCEntryCursor::UPDATE_TYPE)` | — | 1. `FCEntryCursor::UPDATE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f5784` | 84 | method | hidden | `FCEntryCursor::StartPause(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f57d8` | 148 | method | hidden | `FCEntryCursor::EndPause()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f586c` | 232 | method | hidden | `FCEntryCursor::Track(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f5954` | 288 | method | hidden | `FCEntryCursor::Update(FCEntryCursor::UPDATE_TYPE, bool, bool)` | — | 1. `FCEntryCursor::UPDATE_TYPE`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f5a74` | 1,208 | method | hidden | `FCEntryCursor::SetupCursorDrawValues(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f5f2c` | 1,160 | method | hidden | `FCEntryCursor::FindClosestIMT(EHPOINT, bool)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f63b4` | 64 | method | hidden | `FCEntryCursor::CheckHideCursor(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f63f4` | 248 | method | hidden | `FCEntryCursor::DrawSimpleIcon(int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f64ec` | 268 | method | hidden | `FCEntryCursor::ValidMusicEntryPoint(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f65f8` | 52 | method | hidden | `FCEntryCursor::EraseAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f662c` | 1,524 | method | hidden | `FCEntryCursor::CaretMoveTo(short, short, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f6c20` | 564 | method | hidden | `FCEntryCursor::SetCaretLocation(short, short, int, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f6e54` | 336 | method | hidden | `FCEntryCursor::AdjustCaretPitch(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f6fa4` | 4 | method | hidden | `FCEntryCursor::GetCaretPitch(short&, short&, short*, unsigned short*)` | — | 1. `short&`<br>2. `short&`<br>3. `short*`<br>4. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f6fa8` | 772 | method | hidden | `FCEntryCursor::PositionToPitch(short&, short&, short*, unsigned short*)` | — | 1. `short&`<br>2. `short&`<br>3. `short*`<br>4. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f72ac` | 620 | method | hidden | `FCEntryCursor::SetCaretPitch(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f7518` | 796 | method | hidden | `FCEntryCursor::DrawCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f7834` | 3,688 | method | hidden | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool)` | — | 1. `edraw::IMTRACKER const&`<br>2. `unsigned short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f869c` | 2,656 | method | hidden | `FCEntryCursor::DrawCaret()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f90fc` | 556 | method | hidden | `FCEntryCursor::DrawArticulation(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9328` | 172 | method | hidden | `FCEntryCursor::SetCaretTabString(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f93d4` | 68 | method | hidden | `FCEntryCursor::AdjustCaretMeasure(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9418` | 832 | method | hidden | `FCEntryCursor::ValidateCaretPosition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9758` | 440 | method | hidden | `FCEntryCursor::MoveCaretIntoCurrentView()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9910` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9920` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9930` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9938` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9940` | 56 | constructor | hidden | `fcdlg::HPWarningMessage::HPWarningMessage(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9978` | 4 | method | hidden | `fcdlg::HPWarningMessage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f997c` | 128 | method | hidden | `fcdlg::HPWarningMessage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f99fc` | 12 | qualified function | hidden | `fcdlg::HPWarningMessagePrefs::SetShowDialog(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9a08` | 128 | method | hidden | `fcdlg::HPWarningMessage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9a88` | 8 | method | hidden | `fcdlg::HPWarningMessage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9a90` | 56 | constructor | hidden | `fcdlg::AHPWarningMessage::AHPWarningMessage(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9ac8` | 4 | method | hidden | `fcdlg::AHPWarningMessage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9acc` | 128 | method | hidden | `fcdlg::AHPWarningMessage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9b4c` | 128 | method | hidden | `fcdlg::AHPWarningMessage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9bcc` | 8 | method | hidden | `fcdlg::AHPWarningMessage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9bd4` | 40 | qualified function | hidden | `fcdlg::HPWarningMessagePrefs::SetShowDialog(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9bfc` | 56 | qualified function | hidden | `fcdlg::HPWarningMessagePrefs::GetShowDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9c34` | 88 | method | hidden | `EGraphicsPath::SetPathDouble(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9c8c` | 652 | method | hidden | `EGraphicsPath::SetPathDataTypeObject(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9f18` | 244 | method | hidden | `AdjustPageScopeMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa00c` | 40 | library | file-local | `std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fa034` | 80 | method | hidden | `PageFormatOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa084` | 328 | template instantiation | hidden | `AdjustPageScope const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>>, AdjustPageScope, FinString>(std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>> const&, AdjustPageScope const&, FinString const&)` | `AdjustPageScope const` | 1. `std::__1::map<FinString, AdjustPageScope, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, AdjustPageScope>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `AdjustPageScope const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa1cc` | 104 | method | hidden | `AdjustPageScopeMarkup::GetMarkupTextFromAdjustPageScope(AdjustPageScope, bool)` | — | 1. `AdjustPageScope`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa234` | 192 | constructor | hidden | `PageFormatOptionsTags::PageFormatOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa2f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fa390` | 1,252 | constructor | hidden | `PartBasedPageFormatOptionsTags::PartBasedPageFormatOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa874` | 80 | method | hidden | `PartBasedPageFormatOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa8c4` | 104 | constructor | hidden | `PageFormatOptions::PageFormatOptions(PageFormatOptions const&)` | none (constructor) | 1. `PageFormatOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa92c` | 468 | method | hidden | `PageFormatOptions::CopyPageFormatOptionsFromSrc(PageFormatOptions const&, bool)` | — | 1. `PageFormatOptions const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab00` | 4 | constructor | hidden | `PageFormatOptions::PageFormatOptions(PageFormatOptions const&)` | none (constructor) | 1. `PageFormatOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab04` | 76 | operator | hidden | `PageFormatOptions::operator=(PageFormatOptions const&)` | — | 1. `PageFormatOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab50` | 72 | method | hidden | `PageFormatOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab98` | 172 | method | hidden | `PageFormatOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fac44` | 80 | method | hidden | `PageFormatOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fac94` | 68 | method | hidden | `PageFormatOptions::GetPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002facd8` | 68 | method | hidden | `PageFormatOptions::GetPartBasedPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fad1c` | 60 | method | hidden | `PageFormatOptions::SetPageFormatScore(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fad58` | 60 | method | hidden | `PageFormatOptions::SetPageFormatParts(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fad94` | 12 | method | hidden | `PageFormatOptions::SetAvoidSystemMarginCollisions(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fada0` | 112 | method | hidden | `PageFormatOptions::SetAdjustPageScope(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fae10` | 92 | method | hidden | `PageFormatOptions::SetPageHeight(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fae6c` | 96 | method | hidden | `PageFormatOptions::SetPageWidth(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002faecc` | 96 | method | hidden | `PageFormatOptions::SetPagePercent(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002faf2c` | 96 | method | hidden | `PageFormatOptions::SetSysPercent(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002faf8c` | 96 | method | hidden | `PageFormatOptions::SetRawStaffHeight(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fafec` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginTop(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb030` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginLeft(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb074` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginBottom(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb0b8` | 68 | method | hidden | `PageFormatOptions::SetLeftPageMarginRight(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb0fc` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginTop(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb140` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginLeft(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb184` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginBottom(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb1c8` | 68 | method | hidden | `PageFormatOptions::SetRightPageMarginRight(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb20c` | 68 | method | hidden | `PageFormatOptions::SetSysMarginTop(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb250` | 68 | method | hidden | `PageFormatOptions::SetSysMarginLeft(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb294` | 68 | method | hidden | `PageFormatOptions::SetSysMarginBottom(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb2d8` | 68 | method | hidden | `PageFormatOptions::SetSysMarginRight(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb31c` | 68 | method | hidden | `PageFormatOptions::SetSysDistanceBetween(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb360` | 36 | method | hidden | `PageFormatOptions::SetFacingPages(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb384` | 36 | method | hidden | `PageFormatOptions::SetDifferentFirstSysMargin(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb3a8` | 36 | method | hidden | `PageFormatOptions::SetDifferentFirstPageMargin(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb3cc` | 68 | method | hidden | `PageFormatOptions::SetFirstPageMarginTop(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb410` | 68 | method | hidden | `PageFormatOptions::SetFirstSysMarginTop(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb454` | 68 | method | hidden | `PageFormatOptions::SetFirstSysMarginLeft(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb498` | 68 | method | hidden | `PageFormatOptions::SetFirstSysMarginDistance(PageFormatOptions&, MarkupElement const&)` | — | 1. `PageFormatOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb4dc` | 444 | method | hidden | `PageFormatOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb698` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PageFormatOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fb6c0` | 2,208 | method | hidden | `PageFormatOptions::CreatePartBasedMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fbf60` | 688 | method | hidden | `PageFormatOptions::CreatePageFormatOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fc210` | 1,872 | method | hidden | `PageFormatOptions::AddPartBasedPageFormatOptionsToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool) const` | — | 1. `MarkupElement&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fc960` | 208 | method | hidden | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fca30` | 492 | method | hidden | `PageFormatOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fcc1c` | 312 | method | hidden | `PageFormatOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fcd54` | 140 | method | hidden | `PageFormatOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fcde0` | 140 | method | hidden | `PageFormatOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fce6c` | 676 | method | hidden | `PageFormatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fd110` | 504 | method | hidden | `PageFormatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fd308` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fd33c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fd3e0` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fd75c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fd7c8` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fd80c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, AdjustPageScope>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, AdjustPageScope>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, AdjustPageScope>, std::__1::__tree_node<std::__1::__value_type<FinString, AdjustPageScope>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fdb64` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fdbe4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fdc88` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fdcf4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageFormatOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002fdd40` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fdd50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fdd60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fdd68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fdd70` | 1,176 | static initializer | file-local | `__GLOBAL__sub_I_PageFormatOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:165` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0cb78` | 36 | cold clone | file-local | `FCEntryCursor::CaretMoveTo(short, short, int, bool) (.cold.1)`<br>part of `0x1002f662c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f662c; range-inference:165` |
| `0x100b0cb9c` | 36 | cold clone | file-local | `FCEntryCursor::SetCaretLocation(short, short, int, bool, bool) (.cold.1)`<br>part of `0x1002f6c20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f6c20; range-inference:165` |
| `0x100b0cbc0` | 36 | cold clone | file-local | `FCEntryCursor::SetCaretLocation(short, short, int, bool, bool) (.cold.2)`<br>part of `0x1002f6c20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f6c20; range-inference:165` |
| `0x100b0cbe4` | 36 | cold clone | file-local | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool) (.cold.1)`<br>part of `0x1002f7834` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f7834; range-inference:165` |
| `0x100b0cc08` | 36 | cold clone | file-local | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool) (.cold.2)`<br>part of `0x1002f7834` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f7834; range-inference:165` |
| `0x100b0cc2c` | 36 | cold clone | file-local | `FCEntryCursor::DrawEntry(edraw::IMTRACKER const&, unsigned short, int, int, int, int, int, int, int, bool) (.cold.3)`<br>part of `0x1002f7834` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f7834; range-inference:165` |
| `0x100b0cc50` | 36 | cold clone | file-local | `FCEntryCursor::DrawCaret() (.cold.1)`<br>part of `0x1002f869c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f869c; range-inference:165` |
| `0x100b0cc74` | 36 | cold clone | file-local | `FCEntryCursor::ValidateCaretPosition() (.cold.1)`<br>part of `0x1002f9418` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f9418; range-inference:165` |
| `0x100b0cc98` | 36 | cold clone | file-local | `PageFormatOptions::CreatePageFormatOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1002fbf60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fbf60; range-inference:165` |
| `0x100b0ccbc` | 36 | cold clone | file-local | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1002fc960` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fc960; range-inference:165` |
| `0x100b0cce0` | 36 | cold clone | file-local | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1002fc960` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fc960; range-inference:165` |
| `0x100b0cd04` | 36 | cold clone | file-local | `PageFormatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1002fce6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fce6c; range-inference:165` |
| `0x100b0cd28` | 36 | cold clone | file-local | `PageFormatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1002fd110` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fd110; range-inference:165` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e789` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::HPWarningMessage` | most functions of `fcdlg::HPWarningMessage` are here |  | `N5fcdlg16HPWarningMessageE` |
| `0x10285e7a4` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::AHPWarningMessage` | most functions of `fcdlg::AHPWarningMessage` are here |  | `N5fcdlg17AHPWarningMessageE` |
| `0x10285e7c4` | ≤ 28 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 4 functions (`AdjustPageScopeMarkup::CreateMarkupMap`, `PageFormatOptions::Reset`, …): read 16 at +0xc |  |
| `0x1028e0d30` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::HPWarningMessage` | used by code in this file only | 1 function (`fcdlg::HPWarningMessage::HPWarningMessage`) | 1 group, 75 slots; see Classes |
| `0x1028e0f98` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::AHPWarningMessage` | used by code in this file only | 1 function (`fcdlg::AHPWarningMessage::AHPWarningMessage`) | 1 group, 75 slots; see Classes |
| `0x1028e1200` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::HPWarningMessage` | most functions of `fcdlg::HPWarningMessage` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e1218` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::AHPWarningMessage` | most functions of `fcdlg::AHPWarningMessage` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x10295518a` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::HPWarningMessagePrefs::showDialog` | used by code in this file only | 7 functions (`fcdlg::HPWarningMessage::OnOK`, `fcdlg::HPWarningMessagePrefs::SetShowDialog`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029ecc08` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `FCEntryCursor::Track(EHPOINT const&)::erasedLastTime` | static in `FCEntryCursor::Track(EHPOINT const&)` | 1 function (`FCEntryCursor::Track`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecc10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecc90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eccb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eccc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eccd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eccf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecd00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecd40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecd50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageFormatOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ecd60` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AdjustPageScopeCurrent` | used only by code in this file | 3 functions (`AdjustPageScopeMarkup::CreateMarkupMap`, `AdjustPageScopeMarkup::GetMarkupTextFromAdjustPageScope`, …) | zero-filled |
| `0x1029ecd80` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AdjustPageScopeAll` | used only by code in this file | 3 functions (`AdjustPageScopeMarkup::CreateMarkupMap`, `AdjustPageScopeMarkup::GetMarkupTextFromAdjustPageScope`, …) | zero-filled |
| `0x1029ecda0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AdjustPageScopeLeftOrRight` | used only by code in this file | 3 functions (`AdjustPageScopeMarkup::CreateMarkupMap`, `AdjustPageScopeMarkup::GetMarkupTextFromAdjustPageScope`, …) | zero-filled |
| `0x1029ecdc0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AdjustPageScopeRange` | used only by code in this file | 3 functions (`AdjustPageScopeMarkup::CreateMarkupMap`, `AdjustPageScopeMarkup::GetMarkupTextFromAdjustPageScope`, …) | zero-filled |
| `0x1029ecde0` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PartBeingRead` | used only by code in this file | 28 functions (`PageFormatOptions::SetPageFormatScore`, `PageFormatOptions::SetPageFormatParts`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029ecde4` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPageHeightScore` | used only by code in this file | 2 functions (`PageFormatOptions::SetPageHeight`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecde5` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPageHeightParts` | used only by code in this file | 2 functions (`PageFormatOptions::SetPageHeight`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecde6` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPageWidthScore` | used only by code in this file | 2 functions (`PageFormatOptions::SetPageWidth`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecde7` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPageWidthParts` | used only by code in this file | 2 functions (`PageFormatOptions::SetPageWidth`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecde8` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPagePercentScore` | used only by code in this file | 2 functions (`PageFormatOptions::SetPagePercent`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecde9` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPagePercentParts` | used only by code in this file | 2 functions (`PageFormatOptions::SetPagePercent`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecdea` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundSysPercentScore` | used only by code in this file | 2 functions (`PageFormatOptions::SetSysPercent`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecdeb` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundSysPercentParts` | used only by code in this file | 2 functions (`PageFormatOptions::SetSysPercent`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecdec` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundRawStaffHeightScore` | used only by code in this file | 2 functions (`PageFormatOptions::SetRawStaffHeight`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ecded` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundRawStaffHeightParts` | used only by code in this file | 2 functions (`PageFormatOptions::SetRawStaffHeight`, `PageFormatOptions::CreatePageFormatOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbe8c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `AdjustPageScopeMarkup::m_markupMap` | used by code in this file only | 2 functions (`PageFormatOptions::SetAdjustPageScope`, `__GLOBAL__sub_I_PageFormatOptions.cpp`) | zero-filled |
| `0x102bbe8e0` | ≤ 48 | `__DATA,__common` | static member | hidden | `AdjustPageScopeMarkup::m_markupEnumReader` | most functions of `AdjustPageScopeMarkup` are here | 3 functions (`PageFormatOptions::SetAdjustPageScope`, `__GLOBAL__sub_I_PageFormatOptions.cpp`, …) | zero-filled |
| `0x102bbe910` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PageFormatOptionsTags::instance` | used by code in this file only | 1 function (`PageFormatOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe918` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PartBasedPageFormatOptionsTags::instance` | used by code in this file only | 1 function (`PartBasedPageFormatOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe920` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PageFormatOptions::markupReader` | most functions of `PageFormatOptions` are here | 3 functions (`PageFormatOptions::CreatePageFormatOptions`, `__GLOBAL__sub_I_PageFormatOptions.cpp`, …) | zero-filled |
| `0x102bbe968` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PageFormatOptions::markupReaderScoreOrPartOpts` | most functions of `PageFormatOptions` are here | 4 functions (`PageFormatOptions::SetPageFormatScore`, `PageFormatOptions::SetPageFormatParts`, …) | zero-filled |
| `0x102bbe9b0` | ≤ 24 | `__DATA,__common` | static member | hidden | `PageFormatOptions::m_markupMap` | used by code in this file only | 2 functions (`PageFormatOptions::GetPageFormatOptionsSetterFromTag`, `__GLOBAL__sub_I_PageFormatOptions.cpp`) | zero-filled |
| `0x102bbe9c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `PageFormatOptions::m_partBasedMarkupMap` | used by code in this file only | 2 functions (`PageFormatOptions::GetPartBasedPageFormatOptionsSetterFromTag`, `__GLOBAL__sub_I_PageFormatOptions.cpp`) | zero-filled |
| `0x102bbe9e0` | ≤ 24 | `__DATA,__common` | static member | hidden | `PageFormatOptions::s_libIOItems` | used by code in this file only | 4 functions (`PageFormatOptions::InitializeLibIOList`, `PageFormatOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::HPWarningMessage`

Vtable `0x1028e0d30`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::HPWarningMessage::OnCancel()` | [165](165-PageFormatOptions.cpp.md) |
| 0 (0) | 6 | function `fcdlg::HPWarningMessage::OnOK()` | [165](165-PageFormatOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::HPWarningMessage::OnWM_COMMAND(int, int, long, long)` | [165](165-PageFormatOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::HPWarningMessage::DoDataExchange(void*)` | [165](165-PageFormatOptions.cpp.md) |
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
### `fcdlg::AHPWarningMessage`

Vtable `0x1028e0f98`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::AHPWarningMessage::OnCancel()` | [165](165-PageFormatOptions.cpp.md) |
| 0 (0) | 6 | function `fcdlg::AHPWarningMessage::OnOK()` | [165](165-PageFormatOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::AHPWarningMessage::OnWM_COMMAND(int, int, long, long)` | [165](165-PageFormatOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::AHPWarningMessage::DoDataExchange(void*)` | [165](165-PageFormatOptions.cpp.md) |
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
