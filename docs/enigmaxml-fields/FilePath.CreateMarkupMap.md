# `FilePath::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FilePath&, MarkupElement const&)`. Built at `0x1001fac8c`; stored in `0x102bbd980`.

Read for: `audioFilePath`, `finnamFilePath`, `filePath`, `movieFilePath`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `path` | `FilePath::SetPath`<br>`0x1001fab50` | delegated |  |  |  |  | delegates to FinString::operator=(FinString const&) with the object +0x0; writes global 0x102bc6a38 (8 bytes) = operator new(unsigned long)(); writes global 0x1029e79e0 (1 bytes) = 1 |  | not compared | FilePath::SetPath(FilePath&, MarkupElement const&) at 0x1001fab50: tracker found no field store |
