# `BeamChart::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BeamChart&, MarkupElement const&)`. Built at `0x10065ec70`; stored in `0x102bc3558`.

Read for: `beamChart`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `frame` | `BeamChart::SetFrame`<br>`0x10065ec0c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamChart::GetMarkupText at 0x10065f00c | store at 0x10065ec2c: GetTwobyteContent() |
| `beatDurEl` | `BeamChart::SetBeatDurEl`<br>`0x10065ec44` | mapped | `0x2` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BeamChart::GetMarkupText at 0x10065f038 | store at 0x10065ec60: GetFourbyteContent() |
