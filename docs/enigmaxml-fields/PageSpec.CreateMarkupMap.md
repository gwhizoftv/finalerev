# `PageSpec::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PageSpec&, MarkupElement const&)`. Built at `0x100ad8564`; stored in `0x102bc8138`.

Read for: `pageSpec`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `height` | `PageSpec::SetHeight`<br>`0x100ad83d0` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8b40 | store at 0x100ad83ec: GetFourbyteContent() |
| `width` | `PageSpec::SetWidth`<br>`0x100ad8408` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8b6c | store at 0x100ad8424: GetFourbyteContent() |
| `percent` | `PageSpec::SetPercent`<br>`0x100ad8440` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8b98 | store at 0x100ad845c: GetTwobyteContent() |
| `firstSystem` | `PageSpec::SetFirstSystem`<br>`0x100ad8478` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8bc4 | store at 0x100ad8494: GetTwobyteContent() |
| `scaleContentOnly` | `PageSpec::SetScaleContentOnly`<br>`0x100ad84a4` | mapped | `0xa` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by PageSpec::GetMarkupText at 0x100ad8bf4 | store at 0x100ad84ac: orr([obj+0xa]2, 2) |
| `margTop` | `PageSpec::SetMargTop`<br>`0x100ad84b4` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8c20 | store at 0x100ad84d0: GetTwobyteContent() |
| `margLeft` | `PageSpec::SetMargLeft`<br>`0x100ad84e0` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8c4c | store at 0x100ad84fc: GetTwobyteContent() |
| `margBottom` | `PageSpec::SetMargBottom`<br>`0x100ad850c` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8c78 | store at 0x100ad8528: GetTwobyteContent() |
| `margRight` | `PageSpec::SetMargRight`<br>`0x100ad8538` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageSpec::GetMarkupText at 0x100ad8ca4 | store at 0x100ad8554: GetTwobyteContent() |
