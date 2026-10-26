# `TieControlPoint::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TieControlPoint&, MarkupElement const&)`. Built at `0x1001b5dac`; stored in `0x102bbcb60`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `insetRatio` | `TieControlPoint::SetInsetRatio`<br>`0x1001b5d28` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TieControlStyle::AddTieControlPointToMarkup at 0x1001b6568 | store at 0x1001b5d44: GetTwobyteContent() |
| `height` | `TieControlPoint::SetHeight`<br>`0x1001b5d54` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TieControlStyle::AddTieControlPointToMarkup at 0x1001b6594 | store at 0x1001b5d70: GetTwobyteContent() |
| `insetFixed` | `TieControlPoint::SetInsetFixed`<br>`0x1001b5d80` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TieControlStyle::AddTieControlPointToMarkup at 0x1001b65c0 | store at 0x1001b5d9c: GetTwobyteContent() |
