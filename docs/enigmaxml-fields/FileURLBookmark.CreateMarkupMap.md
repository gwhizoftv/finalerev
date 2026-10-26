# `FileURLBookmark::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FileURLBookmark&, MarkupElement const&)`. Built at `0x100427fd4`; stored in `0x102bc07f8`.

Read for: `audioFileURLBookmark`, `finnamFileURLBookmark`, `fileURLBookmark`, `movieFileURLBookmark`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `length` | `FileURLBookmark::SetLength`<br>`0x100427f38` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by FileURLBookmark::GetMarkupText at 0x10042869c | store at 0x100427f54: GetUfourbyteContent() |
| `urlBookmarkData` | `FileURLBookmark::SetURLBookmarkData`<br>`0x100427f70` | delegated |  |  |  |  | delegates to FinString::operator=(FinString const&) with the object +0x8; writes global 0x102b72516 (1 bytes) = 1 |  | not compared | FileURLBookmark::SetURLBookmarkData(FileURLBookmark&, MarkupElement const&) at 0x100427f70: tracker found no field store |
