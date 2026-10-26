# `BEATCHART::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BEATCHART&, MarkupElement const&)`. Built at `0x10087a4a8`; stored in `0x102bc5b20`.

Read for: `beatChart`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `dur` | `BEATCHART::SetDur`<br>`0x10087a3f8` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BEATCHART::GetMarkupText at 0x10087a910 | store at 0x10087a414: GetFourbyteContent() |
| `pos` | `BEATCHART::SetPos`<br>`0x10087a424` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BEATCHART::GetMarkupText at 0x10087a93c | store at 0x10087a440: GetTwobyteContent() |
| `endPos` | `BEATCHART::SetEndPos`<br>`0x10087a450` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BEATCHART::GetMarkupText at 0x10087a968 | store at 0x10087a46c: GetTwobyteContent() |
| `minPos` | `BEATCHART::SetMinPos`<br>`0x10087a47c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BEATCHART::GetMarkupText at 0x10087a994 | store at 0x10087a498: GetTwobyteContent() |
