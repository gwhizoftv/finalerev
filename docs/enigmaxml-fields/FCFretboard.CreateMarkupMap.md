# `FCFretboard::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FCFretboard&, MarkupElement const&)`. Built at `0x100a6bc5c`; stored in `0x102bc7ca0`.

Read for: `fretboard`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `numFrets` | `FCFretboard::SetNumFrets`<br>`0x100a6b40c` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FCFretboard::GetMarkupText at 0x100a6c234 | store at 0x100a6b428: GetUtwobyteContent() |
| `fretNum` | `FCFretboard::SetFretNum`<br>`0x100a6b444` | mapped | `0x2` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FCFretboard::GetMarkupText at 0x100a6c260 | store at 0x100a6b460: GetUtwobyteContent() |
| `lock` | `FCFretboard::SetLock`<br>`0x100a6b470` | mapped | `0x4` | 2 | `0x1` | `int16_t` | bits from orr(and([obj+0x4]2, 0xfffe), 1) | FCFretboard::SetLock(bool) | confirmed by FCFretboard::GetMarkupText at 0x100a6c290 | store at 0x1008aada0: orr(and([obj+0x4]2, 0xfffe), 1) |
| `showNum` | `FCFretboard::SetShowNum`<br>`0x100a6b478` | mapped | `0x4` | 2 | `0x4` | `int16_t` | bits from orr(and([obj+0x4]2, 0xfffffffb), csel(4, 0, ne, cmp(1, 0))) | FCFretboard::SetShowFretNum(bool) | confirmed by FCFretboard::GetMarkupText at 0x100a6c2c0 | store at 0x1008adf90: orr(and([obj+0x4]2, 0xfffffffb), csel(4, 0, ne, cmp(1, 0))) |
| `sample` | `FCFretboard::SetSample`<br>`0x100a6b480` | mapped | `0x4` | 2 | `0x8` | `int16_t` | bits from orr(and([obj+0x4]2, 0xfffffff7), csel(8, 0, ne, cmp(1, 0))) | FCFretboard::SetIsSample(bool) | confirmed by FCFretboard::GetMarkupText at 0x100a6c2f0 | store at 0x1008adfb0: orr(and([obj+0x4]2, 0xfffffff7), csel(8, 0, ne, cmp(1, 0))) |
| `numFretCells` | `FCFretboard::SetNumFretCells`<br>`0x100a6b488` | mapped | `0x6` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FCFretboard::GetMarkupText at 0x100a6c31c | store at 0x100a6b4a4: GetUtwobyteContent() |
| `numFretBarres` | `FCFretboard::SetNumFretBarres`<br>`0x100a6b4b4` | mapped | `0x8` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FCFretboard::GetMarkupText at 0x100a6c348 | store at 0x100a6b4d0: GetUtwobyteContent() |
| `cell` | `FCFretboard::SetCell`<br>`0x100a6b7dc` | partial | `0xa` |  |  |  | appends one item of one of FCFretBarre or FCFretCell, by FinVector<FCFretBarre>::AddItem to the container at this offset: via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x100a6b8a8: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `barre` | `FCFretboard::SetBarre`<br>`0x100a6bae4` | partial | `0x2a` |  |  |  | appends one item of one of FCFretBarre or FCFretCell, by FinVector<FCFretBarre>::AddItem to the container at this offset: via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x100a6bbb0: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
