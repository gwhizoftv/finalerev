# DRAWDTXT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 572 of 635 · previous: [EMenuCommands.cpp](571-EMenuCommands.cpp.md) · next: [NoteRestOptions.cpp](573-NoteRestOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100988a18` |
| End (exclusive) | `0x10098d360` |
| Bytes | 18,760 |
| Functions | 96 (96 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWDTXT.CPP` at `0x10098d0e8`, 632 bytes |
| Types | static initializer 1, constructor 22, destructor 2, method 58, operator 4, C++ function 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 96 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 95, file-local 1 |
| Main owners | `TextExpression` 37, `TextExprDef` 28, (unqualified) 10, `TextExpression_Pre2K4v10` 5, `TextExprDef_Pre2K4v10` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 96, return types for 25; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 22, global 1, qualified variable 1, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 378 exact, plus at most 392 more |
| Exception tables | 23 (1,320 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100988a18` | 72 | method | hidden | `TextExprDef_Pre2K4v10::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988a60` | 20 | method | hidden | `TextExprDef_Pre2K4v10::LoadTextExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988a74` | 24 | method | hidden | `TextExprDef_Pre2K4v10::SaveTextExpression(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988a8c` | 120 | method | hidden | `TextExprDef_Pre2K4v10::GetValueDisplay() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988b04` | 92 | constructor | hidden | `TextExpression_Pre2K4v10::TextExpression_Pre2K4v10()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988b60` | 384 | method | hidden | `TextExpression_Pre2K4v10::LoadTextExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988ce0` | 168 | method | hidden | `TextExpression_Pre2K4v10::SaveTextExpression(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988d88` | 52 | method | hidden | `TextExpression_Pre2K4v10::SetText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988dbc` | 1,096 | method | hidden | `TextExpression_Pre2K4v10::DrawTextExpression(int, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989204` | 44 | constructor | hidden | `TextExprDef::TextExprDef()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989230` | 36 | constructor | hidden | `TextExprDef::TextExprDef(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989254` | 104 | constructor | hidden | `TextExprDef::TextExprDef(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009892bc` | 4 | constructor | hidden | `TextExprDef::TextExprDef(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009892c0` | 40 | constructor | hidden | `TextExprDef::TextExprDef(TextExprDef const&)` | none (constructor) | 1. `TextExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009892e8` | 36 | operator | hidden | `TextExprDef::operator=(TextExprDef const&)` | — | 1. `TextExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098930c` | 160 | method | hidden | `TextExprDef::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009893ac` | 64 | method | hidden | `TextExprDef::LoadTextExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009893ec` | 96 | method | hidden | `TextExprDef::SaveTextExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098944c` | 40 | method | hidden | `TextExprDef::IsPlaybackTypeForTimeChanged() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989474` | 96 | method | hidden | `TextExprDef::SetPlaybackType(eplay::PP_TYPE)` | — | 1. `eplay::PP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009894d4` | 148 | method | hidden | `TextExprDef::GetValueDisplay() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989568` | 56 | method | hidden | `TextExprDef::GetMeasExprAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009895a0` | 56 | method | hidden | `TextExprDef::SetMeasExprAlign(MeasExprAlign const&)` | — | 1. `MeasExprAlign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009895d8` | 56 | method | hidden | `TextExprDef::SetNoteExprAlign(NoteExprAlign const&)` | — | 1. `NoteExprAlign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989610` | 16 | method | hidden | `TextExprDef::Exist(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989620` | 92 | method | hidden | `TextExprDef::Sweep(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098967c` | 92 | method | hidden | `TextExprDef::SweepBack(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009896d8` | 20 | method | hidden | `TextExprDef::GetNewTextExpressionCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009896ec` | 832 | method | hidden | `TextExprDef::IsEquivalent(TextExprDef const&, TextExprDef const&)` | — | 1. `TextExprDef const&`<br>2. `TextExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989a2c` | 196 | method | hidden | `TextExprDef::ReplaceLibAssign(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989af0` | 232 | method | hidden | `TextExprDef::SearchLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989bd8` | 176 | method | hidden | `TextExprDef::ModifyLibAssign(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989c88` | 8 | method | hidden | `TextExprDef::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989c90` | 220 | method | hidden | `TextExprDef::DeleteLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989d6c` | 168 | method | hidden | `TextExprDef::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989e14` | 388 | constructor | hidden | `TextExpression::TextExpression()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989f98` | 4 | constructor | hidden | `TextExpression::TextExpression()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989f9c` | 232 | constructor | hidden | `TextExpression::TextExpression(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a084` | 4 | constructor | hidden | `TextExpression::TextExpression(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a088` | 244 | constructor | hidden | `TextExpression::TextExpression(unsigned short, short)` | none (constructor) | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a17c` | 4 | constructor | hidden | `TextExpression::TextExpression(unsigned short, short)` | none (constructor) | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a180` | 204 | constructor | hidden | `TextExpression::TextExpression(TextExpression const&)` | none (constructor) | 1. `TextExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a24c` | 4 | constructor | hidden | `TextExpression::TextExpression(TextExpression const&)` | none (constructor) | 1. `TextExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a250` | 132 | operator | hidden | `TextExpression::operator=(TextExpression const&)` | — | 1. `TextExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a2d4` | 80 | operator | hidden | `TextExpression::operator=(TextExpression_Pre2K4v10 const&)` | — | 1. `TextExpression_Pre2K4v10 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a324` | 1,676 | method | hidden | `TextExpression::ConvertTextExpression_Pre2K4v10(TextExpression_Pre2K4v10 const&)` | — | 1. `TextExpression_Pre2K4v10 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a9b0` | 48 | operator | hidden | `TextExpression::operator=(humanplayback::InfoExpression const&)` | — | 1. `humanplayback::InfoExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a9e0` | 284 | constructor | hidden | `TextExpression::TextExpression(TextExpression_Pre2K4v10 const&)` | none (constructor) | 1. `TextExpression_Pre2K4v10 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098aafc` | 4 | constructor | hidden | `TextExpression::TextExpression(TextExpression_Pre2K4v10 const&)` | none (constructor) | 1. `TextExpression_Pre2K4v10 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ab00` | 16 | method | hidden | `TextExpression::LoadTextExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ab10` | 456 | method | hidden | `TextExpression::LoadTextExpression(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098acd8` | 44 | method | hidden | `TextExprDescription::LoadTextExprDescription(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ad04` | 60 | C++ function | hidden | `IsAutoRehearsalMark(TextExprDef const&)` | — | 1. `TextExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ad40` | 44 | C++ function | hidden | `GetExprRehearsalMarkStyle(TextExprDef const&)` | — | 1. `TextExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ad6c` | 276 | C++ function | hidden | `GetExpRehearsalMarkSequence(EXPR_REHEARSAL_MARK_STYLE, short, unsigned short)` | — | 1. `EXPR_REHEARSAL_MARK_STYLE`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ae80` | 64 | destructor | hidden | `TextExpression::~TextExpression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098aec0` | 392 | method | hidden | `TextExpression::LoadTextExpressionForDiffing(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b048` | 396 | method | hidden | `TextExpression::LoadTextExpressionForDrawing(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b1d4` | 144 | C++ function | hidden | `IsRehearsalMark(TextExprDef const&)` | — | 1. `TextExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b264` | 16 | method | hidden | `TextExpression::SaveTextExpression()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b274` | 296 | method | hidden | `TextExpression::SaveTextExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b39c` | 16 | method | hidden | `TextExprDescription::SaveTextExprDescription(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b3ac` | 280 | method | hidden | `TextExpression::SaveTextExpressionWithoutRawText(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4c4` | 8 | method | hidden | `TextExpression::SetCaretText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4cc` | 8 | method | hidden | `TextExpression::ReplaceFontsWithCategoryFonts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4d4` | 36 | method | hidden | `TextExpression::UpdateCategoryFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4f8` | 24 | method | hidden | `TextExprDef::GetCategoryID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b510` | 120 | method | hidden | `TextExpression::DrawTextExpression(int, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b588` | 416 | method | hidden | `TextExpression::DuplicateTextExpression(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b728` | 12 | method | hidden | `TextExpression::SetLineSpacing(bool, short)` | — | 1. `bool`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b734` | 236 | method | hidden | `TextExpression::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b820` | 68 | method | hidden | `TextExpression::DeleteShallow(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b864` | 128 | method | hidden | `TextExpression::DeleteLibraryElementAndClose(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b8e4` | 96 | method | hidden | `TextExpression::MoveTextExpression(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b944` | 312 | method | hidden | `TextExpression::ClearManualPosIfDifferent(TextExpression const&, TextExpression const&)` | — | 1. `TextExpression const&`<br>2. `TextExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ba7c` | 276 | method | hidden | `TextExprDef::SetCategoryID(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098bb90` | 284 | method | hidden | `TextExpression::IsEquivalent(TextExpression const&, TextExpression const&)` | — | 1. `TextExpression const&`<br>2. `TextExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098bcac` | 384 | method | hidden | `TextExpression::SwapTextExpression(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098be2c` | 4 | constructor | hidden | `TextExprDescription_Pre2012b65::TextExprDescription_Pre2012b65(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098be30` | 20 | method | hidden | `ExprPlay::SetFinPatch(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098be44` | 20 | method | hidden | `ExprPlay::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098be58` | 44 | C++ function | hidden | `SetExprRehearsalMarkStyle(TextExprDef&, EXPR_REHEARSAL_MARK_STYLE)` | — | 1. `TextExprDef&`<br>2. `EXPR_REHEARSAL_MARK_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098be84` | 716 | C++ function | hidden | `ExprRehearsalMarkTextFromSequence(EXPR_REHEARSAL_MARK_STYLE, unsigned short)` | — | 1. `EXPR_REHEARSAL_MARK_STYLE`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098c150` | 356 | C++ function | hidden | `GetExprRehearsalMarkStyleString(EXPR_REHEARSAL_MARK_STYLE)` | — | 1. `EXPR_REHEARSAL_MARK_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098c2b4` | 372 | C++ function | hidden | `ExprRehearsalMarkSequenceFromText(EXPR_REHEARSAL_MARK_STYLE, FinUString)` | — | 1. `EXPR_REHEARSAL_MARK_STYLE`<br>2. `FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098c428` | 2,500 | method | hidden | `FinaleExprRehearsalMarkSequenceFromTextTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cdec` | 176 | C++ function | hidden | `HasHideMeasureNumberExpressions(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ce9c` | 84 | constructor | hidden | `TextExprDescription::TextExprDescription(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cef0` | 4 | constructor | hidden | `TextExprDescription::TextExprDescription(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cef4` | 88 | constructor | hidden | `TextExprDescription_Pre2012b65::TextExprDescription_Pre2012b65(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cf4c` | 16 | method | hidden | `TextExprDescription_Pre2012b65::SaveTextExprDescription(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cf5c` | 64 | destructor | hidden | `TextExpression::~TextExpression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cf9c` | 132 | method | hidden | `TextExpression::SetExprPlaySettings(ExprPlay const&)` | — | 1. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098d020` | 92 | constructor | hidden | `PercMapRef::PercMapRef(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098d07c` | 108 | constructor | hidden | `FinaleExprRehearsalMarkSequenceFromTextTest::FinaleExprRehearsalMarkSequenceFromTextTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098d0e8` | 632 | static initializer | file-local | `__GLOBAL__sub_I_DRAWDTXT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:572` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028781d0` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextExprDef_Pre2K4v10` | most functions of `TextExprDef_Pre2K4v10` are here |  | `21TextExprDef_Pre2K4v10` |
| `0x1028781e8` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextExpression_Pre2K4v10` | most functions of `TextExpression_Pre2K4v10` are here |  | `24TextExpression_Pre2K4v10` |
| `0x102878203` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextExprDef` | most functions of `TextExprDef` are here |  | `11TextExprDef` |
| `0x102878211` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextExpression` | most functions of `TextExpression` are here |  | `14TextExpression` |
| `0x10290c518` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextExpression_Pre2K4v10` | virtual functions of `TextExpression_Pre2K4v10` are in this file | 5 functions (`ReadLibData`, `PasteMeasureExpressions`, …) | 1 group, 4 slots; see Classes |
| `0x10290c548` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextExprDef` | used by code in this file only | 6 functions (`TextExprDef::TextExprDef`, `TextExprDef::TextExprDef`, …) | 1 group, 4 slots; see Classes |
| `0x10290c578` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextExpression` | virtual functions of `TextExpression` are in this file | 51 functions (`edlg::ExprSelectDialog::HandleCreateEdit`, `fcdlg::CategoryDesignerDlg::OnDeletePressed`, …) | 1 group, 8 slots; see Classes |
| `0x10290c5c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextExprDef_Pre2K4v10` | most functions of `TextExprDef_Pre2K4v10` are here |  | no base |
| `0x10290c5d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextExpression_Pre2K4v10` | most functions of `TextExpression_Pre2K4v10` are here |  | single base: `TextExprDef_Pre2K4v10` (public) |
| `0x10290c5f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextExprDef` | most functions of `TextExprDef` are here |  | no base |
| `0x10290c600` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextExpression` | most functions of `TextExpression` are here |  | single base: `TextExprDef` (public) |
| `0x10290c618` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleExprRehearsalMarkSequenceFromTextTest` | used by code in this file only | 1 function (`FinaleExprRehearsalMarkSequenceFromTextTest::FinaleExprRehearsalMarkSequenceFromTextTest`) | 1 group, 3 slots; see Classes |
| `0x102b99c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 3 functions (`TextExpression::LoadTextExpression`, `TextExpression::LoadTextExpressionForDrawing`, …): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b99c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99dc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`) | zero-filled |
| `0x102bc7040` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TextExpression::LastLibCmper` | most functions of `TextExpression` are here | 2 functions (`ReadLibData`, `TEXTEXPRLIB::ReadLibRecord`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc7048` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleExprRehearsalMarkSequenceFromTextInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDTXT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TextExpression_Pre2K4v10`

Vtable `0x10290c518`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `TextExprDef_Pre2K4v10` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TextExpression_Pre2K4v10::LoadTextExpression(unsigned short)` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 3 | function `TextExpression_Pre2K4v10::SaveTextExpression(unsigned short) const` | [572](572-DRAWDTXT.CPP.md) |

</details>
### `TextExprDef`

Vtable `0x10290c548`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TextExprDef::LoadTextExpression(unsigned short)` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 3 | function `TextExprDef::SaveTextExpression(unsigned short)` | [572](572-DRAWDTXT.CPP.md) |

</details>
### `TextExpression`

Vtable `0x10290c578`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `TextExprDef` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TextExpression::~TextExpression()` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 1 | function `TextExpression::~TextExpression()` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 2 | function `TextExpression::LoadTextExpression(unsigned short)` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 3 | function `TextExpression::SaveTextExpression(unsigned short)` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 4 | function `TextExpression::LoadTextExpression(unsigned short, short)` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 5 | function `TextExpression::SaveTextExpression()` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 6 | function `TextExpression::SaveTextExpressionWithoutRawText(unsigned short)` | [572](572-DRAWDTXT.CPP.md) |
| 0 (0) | 7 | function `TextExpression::SetExprPlaySettings(ExprPlay const&)` | [572](572-DRAWDTXT.CPP.md) |

</details>
### `FinaleExprRehearsalMarkSequenceFromTextTest`

Vtable `0x10290c618`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleExprRehearsalMarkSequenceFromTextTest::run(TestResult&)` | [572](572-DRAWDTXT.CPP.md) |

</details>
