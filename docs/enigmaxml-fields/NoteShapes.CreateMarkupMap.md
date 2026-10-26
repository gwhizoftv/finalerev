# `NoteShapes::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(NoteShapes&, MarkupElement const&)`. Built at `0x100405070`; stored in `0x102bc03e8`.

Read for: `noteShapes (in NoteShapesList::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `d` | `NoteShapes::SetD`<br>`0x100404fc0` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by NoteShapes::AddToMarkup at 0x100404e4c | store at 0x100404fdc: GetUfourbyteContent() |
| `w` | `NoteShapes::SetW`<br>`0x100404fec` | mapped | `0x4` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by NoteShapes::AddToMarkup at 0x100404e78 | store at 0x100405008: GetUfourbyteContent() |
| `h` | `NoteShapes::SetH`<br>`0x100405018` | mapped | `0x8` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by NoteShapes::AddToMarkup at 0x100404ea4 | store at 0x100405034: GetUfourbyteContent() |
| `q` | `NoteShapes::SetQ`<br>`0x100405044` | mapped | `0xc` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by NoteShapes::AddToMarkup at 0x100404ed0 | store at 0x100405060: GetUfourbyteContent() |
