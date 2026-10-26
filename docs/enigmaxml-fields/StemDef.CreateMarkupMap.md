# `StemDef::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StemDef&, StemDef&, MarkupElement const&)`. Built at `0x10042fb8c`; stored in `0x102bc0928`.

Read for: `stemDefDown`, `stemDefUp`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `shapeDef` | `StemDef::SetShapeDef`<br>`0x10042fac0` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x102957d0c |  | not compared (second record parameter) | store at 0x10042fae0: [global+0x102957d0c]2 |
| `shapeDef` | `StemDef::SetShapeDef`<br>`0x10042fac0` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102957d04 |  | not compared (second record parameter) | store at 0x10042fae4: [global+0x102957d04]8 |
| `shapeDef` | `StemDef::SetShapeDef`<br>`0x10042fac0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemDef::GetMarkupText at 0x1004300c0 | store at 0x10042faf4: GetTwobyteContent() |
| `xdisp` | `StemDef::SetXdisp`<br>`0x10042fb04` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x102957d0c |  | not compared (second record parameter) | store at 0x10042fb24: [global+0x102957d0c]2 |
| `xdisp` | `StemDef::SetXdisp`<br>`0x10042fb04` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102957d04 |  | not compared (second record parameter) | store at 0x10042fb28: [global+0x102957d04]8 |
| `xdisp` | `StemDef::SetXdisp`<br>`0x10042fb04` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemDef::GetMarkupText at 0x1004300f0 | store at 0x10042fb38: GetTwobyteContent() |
| `ydisp` | `StemDef::SetYdisp`<br>`0x10042fb48` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x102957d0c |  | not compared (second record parameter) | store at 0x10042fb68: [global+0x102957d0c]2 |
| `ydisp` | `StemDef::SetYdisp`<br>`0x10042fb48` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102957d04 |  | not compared (second record parameter) | store at 0x10042fb6c: [global+0x102957d04]8 |
| `ydisp` | `StemDef::SetYdisp`<br>`0x10042fb48` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemDef::GetMarkupText at 0x100430120 | store at 0x10042fb7c: GetTwobyteContent() |
