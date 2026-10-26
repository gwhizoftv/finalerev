# `LYRDATA::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)`. Built at `0x1004e7bf0`; stored in `0x102bc19c0`.

Read for: `lyrDataChorus`, `lyrDataSection`, `lyrDataVerse`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `lyricNumber` | `LYRDATA::SetLyricNumber`<br>`0x1004e7a84` | mapped | `0x0` | 2 | `0xfff` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x1004e7a9c: orr([obj2+0x0]2, 0xfff) |
| `lyricNumber` | `LYRDATA::SetLyricNumber`<br>`0x1004e7a84` | mapped | `0x0` | 2 | `0xfff` | `int16_t` | GetTwobyteContent; bfxil([obj+0x0]2, GetTwobyteContent(), 0, 12) |  | confirmed by LYRDATA::GetMarkupText at 0x1004e830c | store at 0x1004e7ab4: bfxil([obj+0x0]2, GetTwobyteContent(), 0, 12) |
| `syll` | `LYRDATA::SetSyll`<br>`0x1004e7ac4` | mapped | `0x2` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1004e7ad8: 0xffff |
| `syll` | `LYRDATA::SetSyll`<br>`0x1004e7ac4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LYRDATA::GetMarkupText at 0x1004e833c | store at 0x1004e7ae8: GetTwobyteContent() |
| `horzOff` | `LYRDATA::SetHorzOff`<br>`0x1004e7af8` | mapped | `0x4` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1004e7b0c: -1 |
| `horzOff` | `LYRDATA::SetHorzOff`<br>`0x1004e7af8` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LYRDATA::GetMarkupText at 0x1004e836c | store at 0x1004e7b1c: GetTwobyteContent() |
| `vertOff` | `LYRDATA::SetVertOff`<br>`0x1004e7b2c` | mapped | `0x4` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1004e7b40: -1 |
| `vertOff` | `LYRDATA::SetVertOff`<br>`0x1004e7b2c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LYRDATA::GetMarkupText at 0x1004e839c | store at 0x1004e7b50: GetTwobyteContent() |
| `wext` | `LYRDATA::SetWext`<br>`0x1004e7b60` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1004e7b74: 0xffff |
| `wext` | `LYRDATA::SetWext`<br>`0x1004e7b60` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LYRDATA::GetMarkupText at 0x1004e83cc | store at 0x1004e7b84: GetTwobyteContent() |
| `floatingHorzOff` | `LYRDATA::SetFloatingHorzOff`<br>`0x1004e7b94` | mapped | `0xa` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1004e7ba8: 0xffff |
| `floatingHorzOff` | `LYRDATA::SetFloatingHorzOff`<br>`0x1004e7b94` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by LYRDATA::GetMarkupText at 0x1004e83fc | store at 0x1004e7bb8: GetTwobyteContent() |
| `displayVerseNum` | `LYRDATA::SetDisplayVerseNum`<br>`0x1004e7bc8` | mapped | `0xc` | 2 | `0x8000` | `int16_t` | into the second record parameter: presence sets the bits |  | not compared (second record parameter) | store at 0x1004e7bd0: orr([obj2+0xc]2, 0x8000) |
| `displayVerseNum` | `LYRDATA::SetDisplayVerseNum`<br>`0x1004e7bc8` | mapped | `0xc` | 2 | `0x8000` | `int16_t` | set when the element has no child element: an <offInPart/> child clears it (the begin and end of the children vector at MarkupElement+0xa8 are compared) |  | confirmed by LYRDATA::GetMarkupText at 0x1004e8434 | store at 0x1004e7be8: bfi([obj+0xc]2, cset(eq, cmp([element+0xa8]8, [element+0xb0]8)), 15, 1) |
