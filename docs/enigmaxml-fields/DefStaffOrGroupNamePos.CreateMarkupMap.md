# `DefStaffOrGroupNamePos::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)`. Built at `0x1001bdca8`; stored in `0x102bbcc90`.

Read for: `namePos (in StaffOptions::CreateMarkupMap())`, `namePosAbbrv (in StaffOptions::CreateMarkupMap())`, `groupNameFullPos (in StaffOptions::CreateMarkupMap())`, `groupNameAbbrvPos (in StaffOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `horzOff` | `DefStaffOrGroupNamePos::SetHorzOff`<br>`0x1001bdb88` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DefStaffOrGroupNamePos::AddToMarkup at 0x1001bdf34 | store at 0x1001bdba4: GetTwobyteContent() |
| `vertOff` | `DefStaffOrGroupNamePos::SetVertOff`<br>`0x1001bdbb4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by DefStaffOrGroupNamePos::AddToMarkup at 0x1001bdf60 | store at 0x1001bdbd0: GetTwobyteContent() |
| `justify` | `DefStaffOrGroupNamePos::SetJustify`<br>`0x1001bdbe0` | mapped | `0x4` | 2 | `0x7` | `int16_t` | bits from bfxil([obj+0x4]2, GetJustifyFromMarkupText(), 0, 3) | DefStaffOrGroupNamePos::SetJustify(JUSTIFY) | writer found; its value is not a traced field load (DefStaffOrGroupNamePos::AddToMarkup) | store at 0x1007cfb0c: bfxil([obj+0x4]2, GetJustifyFromMarkupText(), 0, 3) |
| `halign` | `DefStaffOrGroupNamePos::SetHalign`<br>`0x1001bdc40` | mapped | `0x4` | 2 | `0x18` | `int16_t` | bits from orr(and([obj+0x4]2, 0xffffffe7), ubfiz(GetHrzAlignFromMarkupText(), 3, 2)) | DefStaffOrGroupNamePos::SetAlign(HRZALIGN) | writer found; its value is not a traced field load (DefStaffOrGroupNamePos::AddToMarkup) | store at 0x1007cfb24: orr(and([obj+0x4]2, 0xffffffe7), ubfiz(GetHrzAlignFromMarkupText(), 3, 2)) |
| `expand` | `DefStaffOrGroupNamePos::SetExpand`<br>`0x1001bdca0` | mapped | `0x4` | 2 | `0x7fff` | `int16_t` | bits from bfxil(csel(0xffffffffffff8000, 0, ne, cmp(1, 0)), [obj+0x4]2, 0, 15) | DefStaffOrGroupNamePos::SetExpandSingleWord(bool) | writer found; its value is not a traced field load (DefStaffOrGroupNamePos::AddToMarkup) | store at 0x1007cfb40: bfxil(csel(0xffffffffffff8000, 0, ne, cmp(1, 0)), [obj+0x4]2, 0, 15) |
