# `FCFretboard::CreateBarreMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FCFretBarre&, MarkupElement const&)`. Built at `0x100a6b954`; stored in `0x102bc7c88`.

Read for: `barre (in FCFretboard::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `fret` | `FCFretboard::SetBarreFret`<br>`0x100a6b8d0` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b8ec: GetUtwobyteContent() |
| `startString` | `FCFretboard::SetBarreStartString`<br>`0x100a6b8fc` | mapped | `0x3` | 1 |  | `uint8_t` | GetUtwobyteContent |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b918: GetUtwobyteContent() |
| `endString` | `FCFretboard::SetBarreEndString`<br>`0x100a6b928` | mapped | `0x2` | 1 |  | `uint8_t` | GetUtwobyteContent |  | writer found; its value is not a traced field load (FCFretboard::GetMarkupText) | store at 0x100a6b944: GetUtwobyteContent() |
