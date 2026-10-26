# TEXTBLOK.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 453 of 635 · previous: [OssiaMusicMarkup.cpp](452-OssiaMusicMarkup.cpp.md) · next: [ShowStaffListMarkup.cpp](454-ShowStaffListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007791c4` |
| End (exclusive) | `0x10077c1ac` |
| Bytes | 12,264 |
| Functions | 124 (124 names) |
| Static initializer | `__GLOBAL__sub_I_TEXTBLOK.CPP` at `0x10077bf8c`, 544 bytes |
| Types | static initializer 1, constructor 8, method 113, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 125 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 123, file-local 1 |
| Main owners | `ETextBlock` 44, `PageTextAssign` 41, `MeasTextAssign` 36, (unqualified) 3 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 124, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, function-local static 1, qualified variable 1 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 2 (56 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007791c4` | 76 | C++ function | hidden | `MidiTimerTask(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779210` | 48 | C++ function | hidden | `SetPlaybackZeroTimestamp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779240` | 16 | method | hidden | `ETextBlock::ClearETextBlock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779250` | 48 | constructor | hidden | `ETextBlock::ETextBlock()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779280` | 16 | constructor | hidden | `ETextBlock::ETextBlock(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779290` | 104 | method | hidden | `ETextBlock::LoadETextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007792f8` | 48 | constructor | hidden | `ETextBlock::ETextBlock(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779328` | 296 | method | hidden | `ETextBlock::SetStandardLayout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779450` | 132 | method | hidden | `ETextBlock::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007794d4` | 88 | method | hidden | `ETextBlock::SaveETextBlock(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077952c` | 40 | method | hidden | `ETextBlock::GetNewTextBlockID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779554` | 16 | method | hidden | `ETextBlock::SetJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779564` | 60 | method | hidden | `ETextBlock::SetTextTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795a0` | 12 | method | hidden | `ETextBlock::GetJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795ac` | 12 | method | hidden | `ETextBlock::IsNewPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795b8` | 32 | method | hidden | `ETextBlock::SetPositioning(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795d8` | 12 | method | hidden | `ETextBlock::UseRightPagePos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795e4` | 32 | method | hidden | `ETextBlock::SetRightPagePos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779604` | 12 | method | hidden | `ETextBlock::GetShowBorderOrShape() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779610` | 32 | method | hidden | `ETextBlock::SetShowBorderOrShape(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779630` | 16 | method | hidden | `ETextBlock::GetExpandSingleWord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779640` | 32 | method | hidden | `ETextBlock::SetExpandSingleWord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779660` | 12 | method | hidden | `ETextBlock::GetWordWrap() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077966c` | 32 | method | hidden | `ETextBlock::SetWordWrap(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077968c` | 12 | method | hidden | `ETextBlock::GetLineSpacingIsPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779698` | 32 | method | hidden | `ETextBlock::SetLineSpacingIsPercent(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007796b8` | 12 | method | hidden | `ETextBlock::GetRoundCorners() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007796c4` | 32 | method | hidden | `ETextBlock::SetRoundCorners(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007796e4` | 152 | method | hidden | `ETextBlock::CopyETextBlock() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077977c` | 32 | method | hidden | `ETextBlock::GetTextTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077979c` | 40 | method | hidden | `ETextBlock::IsCustomFrame() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007797c4` | 84 | method | hidden | `ETextBlock::DoesRawTextBlockExist() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779818` | 580 | method | hidden | `ETextBlock::DeepDiff(ETextBlock const&) const` | — | 1. `ETextBlock const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779a5c` | 180 | method | hidden | `ETextBlock::IsFrameDifferent(ETextBlock const&) const` | — | 1. `ETextBlock const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779b10` | 224 | method | hidden | `ETextBlock::OldToNewTextTag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779bf0` | 112 | method | hidden | `ETextBlock::NewToOldTextTag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779c60` | 140 | method | hidden | `ETextBlock::DeleteTextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779cec` | 16 | method | hidden | `ETextBlock::ExistTextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779cfc` | 184 | method | hidden | `ETextBlock::CopyTextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779db4` | 96 | method | hidden | `ETextBlock::Sweep(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779e14` | 96 | method | hidden | `ETextBlock::SweepBack(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779e74` | 256 | method | hidden | `ETextBlock::IsTextInUse(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779f74` | 296 | method | hidden | `PageTextAssign::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a09c` | 272 | method | hidden | `MeasTextAssign::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a1ac` | 156 | method | hidden | `ETextBlock::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a248` | 100 | method | hidden | `ETextBlock::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a2ac` | 156 | method | hidden | `ETextBlock::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a348` | 148 | method | hidden | `ETextBlock::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a3dc` | 116 | constructor | hidden | `PageTextAssign::PageTextAssign()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a450` | 160 | constructor | hidden | `PageTextAssign::PageTextAssign(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a4f0` | 24 | method | hidden | `PageTextAssign::LoadPageTextAssign(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a508` | 4 | constructor | hidden | `PageTextAssign::PageTextAssign(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a50c` | 284 | method | hidden | `PageTextAssign::LoadPageTextAssignPart(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a628` | 28 | method | hidden | `PageTextAssign::SavePageTextAssign(short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a644` | 648 | method | hidden | `PageTextAssign::SavePageTextAssignPart(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a8cc` | 12 | method | hidden | `PageTextAssign::IndRightPagePos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a8d8` | 32 | method | hidden | `PageTextAssign::SetIndRightPagePos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a8f8` | 12 | method | hidden | `PageTextAssign::IsPostIt() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a904` | 32 | method | hidden | `PageTextAssign::SetPostIt(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a924` | 512 | method | hidden | `PageTextAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ab24` | 196 | method | hidden | `PageTextAssign::CreatePageTextAssign(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077abe8` | 184 | method | hidden | `PageTextAssign::SweepPageTextAssign(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aca0` | 172 | method | hidden | `PageTextAssign::SweepPageTextAssignBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ad4c` | 48 | method | hidden | `PageTextAssign::Delete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ad7c` | 28 | method | hidden | `PageTextAssign::Exist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ad98` | 76 | method | hidden | `PageTextAssign::ShowOnPage(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ade4` | 20 | method | hidden | `PageTextAssign::GetPageRange(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077adf8` | 12 | method | hidden | `PageTextAssign::GetAssignOddEven() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae04` | 8 | method | hidden | `PageTextAssign::GetTextBlockID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae0c` | 8 | method | hidden | `PageTextAssign::SetTextBlockID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae14` | 52 | method | hidden | `PageTextAssign::GetPosition(short&, short&, bool) const` | — | 1. `short&`<br>2. `short&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae48` | 40 | method | hidden | `PageTextAssign::SetPosition(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae70` | 12 | method | hidden | `PageTextAssign::SetPageRange(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae7c` | 16 | method | hidden | `PageTextAssign::SetAssignOddEven(PTXT_ASSIGN)` | — | 1. `PTXT_ASSIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae8c` | 12 | method | hidden | `PageTextAssign::GetAlignHorzLeft() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae98` | 24 | method | hidden | `PageTextAssign::SetAlignHorzLeft(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aeb0` | 12 | method | hidden | `PageTextAssign::GetAlignHorzRight() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aebc` | 24 | method | hidden | `PageTextAssign::SetAlignHorzRight(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aed4` | 12 | method | hidden | `PageTextAssign::GetAlignVert() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aee0` | 24 | method | hidden | `PageTextAssign::SetAlignVert(VRTALIGN)` | — | 1. `VRTALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aef8` | 12 | method | hidden | `PageTextAssign::IsHorzEdgeAligned() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af04` | 32 | method | hidden | `PageTextAssign::SetHorzEdgeAligned(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af24` | 12 | method | hidden | `PageTextAssign::IsVertEdgeAligned() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af30` | 32 | method | hidden | `PageTextAssign::SetVertEdgeAligned(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af50` | 240 | method | hidden | `PageTextAssign::GetLinkState(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b040` | 60 | method | hidden | `PageTextAssign::MovePageTextAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b07c` | 236 | method | hidden | `PageTextAssign::ResyncPageNumbers(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b168` | 268 | method | hidden | `PageTextAssign::MoveOnePageTextAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b274` | 12 | constructor | hidden | `MeasTextAssign::MeasTextAssign()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b280` | 40 | method | hidden | `MeasTextAssign::LoadMeasTextAssign(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b2a8` | 80 | constructor | hidden | `MeasTextAssign::MeasTextAssign(short, short, short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b2f8` | 24 | method | hidden | `MeasTextAssign::LoadMeasTextAssignPart(short, short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b310` | 60 | method | hidden | `MeasTextAssign::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b34c` | 28 | method | hidden | `MeasTextAssign::SaveMeasTextAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b368` | 412 | method | hidden | `MeasTextAssign::SaveMeasTextAssignPart(short, short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b504` | 12 | method | hidden | `MeasTextAssign::IsPostIt() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b510` | 20 | method | hidden | `MeasTextAssign::SetPostIt(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b524` | 280 | method | hidden | `MeasTextAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b63c` | 180 | method | hidden | `MeasTextAssign::CreateMeasTextAssign(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b6f0` | 148 | method | hidden | `MeasTextAssign::SweepMeasTextAssign(short, short, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b784` | 128 | method | hidden | `MeasTextAssign::SweepAllMeasTextAssign(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b804` | 128 | method | hidden | `MeasTextAssign::SweepAllMeasTextAssignBack(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b884` | 36 | method | hidden | `MeasTextAssign::CopyReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b8a8` | 36 | method | hidden | `MeasTextAssign::MoveReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b8cc` | 56 | method | hidden | `MeasTextAssign::Delete(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b904` | 320 | method | hidden | `MeasTextAssign::Delete(short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ba44` | 184 | method | hidden | `MeasTextAssign::MoveOneMeasTextAssign(short, short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bafc` | 8 | method | hidden | `MeasTextAssign::GetTextBlockID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb04` | 8 | method | hidden | `MeasTextAssign::SetTextBlockID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb0c` | 20 | method | hidden | `MeasTextAssign::GetPosition(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb20` | 12 | method | hidden | `MeasTextAssign::SetPosition(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb2c` | 12 | method | hidden | `MeasTextAssign::GetAlignHorz() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb38` | 24 | method | hidden | `MeasTextAssign::SetAlignHorz(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb50` | 12 | method | hidden | `MeasTextAssign::GetAlignVert() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb5c` | 24 | method | hidden | `MeasTextAssign::SetAlignVert(VRTALIGN)` | — | 1. `VRTALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb74` | 172 | method | hidden | `MeasTextAssign::GetLinkState(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bc20` | 24 | method | hidden | `MeasTextAssign::Exist(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bc38` | 164 | method | hidden | `MeasTextAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bcdc` | 164 | method | hidden | `MeasTextAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bd80` | 208 | method | hidden | `MeasTextAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077be50` | 36 | method | hidden | `MeasTextAssign::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077be74` | 140 | method | hidden | `MeasTextAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bf00` | 140 | method | hidden | `MeasTextAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bf8c` | 544 | static initializer | file-local | `__GLOBAL__sub_I_TEXTBLOK.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:453` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18580` | 64 | cold clone | file-local | `ETextBlock::SetStandardLayout() (.cold.1)`<br>part of `0x100779328` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100779328; range-inference:453` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8dfe0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MidiTimerTask(float)::millisecondRemainder` | static in `MidiTimerTask(float)` | 1 function (`MidiTimerTask`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8dfe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TEXTBLOK.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc4840` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ETextBlock::TB_DEFAULT_CORNER_RADIUS` | used by code in this file only | 2 functions (`ETextBlock::SetStandardLayout`, `__GLOBAL__sub_I_TEXTBLOK.CPP`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
