# `StaffSize::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StaffSize&, MarkupElement const&)`. Built at `0x100ad2760`; stored in `0x102bc80d0`.

Read for: `staffSize`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `staffPercent` | `StaffSize::SetStaffPercent`<br>`0x100ad2728` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffSize::GetMarkupText at 0x100ad2a44 | store at 0x100ad2744: GetTwobyteContent() |
