# `PercussionNoteInfo::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PercussionNoteInfo&, MarkupElement const&)`. Built at `0x10085d548`; stored in `0x102bc5a18`.

Read for: `percussionNoteInfo`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `percNoteType` | `PercussionNoteInfo::SetPercNoteType`<br>`0x10085d434` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PercussionNoteInfo::GetMarkupText at 0x10085d9f8 | store at 0x10085d450: GetUtwobyteContent() |
| `harmLev` | `PercussionNoteInfo::SetHarmLev`<br>`0x10085d46c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PercussionNoteInfo::GetMarkupText at 0x10085da24 | store at 0x10085d488: GetTwobyteContent() |
| `closedNotehead` | `PercussionNoteInfo::SetClosedNotehead`<br>`0x10085d498` | mapped | `0x4` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by PercussionNoteInfo::GetMarkupText at 0x10085da50 | store at 0x10085d4b4: GetUfourbyteContent() |
| `halfNotehead` | `PercussionNoteInfo::SetHalfNotehead`<br>`0x10085d4c4` | mapped | `0x8` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by PercussionNoteInfo::GetMarkupText at 0x10085da7c | store at 0x10085d4e0: GetUfourbyteContent() |
| `wholeNotehead` | `PercussionNoteInfo::SetWholeNotehead`<br>`0x10085d4f0` | mapped | `0xc` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by PercussionNoteInfo::GetMarkupText at 0x10085daa8 | store at 0x10085d50c: GetUfourbyteContent() |
| `dwholeNotehead` | `PercussionNoteInfo::SetDwholeNotehead`<br>`0x10085d51c` | mapped | `0x10` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by PercussionNoteInfo::GetMarkupText at 0x10085dad4 | store at 0x10085d538: GetUfourbyteContent() |
