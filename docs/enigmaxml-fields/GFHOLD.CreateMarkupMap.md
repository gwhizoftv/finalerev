# `GFHOLD::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(GFHOLD&, MarkupElement const&)`. Built at `0x10045a71c`; stored in `0x102bc0f58`.

Read for: `gfhold`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `clefID` | `GFHOLD::SetClefID`<br>`0x10045a514` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045ace8 | store at 0x10045a530: GetTwobyteContent() |
| `clefListID` | `GFHOLD::SetClefListID`<br>`0x10045a540` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | mismatch: GFHOLD::GetMarkupText reads +8 (2 bytes) at 0x10045ad08 | store at 0x10045a558: orr([obj+0xa]2, 0x400) |
| `clefListID` | `GFHOLD::SetClefListID`<br>`0x10045a540` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045ad08 | store at 0x10045a568: GetTwobyteContent() |
| `mirrorFrame` | `GFHOLD::SetMirrorFrame`<br>`0x10045a578` | mapped | `0xa` | 2 | `0x40` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by GFHOLD::GetMarkupText at 0x10045ad38 | store at 0x10045a590: orr(and([obj+0xa]2, 0xffffffbf), cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), lsl #6) |
| `clefMode` | `GFHOLD::SetClefMode`<br>`0x10045a5a8` | mapped | `0xa` | 2 | `0x30` | `int16_t` | presence clears the bits; enum table ClefModeMarkup::CreateMarkupMap() | GFHOLD::SetClefMode(CLEFMODE) | writer found; its value is not a traced field load (GFHOLD::GetMarkupText) | store at 0x1007ffa98: and([obj+0xa]2, 0xffffffcf) |
| `clefMode` | `GFHOLD::SetClefMode`<br>`0x10045a5a8` | mapped | `0xa` | 2 | `0x30` | `int16_t` | bits from orr(and([obj+0xa]2, 0xffffffcf), 16); enum table ClefModeMarkup::CreateMarkupMap() | GFHOLD::SetClefMode(CLEFMODE) | writer found; its value is not a traced field load (GFHOLD::GetMarkupText) | store at 0x1007ffabc: orr(and([obj+0xa]2, 0xffffffcf), 16) |
| `clefAfterBarline` | `GFHOLD::SetClefAfterBarline`<br>`0x10045a620` | mapped | `0xa` | 2 | `0x1` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by GFHOLD::GetMarkupText at 0x10045adb0 | store at 0x10045a638: orr(and([obj+0xa]2, 0xfffe), cset(eq, cmp([element+0xa8]8, [element+0xb0]8))) |
| `clefPercent` | `GFHOLD::SetClefPercent`<br>`0x10045a640` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045addc | store at 0x10045a65c: GetTwobyteContent() |
| `frame1` | `GFHOLD::SetFrame1`<br>`0x10045a66c` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045ae08 | store at 0x10045a688: GetTwobyteContent() |
| `frame2` | `GFHOLD::SetFrame2`<br>`0x10045a698` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045ae34 | store at 0x10045a6b4: GetTwobyteContent() |
| `frame3` | `GFHOLD::SetFrame3`<br>`0x10045a6c4` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045ae60 | store at 0x10045a6e0: GetTwobyteContent() |
| `frame4` | `GFHOLD::SetFrame4`<br>`0x10045a6f0` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by GFHOLD::GetMarkupText at 0x10045ae8c | store at 0x10045a70c: GetTwobyteContent() |
