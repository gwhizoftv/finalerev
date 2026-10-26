# `StaffStyleAssign::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StaffStyleAssign&, MarkupElement const&)`. Built at `0x100364124`; stored in `0x102bbf990`.

Read for: `staffStyleAssign`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `style` | `StaffStyleAssign::SetStyle`<br>`0x100364024` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffStyleAssign::GetMarkupText at 0x100364620 | store at 0x100364040: GetTwobyteContent() |
| `startMeas` | `StaffStyleAssign::SetStartMeas`<br>`0x10036405c` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffStyleAssign::GetMarkupText at 0x10036464c | store at 0x100364078: GetTwobyteContent() |
| `endEdu` | `StaffStyleAssign::SetEndEdu`<br>`0x100364094` | mapped | `0x14` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by StaffStyleAssign::GetMarkupText at 0x100364678 | store at 0x1003640b0: GetFourbyteContent() |
| `startEdu` | `StaffStyleAssign::SetStartEdu`<br>`0x1003640cc` | mapped | `0xe` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by StaffStyleAssign::GetMarkupText at 0x1003646a4 | store at 0x1003640e8: GetFourbyteContent() |
| `endMeas` | `StaffStyleAssign::SetEndMeas`<br>`0x1003640f8` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by StaffStyleAssign::GetMarkupText at 0x1003646d0 | store at 0x100364114: GetTwobyteContent() |
