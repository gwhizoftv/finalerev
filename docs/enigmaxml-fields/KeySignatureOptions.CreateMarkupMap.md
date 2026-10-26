# `KeySignatureOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(KeySignatureOptions&, MarkupElement const&)`. Built at `0x1006f3ba0`; stored in `0x102bc3f38`.

Read for: `keySignatureOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `doKeyCancel` | `KeySignatureOptions::SetDoKeyCancel`<br>`0x1006f3a70` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f4368 | store at 0x1006f3a74: 1 |
| `doCStart` | `KeySignatureOptions::SetDoKeyCancelAtSysStart`<br>`0x1006f3a7c` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f439c | store at 0x1006f3a80: 1 |
| `doBankDiff` | `KeySignatureOptions::SetDoBankDiff`<br>`0x1006f3a88` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f43d0 | store at 0x1006f3a8c: 1 |
| `keyFront` | `KeySignatureOptions::SetKeyFront`<br>`0x1006f3a94` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f43fc | store at 0x1006f3ab0: GetTwobyteContent() |
| `keyMid` | `KeySignatureOptions::SetKeyMid`<br>`0x1006f3ac0` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f4428 | store at 0x1006f3adc: GetTwobyteContent() |
| `keyBack` | `KeySignatureOptions::SetKeyBack`<br>`0x1006f3aec` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f4454 | store at 0x1006f3b08: GetTwobyteContent() |
| `acciAdd` | `KeySignatureOptions::SetAcciSeparation`<br>`0x1006f3b18` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f4480 | store at 0x1006f3b34: GetTwobyteContent() |
| `showKeyFirstSystemOnly` | `KeySignatureOptions::SetShowKeyFirstSystemOnly`<br>`0x1006f3b44` | mapped | `0xe` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f44b4 | store at 0x1006f3b48: 1 |
| `keyTime` | `KeySignatureOptions::SetKeyTime`<br>`0x1006f3b50` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f44e0 | store at 0x1006f3b6c: GetTwobyteContent() |
| `simplifyKeyHoldOctave` | `KeySignatureOptions::SetSimplifyKeyHoldOctave`<br>`0x1006f3b7c` | mapped | `0x12` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f4514 | store at 0x1006f3b80: 1 |
| `cautionaryKeyChanges` | `KeySignatureOptions::SetCautionaryKeyChanges`<br>`0x1006f3b88` | mapped | `0x14` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f4548 | store at 0x1006f3b8c: 1 |
| `doKeyCancelBetweenSharpsFlats` | `KeySignatureOptions::SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats`<br>`0x1006f3b94` | mapped | `0x16` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignatureOptions::GetMarkupText at 0x1006f457c | store at 0x1006f3b98: 1 |
