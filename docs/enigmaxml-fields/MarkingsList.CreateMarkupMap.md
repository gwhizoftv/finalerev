# `MarkingsList::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MarkingsList&, MarkupElement const&)`. Built at `0x1003a55ec`; stored in `0x102bbfca0`.

Read for: `markingsDialogList`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `item` | `MarkingsList::SetItem`<br>`0x1003a5754` | partial | `0x20` | 1 |  | `uint8_t` | presence stores 1 | MarkingsList::AddItem(SelectionDialogItem const&) | no writer found | store at 0x1008422bc: 1 |
| `item` | `MarkingsList::SetItem`<br>`0x1003a5754` | partial | `0x10` | 8 |  | `int64_t` | presence leaves the field unchanged | MarkingsList::AddItem(SelectionDialogItem const&) | no writer found | store at 0x1008422d8: [obj+0x10]8 |
| `item` | `MarkingsList::SetItem`<br>`0x1003a5754` | partial | `0x8` | 8 |  | `int64_t` | value not traced to the element: add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 2), lsl #2) | MarkingsList::AddItem(SelectionDialogItem const&) | no writer found | store at 0x100842360: add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 2), lsl #2) |
| `item` | `MarkingsList::SetItem`<br>`0x1003a5754` | partial | `0x10` | 8 |  | `int64_t` | value not traced to the element: add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 2), lsl #2) | MarkingsList::AddItem(SelectionDialogItem const&) | no writer found | store at 0x100842360: add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 2), lsl #2) |
| `item` | `MarkingsList::SetItem`<br>`0x1003a5754` | partial | `0x18` | 8 |  | `int64_t` | value not traced to the element: add(0, csel(csel(add(asr(sub([obj+0x10]8, [obj+0x8]8), 2), 1), asr(sub([obj+0x10]8, [obj+0x8]8), 1), lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 1), add(asr(sub(…, …), 2), 1))), 0x3fffffffffffffff, lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 2), 0x1fffffffffffffff)), lsl #2) | MarkingsList::AddItem(SelectionDialogItem const&) | no writer found | store at 0x100842364: add(0, csel(csel(add(asr(sub([obj+0x10]8, [obj+0x8]8), 2), 1), asr(sub([obj+0x10]8, [obj+0x8]8), 1), lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 1), add(asr(sub(…, …), 2), 1))), 0x3fffffffffffffff, lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 2), 0x1fffffffffffffff)), lsl #2) |
| `cmper` | `MarkingsList::SetCmper`<br>`0x1003a57b4` | delegated |  |  |  |  | writes global 0x1029f07c0 (2 bytes) = GetUtwobyteContent(); writes global 0x1029f07c4 (1 bytes) = 1 |  | not compared | MarkingsList::SetCmper(MarkingsList&, MarkupElement const&) at 0x1003a57b4: tracker found no field store |
| `tag` | `MarkingsList::SetTag`<br>`0x1003a57e4` | not decoded |  |  |  |  | writes global 0x1029f07c2 (2 bytes) = 235; writes global 0x1029f07c5 (1 bytes) = 1 |  | not compared | MarkingsList::SetTag(MarkingsList&, MarkupElement const&) at 0x1003a57e4: tracker found no field store |
