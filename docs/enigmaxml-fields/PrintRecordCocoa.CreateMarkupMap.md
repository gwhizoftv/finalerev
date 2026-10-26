# `PrintRecordCocoa::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PrintRecordCocoa&, MarkupElement const&)`. Built at `0x1006b6cf0`; stored in `0x102bc3980`.

Read for: `printRecordCocoa`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `length` | `PrintRecordCocoa::SetLength`<br>`0x1006b6c54` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by PrintRecordCocoa::GetMarkupText at 0x1006b72d4 | store at 0x1006b6c70: GetUfourbyteContent() |
| `data` | `PrintRecordCocoa::SetData`<br>`0x1006b6c8c` | delegated |  |  |  |  | delegates to FinString::operator=(FinString const&) with the object +0x8; writes global 0x102b7ec61 (1 bytes) = 1 |  | not compared | PrintRecordCocoa::SetData(PrintRecordCocoa&, MarkupElement const&) at 0x1006b6c8c: tracker found no field store |
