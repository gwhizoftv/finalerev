# `FCFretboard::CreateCellMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FCFretCell&, MarkupElement const&)`. Built at `0x100a6b5f8`; stored in `0x102bc7c70`.

Read for: `cell (in FCFretboard::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `fret` | `FCFretboard::SetCellFret`<br>`0x100a6b4e0` | mapped | `0x0` | 2 | `0x7ff` | `uint16_t` | GetUtwobyteContent; bfxil([obj+0x0]2, GetUtwobyteContent(), 0, 11) |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b504: bfxil([obj+0x0]2, GetUtwobyteContent(), 0, 11) |
| `string` | `FCFretboard::SetCellString`<br>`0x100a6b514` | mapped | `0x0` | 2 | `0xf800` | `uint16_t` | GetUtwobyteContent; bfi([obj+0x0]2, GetUtwobyteContent(), 11, 16) |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b538: bfi([obj+0x0]2, GetUtwobyteContent(), 11, 16) |
| `fingerNum` | `FCFretboard::SetCellFingerNum`<br>`0x100a6b548` | mapped | `0x2` | 2 | `0xe000` | `uint16_t` | GetUtwobyteContent; bfi([obj+0x2]2, GetUtwobyteContent(), 13, 16) |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b56c: bfi([obj+0x2]2, GetUtwobyteContent(), 13, 16) |
| `shape` | `FCFretboard::SetCellFingerShape`<br>`0x100a6b57c` | mapped | `0x2` | 2 | `0x1fff` | `int16_t` | bits from orr(and([obj+0x2]2, 0xe000), unsigned short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>, unsigned short, FinString>(std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>> const&, unsigned short const&, FinString const&)()); enum table FretCellShapeMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b5c8: orr(and([obj+0x2]2, 0xe000), unsigned short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>, unsigned short, FinString>(std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>> const&, unsigned short const&, FinString const&)()) |
