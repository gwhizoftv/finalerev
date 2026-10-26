# `CLEFDEF::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(CLEFDEF*, MarkupElement const&)`. Built at `0x1006bf17c`; stored in `0x102bc3aa0`.

Read for: `clefDef (in ClefOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `adjust` | `CLEFDEF::SetAdjust`<br>`0x1006bf068` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf560 | store at 0x1006bf084: GetTwobyteContent() |
| `clefChar` | `CLEFDEF::SetClefChar`<br>`0x1006bf094` | mapped | `0x2` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf58c | store at 0x1006bf0b0: GetUfourbyteContent() |
| `clefYDisp` | `CLEFDEF::SetClefYDisp`<br>`0x1006bf0c0` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf5b8 | store at 0x1006bf0dc: GetTwobyteContent() |
| `baseAdjust` | `CLEFDEF::SetBaseAdjust`<br>`0x1006bf0ec` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf5e4 | store at 0x1006bf108: GetTwobyteContent() |
| `shapeID` | `CLEFDEF::SetShapeID`<br>`0x1006bf118` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf610 | store at 0x1006bf134: GetTwobyteContent() |
| `font` | `CLEFDEF::SetFont`<br>`0x1006bf144` | delegated |  |  |  |  | delegates to indirect call through GetSetter() with the object +0xc; delegates to void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&) with the object +0xc; writes global 0x102bc2948 (1 bytes) = 0; nested element read with ENIGMAFONT::CreateMarkupMap() |  | not compared | CLEFDEF::SetFont(CLEFDEF*, MarkupElement const&) at 0x1006bf144: tracker found no field store |
| `isShape` | `CLEFDEF::SetIsShape`<br>`0x1006bf14c` | mapped | `0x12` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf66c | store at 0x1006bf154: orr([obj+0x12]2, 1) |
| `useOwnFont` | `CLEFDEF::SetUseOwnFont`<br>`0x1006bf15c` | mapped | `0x12` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf69c | store at 0x1006bf164: orr([obj+0x12]2, 2) |
| `scaleToStaffHeight` | `CLEFDEF::SetScaleToStaffHeight`<br>`0x1006bf16c` | mapped | `0x12` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by CLEFDEF::AddToMarkup at 0x1006bf6cc | store at 0x1006bf174: orr([obj+0x12]2, 4) |
