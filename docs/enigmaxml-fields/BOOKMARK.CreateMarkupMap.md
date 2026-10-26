# `BOOKMARK::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BOOKMARK&, MarkupElement const&)`. Built at `0x100a780e8`; stored in `0x102bc7e20`.

Read for: `bookmark`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `pageView` | `BOOKMARK::SetPageViewStyle`<br>`0x100a77ee8` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 0 |  | no writer found | store at 0x100a77ef4: 0 |
| `scrollView` | `BOOKMARK::SetScrollViewStyle`<br>`0x100a77f10` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | no writer found | store at 0x100a77f20: 1 |
| `viewPerc` | `BOOKMARK::SetViewPerc`<br>`0x100a77f38` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::GetMarkupText at 0x100a788bc | store at 0x100a77f54: GetTwobyteContent() |
| `changePercent` | `BOOKMARK::SetChangePercent`<br>`0x100a77f64` | mapped | `0x4` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by BOOKMARK::GetMarkupText at 0x100a788ec | store at 0x100a77f6c: orr([obj+0x4]2, 1) |
| `nameRawTextID` | `BOOKMARK::SetNameRawTextID`<br>`0x100a77f74` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::GetMarkupText at 0x100a78918 | store at 0x100a77f90: GetTwobyteContent() |
| `page` | `BOOKMARK::SetPage`<br>`0x100a77fa0` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78b60 | store at 0x100a77fbc: GetTwobyteContent() |
| `horz` | `BOOKMARK::SetHorz`<br>`0x100a77fcc` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78b8c | store at 0x100a77fe8: GetTwobyteContent() |
| `vert` | `BOOKMARK::SetVert`<br>`0x100a77ff8` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78bb8 | store at 0x100a78014: GetTwobyteContent() |
| `changeHorz` | `BOOKMARK::SetChangeHorz`<br>`0x100a78024` | mapped | `0x12` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78be8 | store at 0x100a7802c: orr([obj+0x12]2, 1) |
| `changeVert` | `BOOKMARK::SetChangeVert`<br>`0x100a78034` | mapped | `0x12` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78c18 | store at 0x100a7803c: orr([obj+0x12]2, 2) |
| `meas` | `BOOKMARK::SetMeas`<br>`0x100a78044` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78a40 | store at 0x100a78060: GetTwobyteContent() |
| `inst` | `BOOKMARK::SetInst`<br>`0x100a78070` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78a6c | store at 0x100a7808c: GetTwobyteContent() |
| `staffSet` | `BOOKMARK::SetStaffSet`<br>`0x100a7809c` | mapped | `0x10` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78a98 | store at 0x100a780b8: GetUtwobyteContent() |
| `changeInst` | `BOOKMARK::SetChangeInst`<br>`0x100a780c8` | mapped | `0x12` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78ac8 | store at 0x100a780d0: orr([obj+0x12]2, 1) |
| `changeSset` | `BOOKMARK::SetChangeSset`<br>`0x100a780d8` | mapped | `0x12` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by BOOKMARK::AddBookmarkTypeMarkup at 0x100a78af8 | store at 0x100a780e0: orr([obj+0x12]2, 2) |
