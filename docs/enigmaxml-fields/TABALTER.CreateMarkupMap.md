# `TABALTER::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TABALTER&, MarkupElement const&)`. Built at `0x100a77114`; stored in `0x102bc7db8`.

Read for: `tabAlter`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `TABALTER::SetNoteID`<br>`0x100a770bc` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TABALTER::GetMarkupText at 0x100a77468 | store at 0x100a770d8: GetTwobyteContent() |
| `stringNumber` | `TABALTER::SetStringNumber`<br>`0x100a770e8` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TABALTER::GetMarkupText at 0x100a77494 | store at 0x100a77104: GetTwobyteContent() |
