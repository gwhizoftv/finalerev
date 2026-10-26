# `MeasSpecPartData::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MeasSpecPartData&, MarkupElement const&)`. Built at `0x100159b94`; stored in `0x102bbc538`.

Read for: `measSpec`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `width` | `MeasSpecPartData::SetWidth`<br>`0x100159a8c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasSpecPartData::GetMarkupText at 0x1001598b4 | store at 0x100159aa8: GetTwobyteContent() |
| `frontSpaceExtra` | `MeasSpecPartData::SetFrontSpaceExtra`<br>`0x100159b3c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasSpecPartData::GetMarkupText at 0x1001598f0 | store at 0x100159b58: GetTwobyteContent() |
| `backSpaceExtra` | `MeasSpecPartData::SetBackSpaceExtra`<br>`0x100159b68` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasSpecPartData::GetMarkupText at 0x10015992c | store at 0x100159b84: GetTwobyteContent() |
| `posMode` | `MeasSpecPartData::SetPosMode`<br>`0x100159ab8` | mapped | `0x2` | 2 | `0x7` | `int16_t` | bits from orr(and([obj+0x2]2, 0xfff8), GetPosModeFromMarkupText()) |  | writer found; its value is not a traced field load (MSPEC::GetMarkupText, MeasSpecPartData::GetMarkupText) | store at 0x100159aec: orr(and([obj+0x2]2, 0xfff8), GetPosModeFromMarkupText()) |
| `pageBreak` | `MeasSpecPartData::SetPageBreak`<br>`0x100159b1c` | mapped | `0x2` | 2 | `0x4000` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by MeasSpecPartData::GetMarkupText at 0x1001599c4 | store at 0x100159b34: orr(and([obj+0x2]2, 0xffffbfff), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #14) |
