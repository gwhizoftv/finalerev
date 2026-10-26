# DRAWDTXT.CPP

[Index](../SOURCE-FILES.md) · range 572 of 635 · previous: [EMenuCommands.cpp](571-EMenuCommands.cpp.md) · next: [NoteRestOptions.cpp](573-NoteRestOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100988a18` |
| End (exclusive) | `0x10098d360` |
| Bytes | 18,760 |
| Functions | 96 (96 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWDTXT.CPP` at `0x10098d0e8`, 632 bytes |
| Types | static initializer 1, constructor 22, destructor 2, method 58, operator 4, C++ function 9 |
| Linkage | hidden 95, file-local 1 |
| Main owners | `TextExpression` 37, `TextExprDef` 28, (unqualified) 10, `TextExpression_Pre2K4v10` 5, `TextExprDef_Pre2K4v10` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100988a18` | 72 | method | hidden | `TextExprDef_Pre2K4v10::ReverseBytes()` |
| `0x100988a60` | 20 | method | hidden | `TextExprDef_Pre2K4v10::LoadTextExpression(unsigned short)` |
| `0x100988a74` | 24 | method | hidden | `TextExprDef_Pre2K4v10::SaveTextExpression(unsigned short) const` |
| `0x100988a8c` | 120 | method | hidden | `TextExprDef_Pre2K4v10::GetValueDisplay() const` |
| `0x100988b04` | 92 | constructor | hidden | `TextExpression_Pre2K4v10::TextExpression_Pre2K4v10()` |
| `0x100988b60` | 384 | method | hidden | `TextExpression_Pre2K4v10::LoadTextExpression(unsigned short)` |
| `0x100988ce0` | 168 | method | hidden | `TextExpression_Pre2K4v10::SaveTextExpression(unsigned short) const` |
| `0x100988d88` | 52 | method | hidden | `TextExpression_Pre2K4v10::SetText(char const*)` |
| `0x100988dbc` | 1,096 | method | hidden | `TextExpression_Pre2K4v10::DrawTextExpression(int, int, bool) const` |
| `0x100989204` | 44 | constructor | hidden | `TextExprDef::TextExprDef()` |
| `0x100989230` | 36 | constructor | hidden | `TextExprDef::TextExprDef(char const*)` |
| `0x100989254` | 104 | constructor | hidden | `TextExprDef::TextExprDef(unsigned short)` |
| `0x1009892bc` | 4 | constructor | hidden | `TextExprDef::TextExprDef(unsigned short)` |
| `0x1009892c0` | 40 | constructor | hidden | `TextExprDef::TextExprDef(TextExprDef const&)` |
| `0x1009892e8` | 36 | operator | hidden | `TextExprDef::operator=(TextExprDef const&)` |
| `0x10098930c` | 160 | method | hidden | `TextExprDef::ReverseBytes()` |
| `0x1009893ac` | 64 | method | hidden | `TextExprDef::LoadTextExpression(unsigned short)` |
| `0x1009893ec` | 96 | method | hidden | `TextExprDef::SaveTextExpression(unsigned short)` |
| `0x10098944c` | 40 | method | hidden | `TextExprDef::IsPlaybackTypeForTimeChanged() const` |
| `0x100989474` | 96 | method | hidden | `TextExprDef::SetPlaybackType(eplay::PP_TYPE)` |
| `0x1009894d4` | 148 | method | hidden | `TextExprDef::GetValueDisplay() const` |
| `0x100989568` | 56 | method | hidden | `TextExprDef::GetMeasExprAlign() const` |
| `0x1009895a0` | 56 | method | hidden | `TextExprDef::SetMeasExprAlign(MeasExprAlign const&)` |
| `0x1009895d8` | 56 | method | hidden | `TextExprDef::SetNoteExprAlign(NoteExprAlign const&)` |
| `0x100989610` | 16 | method | hidden | `TextExprDef::Exist(unsigned short)` |
| `0x100989620` | 92 | method | hidden | `TextExprDef::Sweep(unsigned short&)` |
| `0x10098967c` | 92 | method | hidden | `TextExprDef::SweepBack(unsigned short&)` |
| `0x1009896d8` | 20 | method | hidden | `TextExprDef::GetNewTextExpressionCmper()` |
| `0x1009896ec` | 832 | method | hidden | `TextExprDef::IsEquivalent(TextExprDef const&, TextExprDef const&)` |
| `0x100989a2c` | 196 | method | hidden | `TextExprDef::ReplaceLibAssign(unsigned short, unsigned short, short)` |
| `0x100989af0` | 232 | method | hidden | `TextExprDef::SearchLibAssign(unsigned short)` |
| `0x100989bd8` | 176 | method | hidden | `TextExprDef::ModifyLibAssign(unsigned short, short)` |
| `0x100989c88` | 8 | method | hidden | `TextExprDef::CanDeleteLibAssign()` |
| `0x100989c90` | 220 | method | hidden | `TextExprDef::DeleteLibAssign(unsigned short)` |
| `0x100989d6c` | 168 | method | hidden | `TextExprDef::IsTextInUse(short, short, short)` |
| `0x100989e14` | 388 | constructor | hidden | `TextExpression::TextExpression()` |
| `0x100989f98` | 4 | constructor | hidden | `TextExpression::TextExpression()` |
| `0x100989f9c` | 232 | constructor | hidden | `TextExpression::TextExpression(unsigned short)` |
| `0x10098a084` | 4 | constructor | hidden | `TextExpression::TextExpression(unsigned short)` |
| `0x10098a088` | 244 | constructor | hidden | `TextExpression::TextExpression(unsigned short, short)` |
| `0x10098a17c` | 4 | constructor | hidden | `TextExpression::TextExpression(unsigned short, short)` |
| `0x10098a180` | 204 | constructor | hidden | `TextExpression::TextExpression(TextExpression const&)` |
| `0x10098a24c` | 4 | constructor | hidden | `TextExpression::TextExpression(TextExpression const&)` |
| `0x10098a250` | 132 | operator | hidden | `TextExpression::operator=(TextExpression const&)` |
| `0x10098a2d4` | 80 | operator | hidden | `TextExpression::operator=(TextExpression_Pre2K4v10 const&)` |
| `0x10098a324` | 1,676 | method | hidden | `TextExpression::ConvertTextExpression_Pre2K4v10(TextExpression_Pre2K4v10 const&)` |
| `0x10098a9b0` | 48 | operator | hidden | `TextExpression::operator=(humanplayback::InfoExpression const&)` |
| `0x10098a9e0` | 284 | constructor | hidden | `TextExpression::TextExpression(TextExpression_Pre2K4v10 const&)` |
| `0x10098aafc` | 4 | constructor | hidden | `TextExpression::TextExpression(TextExpression_Pre2K4v10 const&)` |
| `0x10098ab00` | 16 | method | hidden | `TextExpression::LoadTextExpression(unsigned short)` |
| `0x10098ab10` | 456 | method | hidden | `TextExpression::LoadTextExpression(unsigned short, short)` |
| `0x10098acd8` | 44 | method | hidden | `TextExprDescription::LoadTextExprDescription(unsigned short)` |
| `0x10098ad04` | 60 | C++ function | hidden | `IsAutoRehearsalMark(TextExprDef const&)` |
| `0x10098ad40` | 44 | C++ function | hidden | `GetExprRehearsalMarkStyle(TextExprDef const&)` |
| `0x10098ad6c` | 276 | C++ function | hidden | `GetExpRehearsalMarkSequence(EXPR_REHEARSAL_MARK_STYLE, short, unsigned short)` |
| `0x10098ae80` | 64 | destructor | hidden | `TextExpression::~TextExpression()` |
| `0x10098aec0` | 392 | method | hidden | `TextExpression::LoadTextExpressionForDiffing(unsigned short)` |
| `0x10098b048` | 396 | method | hidden | `TextExpression::LoadTextExpressionForDrawing(unsigned short, short)` |
| `0x10098b1d4` | 144 | C++ function | hidden | `IsRehearsalMark(TextExprDef const&)` |
| `0x10098b264` | 16 | method | hidden | `TextExpression::SaveTextExpression()` |
| `0x10098b274` | 296 | method | hidden | `TextExpression::SaveTextExpression(unsigned short)` |
| `0x10098b39c` | 16 | method | hidden | `TextExprDescription::SaveTextExprDescription(unsigned short) const` |
| `0x10098b3ac` | 280 | method | hidden | `TextExpression::SaveTextExpressionWithoutRawText(unsigned short)` |
| `0x10098b4c4` | 8 | method | hidden | `TextExpression::SetCaretText(unsigned short const*)` |
| `0x10098b4cc` | 8 | method | hidden | `TextExpression::ReplaceFontsWithCategoryFonts(short)` |
| `0x10098b4d4` | 36 | method | hidden | `TextExpression::UpdateCategoryFonts()` |
| `0x10098b4f8` | 24 | method | hidden | `TextExprDef::GetCategoryID() const` |
| `0x10098b510` | 120 | method | hidden | `TextExpression::DrawTextExpression(int, int, bool) const` |
| `0x10098b588` | 416 | method | hidden | `TextExpression::DuplicateTextExpression(unsigned short, unsigned short)` |
| `0x10098b728` | 12 | method | hidden | `TextExpression::SetLineSpacing(bool, short)` |
| `0x10098b734` | 236 | method | hidden | `TextExpression::Delete(unsigned short)` |
| `0x10098b820` | 68 | method | hidden | `TextExpression::DeleteShallow(unsigned short)` |
| `0x10098b864` | 128 | method | hidden | `TextExpression::DeleteLibraryElementAndClose(unsigned short)` |
| `0x10098b8e4` | 96 | method | hidden | `TextExpression::MoveTextExpression(unsigned short, unsigned short)` |
| `0x10098b944` | 312 | method | hidden | `TextExpression::ClearManualPosIfDifferent(TextExpression const&, TextExpression const&)` |
| `0x10098ba7c` | 276 | method | hidden | `TextExprDef::SetCategoryID(short, bool)` |
| `0x10098bb90` | 284 | method | hidden | `TextExpression::IsEquivalent(TextExpression const&, TextExpression const&)` |
| `0x10098bcac` | 384 | method | hidden | `TextExpression::SwapTextExpression(unsigned short, unsigned short)` |
| `0x10098be2c` | 4 | constructor | hidden | `TextExprDescription_Pre2012b65::TextExprDescription_Pre2012b65(unsigned short)` |
| `0x10098be30` | 20 | method | hidden | `ExprPlay::SetFinPatch(FIN_PATCH const&)` |
| `0x10098be44` | 20 | method | hidden | `ExprPlay::GetFinPatch(FIN_PATCH&) const` |
| `0x10098be58` | 44 | C++ function | hidden | `SetExprRehearsalMarkStyle(TextExprDef&, EXPR_REHEARSAL_MARK_STYLE)` |
| `0x10098be84` | 716 | C++ function | hidden | `ExprRehearsalMarkTextFromSequence(EXPR_REHEARSAL_MARK_STYLE, unsigned short)` |
| `0x10098c150` | 356 | C++ function | hidden | `GetExprRehearsalMarkStyleString(EXPR_REHEARSAL_MARK_STYLE)` |
| `0x10098c2b4` | 372 | C++ function | hidden | `ExprRehearsalMarkSequenceFromText(EXPR_REHEARSAL_MARK_STYLE, FinUString)` |
| `0x10098c428` | 2,500 | method | hidden | `FinaleExprRehearsalMarkSequenceFromTextTest::run(TestResult&)` |
| `0x10098cdec` | 176 | C++ function | hidden | `HasHideMeasureNumberExpressions(short, short)` |
| `0x10098ce9c` | 84 | constructor | hidden | `TextExprDescription::TextExprDescription(unsigned short)` |
| `0x10098cef0` | 4 | constructor | hidden | `TextExprDescription::TextExprDescription(unsigned short)` |
| `0x10098cef4` | 88 | constructor | hidden | `TextExprDescription_Pre2012b65::TextExprDescription_Pre2012b65(unsigned short)` |
| `0x10098cf4c` | 16 | method | hidden | `TextExprDescription_Pre2012b65::SaveTextExprDescription(unsigned short) const` |
| `0x10098cf5c` | 64 | destructor | hidden | `TextExpression::~TextExpression()` |
| `0x10098cf9c` | 132 | method | hidden | `TextExpression::SetExprPlaySettings(ExprPlay const&)` |
| `0x10098d020` | 92 | constructor | hidden | `PercMapRef::PercMapRef(unsigned short)` |
| `0x10098d07c` | 108 | constructor | hidden | `FinaleExprRehearsalMarkSequenceFromTextTest::FinaleExprRehearsalMarkSequenceFromTextTest()` |
| `0x10098d0e8` | 632 | static initializer | file-local | `__GLOBAL__sub_I_DRAWDTXT.CPP` |
