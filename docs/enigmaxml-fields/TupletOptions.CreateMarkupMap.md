# `TupletOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TupletOptions&, MarkupElement const&)`. Built at `0x1004f7d08`; stored in `0x102bc1b88`.

Read for: `tupletOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `tupMaxSlope` | `TupletOptions::SetTupMaxSlope`<br>`0x1004f7c58` | mapped | `0x1e` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TupletOptions::GetMarkupText at 0x1004f8280 | store at 0x1004f7c74: GetTwobyteContent() |
| `tupLineWidth` | `TupletOptions::SetTupLineWidth`<br>`0x1004f7c84` | mapped | `0x20` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TupletOptions::GetMarkupText at 0x1004f82ac | store at 0x1004f7ca0: GetTwobyteContent() |
| `tupNUpstemOffset` | `TupletOptions::SetTupNUpstemOffset`<br>`0x1004f7cb0` | mapped | `0x22` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TupletOptions::GetMarkupText at 0x1004f82d8 | store at 0x1004f7ccc: GetTwobyteContent() |
| `tupNDownstemOffset` | `TupletOptions::SetTupNDownstemOffset`<br>`0x1004f7cdc` | mapped | `0x24` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TupletOptions::GetMarkupText at 0x1004f8304 | store at 0x1004f7cf8: GetTwobyteContent() |
