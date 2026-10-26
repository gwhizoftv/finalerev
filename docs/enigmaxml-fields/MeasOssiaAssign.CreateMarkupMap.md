# `MeasOssiaAssign::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)`. Built at `0x100769c28`; stored in `0x102bc46d8`.

Read for: `measOssiaAssign`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `arbnum` | `MeasOssiaAssign::SetArbnum`<br>`0x100769b60` | mapped | `0x0` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100769b74: 0xffff |
| `arbnum` | `MeasOssiaAssign::SetArbnum`<br>`0x100769b60` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a190 | store at 0x100769b84: GetTwobyteContent() |
| `topAdd` | `MeasOssiaAssign::SetTopAdd`<br>`0x100769b94` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100769ba8: -1 |
| `topAdd` | `MeasOssiaAssign::SetTopAdd`<br>`0x100769b94` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a1c0 | store at 0x100769bb8: GetTwobyteContent() |
| `leftAdd` | `MeasOssiaAssign::SetLeftAdd`<br>`0x100769bc8` | mapped | `0x2` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100769bdc: -1 |
| `leftAdd` | `MeasOssiaAssign::SetLeftAdd`<br>`0x100769bc8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a1f0 | store at 0x100769bec: GetTwobyteContent() |
| `hidden` | `MeasOssiaAssign::SetHidden`<br>`0x100769bfc` | mapped | `0x6` | 2 | `0x1` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x100769c04: orr([obj2+0x6]2, 1) |
| `hidden` | `MeasOssiaAssign::SetHidden`<br>`0x100769bfc` | mapped | `0x6` | 2 | `0x1` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a228 | store at 0x100769c20: orr(and([obj+0x6]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
