# `MULTIMEASREST::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MULTIMEASREST&, MarkupElement const&)`. Built at `0x10095aee8`; stored in `0x102bc6cb0`.

Read for: `multimeasureRestOptions`, `mmRest`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `meaSpace` | `MULTIMEASREST::SetMeaSpace`<br>`0x10095ad10` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b5fc | store at 0x10095ad2c: GetTwobyteContent() |
| `nextMeas` | `MULTIMEASREST::SetNextMeas`<br>`0x10095ad3c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b628 | store at 0x10095ad58: GetTwobyteContent() |
| `numdec` | `MULTIMEASREST::SetNumdec`<br>`0x10095ad68` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b654 | store at 0x10095ad84: GetTwobyteContent() |
| `shapeDef` | `MULTIMEASREST::SetShapeDef`<br>`0x10095ad94` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b680 | store at 0x10095adb0: GetTwobyteContent() |
| `numStart` | `MULTIMEASREST::SetNumStart`<br>`0x10095adc0` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b6ac | store at 0x10095addc: GetTwobyteContent() |
| `threshold` | `MULTIMEASREST::SetThreshold`<br>`0x10095adec` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b6d8 | store at 0x10095ae08: GetTwobyteContent() |
| `spacing` | `MULTIMEASREST::SetSpacing`<br>`0x10095ae18` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b704 | store at 0x10095ae34: GetTwobyteContent() |
| `numAdjX` | `MULTIMEASREST::SetNumAdjX`<br>`0x10095ae44` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b730 | store at 0x10095ae60: GetTwobyteContent() |
| `startAdjust` | `MULTIMEASREST::SetStartAdjust`<br>`0x10095ae70` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b75c | store at 0x10095ae8c: GetTwobyteContent() |
| `endAdjust` | `MULTIMEASREST::SetEndAdjust`<br>`0x10095ae9c` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b788 | store at 0x10095aeb8: GetTwobyteContent() |
| `useCharRestStyle` | `MULTIMEASREST::SetUseCharRestStyle`<br>`0x10095aec8` | mapped | `0x16` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b7b8 | store at 0x10095aed0: orr([obj+0x16]2, 1) |
| `noHorizontalStretch` | `MULTIMEASREST::SetNoHorizontalStretch`<br>`0x10095aed8` | mapped | `0x16` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by MULTIMEASREST::AddMarkupTextForData at 0x10095b7e8 | store at 0x10095aee0: orr([obj+0x16]2, 2) |
