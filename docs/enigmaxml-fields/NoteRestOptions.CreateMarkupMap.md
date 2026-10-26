# `NoteRestOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(NoteRestOptions&, MarkupElement const&)`. Built at `0x10098d92c`; stored in `0x102bc70c0`.

Read for: `noteRestOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `doShapeNotes` | `NoteRestOptions::SetDoShapeNotes`<br>`0x10098d7f4` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e0c8 | store at 0x10098d7f8: 1 |
| `doCrossOver` | `NoteRestOptions::SetDoCrossStaff`<br>`0x10098d800` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e0fc | store at 0x10098d804: 1 |
| `drop64thRest` | `NoteRestOptions::SetDrop64thRest`<br>`0x10098d80c` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e1ac | store at 0x10098d828: GetTwobyteContent() |
| `drop128thRest` | `NoteRestOptions::SetDrop128thRest`<br>`0x10098d838` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e1d8 | store at 0x10098d854: GetTwobyteContent() |
| `scaleManualPositioning` | `NoteRestOptions::SetScaleManualPositioning`<br>`0x10098d864` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e20c | store at 0x10098d868: 1 |
| `drop8thRest` | `NoteRestOptions::SetDrop8thRest`<br>`0x10098d870` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e128 | store at 0x10098d88c: GetTwobyteContent() |
| `drop16thRest` | `NoteRestOptions::SetDrop16thRest`<br>`0x10098d89c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e154 | store at 0x10098d8b8: GetTwobyteContent() |
| `drop32ndRest` | `NoteRestOptions::SetDrop32ndRest`<br>`0x10098d8c8` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e180 | store at 0x10098d8e4: GetTwobyteContent() |
| `drawOutline` | `NoteRestOptions::SetDrawOutline`<br>`0x10098d8f4` | mapped | `0x10` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by NoteRestOptions::GetMarkupText at 0x10098e240 | store at 0x10098d8f8: 1 |
| `noteColor` | `NoteRestOptions::SetNoteColor`<br>`0x10098d900` | delegated |  |  |  |  | delegates to indirect call through GetSetter() with the object +0x10; delegates to indirect call through GetSetter() with the object +0x10; delegates to void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&) with the object +0x10; writes global 0x102959e58 (4 bytes) = [element+0x88]4; writes global 0x102bc7128 (1 bytes) = 0; writes global 0x102bc7128 (1 bytes) = 0; nested element read with FCNoteColors::CreateMarkupMap() |  | not compared | NoteRestOptions::SetNoteColor(NoteRestOptions&, MarkupElement const&) at 0x10098d900: tracker found no field store |
