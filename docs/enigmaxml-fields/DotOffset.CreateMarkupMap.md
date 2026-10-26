# `DotOffset::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(DotOffset&, DotOffset&, MarkupElement const&)`. Built at `0x1004e24a4`; stored in `0x102bc17d8`.

Read for: `dotOffset`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `DotOffset::SetNoteID`<br>`0x1004e23a4` | mapped | `0x0` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1004e23b8: 0xffff |
| `noteID` | `DotOffset::SetNoteID`<br>`0x1004e23a4` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e2958 | store at 0x1004e23c8: GetTwobyteContent() |
| `xadd` | `DotOffset::SetXadd`<br>`0x1004e23d8` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x102bc6a60 |  | not compared (second record parameter) | store at 0x1004e23f8: [global+0x102bc6a60]2 |
| `xadd` | `DotOffset::SetXadd`<br>`0x1004e23d8` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102bc6a58 |  | not compared (second record parameter) | store at 0x1004e23fc: [global+0x102bc6a58]8 |
| `xadd` | `DotOffset::SetXadd`<br>`0x1004e23d8` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e2988 | store at 0x1004e240c: GetTwobyteContent() |
| `yadd` | `DotOffset::SetYadd`<br>`0x1004e241c` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x102bc6a60 |  | not compared (second record parameter) | store at 0x1004e243c: [global+0x102bc6a60]2 |
| `yadd` | `DotOffset::SetYadd`<br>`0x1004e241c` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102bc6a58 |  | not compared (second record parameter) | store at 0x1004e2440: [global+0x102bc6a58]8 |
| `yadd` | `DotOffset::SetYadd`<br>`0x1004e241c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e29b8 | store at 0x1004e2450: GetTwobyteContent() |
| `posIncr` | `DotOffset::SetPosIncr`<br>`0x1004e2460` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x102bc6a60 |  | not compared (second record parameter) | store at 0x1004e2480: [global+0x102bc6a60]2 |
| `posIncr` | `DotOffset::SetPosIncr`<br>`0x1004e2460` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102bc6a58 |  | not compared (second record parameter) | store at 0x1004e2484: [global+0x102bc6a58]8 |
| `posIncr` | `DotOffset::SetPosIncr`<br>`0x1004e2460` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DotOffset::GetMarkupText at 0x1004e29e8 | store at 0x1004e2494: GetTwobyteContent() |
