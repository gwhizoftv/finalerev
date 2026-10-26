# `MultiStaffGroupID::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MultiStaffGroupID&, MarkupElement const&)`. Built at `0x100271e68`; stored in `0x102bbdf50`.

Read for: `multiStaffGroupID`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `staffGroupID` | `MultiStaffGroupID::SetStaffGroupID`<br>`0x100271f1c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MultiStaffGroupID::GetMarkupText at 0x100272150 | store at 0x100271f38: GetTwobyteContent() |
