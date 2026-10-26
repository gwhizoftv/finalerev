# `SEPARATES_TextRepeat::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SEPARATES_TextRepeat&, SEPARATES_TextRepeat&, MarkupElement const&)`. Built at `0x100438d44`; stored in `0x102bc0c18`.

Read for: `separatesTextRepeat`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `instno` | `SEPARATES_TextRepeat::SetInstno`<br>`0x100438c48` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100438c5c: 0xffff |
| `instno` | `SEPARATES_TextRepeat::SetInstno`<br>`0x100438c48` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389a4 | store at 0x100438c6c: GetTwobyteContent() |
| `id` | `SEPARATES_TextRepeat::SetId`<br>`0x100438c7c` | mapped | `0xa` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100438c90: 0xffff |
| `id` | `SEPARATES_TextRepeat::SetId`<br>`0x100438c7c` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_TextRepeat::GetMarkupText at 0x100439348 | store at 0x100438ca0: GetTwobyteContent() |
| `x1add` | `SEPARATES_TextRepeat::SetX1add`<br>`0x100438cb0` | mapped | `0xc` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100438cc4: -1 |
| `x1add` | `SEPARATES_TextRepeat::SetX1add`<br>`0x100438cb0` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a0c | store at 0x100438cd4: GetTwobyteContent() |
| `y1add` | `SEPARATES_TextRepeat::SetY1add`<br>`0x100438ce4` | mapped | `0xc` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100438cf8: -1 |
| `y1add` | `SEPARATES_TextRepeat::SetY1add`<br>`0x100438ce4` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a3c | store at 0x100438d08: GetTwobyteContent() |
| `hidden` | `SEPARATES_TextRepeat::SetHidden`<br>`0x100438d18` | mapped | `0x12` | 2 | `0x1` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x100438d20: orr([obj2+0x12]2, 1) |
| `hidden` | `SEPARATES_TextRepeat::SetHidden`<br>`0x100438d18` | mapped | `0x12` | 2 | `0x1` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by SEPARATES_TextRepeat::GetMarkupText at 0x1004393e0 | store at 0x100438d3c: orr(and([obj+0x12]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
