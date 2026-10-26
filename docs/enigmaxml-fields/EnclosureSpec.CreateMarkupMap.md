# `EnclosureSpec::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EnclosureSpec&, MarkupElement const&)`. Built at `0x1002e2e98`; stored in `0x102bbe730`.

Read for: `textExpressionEnclosure`, `textRepeatEnclosure`, `startEnclosure (in MeasNumbScorePartData::CreateMarkupMap())`, `multipleEnclosure (in MeasNumbScorePartData::CreateMarkupMap())`, `encl (in MeasNumbIndivPos::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `xAdd` | `EnclosureSpec::SetXAdd`<br>`0x1002e2d08` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3404 | store at 0x1002e2d24: GetTwobyteContent() |
| `yAdd` | `EnclosureSpec::SetYAdd`<br>`0x1002e2d34` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3434 | store at 0x1002e2d50: GetTwobyteContent() |
| `xMargin` | `EnclosureSpec::SetXMargin`<br>`0x1002e2d60` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3464 | store at 0x1002e2d7c: GetTwobyteContent() |
| `yMargin` | `EnclosureSpec::SetYMargin`<br>`0x1002e2d8c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3494 | store at 0x1002e2da8: GetTwobyteContent() |
| `lineWidth` | `EnclosureSpec::SetLineWidth`<br>`0x1002e2db8` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e34c4 | store at 0x1002e2dd4: GetTwobyteContent() |
| `sides` | `EnclosureSpec::SetSides`<br>`0x1002e2de4` | mapped | `0xa` | 2 | `0xf` | `int16_t` | GetTwobyteContent; orr(and([obj+0xa]2, 0xfff0), GetTwobyteContent()) |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e34fc | store at 0x1002e2e0c: orr(and([obj+0xa]2, 0xfff0), GetTwobyteContent()) |
| `fixedSize` | `EnclosureSpec::SetFixedSize`<br>`0x1002e2e1c` | mapped | `0xa` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3534 | store at 0x1002e2e24: orr([obj+0xa]2, 0x800) |
| `notTall` | `EnclosureSpec::SetNotTall`<br>`0x1002e2e2c` | mapped | `0xa` | 2 | `0x1000` | `int16_t` | presence sets the bits |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e356c | store at 0x1002e2e34: orr([obj+0xa]2, 0x1000) |
| `equalAspect` | `EnclosureSpec::SetEqualAspect`<br>`0x1002e2e3c` | mapped | `0xa` | 2 | `0x4000` | `int16_t` | presence sets the bits |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e35a4 | store at 0x1002e2e44: orr([obj+0xa]2, 0x4000) |
| `opaque` | `EnclosureSpec::SetOpaque`<br>`0x1002e2e4c` | mapped | `0xa` | 2 | `0x8000` | `int16_t` | presence sets the bits |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e35dc | store at 0x1002e2e54: orr([obj+0xa]2, 0x8000) |
| `roundCorners` | `EnclosureSpec::SetRoundCorners`<br>`0x1002e2e5c` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3614 | store at 0x1002e2e64: orr([obj+0xa]2, 0x400) |
| `cornerRadius` | `EnclosureSpec::SetCornerRadius`<br>`0x1002e2e6c` | mapped | `0xc` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by EnclosureSpec::AddChildElementsToMarkup at 0x1002e3644 | store at 0x1002e2e88: GetFourbyteContent() |
