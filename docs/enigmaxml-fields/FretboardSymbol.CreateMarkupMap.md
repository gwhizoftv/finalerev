# `FretboardSymbol::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FretboardSymbol&, MarkupElement const&)`. Built at `0x1007473a8`; stored in `0x102bc4448`.

Read for: `fretboardSymbol`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `symbol` | `FretboardSymbol::SetSymbol`<br>`0x100747370` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by FretboardSymbol::GetMarkupText at 0x100747694 | store at 0x10074738c: GetUfourbyteContent() |
