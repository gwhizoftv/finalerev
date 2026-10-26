# `HHOCKSPEC::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(HHOCKSPEC&, MarkupElement const&)`. Built at `0x1007fddcc`; stored in `0x102bc51b8`.

Read for: `hhockSpec`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `ent` | `HHOCKSPEC::SetEnt`<br>`0x1007fdd5c` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by HHOCKSPEC::GetMarkupText at 0x1007fe188 | store at 0x1007fdd78: GetFourbyteContent() |
| `noteID` | `HHOCKSPEC::SetNoteID`<br>`0x1007fdd94` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by HHOCKSPEC::GetMarkupText at 0x1007fe1b4 | store at 0x1007fddb0: GetTwobyteContent() |
