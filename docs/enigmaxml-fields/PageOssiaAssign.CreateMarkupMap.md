# `PageOssiaAssign::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)`. Built at `0x100888a14`; stored in `0x102bc5c38`.

Read for: `pageOssiaAssign`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `arbnum` | `PageOssiaAssign::SetArbnum`<br>`0x100888918` | mapped | `0x0` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x10088892c: 0xffff |
| `arbnum` | `PageOssiaAssign::SetArbnum`<br>`0x100888918` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageOssiaAssign::GetMarkupText at 0x100888f84 | store at 0x10088893c: GetTwobyteContent() |
| `topAdd` | `PageOssiaAssign::SetTopAdd`<br>`0x10088894c` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100888960: -1 |
| `topAdd` | `PageOssiaAssign::SetTopAdd`<br>`0x10088894c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageOssiaAssign::GetMarkupText at 0x100888fb4 | store at 0x100888970: GetTwobyteContent() |
| `leftAdd` | `PageOssiaAssign::SetLeftAdd`<br>`0x100888980` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100888994: -1 |
| `leftAdd` | `PageOssiaAssign::SetLeftAdd`<br>`0x100888980` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageOssiaAssign::GetMarkupText at 0x100888fe4 | store at 0x1008889a4: GetTwobyteContent() |
| `mwidth` | `PageOssiaAssign::SetMwidth`<br>`0x1008889b4` | mapped | `0x6` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1008889c8: 0xffff |
| `mwidth` | `PageOssiaAssign::SetMwidth`<br>`0x1008889b4` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PageOssiaAssign::GetMarkupText at 0x100889014 | store at 0x1008889d8: GetTwobyteContent() |
| `hidden` | `PageOssiaAssign::SetHidden`<br>`0x1008889e8` | mapped | `0x8` | 2 | `0x1` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x1008889f0: orr([obj2+0x8]2, 1) |
| `hidden` | `PageOssiaAssign::SetHidden`<br>`0x1008889e8` | mapped | `0x8` | 2 | `0x1` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by PageOssiaAssign::GetMarkupText at 0x10088904c | store at 0x100888a0c: orr(and([obj+0x8]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
