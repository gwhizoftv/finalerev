# `StaffSystemSpec::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StaffSystemSpec&, MarkupElement const&)`. Built at `0x10074c700`; stored in `0x102bc44b0`.

Read for: `staffSystemSpec`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `startMeas` | `StaffSystemSpec::SetStartMeas`<br>`0x10074c448` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074cfe8 | store at 0x10074c464: GetTwobyteContent() |
| `endMeas` | `StaffSystemSpec::SetEndMeas`<br>`0x10074c480` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d014 | store at 0x10074c49c: GetTwobyteContent() |
| `horzPercent` | `StaffSystemSpec::SetHorzPercent`<br>`0x10074c4b8` | mapped | `0xe` | 4 |  | `int32_t` | GetFourbyteContent; ror(GetFourbyteContent(), 16) |  | confirmed as part of the field: StaffSystemSpec::GetMarkupText reads +10 (2 bytes) at 0x10074d048 | store at 0x10074c4d8: ror(GetFourbyteContent(), 16) |
| `ssysPercent` | `StaffSystemSpec::SetSsysPercent`<br>`0x10074c4f4` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d074 | store at 0x10074c510: GetTwobyteContent() |
| `staffHeight` | `StaffSystemSpec::SetStaffHeight`<br>`0x10074c52c` | mapped | `0x16` | 2 |  | `int16_t` | GetFourbyteContent; fcvtzs(fadd(fmul(fmul(scvtf(GetFourbyteContent()), fmov(0x3f90000000000000)), fmov(#16.00000000)), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(fmul(scvtf(…), fmov(…)), fmov(#16.00000000)), ?)))) | StaffSystemSpec::SetStaffHeight(int) | writer found; its value is not a traced field load (StaffSystemSpec::GetMarkupText) | store at 0x10051fea8: fcvtzs(fadd(fmul(fmul(scvtf(GetFourbyteContent()), fmov(0x3f90000000000000)), fmov(#16.00000000)), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(fmul(scvtf(…), fmov(…)), fmov(#16.00000000)), ?)))) |
| `top` | `StaffSystemSpec::SetTop`<br>`0x10074c56c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d0d4 | store at 0x10074c588: GetTwobyteContent() |
| `left` | `StaffSystemSpec::SetLeft`<br>`0x10074c598` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d100 | store at 0x10074c5b4: GetTwobyteContent() |
| `right` | `StaffSystemSpec::SetRight`<br>`0x10074c5c4` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d12c | store at 0x10074c5e0: GetTwobyteContent() |
| `bottom` | `StaffSystemSpec::SetBottom`<br>`0x10074c5f0` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d158 | store at 0x10074c60c: GetTwobyteContent() |
| `noNames` | `StaffSystemSpec::SetNoNames`<br>`0x10074c61c` | mapped | `0xa` | 2 | `0x2000` | `int16_t` | presence sets the bits |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d188 | store at 0x10074c624: orr([obj+0xa]2, 0x2000) |
| `hasStaffScaling` | `StaffSystemSpec::SetHasStaffScaling`<br>`0x10074c62c` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d1b8 | store at 0x10074c634: orr([obj+0xa]2, 0x400) |
| `placeEndSpaceBeforeBarline` | `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline`<br>`0x10074c63c` | mapped | `0xa` | 2 | `0x10` | `int16_t` | presence sets the bits |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d1e8 | store at 0x10074c644: orr([obj+0xa]2, 16) |
| `doFreezeSplit` | `StaffSystemSpec::SetDoFreezeSplit`<br>`0x10074c64c` | mapped | `0xa` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d218 | store at 0x10074c654: orr([obj+0xa]2, 4) |
| `scaleVert` | `StaffSystemSpec::SetScaleVert`<br>`0x10074c65c` | mapped | `0xa` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d248 | store at 0x10074c664: orr([obj+0xa]2, 2) |
| `scaleContentOnly` | `StaffSystemSpec::SetScaleContentOnly`<br>`0x10074c66c` | mapped | `0xa` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d278 | store at 0x10074c674: orr([obj+0xa]2, 1) |
| `distanceToPrev` | `StaffSystemSpec::SetDistanceToPrev`<br>`0x10074c67c` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d2a4 | store at 0x10074c698: GetTwobyteContent() |
| `extraStartSystemSpace` | `StaffSystemSpec::SetExtraStartSystemSpace`<br>`0x10074c6a8` | mapped | `0x18` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d2d0 | store at 0x10074c6c4: GetTwobyteContent() |
| `extraEndSystemSpace` | `StaffSystemSpec::SetExtraEndSystemSpace`<br>`0x10074c6d4` | mapped | `0x1a` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSystemSpec::GetMarkupText at 0x10074d2fc | store at 0x10074c6f0: GetTwobyteContent() |
