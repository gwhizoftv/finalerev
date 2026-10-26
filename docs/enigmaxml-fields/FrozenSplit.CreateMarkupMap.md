# `FrozenSplit::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FrozenSplit&, MarkupElement const&)`. Built at `0x100365a9c`; stored in `0x102bbfa60`.

Read for: `frozenSplit`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `preSplitMeas` | `FrozenSplit::SetPreSplitMeas`<br>`0x1003659c0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FrozenSplit::GetMarkupText at 0x100365edc | store at 0x1003659dc: GetTwobyteContent() |
| `preSplitWidth` | `FrozenSplit::SetPreSplitWidth`<br>`0x1003659ec` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FrozenSplit::GetMarkupText at 0x100365f08 | store at 0x100365a08: GetTwobyteContent() |
| `postSplitMeas` | `FrozenSplit::SetPostSplitMeas`<br>`0x100365a18` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FrozenSplit::GetMarkupText at 0x100365f34 | store at 0x100365a34: GetTwobyteContent() |
| `postSplitStart` | `FrozenSplit::SetPostSplitStart`<br>`0x100365a44` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FrozenSplit::GetMarkupText at 0x100365f60 | store at 0x100365a60: GetTwobyteContent() |
| `postSplitWidth` | `FrozenSplit::SetPostSplitWidth`<br>`0x100365a70` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FrozenSplit::GetMarkupText at 0x100365f8c | store at 0x100365a8c: GetTwobyteContent() |
