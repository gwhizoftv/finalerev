# `MeasTextAssign::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)`. Built at `0x100515124`; stored in `0x102bc1d98`.

Read for: `measTextAssign`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `block` | `MeasTextAssign::SetBlock`<br>`0x100514f28` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasTextAssign::GetMarkupText at 0x100515788 | store at 0x100514f48: GetTwobyteContent() |
| `block` | `MeasTextAssign::SetBlock`<br>`0x100514f28` | mapped | `0x0` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100514f50: 0xffff |
| `xdispEdu` | `MeasTextAssign::SetXdispEdu`<br>`0x100514f60` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasTextAssign::GetMarkupText at 0x1005157c4 | store at 0x100514f84: GetTwobyteContent() |
| `xdispEdu` | `MeasTextAssign::SetXdispEdu`<br>`0x100514f60` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100514f8c: -1 |
| `xdispEvpu` | `MeasTextAssign::SetXdispEvpu`<br>`0x100514f9c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasTextAssign::GetMarkupText at 0x1005157e4 | store at 0x100514fc0: GetTwobyteContent() |
| `xdispEvpu` | `MeasTextAssign::SetXdispEvpu`<br>`0x100514f9c` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100514fc8: -1 |
| `ydisp` | `MeasTextAssign::SetYdisp`<br>`0x100514fd8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasTextAssign::GetMarkupText at 0x100515814 | store at 0x100514ff8: GetTwobyteContent() |
| `ydisp` | `MeasTextAssign::SetYdisp`<br>`0x100514fd8` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100515000: -1 |
| `postIt` | `MeasTextAssign::SetPostIt`<br>`0x100515010` | mapped | `0x8` | 2 | `0x1` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) | MeasTextAssign::SetPostIt(bool) | writer found; its value is not a traced field load (MeasTextAssign::GetMarkupText) | store at 0x10077b51c: orr(and([obj+0x8]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
| `postIt` | `MeasTextAssign::SetPostIt`<br>`0x100515010` | mapped | `0x8` | 2 | `0x1` | `int16_t` | into the second record parameter: bits from orr(and([obj2+0x8]2, 0xfffe), 1) | MeasTextAssign::SetPostIt(bool) | not compared (second record parameter) | store at 0x10077b51c: orr(and([obj2+0x8]2, 0xfffe), 1) |
| `hpos` | `MeasTextAssign::SetHpos`<br>`0x100515044` | mapped | `0x8` | 2 | `0x6` | `int16_t` | bits from orr(and([obj+0x8]2, 0xfffffff9), ubfiz(GetHrzAlignFromMarkupText(), 1, 2)) | MeasTextAssign::SetAlignHorz(HRZALIGN) | writer found; its value is not a traced field load (MeasTextAssign::GetMarkupText) | store at 0x10077bb48: orr(and([obj+0x8]2, 0xfffffff9), ubfiz(GetHrzAlignFromMarkupText(), 1, 2)) |
| `hpos` | `MeasTextAssign::SetHpos`<br>`0x100515044` | mapped | `0x8` | 2 | `0x6` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x10051508c: orr([obj2+0x8]2, 6) |
| `vpos` | `MeasTextAssign::SetVpos`<br>`0x1005150b4` | mapped | `0x8` | 2 | `0x18` | `int16_t` | bits from orr(and([obj+0x8]2, 0xffffffe7), ubfiz(GetVrtAlignFromMarkupText(), 3, 2)) | MeasTextAssign::SetAlignVert(VRTALIGN) | writer found; its value is not a traced field load (MeasTextAssign::GetMarkupText) | store at 0x10077bb6c: orr(and([obj+0x8]2, 0xffffffe7), ubfiz(GetVrtAlignFromMarkupText(), 3, 2)) |
| `vpos` | `MeasTextAssign::SetVpos`<br>`0x1005150b4` | mapped | `0x8` | 2 | `0x18` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x1005150fc: orr([obj2+0x8]2, 24) |
