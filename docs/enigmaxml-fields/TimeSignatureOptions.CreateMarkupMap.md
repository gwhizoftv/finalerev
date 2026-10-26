# `TimeSignatureOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TimeSignatureOptions&, MarkupElement const&)`. Built at `0x1005f6950`; stored in `0x102bc28d8`.

Read for: `timeSignatureOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `timeUpperLift` | `TimeSignatureOptions::SetTimeUpperLift`<br>`0x1005f6748` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7188 | store at 0x1005f6764: GetTwobyteContent() |
| `timeFront` | `TimeSignatureOptions::SetTimeFrontSepar`<br>`0x1005f6774` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f71b4 | store at 0x1005f6790: GetTwobyteContent() |
| `timeBack` | `TimeSignatureOptions::SetTimeBackSepar`<br>`0x1005f67a0` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f71e0 | store at 0x1005f67bc: GetTwobyteContent() |
| `timeFrontParts` | `TimeSignatureOptions::SetTimeFrontSeparParts`<br>`0x1005f67cc` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f720c | store at 0x1005f67e8: GetTwobyteContent() |
| `timeBackParts` | `TimeSignatureOptions::SetTimeBackSeparParts`<br>`0x1005f67f8` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7238 | store at 0x1005f6814: GetTwobyteContent() |
| `timeUpperLiftParts` | `TimeSignatureOptions::SetTimeUpperLiftParts`<br>`0x1005f6824` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7264 | store at 0x1005f6840: GetTwobyteContent() |
| `timeLowerLiftParts` | `TimeSignatureOptions::SetTimeLowerLiftParts`<br>`0x1005f6850` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7290 | store at 0x1005f686c: GetTwobyteContent() |
| `timeAbrvLiftParts` | `TimeSignatureOptions::SetTimeAbrvLiftParts`<br>`0x1005f687c` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f72bc | store at 0x1005f6898: GetTwobyteContent() |
| `timeSigDoAbrvCommon` | `TimeSignatureOptions::SetTimeSigDoAbrvCommon`<br>`0x1005f68a8` | mapped | `0x10` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f72f0 | store at 0x1005f68ac: 1 |
| `timeSigDoAbrvCut` | `TimeSignatureOptions::SetTimeSigDoAbrvCut`<br>`0x1005f68b4` | mapped | `0x12` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7324 | store at 0x1005f68b8: 1 |
| `defFloat` | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces`<br>`0x1005f68c0` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7350 | store at 0x1005f68dc: GetTwobyteContent() |
| `cautionaryTimeChanges` | `TimeSignatureOptions::SetCautionaryTimeChanges`<br>`0x1005f68ec` | mapped | `0x16` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f7384 | store at 0x1005f68f0: 1 |
| `timeLowerLift` | `TimeSignatureOptions::SetTimeLowerLift`<br>`0x1005f68f8` | mapped | `0x18` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f73b0 | store at 0x1005f6914: GetTwobyteContent() |
| `timeAbrvLift` | `TimeSignatureOptions::SetTimeAbrvLift`<br>`0x1005f6924` | mapped | `0x1a` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TimeSignatureOptions::GetMarkupText at 0x1005f73dc | store at 0x1005f6940: GetTwobyteContent() |
