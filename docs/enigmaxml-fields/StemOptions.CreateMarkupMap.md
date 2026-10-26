# `StemOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x10062a78c`; stored in `0x102bc30b0`.

Read for: `stemOptions`, `beamExtendDownStem`, `beamExtendUpStem`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `stemConnect` | `StemOptions::SetStemConnect`<br>`0x10062a708` | delegated |  |  |  |  | nested element read with STEMCONNECT::CreateStemConnectMarkupMap() |  | not compared | StemOptions::SetStemConnect(StemOptions&, MarkupElement const&) at 0x10062a708: tracker found no field store |
| `halfStemLength` | `StemOptions::SetHalfStemLength`<br>`0x10062a5e8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemOptions::GetMarkupText at 0x10062af5c | store at 0x10062a604: GetTwobyteContent() |
| `stemLength` | `StemOptions::SetStemLength`<br>`0x10062a614` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemOptions::GetMarkupText at 0x10062af88 | store at 0x10062a630: GetTwobyteContent() |
| `stem2` | `StemOptions::SetSecondaryStemLength`<br>`0x10062a640` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemOptions::GetMarkupText at 0x10062afb4 | store at 0x10062a65c: GetTwobyteContent() |
| `revStemAdj` | `StemOptions::SetRevStemAdj`<br>`0x10062a66c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemOptions::GetMarkupText at 0x10062afe0 | store at 0x10062a688: GetTwobyteContent() |
| `noReverseStems` | `StemOptions::SetNoReverseStems`<br>`0x10062a698` | mapped | `0x8` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by StemOptions::GetMarkupText at 0x10062b014 | store at 0x10062a69c: 1 |
| `stemWidth` | `StemOptions::SetStemWidth`<br>`0x10062a6a4` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemOptions::GetMarkupText at 0x10062b040 | store at 0x10062a6c0: GetTwobyteContent() |
| `stemLift` | `StemOptions::SetStemLift`<br>`0x10062a6d0` | mapped | `0xc` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by StemOptions::GetMarkupText at 0x10062b06c | store at 0x10062a6ec: GetFourbyteContent() |
| `useStemConnections` | `StemOptions::SetUseStemConnections`<br>`0x10062a6fc` | mapped | `0x10` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by StemOptions::GetMarkupText at 0x10062b0a0 | store at 0x10062a700: 1 |
