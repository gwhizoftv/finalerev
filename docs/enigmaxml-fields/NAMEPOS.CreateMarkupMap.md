# `NAMEPOS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)`. Built at `0x1009fadb8`; stored in `0x102bc7640`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `horzOff` | `NAMEPOS::SetHorzOff`<br>`0x1009fab8c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NAMEPOS::GetMarkupText at 0x1009fb65c | store at 0x1009fabac: GetTwobyteContent() |
| `vertOff` | `NAMEPOS::SetVertOff`<br>`0x1009fabd4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NAMEPOS::GetMarkupText at 0x1009fb68c | store at 0x1009fabf4: GetTwobyteContent() |
| `justify` | `NAMEPOS::SetJustify`<br>`0x1009fac1c` | mapped | `0xa` | 2 | `0x7` | `int16_t` | bits from bfxil([obj+0xa]2, GetJustifyFromMarkupText(), 0, 3) | NAMEPOS::SetJustify(JUSTIFY) | writer found; its value is not a traced field load (NAMEPOS::GetMarkupText) | store at 0x10099944c: bfxil([obj+0xa]2, GetJustifyFromMarkupText(), 0, 3) |
| `indivPos` | `NAMEPOS::SetIndivPos`<br>`0x1009fac8c` | mapped | `0xa` | 2 | `0x8` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0xa]2, 0xfffffff7), csel(8, 0, ne, cmp(cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 0))) | NAMEPOS::SetIndivPos(bool) | writer found; its value is not a traced field load (NAMEPOS::GetMarkupText) | store at 0x10099943c: orr(and([obj+0xa]2, 0xfffffff7), csel(8, 0, ne, cmp(cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 0))) |
| `halign` | `NAMEPOS::SetHalign`<br>`0x1009facd0` | mapped | `0xa` | 2 | `0x30` | `int16_t` | bits from orr(and([obj+0xa]2, 0xffffffcf), ubfiz(GetHrzAlignFromMarkupText(), 4, 2)) | NAMEPOS::SetAlign(HRZALIGN) | writer found; its value is not a traced field load (NAMEPOS::GetMarkupText) | store at 0x100999464: orr(and([obj+0xa]2, 0xffffffcf), ubfiz(GetHrzAlignFromMarkupText(), 4, 2)) |
| `hidden` | `NAMEPOS::SetHidden`<br>`0x1009fad40` | mapped | `0xa` | 2 | `0x40` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0xa]2, 0xffffffbf), csel(64, 0, ne, cmp(cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 0))) | NAMEPOS::SetHidden(bool) | writer found; its value is not a traced field load (NAMEPOS::GetMarkupText) | store at 0x100999ad8: orr(and([obj+0xa]2, 0xffffffbf), csel(64, 0, ne, cmp(cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 0))) |
| `expand` | `NAMEPOS::SetExpand`<br>`0x1009fad7c` | mapped | `0xa` | 2 | `0x7fff` | `int16_t` | MarkupElement+0xa8 read inline; bfxil(csel(0xffffffffffff8000, 0, ne, cmp(cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 0)), [obj+0xa]2, 0, 15) | NAMEPOS::SetExpandSingleWord(bool) | writer found; its value is not a traced field load (NAMEPOS::GetMarkupText) | store at 0x100999480: bfxil(csel(0xffffffffffff8000, 0, ne, cmp(cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 0)), [obj+0xa]2, 0, 15) |
