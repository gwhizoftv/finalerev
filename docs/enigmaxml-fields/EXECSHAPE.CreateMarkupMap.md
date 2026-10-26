# `EXECSHAPE::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EXECSHAPE&, MarkupElement const&)`. Built at `0x10037683c`; stored in `0x102bbfb38`.

Read for: `execShape`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `shapeID` | `EXECSHAPE::SetShapeID`<br>`0x1003766cc` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376dec | store at 0x1003766e8: GetTwobyteContent() |
| `timeRatioNumer` | `EXECSHAPE::SetTimeRatioNumer`<br>`0x100376704` | mapped | `0x3` | 1 |  | `uint8_t` | GetUonebyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376e18 | store at 0x100376720: GetUonebyteContent() |
| `timeRatioDenom` | `EXECSHAPE::SetTimeRatioDenom`<br>`0x100376730` | mapped | `0x2` | 1 |  | `uint8_t` | GetUonebyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376e44 | store at 0x10037674c: GetUonebyteContent() |
| `levelRatioNumer` | `EXECSHAPE::SetLevelRatioNumer`<br>`0x10037675c` | mapped | `0x5` | 1 |  | `uint8_t` | GetUonebyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376e70 | store at 0x100376778: GetUonebyteContent() |
| `levelRatioDenom` | `EXECSHAPE::SetLevelRatioDenom`<br>`0x100376788` | mapped | `0x4` | 1 |  | `uint8_t` | GetUonebyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376e9c | store at 0x1003767a4: GetUonebyteContent() |
| `sampleRate` | `EXECSHAPE::SetSampleRate`<br>`0x1003767b4` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376ec8 | store at 0x1003767d0: GetTwobyteContent() |
| `numRepeats` | `EXECSHAPE::SetNumRepeats`<br>`0x1003767e0` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376ef4 | store at 0x1003767fc: GetTwobyteContent() |
| `logAll` | `EXECSHAPE::SetLogAll`<br>`0x10037680c` | mapped | `0xa` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376f24 | store at 0x100376814: orr([obj+0xa]2, 0x800) |
| `sampleIsList` | `EXECSHAPE::SetSampleIsList`<br>`0x10037681c` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376f54 | store at 0x100376824: orr([obj+0xa]2, 0x400) |
| `doSListOnly` | `EXECSHAPE::SetDoSListOnly`<br>`0x10037682c` | mapped | `0xa` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by EXECSHAPE::GetMarkupText at 0x100376f84 | store at 0x100376834: orr([obj+0xa]2, 512) |
