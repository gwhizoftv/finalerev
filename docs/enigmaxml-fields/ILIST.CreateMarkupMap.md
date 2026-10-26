# `ILIST::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FinVector<short>&, MarkupElement const&)`. Built at `0x10056276c`; stored in `0x102bc21b8`.

Read for: `graceNoteOptions`, `miscOptions`, `scoreManagerOptions`, `textOptions`, `timeSignatureOptions`, `percussionNoteCode`, `drumLayoutPmmRef`, `fontName`, `execList`, `fretboardSymbol`, `categoryStaffListScore`, `categoryStaffListParts`, `categoryStaffListScoreOverride`, `categoryStaffListPartsOverride`, `repeatStaffListScore`, `repeatStaffListParts`, `repeatStaffListScoreOverride`, `repeatStaffListPartsOverride`, `staffAssignStaffListScore`, `staffAssignStaffListParts`, `staffAssignStaffListScoreOverride`, `staffAssignStaffListPartsOverride`, `instUsed`, `metaStaffStyle`, `repeatBack`, `staffSpec`, `staffStyle`, `headerData`, `insertSymbolInfo (in TextOptions::CreateMarkupMap())`, `efx (in ENIGMAFONT::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `inst` | `ILIST::SetInst`<br>`0x100562720` | partial | `0x10` | 8 |  | `int64_t` | presence leaves the field unchanged | FinVector<short>::AddItem(short const&) | writer found; its value is not a traced field load (ILIST::GetMarkupText) | store at 0x1000b0dd4: [obj+0x10]8 |
| `inst` | `ILIST::SetInst`<br>`0x100562720` | partial | `0x8` | 8 |  | `int64_t` | presence stores 0 | FinVector<short>::AddItem(short const&) | writer found; its value is not a traced field load (ILIST::GetMarkupText) | store at 0x1000b0e48: 0 |
| `inst` | `ILIST::SetInst`<br>`0x100562720` | partial | `0x10` | 8 |  | `int64_t` | value not traced to the element: add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 1), lsl #1) | FinVector<short>::AddItem(short const&) | writer found; its value is not a traced field load (ILIST::GetMarkupText) | store at 0x1000b0e48: add(0, asr(sub([obj+0x10]8, [obj+0x8]8), 1), lsl #1) |
| `inst` | `ILIST::SetInst`<br>`0x100562720` | partial | `0x18` | 8 |  | `int64_t` | value not traced to the element: add(0, csel(csel(add(asr(sub([obj+0x10]8, [obj+0x8]8), 1), 1), sub([obj+0x10]8, [obj+0x8]8), lo, cmp(sub([obj+0x10]8, [obj+0x8]8), add(asr(sub(…, …), 1), 1))), 0x7fffffffffffffff, lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 1), 0x3fffffffffffffff)), lsl #1) | FinVector<short>::AddItem(short const&) | writer found; its value is not a traced field load (ILIST::GetMarkupText) | store at 0x1000b0e4c: add(0, csel(csel(add(asr(sub([obj+0x10]8, [obj+0x8]8), 1), 1), sub([obj+0x10]8, [obj+0x8]8), lo, cmp(sub([obj+0x10]8, [obj+0x8]8), add(asr(sub(…, …), 1), 1))), 0x7fffffffffffffff, lo, cmp(asr(sub([obj+0x10]8, [obj+0x8]8), 1), 0x3fffffffffffffff)), lsl #1) |
