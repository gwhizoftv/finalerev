# `NoteShapesList::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(NoteShapesList&, MarkupElement const&)`. Built at `0x1004048c0`; stored in `0x102bc0388`.

Read for: `shapeNote`, `shapeNoteStyle`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteShapes` | `NoteShapesList::SetNoteShapes`<br>`0x10040461c` | delegated | `0x10` | 8 |  | `int64_t` | value not traced to the element: add([obj+0x10]8, 16) | FinVector<NoteShapes>::InsertItem(int, NoteShapes const&) | no writer found | store at 0x100404758: add([obj+0x10]8, 16) |
| `noteShapes` | `NoteShapesList::SetNoteShapes`<br>`0x10040461c` | delegated | `0x8` | 8 |  | `int64_t` | value not traced to the element: sub(add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 4), lsl #4), 16) | FinVector<NoteShapes>::InsertItem(int, NoteShapes const&) | no writer found | store at 0x100404884: sub(add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 4), lsl #4), 16) |
| `noteShapes` | `NoteShapesList::SetNoteShapes`<br>`0x10040461c` | delegated | `0x10` | 8 |  | `int64_t` | value not traced to the element: add(add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 4), lsl #4), 16) | FinVector<NoteShapes>::InsertItem(int, NoteShapes const&) | no writer found | store at 0x100404884: add(add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 4), lsl #4), 16) |
| `noteShapes` | `NoteShapesList::SetNoteShapes`<br>`0x10040461c` | delegated | `0x18` | 8 |  | `int64_t` | value not traced to the element: add(0, csel(csel(add(asr(sub([obj+0x10]8, [obj+0x8]8), 4), 1), asr(3), lo, cmp(asr(3), add(asr(sub(…, …), 4), 1))), 0xfffffffffffffff, lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 4), 0x7ffffffffffffff)), lsl #4) | FinVector<NoteShapes>::InsertItem(int, NoteShapes const&) | no writer found | store at 0x100404888: add(0, csel(csel(add(asr(sub([obj+0x10]8, [obj+0x8]8), 4), 1), asr(3), lo, cmp(asr(3), add(asr(sub(…, …), 4), 1))), 0xfffffffffffffff, lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 4), 0x7ffffffffffffff)), lsl #4) |
| `noteShapes` | `NoteShapesList::SetNoteShapes`<br>`0x10040461c` | delegated | `0x8` |  |  |  | delegated to std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::resize(unsigned long) with the object +0x8 | FinVector<NoteShapes>::InsertItem(int, NoteShapes const&) | not compared | call at 0x10040470c |
| `noteShapes` | `NoteShapesList::SetNoteShapes`<br>`0x10040461c` | delegated | `0x8` |  |  |  | delegated to std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::insert(std::__1::__wrap_iter<NoteShapes const*>, NoteShapes const&) with the object +0x8 | FinVector<NoteShapes>::InsertItem(int, NoteShapes const&) | not compared | call at 0x10040476c |
| `arrangedByPitch` | `NoteShapesList::SetArrangedByPitch`<br>`0x1004049d4` | mapped | `0x20` | 1 |  | `uint8_t` | presence stores 1 |  | confirmed by NoteShapesList::GetMarkupText at 0x100404d44 | store at 0x1004049d8: 1 |
