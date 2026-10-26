# `TextRepeatDef::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TextRepeatDef&, MarkupElement const&)`. Built at `0x1003f64ac`; stored in `0x102bc01c0`.

Read for: `textRepeatDef`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `efx` | `TextRepeatDef::SetEfx`<br>`0x1003f6328` | mapped | `0x8` | 2 |  | `int16_t` | via ENIGMAFONT::EfxFromMarkup(MarkupElement const&, unsigned short); EfxFromMarkup() |  | no writer found | store at 0x1003f6348: EfxFromMarkup() |
| `fontID` | `TextRepeatDef::SetFontID`<br>`0x1003f6358` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TextRepeatDef::GetMarkupText at 0x1003f6a1c | store at 0x1003f6374: GetTwobyteContent() |
| `fontSize` | `TextRepeatDef::SetFontSize`<br>`0x1003f6384` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TextRepeatDef::GetMarkupText at 0x1003f6a48 | store at 0x1003f63a0: GetTwobyteContent() |
| `newEnclosure` | `TextRepeatDef::SetNewEnclosure`<br>`0x1003f63b0` | mapped | `0xa` | 2 | `0x800` | `int16_t` | bits from orr(and([obj+0xa]2, 0xfffff7ff), csel(0x800, 0, ne, cmp(1, 0))) | TextRepeatDef::SetUseEnclosure(bool) | writer found; its value is not a traced field load (TextRepeatDef::GetMarkupText) | store at 0x1008837fc: orr(and([obj+0xa]2, 0xfffff7ff), csel(0x800, 0, ne, cmp(1, 0))) |
| `poundReplace` | `TextRepeatDef::SetPoundReplace`<br>`0x1003f63b8` | mapped | `0xa` | 2 | `0xc0` | `int16_t` | presence clears the bits; enum table PoundReplaceMarkup::CreateMarkupMap() | TextRepeatDef::SetPoundReplace(RptPoundReplace) | writer found; its value is not a traced field load (TextRepeatDef::GetMarkupText) | store at 0x100883858: and([obj+0xa]2, 0xffffff3f) |
| `poundReplace` | `TextRepeatDef::SetPoundReplace`<br>`0x1003f63b8` | mapped | `0xa` | 2 | `0xc0` | `int16_t` | bits from orr(and([obj+0xa]2, 0xffffff3f), 64); enum table PoundReplaceMarkup::CreateMarkupMap() | TextRepeatDef::SetPoundReplace(RptPoundReplace) | writer found; its value is not a traced field load (TextRepeatDef::GetMarkupText) | store at 0x10088387c: orr(and([obj+0xa]2, 0xffffff3f), 64) |
| `useThisFont` | `TextRepeatDef::SetUseThisFont`<br>`0x1003f6430` | mapped | `0xa` | 2 | `0x20` | `int16_t` | bits from orr(and([obj+0xa]2, 0xffffffdf), csel(32, 0, ne, cmp(1, 0))) | TextRepeatDef::SetUseRepeatFont(bool) | writer found; its value is not a traced field load (TextRepeatDef::GetMarkupText) | store at 0x100883828: orr(and([obj+0xa]2, 0xffffffdf), csel(32, 0, ne, cmp(1, 0))) |
| `justify` | `TextRepeatDef::SetJustify`<br>`0x1003f6438` | mapped | `0xa` | 2 | `0x3` | `int16_t` | bits from orr(and([obj+0xa]2, 0xfffc), GetHrzAlignFromMarkupText()) | TextRepeatDef::SetJustification(unsigned short) | writer found; its value is not a traced field load (TextRepeatDef::GetMarkupText) | store at 0x1008837d0: orr(and([obj+0xa]2, 0xfffc), GetHrzAlignFromMarkupText()) |
| `act` | `TextRepeatDef::SetAct`<br>`0x1003f649c` | not decoded |  |  |  |  | writes global 0x102b71af0 (1 bytes) = 1 |  | not compared | TextRepeatDef::SetAct(TextRepeatDef&, MarkupElement const&) at 0x1003f649c: tracker found no field store |
