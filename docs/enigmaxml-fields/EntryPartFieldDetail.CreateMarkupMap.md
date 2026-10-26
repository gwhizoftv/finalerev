# `EntryPartFieldDetail::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)`. Built at `0x1002e1c84`; stored in `0x102bbe6c8`.

Read for: `entryPartFieldDetail`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `posi` | `EntryPartFieldDetail::SetPosi`<br>`0x1002e1bf4` | mapped | `0x4` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1002e1c08: 0xffff |
| `posi` | `EntryPartFieldDetail::SetPosi`<br>`0x1002e1bf4` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EntryPartFieldDetail::GetMarkupText at 0x1002e20d8 | store at 0x1002e1c18: GetTwobyteContent() |
| `freezeStem` | `EntryPartFieldDetail::SetFreezeStem`<br>`0x1002e1c28` | mapped | `0x0` | 4 | `0x101` | `int32_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x1002e1c34: orr([obj2+0x0]4, 257) |
| `freezeStem` | `EntryPartFieldDetail::SetFreezeStem`<br>`0x1002e1c28` | mapped | `0x0` | 4 | `0x100` | `int32_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by EntryPartFieldDetail::GetMarkupText at 0x1002e2110 | store at 0x1002e1c4c: bfi([obj+0x0]4, cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 8, 1) |
| `upStem` | `EntryPartFieldDetail::SetUpStem`<br>`0x1002e1c54` | mapped | `0x0` | 4 | `0x101` | `int32_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x1002e1c60: orr([obj2+0x0]4, 257) |
| `upStem` | `EntryPartFieldDetail::SetUpStem`<br>`0x1002e1c54` | mapped | `0x0` | 4 | `0x1` | `int32_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by EntryPartFieldDetail::GetMarkupText at 0x1002e2148 | store at 0x1002e1c7c: orr(and([obj+0x0]4, 0xfffffffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
