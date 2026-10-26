# `PrintRecord::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PrintRecord&, MarkupElement const&)`. Built at `0x100759c80`; stored in `0x102bc45c0`.

Read for: `printRecord`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `length` | `PrintRecord::SetLength`<br>`0x100759be4` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by PrintRecord::GetMarkupText at 0x10075a264 | store at 0x100759c00: GetUfourbyteContent() |
| `data` | `PrintRecord::SetData`<br>`0x100759c1c` | delegated |  |  |  |  | delegates to FinString::operator=(FinString const&) with the object +0x8; writes global 0x102b8d541 (1 bytes) = 1 |  | not compared | PrintRecord::SetData(PrintRecord&, MarkupElement const&) at 0x100759c1c: tracker found no field store |
