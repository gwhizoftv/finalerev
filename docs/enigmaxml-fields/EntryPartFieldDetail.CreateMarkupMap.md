# `EntryPartFieldDetail::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)`. Built at `0x1002e1c84`; stored in `0x102bbe6c8`.

Read for: `entryPartFieldDetail`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `posi` | `EntryPartFieldDetail::SetPosi`<br>`0x1002e1bf4` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EntryPartFieldDetail::GetMarkupText at 0x1002e20d8 | store at 0x1002e1c18: GetTwobyteContent() |
| `freezeStem` | `EntryPartFieldDetail::SetFreezeStem`<br>`0x1002e1c28` | mapped | `0x0` | 4 | `0x100` | `int32_t` | MarkupElement+0xa8 read inline; bfi([obj+0x0]4, cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 8, 1) |  | confirmed by EntryPartFieldDetail::GetMarkupText at 0x1002e2110 | store at 0x1002e1c4c: bfi([obj+0x0]4, cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 8, 1) |
| `upStem` | `EntryPartFieldDetail::SetUpStem`<br>`0x1002e1c54` | mapped | `0x0` | 4 | `0x1` | `int32_t` | MarkupElement+0xa8 read inline; orr(and([obj+0x0]4, 0xfffffffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |  | confirmed by EntryPartFieldDetail::GetMarkupText at 0x1002e2148 | store at 0x1002e1c7c: orr(and([obj+0x0]4, 0xfffffffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
