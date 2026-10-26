# `DotOffset::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(DotOffset&, DotOffset&, MarkupElement const&)`. Built at `0x1004e24a4`; stored in `0x102bc17d8`.

Read for: `dotOffset`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `DotOffset::SetNoteID`<br>`0x1004e23a4` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e2958 | store at 0x1004e23c8: GetTwobyteContent() |
| `xadd` | `DotOffset::SetXadd`<br>`0x1004e23d8` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e2988 | store at 0x1004e240c: GetTwobyteContent() |
| `yadd` | `DotOffset::SetYadd`<br>`0x1004e241c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e29b8 | store at 0x1004e2450: GetTwobyteContent() |
| `posIncr` | `DotOffset::SetPosIncr`<br>`0x1004e2460` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e29e8 | store at 0x1004e2494: GetTwobyteContent() |
