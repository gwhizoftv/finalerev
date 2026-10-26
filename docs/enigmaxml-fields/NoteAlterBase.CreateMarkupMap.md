# `NoteAlterBase::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)`. Built at `0x10047f4dc`; stored in `0x102bc1068`.

Read for: `noteAlter`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `NoteAlterBase::SetNoteID`<br>`0x10047f1b8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fc08 | store at 0x10047f1ec: GetTwobyteContent() |
| `percent` | `NoteAlterBase::SetPercent`<br>`0x10047f1fc` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fc38 | store at 0x10047f230: GetTwobyteContent() |
| `nxdisp` | `NoteAlterBase::SetNxdisp`<br>`0x10047f240` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fc68 | store at 0x10047f274: GetTwobyteContent() |
| `altNhead` | `NoteAlterBase::SetAltNhead`<br>`0x10047f284` | mapped | `0x12` | 2 |  | `uint16_t` | GetUfourbyteContent; lsr(GetUfourbyteContent(), 16) |  | mismatch: NoteAlterBase::GetMarkupText reads +6 (2 bytes) at 0x10047fca8 | store at 0x10047f2bc: lsr(GetUfourbyteContent(), 16) |
| `altNhead` | `NoteAlterBase::SetAltNhead`<br>`0x10047f284` | mapped | `0x6` | 2 |  | `uint16_t` | GetUfourbyteContent |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fca8 | store at 0x10047f2cc: GetUfourbyteContent() |
| `useOwnFont` | `NoteAlterBase::SetUseOwnFont`<br>`0x10047f2dc` | mapped | `0x8` | 2 |  | `int16_t` | MarkupElement+0xa8 read inline; csel(orr([obj+0x8]2, 1), and([obj+0x8]2, 1), eq, cmp([element+0xa8]8, [element+0xb0]8)) |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fce0 | store at 0x10047f31c: csel(orr([obj+0x8]2, 1), and([obj+0x8]2, 1), eq, cmp([element+0xa8]8, [element+0xb0]8)) |
| `allowVertPos` | `NoteAlterBase::SetAllowVertPos`<br>`0x10047f32c` | mapped | `0x8` | 2 | `0x2` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0x8]2, 0xfffffffd), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #1) |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fd18 | store at 0x10047f36c: orr(and([obj+0x8]2, 0xfffffffd), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #1) |
| `enharmonic` | `NoteAlterBase::SetEnharmonic`<br>`0x10047f37c` | mapped | `0x8` | 2 | `0x4` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0x8]2, 0xfffffffb), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #2) |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fd50 | store at 0x10047f3bc: orr(and([obj+0x8]2, 0xfffffffb), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #2) |
| `fontID` | `NoteAlterBase::SetFontID`<br>`0x10047f3cc` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | no writer found | store at 0x10047f400: GetTwobyteContent() |
| `fontSize` | `NoteAlterBase::SetFontSize`<br>`0x10047f410` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | no writer found | store at 0x10047f444: GetTwobyteContent() |
| `efx` | `NoteAlterBase::SetEfx`<br>`0x10047f454` | mapped | `0xe` | 2 |  | `int16_t` | via ENIGMAFONT::EfxFromMarkup(MarkupElement const&, unsigned short); EfxFromMarkup() |  | no writer found | store at 0x10047f488: EfxFromMarkup() |
| `nydisp` | `NoteAlterBase::SetNydisp`<br>`0x10047f498` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteAlterBase::GetMarkupText at 0x10047fdb0 | store at 0x10047f4cc: GetTwobyteContent() |
