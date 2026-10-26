# `LineCurveOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(LineCurveOptions&, MarkupElement const&)`. Built at `0x100442fc0`; stored in `0x102bc0d78`.

Read for: `lineCurveOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `restLegerFrontLength` | `LineCurveOptions::SetRestLegerFrontLength`<br>`0x100442d20` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004437a4 | store at 0x100442d3c: GetTwobyteContent() |
| `restLegerBackLength` | `LineCurveOptions::SetRestLegerBackLength`<br>`0x100442d4c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004437d0 | store at 0x100442d68: GetTwobyteContent() |
| `bezierStep` | `LineCurveOptions::SetBezierStep`<br>`0x100442d78` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 16 |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004437fc | store at 0x100442db0: 16 |
| `bezierStep` | `LineCurveOptions::SetBezierStep`<br>`0x100442d78` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004437fc | store at 0x100442db8: GetTwobyteContent() |
| `enclosureWidth` | `LineCurveOptions::SetEnclosureWidth`<br>`0x100442dc8` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x100443828 | store at 0x100442de4: GetTwobyteContent() |
| `enclosureRoundCorners` | `LineCurveOptions::SetRoundEnclosureCorners`<br>`0x100442df4` | mapped | `0xc` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by LineCurveOptions::GetMarkupText at 0x10044385c | store at 0x100442df8: 1 |
| `enclosureCornerRadius` | `LineCurveOptions::SetEnclosureCornerRadius`<br>`0x100442e00` | mapped | `0x8` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x100443888 | store at 0x100442e1c: GetFourbyteContent() |
| `staffLineWidth` | `LineCurveOptions::SetStaffLineWidth`<br>`0x100442e2c` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004438b4 | store at 0x100442e48: GetTwobyteContent() |
| `legerLineWidth` | `LineCurveOptions::SetLegerLineWidth`<br>`0x100442e58` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004438e0 | store at 0x100442e74: GetTwobyteContent() |
| `legerFrontLength` | `LineCurveOptions::SetLegerFrontLength`<br>`0x100442e84` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x10044390c | store at 0x100442ea0: GetTwobyteContent() |
| `legerBackLength` | `LineCurveOptions::SetLegerBackLength`<br>`0x100442eb0` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LineCurveOptions::GetMarkupText at 0x100443938 | store at 0x100442ecc: GetTwobyteContent() |
| `psUlDepth` | `LineCurveOptions::SetUlDepthPoints`<br>`0x100442edc` | mapped | `0x18` | 4 |  | `int32_t` | GetDoubleContent; fcvtzs(fadd(fmul(GetDoubleContent(), [global+0x100c29ed8]8), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(GetDoubleContent(), [global+0x100c29ed8]8), ?)))) |  | confirmed by LineCurveOptions::GetMarkupText at 0x100443974 | store at 0x100442f18: fcvtzs(fadd(fmul(GetDoubleContent(), [global+0x100c29ed8]8), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(GetDoubleContent(), [global+0x100c29ed8]8), ?)))) |
| `psUlWidth` | `LineCurveOptions::SetUlWidthPoints`<br>`0x100442f28` | mapped | `0x1c` | 4 |  | `int32_t` | GetDoubleContent; fcvtzs(fadd(fmul(GetDoubleContent(), [global+0x100c29ed8]8), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(GetDoubleContent(), [global+0x100c29ed8]8), ?)))) |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004439a8 | store at 0x100442f64: fcvtzs(fadd(fmul(GetDoubleContent(), [global+0x100c29ed8]8), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(GetDoubleContent(), [global+0x100c29ed8]8), ?)))) |
| `pathSlurTipWidth` | `LineCurveOptions::SetPathSlurTipWidth`<br>`0x100442f74` | mapped | `0x20` | 4 |  | `int32_t` | GetDoubleContent; fcvtzs(fadd(fmul(GetDoubleContent(), [global+0x100c29ed8]8), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(GetDoubleContent(), [global+0x100c29ed8]8), ?)))) |  | confirmed by LineCurveOptions::GetMarkupText at 0x1004439dc | store at 0x100442fb0: fcvtzs(fadd(fmul(GetDoubleContent(), [global+0x100c29ed8]8), fcsel(fmov(#0.50000000), fmov(#-0.50000000), ge, fcmp(fmul(GetDoubleContent(), [global+0x100c29ed8]8), ?)))) |
