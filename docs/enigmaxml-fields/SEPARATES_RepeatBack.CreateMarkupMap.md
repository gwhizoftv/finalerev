# `SEPARATES_RepeatBack::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SEPARATES_RepeatBack&, SEPARATES_RepeatBack&, MarkupElement const&)`. Built at `0x10043837c`; stored in `0x102bc0bb8`.

Read for: `separatesRepeatBack`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `instno` | `SEPARATES_RepeatBack::SetInstno`<br>`0x10043824c` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100438260: 0xffff |
| `instno` | `SEPARATES_RepeatBack::SetInstno`<br>`0x10043824c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389a4 | store at 0x100438270: GetTwobyteContent() |
| `hidden` | `SEPARATES_RepeatBack::SetHidden`<br>`0x100438280` | mapped | `0xa` | 2 | `0x1` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x100438288: orr([obj2+0xa]2, 1) |
| `hidden` | `SEPARATES_RepeatBack::SetHidden`<br>`0x100438280` | mapped | `0xa` | 2 | `0x1` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389dc | store at 0x1004382a4: orr(and([obj+0xa]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
| `x1add` | `SEPARATES_RepeatBack::SetX1add`<br>`0x1004382ac` | mapped | `0xc` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1004382c0: -1 |
| `x1add` | `SEPARATES_RepeatBack::SetX1add`<br>`0x1004382ac` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a0c | store at 0x1004382d0: GetTwobyteContent() |
| `y1add` | `SEPARATES_RepeatBack::SetY1add`<br>`0x1004382e0` | mapped | `0xc` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1004382f4: -1 |
| `y1add` | `SEPARATES_RepeatBack::SetY1add`<br>`0x1004382e0` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a3c | store at 0x100438304: GetTwobyteContent() |
| `x2add` | `SEPARATES_RepeatBack::SetX2add`<br>`0x100438314` | mapped | `0x10` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100438328: -1 |
| `x2add` | `SEPARATES_RepeatBack::SetX2add`<br>`0x100438314` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a6c | store at 0x100438338: GetTwobyteContent() |
| `y2add` | `SEPARATES_RepeatBack::SetY2add`<br>`0x100438348` | mapped | `0x10` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x10043835c: -1 |
| `y2add` | `SEPARATES_RepeatBack::SetY2add`<br>`0x100438348` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a9c | store at 0x10043836c: GetTwobyteContent() |
