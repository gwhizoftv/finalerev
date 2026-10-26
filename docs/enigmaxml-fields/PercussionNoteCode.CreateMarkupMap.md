# `PercussionNoteCode::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PercussionNoteCode&, MarkupElement const&)`. Built at `0x10060bff8`; stored in `0x102bc2dd0`.

Read for: `percussionNoteCode`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `PercussionNoteCode::SetNoteID`<br>`0x10060bfa0` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PercussionNoteCode::GetMarkupText at 0x10060c348 | store at 0x10060bfbc: GetUtwobyteContent() |
| `noteCode` | `PercussionNoteCode::SetNoteCode`<br>`0x10060bfcc` | mapped | `0x2` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PercussionNoteCode::GetMarkupText at 0x10060c374 | store at 0x10060bfe8: GetUtwobyteContent() |
