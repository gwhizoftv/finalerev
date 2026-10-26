# `FRAMESPEC::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FRAMESPEC&, MarkupElement const&)`. Built at `0x1004f1078`; stored in `0x102bc1ae8`.

Read for: `frameSpec`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `endEntry` | `FRAMESPEC::SetEndEntry`<br>`0x1004f0fc4` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by FRAMESPEC::GetMarkupText at 0x1004f14e0 | store at 0x1004f0fe0: GetFourbyteContent() |
| `startEntry` | `FRAMESPEC::SetStartEntry`<br>`0x1004f0ffc` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by FRAMESPEC::GetMarkupText at 0x1004f14b4 | store at 0x1004f1018: GetFourbyteContent() |
| `startTime` | `FRAMESPEC::SetStartTime`<br>`0x1004f1034` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by FRAMESPEC::GetMarkupText at 0x1004f1500 | store at 0x1004f1050: GetFourbyteContent() |
| `startTime` | `FRAMESPEC::SetStartTime`<br>`0x1004f1034` | mapped | `0xa` | 2 | `0x800` | `int16_t` | presence sets the bits |  | mismatch: FRAMESPEC::GetMarkupText reads +0 (4 bytes) at 0x1004f1500 | store at 0x1004f105c: orr([obj+0xa]2, 0x800) |
