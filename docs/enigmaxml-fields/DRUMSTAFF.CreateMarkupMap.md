# `DRUMSTAFF::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(DRUMSTAFF&, MarkupElement const&)`. Built at `0x1007691d0`; stored in `0x102bc4670`.

Read for: `drumStaff`, `drumStaffStyle`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `whichDrumLib` | `DRUMSTAFF::SetWhichDrumLib`<br>`0x100769198` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by DRUMSTAFF::GetMarkupText at 0x1007694b0 | store at 0x1007691b4: GetUtwobyteContent() |
