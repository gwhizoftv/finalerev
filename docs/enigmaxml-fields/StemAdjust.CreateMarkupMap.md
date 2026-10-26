# `StemAdjust::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)`. Built at `0x1007b08e8`; stored in `0x102bc4d60`.

Read for: `beamStemAdjust`, `stemAdjust`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `upVertAdjust` | `StemAdjust::SetUpVertAdjust`<br>`0x1007b07c8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemAdjust::GetMarkupText at 0x1007b0f70 | store at 0x1007b07fc: GetTwobyteContent() |
| `downVertAdjust` | `StemAdjust::SetDownVertAdjust`<br>`0x1007b080c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StemAdjust::GetMarkupText at 0x1007b0fa0 | store at 0x1007b0840: GetTwobyteContent() |
| `upHorzAdjust` | `StemAdjust::SetUpHorzAdjust`<br>`0x1007b0850` | mapped | `0x8` | 2 | `0xff00` | `int16_t` | GetTwobyteContent; bfi([obj+0x8]1, GetTwobyteContent(), 8, 24) |  | confirmed as part of the field: StemAdjust::GetMarkupText reads +9 (1 bytes) at 0x1007b0fd0 | store at 0x1007b088c: bfi([obj+0x8]1, GetTwobyteContent(), 8, 24) |
| `downHorzAdjust` | `StemAdjust::SetDownHorzAdjust`<br>`0x1007b089c` | mapped | `0x8` | 2 | `0xff00` | `int16_t` | GetTwobyteContent; bfi(GetTwobyteContent(), [obj+0x9]1, 8, 8) |  | confirmed as part of the field: StemAdjust::GetMarkupText reads +8 (1 bytes) at 0x1007b1000 | store at 0x1007b08d8: bfi(GetTwobyteContent(), [obj+0x9]1, 8, 8) |
