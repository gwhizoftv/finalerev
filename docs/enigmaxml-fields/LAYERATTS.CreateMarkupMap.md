# `LAYERATTS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(LAYERATTS&, MarkupElement const&)`. Built at `0x10067b790`; stored in `0x102bc3690`.

Read for: `layerAtts`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `restOffset` | `LAYERATTS::SetRestOffset`<br>`0x10067b6c4` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bd94 | store at 0x10067b6e0: GetTwobyteContent() |
| `ignoreHiddenLayers` | `LAYERATTS::SetIgnoreHiddenLayers`<br>`0x10067b6f0` | mapped | `0xa` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bdc4 | store at 0x10067b6f8: orr([obj+0xa]2, 1) |
| `hideLayer` | `LAYERATTS::SetHideLayer`<br>`0x10067b700` | mapped | `0xa` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bdf4 | store at 0x10067b708: orr([obj+0xa]2, 2) |
| `flipTies` | `LAYERATTS::SetFreezeTiesWithStems`<br>`0x10067b710` | mapped | `0xa` | 2 | `0x80` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067be24 | store at 0x10067b718: orr([obj+0xa]2, 128) |
| `floatLayer` | `LAYERATTS::SetFloatLayer`<br>`0x10067b720` | mapped | `0xa` | 2 | `0x100` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067be54 | store at 0x10067b728: orr([obj+0xa]2, 256) |
| `useRestOff` | `LAYERATTS::SetUseRestOffset`<br>`0x10067b730` | mapped | `0xa` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067be84 | store at 0x10067b738: orr([obj+0xa]2, 512) |
| `freezeLayUp` | `LAYERATTS::SetFreezeDirUp`<br>`0x10067b740` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067beb4 | store at 0x10067b748: orr([obj+0xa]2, 0x400) |
| `freezeLayer` | `LAYERATTS::SetFreezeStems`<br>`0x10067b750` | mapped | `0xa` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bee4 | store at 0x10067b758: orr([obj+0xa]2, 0x800) |
| `playback` | `LAYERATTS::SetDoPlayback`<br>`0x10067b760` | mapped | `0xa` | 2 | `0x1000` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bf14 | store at 0x10067b768: orr([obj+0xa]2, 0x1000) |
| `spacing` | `LAYERATTS::SetUseInSpacing`<br>`0x10067b770` | mapped | `0xa` | 2 | `0x2000` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bf44 | store at 0x10067b778: orr([obj+0xa]2, 0x2000) |
| `ignoreHidden` | `LAYERATTS::SetIgnoreLayersWithHiddenNotes`<br>`0x10067b780` | mapped | `0xa` | 2 | `0x4000` | `int16_t` | presence sets the bits |  | confirmed by LAYERATTS::GetMarkupText at 0x10067bf74 | store at 0x10067b788: orr([obj+0xa]2, 0x4000) |
