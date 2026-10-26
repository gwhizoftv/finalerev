# `CROSSSTAFF::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(CROSSSTAFF&, MarkupElement const&)`. Built at `0x100744704`; stored in `0x102bc43e0`.

Read for: `crossStaff`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `CROSSSTAFF::SetNoteID`<br>`0x1007446ac` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CROSSSTAFF::GetMarkupText at 0x100744a64 | store at 0x1007446c8: GetTwobyteContent() |
| `instrument` | `CROSSSTAFF::SetInstrument`<br>`0x1007446d8` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CROSSSTAFF::GetMarkupText at 0x100744a90 | store at 0x1007446f4: GetTwobyteContent() |
