# `StaffStyle::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(StaffStyle&, MarkupElement const&)`. Built at `0x100261730`; stored in `0x102bbde68`.

Read for: `staffStyle`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `styleName` | `StaffStyle::SetStyleName`<br>`0x1002613d8` | not decoded | `0x7c` | 16 |  | `uint8_t[16]` | value not traced to the element: ? | StaffStyle::SetStyleName(FinUString const&) | writer found; its value is not a traced field load (StaffStyle::GetMarkupText) | store at 0x1008307d0: ? |
| `styleName` | `StaffStyle::SetStyleName`<br>`0x1002613d8` | not decoded | `0x8c` | 16 |  | `uint8_t[16]` | value not traced to the element: ? | StaffStyle::SetStyleName(FinUString const&) | writer found; its value is not a traced field load (StaffStyle::GetMarkupText) | store at 0x1008307d0: ? |
| `styleName` | `StaffStyle::SetStyleName`<br>`0x1002613d8` | not decoded | `0x6c` | 16 |  | `uint8_t[16]` | value not traced to the element: ? | StaffStyle::SetStyleName(FinUString const&) | writer found; its value is not a traced field load (StaffStyle::GetMarkupText) | store at 0x1008307d4: ? |
| `copyable` | `StaffStyle::SetCopyable`<br>`0x10026143c` | mapped | `0x6a` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by StaffStyle::GetMarkupText at 0x100262998 | store at 0x100261444: orr([obj+0x6a]2, 2) |
| `addToMenu` | `StaffStyle::SetAddToMenu`<br>`0x10026144c` | mapped | `0x6a` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by StaffStyle::GetMarkupText at 0x1002629c8 | store at 0x100261454: orr([obj+0x6a]2, 4) |
| `mask` | `StaffStyle::SetMask`<br>`0x10026145c` | delegated |  |  |  |  | delegates to indirect call through GetSetter() with the object +0x0; delegates to indirect call through GetSetter() with the object +0x0; delegates to void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&) with the object +0x0; writes global 0x102bbde58 (1 bytes) = 0; writes global 0x102bbde58 (1 bytes) = 0; nested element read with StaffStyle::CreateMarkupMapForMasks() |  | not compared | StaffStyle::SetMask(StaffStyle&, MarkupElement const&) at 0x10026145c: tracker found no field store |
