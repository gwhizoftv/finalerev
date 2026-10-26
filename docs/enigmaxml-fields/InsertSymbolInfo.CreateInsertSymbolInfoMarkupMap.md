# `InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1006b7954`; stored in `0x102bc3998`.

Read for: `insertSymbolInfo (in TextOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `trackingBefore` | `InsertSymbolInfo::SetTrackingBefore`<br>`0x1006b7854` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent; ror(GetFourbyteContent(), 16) |  | writer found; its value is not a traced field load (TextOptions::GetMarkupText) | store at 0x1006b7874: ror(GetFourbyteContent(), 16) |
| `trackingAfter` | `InsertSymbolInfo::SetTrackingAfter`<br>`0x1006b7884` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent; ror(GetFourbyteContent(), 16) |  | writer found; its value is not a traced field load (TextOptions::GetMarkupText) | store at 0x1006b78a4: ror(GetFourbyteContent(), 16) |
| `baselineShiftPerc` | `InsertSymbolInfo::SetBaselineShiftPerc`<br>`0x1006b78b4` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (TextOptions::GetMarkupText) | store at 0x1006b78d0: GetTwobyteContent() |
| `symFont` | `InsertSymbolInfo::SetSymbolFont`<br>`0x1006b78e0` | delegated | `0xe` | 2 |  | `int16_t` | value not traced to the element: [stack+0xc]2 |  | no writer found | store at 0x1006b7910: [stack+0xc]2 |
| `symFont` | `InsertSymbolInfo::SetSymbolFont`<br>`0x1006b78e0` | delegated | `0xa` | 4 |  | `int32_t` | value not traced to the element: [stack+0x8]4 |  | no writer found | store at 0x1006b7914: [stack+0x8]4 |
| `symChar` | `InsertSymbolInfo::SetInsertChar`<br>`0x1006b7928` | mapped | `0x10` | 4 |  | `int32_t` | GetFourbyteContent |  | writer found; its value is not a traced field load (TextOptions::GetMarkupText) | store at 0x1006b7944: GetFourbyteContent() |
