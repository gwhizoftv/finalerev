# `GraceNoteOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(GraceNoteOptions&, MarkupElement const&)`. Built at `0x1005ac4d4`; stored in `0x102bc2688`.

Read for: `graceNoteOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `tabGracePerc` | `GraceNoteOptions::SetTabGracePerc`<br>`0x1005abe60` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GraceNoteOptions::GetMarkupText at 0x1005aca78 | store at 0x1005abe7c: GetTwobyteContent() |
| `gracePerc` | `GraceNoteOptions::SetGracePerc`<br>`0x1005abe8c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GraceNoteOptions::GetMarkupText at 0x1005acaa4 | store at 0x1005abea8: GetTwobyteContent() |
| `playbackDuration` | `GraceNoteOptions::SetPlaybackDuration`<br>`0x1005abeb8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GraceNoteOptions::GetMarkupText at 0x1005acad0 | store at 0x1005abed4: GetTwobyteContent() |
| `graceBackup` | `GraceNoteOptions::SetGraceBackup`<br>`0x1005abee4` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GraceNoteOptions::GetMarkupText at 0x1005acafc | store at 0x1005abf00: GetTwobyteContent() |
| `slashFlaggedGraceNotes` | `GraceNoteOptions::SetSlashFlaggedGraceNotes`<br>`0x1005abf10` | mapped | `0x8` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by GraceNoteOptions::GetMarkupText at 0x1005acb30 | store at 0x1005abf14: 1 |
| `graceSlashWidth` | `GraceNoteOptions::SetGraceSlashWidth`<br>`0x1005abf1c` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GraceNoteOptions::GetMarkupText at 0x1005acb5c | store at 0x1005abf38: GetTwobyteContent() |
