# `TieControlStyle::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TieControlStyle&, MarkupElement const&)`. Built at `0x1001b6380`; stored in `0x102bbcbc0`.

Read for: `tieControlStyle (in TieOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `span` | `TieControlStyle::SetSpan`<br>`0x1001b5f80` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TieControlStyle::AddToMarkup at 0x1001b5124 | store at 0x1001b5f9c: GetTwobyteContent() |
| `cp1` | `TieControlStyle::SetControlPoint1`<br>`0x1001b5fac` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent | TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&) | no writer found | store at 0x1001b6100: GetTwobyteContent() |
| `cp1` | `TieControlStyle::SetControlPoint1`<br>`0x1001b5fac` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent | TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&) | no writer found | store at 0x1001b61f0: GetTwobyteContent() |
| `cp1` | `TieControlStyle::SetControlPoint1`<br>`0x1001b5fac` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent | TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&) | no writer found | store at 0x1001b62f8: GetTwobyteContent() |
| `cp2` | `TieControlStyle::SetControlPoint2`<br>`0x1001b6370` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent | TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&) | no writer found | store at 0x1001b6100: GetTwobyteContent() |
| `cp2` | `TieControlStyle::SetControlPoint2`<br>`0x1001b6370` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent | TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&) | no writer found | store at 0x1001b61f0: GetTwobyteContent() |
| `cp2` | `TieControlStyle::SetControlPoint2`<br>`0x1001b6370` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent | TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&) | no writer found | store at 0x1001b62f8: GetTwobyteContent() |
