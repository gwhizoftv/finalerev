# `AugmentationDotOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x100ab6380`; stored in `0x102bc7f80`.

Read for: `augmentationDotOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `dotUpFlagOffset` | `AugmentationDotOptions::SetDotUpFlagOffset`<br>`0x100ab62b8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AugmentationDotOptions::GetMarkupText at 0x100ab6938 | store at 0x100ab62d4: GetTwobyteContent() |
| `dotOffset` | `AugmentationDotOptions::SetDotOffset`<br>`0x100ab62e4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AugmentationDotOptions::GetMarkupText at 0x100ab6964 | store at 0x100ab6300: GetTwobyteContent() |
| `doDotDownAdjust` | `AugmentationDotOptions::SetDoDotDownAdjust`<br>`0x100ab6310` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by AugmentationDotOptions::GetMarkupText at 0x100ab6998 | store at 0x100ab6314: 1 |
| `dotFirstOffset` | `AugmentationDotOptions::SetDotFirstOffset`<br>`0x100ab631c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AugmentationDotOptions::GetMarkupText at 0x100ab69c4 | store at 0x100ab6338: GetTwobyteContent() |
| `dotLift` | `AugmentationDotOptions::SetDotLift`<br>`0x100ab6348` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AugmentationDotOptions::GetMarkupText at 0x100ab69f0 | store at 0x100ab6364: GetTwobyteContent() |
| `skip27_4DotAdjust` | `AugmentationDotOptions::SetSkip27_4DotDownAdjust`<br>`0x100ab6374` | mapped | `0xa` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by AugmentationDotOptions::GetMarkupText at 0x100ab6a24 | store at 0x100ab6378: 1 |
