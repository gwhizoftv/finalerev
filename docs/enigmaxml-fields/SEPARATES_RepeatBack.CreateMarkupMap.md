# `SEPARATES_RepeatBack::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SEPARATES_RepeatBack&, SEPARATES_RepeatBack&, MarkupElement const&)`. Built at `0x10043837c`; stored in `0x102bc0bb8`.

Read for: `separatesRepeatBack`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `instno` | `SEPARATES_RepeatBack::SetInstno`<br>`0x10043824c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389a4 | store at 0x100438270: GetTwobyteContent() |
| `hidden` | `SEPARATES_RepeatBack::SetHidden`<br>`0x100438280` | mapped | `0xa` | 2 | `0x1` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0xa]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389dc | store at 0x1004382a4: orr(and([obj+0xa]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
| `x1add` | `SEPARATES_RepeatBack::SetX1add`<br>`0x1004382ac` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a0c | store at 0x1004382d0: GetTwobyteContent() |
| `y1add` | `SEPARATES_RepeatBack::SetY1add`<br>`0x1004382e0` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a3c | store at 0x100438304: GetTwobyteContent() |
| `x2add` | `SEPARATES_RepeatBack::SetX2add`<br>`0x100438314` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a6c | store at 0x100438338: GetTwobyteContent() |
| `y2add` | `SEPARATES_RepeatBack::SetY2add`<br>`0x100438348` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a9c | store at 0x10043836c: GetTwobyteContent() |
