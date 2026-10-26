# `AcciAlterBase::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)`. Built at `0x10017c194`; stored in `0x102bbc668`.

Read for: `acciAlter`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `AcciAlterBase::SetNoteID`<br>`0x10017b870` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017bf60 | store at 0x10017b894: GetTwobyteContent() |
| `percent` | `AcciAlterBase::SetPercent`<br>`0x10017b8a4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017bf90 | store at 0x10017b8d8: GetTwobyteContent() |
| `ayDisp` | `AcciAlterBase::SetAyDisp`<br>`0x10017b8e8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017bfc0 | store at 0x10017b91c: GetTwobyteContent() |
| `axDisp` | `AcciAlterBase::SetAxDisp`<br>`0x10017b92c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017bff0 | store at 0x10017b960: GetTwobyteContent() |
| `altChar` | `AcciAlterBase::SetAltChar`<br>`0x10017b970` | mapped | `0x12` | 2 |  | `uint16_t` | GetUfourbyteContent; lsr(GetUfourbyteContent(), 16) |  | mismatch: AcciAlterBase::GetMarkupText reads +8 (2 bytes) at 0x10017c030 | store at 0x10017b9a8: lsr(GetUfourbyteContent(), 16) |
| `altChar` | `AcciAlterBase::SetAltChar`<br>`0x10017b970` | mapped | `0x8` | 2 |  | `uint16_t` | GetUfourbyteContent |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017c030 | store at 0x10017b9b8: GetUfourbyteContent() |
| `fontID` | `AcciAlterBase::SetFontID`<br>`0x10017b9c8` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | no writer found | store at 0x10017b9fc: GetTwobyteContent() |
| `fontSize` | `AcciAlterBase::SetFontSize`<br>`0x10017ba0c` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | no writer found | store at 0x10017ba40: GetTwobyteContent() |
| `efx` | `AcciAlterBase::SetEfx`<br>`0x10017ba50` | mapped | `0xe` | 2 |  | `int16_t` | via ENIGMAFONT::EfxFromMarkup(MarkupElement const&, unsigned short); EfxFromMarkup() |  | no writer found | store at 0x10017ba84: EfxFromMarkup() |
| `useOwnFont` | `AcciAlterBase::SetUseOwnFont`<br>`0x10017ba94` | mapped | `0x10` | 2 | `0x1` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0x10]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017c098 | store at 0x10017bad4: orr(and([obj+0x10]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
| `allowVertPos` | `AcciAlterBase::SetAllowVertPos`<br>`0x10017bae4` | mapped | `0x10` | 2 | `0x2` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0x10]2, 0xfffffffd), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #1) |  | confirmed by AcciAlterBase::GetMarkupText at 0x10017c0d0 | store at 0x10017bb24: orr(and([obj+0x10]2, 0xfffffffd), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #1) |
