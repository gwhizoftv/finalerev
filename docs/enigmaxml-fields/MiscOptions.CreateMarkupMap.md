# `MiscOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MiscOptions&, MarkupElement const&)`. Built at `0x10060a384`; stored in `0x102bc2d38`.

Read for: `miscOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `showRepeatsForParts` | `MiscOptions::SetShowRepeatsForParts`<br>`0x10060a25c` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MiscOptions::GetMarkupText at 0x10060aaa0 | store at 0x10060a260: 1 |
| `pickupValue` | `MiscOptions::SetPickupValue`<br>`0x10060a268` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent; csel(bic(GetFourbyteContent(), GetFourbyteContent(), asr #31), 0x1fff8000, lt, cmp(bic(GetFourbyteContent(), GetFourbyteContent(), asr #31), 0x1fff8000)) |  | confirmed by MiscOptions::GetMarkupText at 0x10060aacc | store at 0x10060a294: csel(bic(GetFourbyteContent(), GetFourbyteContent(), asr #31), 0x1fff8000, lt, cmp(bic(GetFourbyteContent(), GetFourbyteContent(), asr #31), 0x1fff8000)) |
| `retainOctaveTransInConcertPitch` | `MiscOptions::SetRetainOctaveTransInConcertPitch`<br>`0x10060a2a4` | mapped | `0x6` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MiscOptions::GetMarkupText at 0x10060ab00 | store at 0x10060a2a8: 1 |
| `showCurrentLayerOnly` | `MiscOptions::SetShowCurrentLayerOnly`<br>`0x10060a2b0` | mapped | `0x8` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MiscOptions::GetMarkupText at 0x10060ab34 | store at 0x10060a2b4: 1 |
| `combineRestsAcrossLayers` | `MiscOptions::SetCombineRestsAcrossLayers`<br>`0x10060a2bc` | mapped | `0xa` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MiscOptions::GetMarkupText at 0x10060ab68 | store at 0x10060a2c0: 1 |
| `sdDashOn` | `MiscOptions::SetSdDashOn`<br>`0x10060a2c8` | mapped | `0xc` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by MiscOptions::GetMarkupText at 0x10060ab94 | store at 0x10060a2e4: GetFourbyteContent() |
| `sdDashOff` | `MiscOptions::SetSdDashOff`<br>`0x10060a2f4` | mapped | `0x10` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by MiscOptions::GetMarkupText at 0x10060abc0 | store at 0x10060a310: GetFourbyteContent() |
| `restWidthAdjust` | `MiscOptions::SetRestWidthAdjust`<br>`0x10060a320` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MiscOptions::GetMarkupText at 0x10060abec | store at 0x10060a33c: GetTwobyteContent() |
| `dblWholeVertAdjust` | `MiscOptions::SetDblWholeVertAdjust`<br>`0x10060a34c` | mapped | `0x16` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MiscOptions::GetMarkupText at 0x10060ac18 | store at 0x10060a368: GetTwobyteContent() |
| `drawMeasureNumbersOverBarlines` | `MiscOptions::SetDrawMeasureNumbersOverBarlines`<br>`0x10060a378` | mapped | `0x18` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MiscOptions::GetMarkupText at 0x10060ac4c | store at 0x10060a37c: 1 |
