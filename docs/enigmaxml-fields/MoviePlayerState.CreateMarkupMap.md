# `MoviePlayerState::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MoviePlayerState&, MarkupElement const&)`. Built at `0x100857cf8`; stored in `0x102bc5928`.

Read for: `moviePlayerState`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `sizeState` | `MoviePlayerState::SetSizeState`<br>`0x100857c58` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 2; enum table MovieSizeChoicesMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (MoviePlayerState::GetMarkupText) | store at 0x100857ca4: 2 |
| `syncState` | `MoviePlayerState::SetSyncState`<br>`0x100857ce0` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MoviePlayerState::GetMarkupText at 0x1008580cc | store at 0x100857ce4: 1 |
| `showState` | `MoviePlayerState::SetShowState`<br>`0x100857cec` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by MoviePlayerState::GetMarkupText at 0x100858100 | store at 0x100857cf0: 1 |
