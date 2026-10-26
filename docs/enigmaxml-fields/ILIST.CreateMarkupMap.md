# `ILIST::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FinVector<short>&, MarkupElement const&)`. Built at `0x10056276c`; stored in `0x102bc21b8`.

Read for: `categoryStaffListScore`, `categoryStaffListParts`, `categoryStaffListScoreOverride`, `categoryStaffListPartsOverride`, `repeatStaffListScore`, `repeatStaffListParts`, `repeatStaffListScoreOverride`, `repeatStaffListPartsOverride`, `staffAssignStaffListScore`, `staffAssignStaffListParts`, `staffAssignStaffListScoreOverride`, `staffAssignStaffListPartsOverride`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `inst` | `ILIST::SetInst`<br>`0x100562720` | mapped | `0x0` | 2 |  | `short` | appends one short, by FinVector<short>::AddItem to the container at this offset: GetTwobyteContent |  | writer found; its value is not a traced field load (ILIST::GetMarkupText) | store at 0x10056274c: GetTwobyteContent() |
