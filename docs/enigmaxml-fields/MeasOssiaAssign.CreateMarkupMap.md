# `MeasOssiaAssign::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)`. Built at `0x100769c28`; stored in `0x102bc46d8`.

Read for: `measOssiaAssign`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `arbnum` | `MeasOssiaAssign::SetArbnum`<br>`0x100769b60` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a190 | store at 0x100769b84: GetTwobyteContent() |
| `topAdd` | `MeasOssiaAssign::SetTopAdd`<br>`0x100769b94` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a1c0 | store at 0x100769bb8: GetTwobyteContent() |
| `leftAdd` | `MeasOssiaAssign::SetLeftAdd`<br>`0x100769bc8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a1f0 | store at 0x100769bec: GetTwobyteContent() |
| `hidden` | `MeasOssiaAssign::SetHidden`<br>`0x100769bfc` | mapped | `0x6` | 2 | `0x1` | `int16_t` | MarkupElement+0xa8 read inline; orr(and([obj+0x6]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |  | confirmed by MeasOssiaAssign::GetMarkupText at 0x10076a228 | store at 0x100769c20: orr(and([obj+0x6]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
