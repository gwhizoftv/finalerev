# `ShowStaffList::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ShowStaffList&, MarkupElement const&)`. Built at `0x10077c468`; stored in `0x102bc4928`.

Read for: `categoryStaffListName`, `repeatStaffListName`, `staffAssignStaffListName`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `name` | `ShowStaffList::SetName`<br>`0x10077c404` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x8; writes global 0x102b8e138 (1 bytes) = 1 |  | not compared | ShowStaffList::SetName(ShowStaffList&, MarkupElement const&) at 0x10077c404: tracker found no field store |
