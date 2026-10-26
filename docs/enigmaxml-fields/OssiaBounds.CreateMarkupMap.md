# `OssiaBounds::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(OssiaBounds&, MarkupElement const&)`. Built at `0x100377730`; stored in `0x102bbfba0`.

Read for: `ossiaBounds`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `topAdd` | `OssiaBounds::SetTopAdd`<br>`0x100377680` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by OssiaBounds::GetMarkupText at 0x100377af4 | store at 0x10037769c: GetFourbyteContent() |
| `leftAdd` | `OssiaBounds::SetLeftAdd`<br>`0x1003776ac` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by OssiaBounds::GetMarkupText at 0x100377b20 | store at 0x1003776c8: GetFourbyteContent() |
| `rightAdd` | `OssiaBounds::SetRightAdd`<br>`0x1003776d8` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaBounds::GetMarkupText at 0x100377b4c | store at 0x1003776f4: GetTwobyteContent() |
| `centerPull` | `OssiaBounds::SetCenterPull`<br>`0x100377704` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaBounds::GetMarkupText at 0x100377b78 | store at 0x100377720: GetTwobyteContent() |
