# `BarlineOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x10034a53c`; stored in `0x102bbf6b8`.

Read for: `barlineOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `drawCloseSystemBarline` | `BarlineOptions::SetDrawCloseSystemBarline`<br>`0x10034a3d4` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034ad78 | store at 0x10034a3d8: 1 |
| `drawCloseFinalBarline` | `BarlineOptions::SetDrawCloseFinalBarline`<br>`0x10034a3e0` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034adac | store at 0x10034a3e4: 1 |
| `drawFinalBarlineOnLastMeas` | `BarlineOptions::SetDrawFinalBarlineOnLastMeas`<br>`0x10034a3ec` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034ade0 | store at 0x10034a3f0: 1 |
| `leftBarlineUsePrevStyle` | `BarlineOptions::SetLeftBarlineUsePrevStyle`<br>`0x10034a3f8` | mapped | `0x6` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034ae14 | store at 0x10034a3fc: 1 |
| `drawLeftBarlineSingleStaff` | `BarlineOptions::SetDrawLeftBarlineSingleStaff`<br>`0x10034a404` | mapped | `0x8` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034ae48 | store at 0x10034a408: 1 |
| `drawLeftBarlineMultipleStaves` | `BarlineOptions::SetDrawLeftBarlineMultipleStaves`<br>`0x10034a410` | mapped | `0xa` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034ae7c | store at 0x10034a414: 1 |
| `drawBarlines` | `BarlineOptions::SetDrawBarlines`<br>`0x10034a41c` | mapped | `0xc` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034aeb0 | store at 0x10034a420: 1 |
| `barlineWidth` | `BarlineOptions::SetBarlineWidth`<br>`0x10034a428` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BarlineOptions::GetMarkupText at 0x10034aedc | store at 0x10034a444: GetTwobyteContent() |
| `thickBarlineWidth` | `BarlineOptions::SetThickBarlineWidth`<br>`0x10034a454` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BarlineOptions::GetMarkupText at 0x10034af08 | store at 0x10034a470: GetTwobyteContent() |
| `doubleBarlineSpace` | `BarlineOptions::SetDoubleBarlineSpace`<br>`0x10034a480` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BarlineOptions::GetMarkupText at 0x10034af34 | store at 0x10034a49c: GetTwobyteContent() |
| `finalBarlineSpace` | `BarlineOptions::SetFinalBarlineSpace`<br>`0x10034a4ac` | mapped | `0x16` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BarlineOptions::GetMarkupText at 0x10034af60 | store at 0x10034a4c8: GetTwobyteContent() |
| `barlineDashOn` | `BarlineOptions::SetBarlineDashOn`<br>`0x10034a4d8` | mapped | `0x18` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BarlineOptions::GetMarkupText at 0x10034af8c | store at 0x10034a4f4: GetFourbyteContent() |
| `barlineDashOff` | `BarlineOptions::SetBarlineDashOff`<br>`0x10034a504` | mapped | `0x1c` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BarlineOptions::GetMarkupText at 0x10034afb8 | store at 0x10034a520: GetFourbyteContent() |
| `drawDoubleBarlineBeforeKeyChanges` | `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges`<br>`0x10034a530` | mapped | `0xe` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by BarlineOptions::GetMarkupText at 0x10034afec | store at 0x10034a534: 1 |
