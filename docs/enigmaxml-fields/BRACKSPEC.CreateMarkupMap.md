# `BRACKSPEC::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BRACKSPEC&, MarkupElement const&)`. Built at `0x1008b8a58`; stored in `0x102bc5cf0`.

Read for: `brackSpec`, `bracket (in StaffGroup::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `id` | `BRACKSPEC::SetId`<br>`0x1008b89a0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BRACKSPEC::AddToMarkup at 0x1008b8f54 | store at 0x1008b89bc: GetTwobyteContent() |
| `bracPos` | `BRACKSPEC::SetBracPos`<br>`0x1008b89cc` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BRACKSPEC::AddToMarkup at 0x1008b8f80 | store at 0x1008b89e8: GetTwobyteContent() |
| `bracTop` | `BRACKSPEC::SetBracTop`<br>`0x1008b89f8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BRACKSPEC::AddToMarkup at 0x1008b8fac | store at 0x1008b8a14: GetTwobyteContent() |
| `bracBot` | `BRACKSPEC::SetBracBot`<br>`0x1008b8a24` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BRACKSPEC::AddToMarkup at 0x1008b8fd8 | store at 0x1008b8a40: GetTwobyteContent() |
| `onSingle` | `BRACKSPEC::SetOnSingle`<br>`0x1008b8a50` | mapped | `0x8` | 2 | `0x1` | `int16_t` | bits from orr(and([obj+0x8]2, 0xfffe), 1) | BRACKSPEC::SetOnSingle(bool) | confirmed by BRACKSPEC::AddToMarkup at 0x1008b9008 | store at 0x1007cf8ec: orr(and([obj+0x8]2, 0xfffe), 1) |
