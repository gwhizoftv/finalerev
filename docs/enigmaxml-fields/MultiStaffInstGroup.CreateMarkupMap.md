# `MultiStaffInstGroup::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MultiStaffInstGroup&, MarkupElement const&)`. Built at `0x10034bed0`; stored in `0x102bbf738`.

Read for: `multiStaffInstGroup`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `staffNum1` | `MultiStaffInstGroup::SetStaffNum1`<br>`0x10034be4c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MultiStaffInstGroup::GetMarkupText at 0x10034c220 | store at 0x10034be68: GetTwobyteContent() |
| `staffNum2` | `MultiStaffInstGroup::SetStaffNum2`<br>`0x10034be78` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MultiStaffInstGroup::GetMarkupText at 0x10034c24c | store at 0x10034be94: GetTwobyteContent() |
| `staffNum3` | `MultiStaffInstGroup::SetStaffNum3`<br>`0x10034bea4` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MultiStaffInstGroup::GetMarkupText at 0x10034c278 | store at 0x10034bec0: GetTwobyteContent() |
