# `TieConnectStyle::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TieConnectStyle&, MarkupElement const&)`. Built at `0x1001b3018`; stored in `0x102bbca18`.

Read for: `tieConnectStyle (in TieOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `offsetX` | `TieConnectStyle::SetTieConnectOffsetX`<br>`0x1001b2fc0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (TieOptions::AddTieConnectStylesToMarkup) | store at 0x1001b2fdc: GetTwobyteContent() |
| `offsetY` | `TieConnectStyle::SetTieConnectOffsetY`<br>`0x1001b2fec` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (TieOptions::AddTieConnectStylesToMarkup) | store at 0x1001b3008: GetTwobyteContent() |
