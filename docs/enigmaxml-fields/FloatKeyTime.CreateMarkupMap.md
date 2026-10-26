# `FloatKeyTime::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FloatKeyTime&, MarkupElement const&)`. Built at `0x1007774a0`; stored in `0x102bc47c0`.

Read for: `floats`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `key` | `FloatKeyTime::SetKey`<br>`0x100777328` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | no writer found | store at 0x100777354: GetTwobyteContent() |
| `key` | `FloatKeyTime::SetKey`<br>`0x100777328` | mapped | `0x10` | 2 |  | `int16_t` | presence stores 0 |  | no writer found | store at 0x100777358: 0 |
| `keySig` | `FloatKeyTime::SetKeySig`<br>`0x100777368` | delegated |  |  |  |  | delegates to indirect call through GetSetter() with the object +0xe; delegates to void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&) with the object +0xe; writes global 0x102b74d6d (1 bytes) = 0; writes global 0x102b74d6c (1 bytes) = 0; writes global 0x102bc15c8 (1 bytes) = 0; nested element read with KeySignature::CreateMarkupMap() |  | not compared | FloatKeyTime::SetKeySig(FloatKeyTime&, MarkupElement const&) at 0x100777368: tracker found no field store |
| `beats` | `FloatKeyTime::SetBeats`<br>`0x100777370` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777bf8 | store at 0x10077738c: GetTwobyteContent() |
| `divBeat` | `FloatKeyTime::SetDivBeat`<br>`0x10077739c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777c24 | store at 0x1007773b8: GetTwobyteContent() |
| `dispBeats` | `FloatKeyTime::SetDispBeats`<br>`0x1007773c8` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777c50 | store at 0x1007773e4: GetTwobyteContent() |
| `dispDivBeat` | `FloatKeyTime::SetDispDivBeat`<br>`0x1007773f4` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777c7c | store at 0x100777410: GetTwobyteContent() |
| `displayAltNumTsig` | `FloatKeyTime::SetDisplayAltNumTsig`<br>`0x100777420` | mapped | `0x8` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777cac | store at 0x100777428: orr([obj+0x8]2, 1) |
| `displayAltDenTsig` | `FloatKeyTime::SetDisplayAltDenTsig`<br>`0x100777430` | mapped | `0x8` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777cdc | store at 0x100777438: orr([obj+0x8]2, 2) |
| `displayAbbrvTime` | `FloatKeyTime::SetDisplayAbbrvTime`<br>`0x100777440` | mapped | `0x8` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777d0c | store at 0x100777448: orr([obj+0x8]2, 4) |
| `altDenTsig` | `FloatKeyTime::SetAltDenTsig`<br>`0x100777450` | mapped | `0x8` | 2 | `0x40` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777d3c | store at 0x100777458: orr([obj+0x8]2, 64) |
| `altNumTsig` | `FloatKeyTime::SetAltNumTsig`<br>`0x100777460` | mapped | `0x8` | 2 | `0x80` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777d6c | store at 0x100777468: orr([obj+0x8]2, 128) |
| `hasDispTime` | `FloatKeyTime::SetHasDispTime`<br>`0x100777470` | mapped | `0x8` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777d9c | store at 0x100777478: orr([obj+0x8]2, 512) |
| `hasTime` | `FloatKeyTime::SetHasTime`<br>`0x100777480` | mapped | `0x8` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777dcc | store at 0x100777488: orr([obj+0x8]2, 0x400) |
| `hasKey` | `FloatKeyTime::SetHasKey`<br>`0x100777490` | mapped | `0x8` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by FloatKeyTime::GetMarkupText at 0x100777dfc | store at 0x100777498: orr([obj+0x8]2, 0x800) |
