# `EFONTINFO::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EFONTINFO&, MarkupElement const&)`. Built at `0x1005fadf0`; stored in `0x102bc2a18`.

Read for: `fontName`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `charsetBank` | `EFONTINFO::SetCharsetBank`<br>`0x1005fac6c` | mapped | `0x0` | 2 | `0xfff` | `int16_t` | bits from bfxil(csel(0x1000, 0x2000, ne, cmp(operator==(FinString const&, FinString const&)(), 0)), [obj+0x0]2, 0, 12) | EFONTINFO::SetOSBank(short) | writer found; its value is not a traced field load (EFONTINFO::GetMarkupText) | store at 0x1002730c8: bfxil(csel(0x1000, 0x2000, ne, cmp(operator==(FinString const&, FinString const&)(), 0)), [obj+0x0]2, 0, 12) |
| `charsetVal` | `EFONTINFO::SetCharsetVal`<br>`0x1005facec` | mapped | `0x0` | 2 | `0xfff` | `int16_t` | GetTwobyteContent; bfxil([obj+0x0]2, GetTwobyteContent(), 0, 12) | EFONTINFO::SetECharSetVal(short) | writer found; its value is not a traced field load (EFONTINFO::GetMarkupText) | store at 0x10027310c: bfxil([obj+0x0]2, GetTwobyteContent(), 0, 12) |
| `pitch` | `EFONTINFO::SetPitch`<br>`0x1005fad1c` | mapped | `0x2` | 2 | `0xf` | `uint16_t` | GetUtwobyteContent; bfxil([obj+0x2]2, GetUtwobyteContent(), 0, 4) |  | confirmed by EFONTINFO::GetMarkupText at 0x1005fb354 | store at 0x1005fad40: bfxil([obj+0x2]2, GetUtwobyteContent(), 0, 4) |
| `family` | `EFONTINFO::SetFamily`<br>`0x1005fad50` | mapped | `0x2` | 2 | `0xf0` | `uint16_t` | GetUtwobyteContent; orr(and([obj+0x2]2, 0xffffff0f), and(GetUtwobyteContent(), 240)) |  | confirmed by EFONTINFO::GetMarkupText at 0x1005fb384 | store at 0x1005fad7c: orr(and([obj+0x2]2, 0xffffff0f), and(GetUtwobyteContent(), 240)) |
| `name` | `EFONTINFO::SetName`<br>`0x1005fad8c` | not decoded |  |  |  |  | writes global 0x102b79d29 (1 bytes) = 1 |  | not compared | EFONTINFO::SetName(EFONTINFO&, MarkupElement const&) at 0x1005fad8c: tracker found no field store |
