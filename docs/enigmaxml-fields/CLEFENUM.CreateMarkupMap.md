# `CLEFENUM::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(CLEFENUM&, MarkupElement const&)`. Built at `0x1001b86f4`; stored in `0x102bbcc28`.

Read for: `clefEnum`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `clef` | `CLEFENUM::SetClef`<br>`0x1001b857c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8c5c | store at 0x1001b8598: GetTwobyteContent() |
| `xEduPos` | `CLEFENUM::SetXEduPos`<br>`0x1001b85b4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8c88 | store at 0x1001b85d0: GetTwobyteContent() |
| `yEvpuPos` | `CLEFENUM::SetYEvpuPos`<br>`0x1001b85e0` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8cb4 | store at 0x1001b85fc: GetTwobyteContent() |
| `percent` | `CLEFENUM::SetPercent`<br>`0x1001b860c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8ce0 | store at 0x1001b8628: GetTwobyteContent() |
| `xEvpuOffset` | `CLEFENUM::SetXEvpuOffset`<br>`0x1001b8638` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8d0c | store at 0x1001b8654: GetTwobyteContent() |
| `clefMode` | `CLEFENUM::SetClefMode`<br>`0x1001b8664` | mapped | `0xa` | 2 | `0xa` | `int16_t` | presence clears the bits | CLEFENUM::SetClefMode(CLEFMODE) | writer found; its value is not a traced field load (CLEFENUM::GetMarkupText) | store at 0x10080058c: and([obj+0xa]2, -11) |
| `clefMode` | `CLEFENUM::SetClefMode`<br>`0x1001b8664` | mapped | `0xa` | 2 | `0xa` | `int16_t` | bits from orr(and([obj+0xa]2, -11), 2) | CLEFENUM::SetClefMode(CLEFMODE) | writer found; its value is not a traced field load (CLEFENUM::GetMarkupText) | store at 0x1008005b0: orr(and([obj+0xa]2, -11), 2) |
| `unlockVert` | `CLEFENUM::SetUnlockVert`<br>`0x1001b86c4` | mapped | `0xa` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8d84 | store at 0x1001b86cc: orr([obj+0xa]2, 4) |
| `afterBarline` | `CLEFENUM::SetAfterBarline`<br>`0x1001b86d4` | mapped | `0xa` | 2 |  | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by CLEFENUM::GetMarkupText at 0x1001b8db4 | store at 0x1001b86ec: csel(orr([obj+0xa]2, 16), and([obj+0xa]2, 16), eq, cmp([element+0xa8]8, [element+0xb0]8)) |
