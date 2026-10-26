# `ETextBlock`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 74, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 77 in 4 file ranges | [453](../../../source-files/453-TEXTBLOK.CPP.md) (44), [303](../../../source-files/303-TextblokMarkup.cpp.md) (26), [530](../../../source-files/530-EXDATA.CPP.md) (5), [584](../../../source-files/584-LibPacket.CPP.md) (2) |
| Declared in the header | 77 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 20 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ETextBlock::SetTextID; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0000 xml: `textID` — Stored by ETextBlock::SetTextID; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by ETextBlock::SetWidth; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0002 xml: `width` — Stored by ETextBlock::SetWidth; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by ETextBlock::SetHeight; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0004 xml: `height` — Stored by ETextBlock::SetHeight; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by ETextBlock::SetShapeID; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0006 xml: `shapeID` — Stored by ETextBlock::SetShapeID; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by ETextBlock::SetLineSpacingEvpu, ETextBlock::SetLineSpacingPercent; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0008 xml: `lineSpacingEvpu, lineSpacingPercent` — Stored by ETextBlock::SetLineSpacingEvpu, ETextBlock::SetLineSpacingPercent; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ETextBlock::SetXAdd; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x000a xml: `xAdd` — Stored by ETextBlock::SetXAdd; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ETextBlock::SetYAdd; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x000c xml: `yAdd` — Stored by ETextBlock::SetYAdd; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by ETextBlock::SetJustify, ETextBlock::SetLineSpacingPercent, ETextBlock::SetNewPos36 …; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x000e xml: `justify[0x7], lineSpacingPercent[0x1000], newPos36[0x8], noExpandSingleWord[0x400], roundCorners[0x2000], showShape[0x200], useRightPos[0x10], wordWrap[0x800]` — Stored by ETextBlock::SetJustify, ETextBlock::SetLineSpacingPercent, ETextBlock::SetNewPos36 …; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0018 type: `int32_t` — Stored by ETextBlock::SetCornerRadius; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x0018 xml: `cornerRadius` — Stored by ETextBlock::SetCornerRadius; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by ETextBlock::SetTextTag; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md
- field 0x001c xml: `textTag` — Stored by ETextBlock::SetTextTag; see docs/enigmaxml-fields/ETextBlock.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×10; read 16×1; write 2×3; write 16×5 | 14 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `textID` |
| `0x0002` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `width` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `height` |
| `0x0006` | 2 | read 2×4; write 2×2 | 6 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `shapeID` |
| `0x0008` | 2 | read 2×3; write 2×3 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `lineSpacingEvpu, lineSpacingPercent` |
| `0x000a` | 2 | read 2×3; write 2×1; write 4×1 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `xAdd` |
| `0x000c` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `yAdd` |
| `0x000e` | 2 | read 1×2; read 2×11; read 16×1; write 2×11 | 15 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `justify[0x7], lineSpacingPercent[0x1000], newPos36[0x8], noExpandSingleWord[0x400], roundCorners[0x2000], showShape[0x200], useRightPos[0x10], wordWrap[0x800]` |
| `0x0010` | 8 | read 2×3; write 4×1; write 8×5 | 9 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×2; write 4×2 | 4 | `int32_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `cornerRadius` |
| `0x001c` | 2 | read 2×5; write 2×3 | 7 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `textTag` |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100512030` | `ETextBlock::GetTextBlockSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512074` | `ETextBlock::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005120bc` | `ETextBlock::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x10051264c` | `ETextBlock::GetMarkupFromTextTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005126f8` | `ETextBlock::CreateTagMap()` | method | `unknown_return_t` **slot** | none | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512a0c` | `ETextBlock::SetTextID(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512a44` | `ETextBlock::SetWidth(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512a70` | `ETextBlock::SetHeight(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512a9c` | `ETextBlock::SetShapeID(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512ac8` | `ETextBlock::SetLineSpacingEvpu(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512af4` | `ETextBlock::SetLineSpacingPercent(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512b28` | `ETextBlock::SetXAdd(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512b54` | `ETextBlock::SetYAdd(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512b80` | `ETextBlock::SetJustify(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512be0` | `ETextBlock::SetNewPos36(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512be8` | `ETextBlock::SetUseRightPos(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512bf0` | `ETextBlock::SetShowBorderOrShape(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512bf8` | `ETextBlock::SetNoExpandSingleWord(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512c00` | `ETextBlock::SetWordWrap(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512c08` | `ETextBlock::SetInset(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512c38` | `ETextBlock::SetStdLine(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512c68` | `ETextBlock::SetRoundCorners(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512c70` | `ETextBlock::SetCornerRadius(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512c9c` | `ETextBlock::SetTextTag(ETextBlock&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100512d3c` | `ETextBlock::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x10051340c` | `ETextBlock::CreateETextBlock(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100779240` | `ETextBlock::ClearETextBlock()` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779250` | `ETextBlock::ETextBlock()` | constructor | none | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779280` | `ETextBlock::ETextBlock(char const*)` | constructor | none | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779290` | `ETextBlock::LoadETextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007792f8` | `ETextBlock::ETextBlock(short)` | constructor | none | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779328` | `ETextBlock::SetStandardLayout()` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779450` | `ETextBlock::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007794d4` | `ETextBlock::SaveETextBlock(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077952c` | `ETextBlock::GetNewTextBlockID()` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779554` | `ETextBlock::SetJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779564` | `ETextBlock::SetTextTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795a0` | `ETextBlock::GetJustify() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795ac` | `ETextBlock::IsNewPositioning() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795b8` | `ETextBlock::SetPositioning(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795d8` | `ETextBlock::UseRightPagePos() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007795e4` | `ETextBlock::SetRightPagePos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779604` | `ETextBlock::GetShowBorderOrShape() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779610` | `ETextBlock::SetShowBorderOrShape(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779630` | `ETextBlock::GetExpandSingleWord() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779640` | `ETextBlock::SetExpandSingleWord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779660` | `ETextBlock::GetWordWrap() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077966c` | `ETextBlock::SetWordWrap(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077968c` | `ETextBlock::GetLineSpacingIsPercent() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779698` | `ETextBlock::SetLineSpacingIsPercent(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007796b8` | `ETextBlock::GetRoundCorners() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007796c4` | `ETextBlock::SetRoundCorners(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007796e4` | `ETextBlock::CopyETextBlock() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077977c` | `ETextBlock::GetTextTag() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077979c` | `ETextBlock::IsCustomFrame() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x1007797c4` | `ETextBlock::DoesRawTextBlockExist() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779818` | `ETextBlock::DeepDiff(ETextBlock const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779a5c` | `ETextBlock::IsFrameDifferent(ETextBlock const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779b10` | `ETextBlock::OldToNewTextTag(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779bf0` | `ETextBlock::NewToOldTextTag(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779c60` | `ETextBlock::DeleteTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779cec` | `ETextBlock::ExistTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779cfc` | `ETextBlock::CopyTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779db4` | `ETextBlock::Sweep(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779e14` | `ETextBlock::SweepBack(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100779e74` | `ETextBlock::IsTextInUse(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a1ac` | `ETextBlock::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a248` | `ETextBlock::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a2ac` | `ETextBlock::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a348` | `ETextBlock::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100893450` | `ETextBlock::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100897f7c` | `ETextBlock::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089be08` | `ETextBlock::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089eb5c` | `ETextBlock::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a07e8` | `ETextBlock::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009bcf1c` | `ETextBlock::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd304` | `ETextBlock::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1c60` | `ETextBlock::FoundTextID` | ≤ 8 | `__DATA,__common` |
| `0x102bc1c68` | `ETextBlock::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1cb0` | `ETextBlock::m_tagMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc1cc8` | `ETextBlock::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc4840` | `ETextBlock::TB_DEFAULT_CORNER_RADIUS` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ETextBlock.h`.

<!-- header: global/E/ETextBlock.h -->
```cpp
// Draft header for `ETextBlock`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ETextBlock {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML textID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML width
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML height
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML shapeID
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML lineSpacingEvpu, lineSpacingPercent
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML xAdd
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML yAdd
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML justify[0x7], lineSpacingPercent[0x1000], newPos36[0x8], noExpandSingleWord[0x400], roundCorners[0x2000], showShape[0x200], useRightPos[0x10], wordWrap[0x800]
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses; EnigmaXML cornerRadius
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML textTag
    uint8_t unknown_0x001e[74];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Constructors and destructor.
    ETextBlock();
    ETextBlock(char const* a1);
    ETextBlock(short a1);
    // Methods.
    unknown_return_t ClearETextBlock();
    unknown_return_t CopyETextBlock() const;
    unknown_return_t CopyTextBlock(short a1);
    unknown_return_t CreateETextBlock(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTagMap();
    unknown_return_t DeepDiff(ETextBlock const& a1) const;
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t DeleteTextBlock(short a1);
    unknown_return_t DoesRawTextBlockExist() const;
    unknown_return_t ExistTextBlock(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetExpandSingleWord() const;
    unknown_return_t GetJustify() const;
    unknown_return_t GetLineSpacingIsPercent() const;
    unknown_return_t GetMarkupFromTextTag(short a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetNewTextBlockID();
    unknown_return_t GetRoundCorners() const;
    unknown_return_t GetShowBorderOrShape() const;
    unknown_return_t GetTextBlockSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetTextTag() const;
    unknown_return_t GetWordWrap() const;
    unknown_return_t IsCustomFrame() const;
    unknown_return_t IsFrameDifferent(ETextBlock const& a1) const;
    unknown_return_t IsNewPositioning() const;
    unknown_return_t IsTextInUse(short a1);
    unknown_return_t LoadETextBlock(short a1);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t NewToOldTextTag(short a1, bool a2);
    unknown_return_t OldToNewTextTag(short a1, bool a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveETextBlock(short a1) const;
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetCornerRadius(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetExpandSingleWord(bool a1);
    unknown_return_t SetHeight(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetInset(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetJustify(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetJustify(JUSTIFY a1);
    unknown_return_t SetLineSpacingEvpu(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetLineSpacingIsPercent(bool a1);
    unknown_return_t SetLineSpacingPercent(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetNewPos36(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetNoExpandSingleWord(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetPositioning(bool a1);
    unknown_return_t SetRightPagePos(bool a1);
    unknown_return_t SetRoundCorners(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetRoundCorners(bool a1);
    unknown_return_t SetShapeID(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetShowBorderOrShape(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetShowBorderOrShape(bool a1);
    unknown_return_t SetStandardLayout();
    unknown_return_t SetStdLine(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetTextID(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetTextTag(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetTextTag(short a1);
    unknown_return_t SetUseRightPos(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetWidth(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetWordWrap(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetWordWrap(bool a1);
    unknown_return_t SetXAdd(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t SetYAdd(ETextBlock& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short a1);
    unknown_return_t SweepBack(short a1);
    unknown_return_t UseRightPagePos() const;
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t FoundTextID;  // 8 bytes at most, at `0x102bc1c60`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1c68`
    static uint8_t m_tagMap[24];  // 24 bytes at most, at `0x102bc1cb0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1cc8`
    static int64_t TB_DEFAULT_CORNER_RADIUS;  // 8 bytes at most, at `0x102bc4840`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ETextBlock, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ETextBlock, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
