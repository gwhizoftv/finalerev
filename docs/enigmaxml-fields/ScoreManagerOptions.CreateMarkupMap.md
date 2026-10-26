# `ScoreManagerOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ScoreManagerOptions&, MarkupElement const&)`. Built at `0x1005a5554`; stored in `0x102bc2580`.

Read for: `scoreManagerOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `scoreOrder` | `ScoreManagerOptions::SetScoreOrder`<br>`0x1005a5528` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ScoreManagerOptions::GetMarkupText at 0x1005a5934 | store at 0x1005a5544: GetTwobyteContent() |
