# `EntrySize::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EntrySize&, MarkupElement const&)`. Built at `0x100809b8c`; stored in `0x102bc5348`.

Read for: `entrySize`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `percent` | `EntrySize::SetPercent`<br>`0x100809b54` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EntrySize::GetMarkupText at 0x100809e34 | store at 0x100809b70: GetTwobyteContent() |
