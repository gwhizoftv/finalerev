# `KEYSATTRIB::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(KEYSATTRIB&, MarkupElement const&)`. Built at `0x1009fc49c`; stored in `0x102bc76a8`.

Read for: `keysAttrib`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `harmRefer` | `KEYSATTRIB::SetHarmRefer`<br>`0x1009fc3b0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYSATTRIB::GetMarkupText at 0x1009fc908 | store at 0x1009fc3cc: GetTwobyteContent() |
| `middleCKey` | `KEYSATTRIB::SetMiddleCKey`<br>`0x1009fc3dc` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYSATTRIB::GetMarkupText at 0x1009fc934 | store at 0x1009fc3f8: GetTwobyteContent() |
| `fontSym` | `KEYSATTRIB::SetFontSym`<br>`0x1009fc408` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYSATTRIB::GetMarkupText at 0x1009fc960 | store at 0x1009fc424: GetTwobyteContent() |
| `gotoKey` | `KEYSATTRIB::SetGotoKey`<br>`0x1009fc434` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYSATTRIB::GetMarkupText at 0x1009fc98c | store at 0x1009fc450: GetTwobyteContent() |
| `symbolList` | `KEYSATTRIB::SetSymbolList`<br>`0x1009fc460` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KEYSATTRIB::GetMarkupText at 0x1009fc9b8 | store at 0x1009fc47c: GetTwobyteContent() |
| `hasClefOctv` | `KEYSATTRIB::SetHasClefOctv`<br>`0x1009fc48c` | mapped | `0xa` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by KEYSATTRIB::GetMarkupText at 0x1009fc9e8 | store at 0x1009fc494: orr([obj+0xa]2, 1) |
