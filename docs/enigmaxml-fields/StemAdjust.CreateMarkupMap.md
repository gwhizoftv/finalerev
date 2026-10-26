# `StemAdjust::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)`. Built at `0x1007b08e8`; stored in `0x102bc4d60`.

Read for: `beamStemAdjust`, `stemAdjust`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `upVertAdjust` | `StemAdjust::SetUpVertAdjust`<br>`0x1007b07c8` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x10295471c |  | not compared (second record parameter) | store at 0x1007b07e8: [global+0x10295471c]2 |
| `upVertAdjust` | `StemAdjust::SetUpVertAdjust`<br>`0x1007b07c8` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102954714 |  | not compared (second record parameter) | store at 0x1007b07ec: [global+0x102954714]8 |
| `upVertAdjust` | `StemAdjust::SetUpVertAdjust`<br>`0x1007b07c8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemAdjust::GetMarkupText at 0x1007b0f70 | store at 0x1007b07fc: GetTwobyteContent() |
| `downVertAdjust` | `StemAdjust::SetDownVertAdjust`<br>`0x1007b080c` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x10295471c |  | not compared (second record parameter) | store at 0x1007b082c: [global+0x10295471c]2 |
| `downVertAdjust` | `StemAdjust::SetDownVertAdjust`<br>`0x1007b080c` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102954714 |  | not compared (second record parameter) | store at 0x1007b0830: [global+0x102954714]8 |
| `downVertAdjust` | `StemAdjust::SetDownVertAdjust`<br>`0x1007b080c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemAdjust::GetMarkupText at 0x1007b0fa0 | store at 0x1007b0840: GetTwobyteContent() |
| `upHorzAdjust` | `StemAdjust::SetUpHorzAdjust`<br>`0x1007b0850` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x10295471c |  | not compared (second record parameter) | store at 0x1007b0870: [global+0x10295471c]2 |
| `upHorzAdjust` | `StemAdjust::SetUpHorzAdjust`<br>`0x1007b0850` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102954714 |  | not compared (second record parameter) | store at 0x1007b0874: [global+0x102954714]8 |
| `upHorzAdjust` | `StemAdjust::SetUpHorzAdjust`<br>`0x1007b0850` | mapped | `0x8` | 2 | `0xff00` | `int16_t` | GetTwobyteContent; bfi([obj+0x8]1, GetTwobyteContent(), 8, 24) |  | confirmed as part of the field: StemAdjust::GetMarkupText reads +9 (1 bytes) at 0x1007b0fd0 | store at 0x1007b088c: bfi([obj+0x8]1, GetTwobyteContent(), 8, 24) |
| `downHorzAdjust` | `StemAdjust::SetDownHorzAdjust`<br>`0x1007b089c` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence copies 2 bytes from the global at 0x10295471c |  | not compared (second record parameter) | store at 0x1007b08bc: [global+0x10295471c]2 |
| `downHorzAdjust` | `StemAdjust::SetDownHorzAdjust`<br>`0x1007b089c` | mapped | `0x0` | 8 |  | `int64_t` | into the second record parameter: presence copies 8 bytes from the global at 0x102954714 |  | not compared (second record parameter) | store at 0x1007b08c0: [global+0x102954714]8 |
| `downHorzAdjust` | `StemAdjust::SetDownHorzAdjust`<br>`0x1007b089c` | mapped | `0x8` | 2 | `0xff00` | `int16_t` | GetTwobyteContent; bfi(GetTwobyteContent(), [obj+0x9]1, 8, 8) |  | confirmed as part of the field: StemAdjust::GetMarkupText reads +8 (1 bytes) at 0x1007b1000 | store at 0x1007b08d8: bfi(GetTwobyteContent(), [obj+0x9]1, 8, 8) |
