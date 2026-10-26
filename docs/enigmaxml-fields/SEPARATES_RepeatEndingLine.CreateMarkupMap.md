# `SEPARATES_RepeatEndingLine::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)`. Built at `0x1004396b4`; stored in `0x102bc0c78`.

Read for: `separatesRepeatEndingLine`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `instno` | `SEPARATES_RepeatEndingLine::SetInstno`<br>`0x100439584` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389a4 | store at 0x1004395a8: GetTwobyteContent() |
| `hidden` | `SEPARATES_RepeatEndingLine::SetHidden`<br>`0x1004395b8` | mapped | `0xa` | 2 | `0x1` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0xa]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389dc | store at 0x1004395dc: orr(and([obj+0xa]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
| `x1add` | `SEPARATES_RepeatEndingLine::SetX1add`<br>`0x1004395e4` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a0c | store at 0x100439608: GetTwobyteContent() |
| `y1add` | `SEPARATES_RepeatEndingLine::SetY1add`<br>`0x100439618` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a3c | store at 0x10043963c: GetTwobyteContent() |
| `x2add` | `SEPARATES_RepeatEndingLine::SetX2add`<br>`0x10043964c` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a6c | store at 0x100439670: GetTwobyteContent() |
| `y2add` | `SEPARATES_RepeatEndingLine::SetY2add`<br>`0x100439680` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a9c | store at 0x1004396a4: GetTwobyteContent() |
