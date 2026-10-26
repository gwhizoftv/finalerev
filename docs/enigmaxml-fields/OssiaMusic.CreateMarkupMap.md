# `OssiaMusic::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(OssiaMusic&, MarkupElement const&)`. Built at `0x10077860c`; stored in `0x102bc4828`.

Read for: `ossiaMusic`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `percent` | `OssiaMusic::SetPercent`<br>`0x1007784b8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaMusic::GetMarkupText at 0x100778c1c | store at 0x1007784d4: GetTwobyteContent() |
| `qinst` | `OssiaMusic::SetQinst`<br>`0x1007784e4` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaMusic::GetMarkupText at 0x100778c48 | store at 0x100778500: GetTwobyteContent() |
| `qmeasure` | `OssiaMusic::SetQmeasure`<br>`0x100778510` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaMusic::GetMarkupText at 0x100778c74 | store at 0x10077852c: GetTwobyteContent() |
| `negLeftLine` | `OssiaMusic::SetNegLeftLine`<br>`0x10077853c` | mapped | `0xa` | 2 | `0x4000` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778ca4 | store at 0x100778544: orr([obj+0xa]2, 0x4000) |
| `negKey` | `OssiaMusic::SetNegKey`<br>`0x10077854c` | mapped | `0xa` | 2 | `0x2000` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778cd4 | store at 0x100778554: orr([obj+0xa]2, 0x2000) |
| `negTime` | `OssiaMusic::SetNegTime`<br>`0x10077855c` | mapped | `0xa` | 2 | `0x1000` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778d04 | store at 0x100778564: orr([obj+0xa]2, 0x1000) |
| `negDynamic` | `OssiaMusic::SetNegDynamic`<br>`0x10077856c` | mapped | `0xa` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778d34 | store at 0x100778574: orr([obj+0xa]2, 0x800) |
| `negStaff` | `OssiaMusic::SetNegStaff`<br>`0x10077857c` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778d64 | store at 0x100778584: orr([obj+0xa]2, 0x400) |
| `negRepeat` | `OssiaMusic::SetNegRepeat`<br>`0x10077858c` | mapped | `0xa` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778d94 | store at 0x100778594: orr([obj+0xa]2, 512) |
| `negClef` | `OssiaMusic::SetNegClef`<br>`0x10077859c` | mapped | `0xa` | 2 | `0x100` | `int16_t` | presence sets the bits |  | confirmed by OssiaMusic::GetMarkupText at 0x100778dc4 | store at 0x1007785a4: orr([obj+0xa]2, 256) |
| `posMode` | `OssiaMusic::SetPosMode`<br>`0x1007785ac` | mapped | `0xa` | 2 | `0xe0` | `int16_t` | bits from orr(and([obj+0xa]2, 0xffffff1f), ubfiz(GetPosModeFromMarkupText(), 5, 3)) | OssiaMusic::SetMeasurePositioningMode(MS_POSMODE) | writer found; its value is not a traced field load (OssiaMusic::GetMarkupText) | store at 0x10036f47c: orr(and([obj+0xa]2, 0xffffff1f), ubfiz(GetPosModeFromMarkupText(), 5, 3)) |
