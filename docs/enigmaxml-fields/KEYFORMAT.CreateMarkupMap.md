# `KEYFORMAT::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(KEYFORMAT&, MarkupElement const&)`. Built at `0x10026cad8`; stored in `0x102bbdee8`.

Read for: `keyFormat`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `semitones` | `KEYFORMAT::SetSemitones`<br>`0x10026ca80` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYFORMAT::GetMarkupText at 0x10026cdf4 | store at 0x10026ca9c: GetTwobyteContent() |
| `scaleTones` | `KEYFORMAT::SetScaleTones`<br>`0x10026caac` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYFORMAT::GetMarkupText at 0x10026ce20 | store at 0x10026cac8: GetTwobyteContent() |
