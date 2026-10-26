# `PartOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PartOptions&, MarkupElement const&)`. Built at `0x100403b28`; stored in `0x102bc02d8`.

Read for: `partGlobals`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `showTransposed` | `PartOptions::SetShowTransposed`<br>`0x100403a98` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by PartOptions::GetMarkupText at 0x100403fa8 | store at 0x100403a9c: 1 |
| `scrollViewIUlist` | `PartOptions::SetScrollViewStyleIUList`<br>`0x100403aa4` | mapped | `0x2` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PartOptions::GetMarkupText at 0x100403fd4 | store at 0x100403ac0: GetUtwobyteContent() |
| `studioViewIUlist` | `PartOptions::SetStudioViewStyleIUList`<br>`0x100403ad0` | mapped | `0x4` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PartOptions::GetMarkupText at 0x100404000 | store at 0x100403aec: GetUtwobyteContent() |
| `pageViewIUlist` | `PartOptions::SetPageViewStyleIUList`<br>`0x100403afc` | mapped | `0x6` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PartOptions::GetMarkupText at 0x10040402c | store at 0x100403b18: GetUtwobyteContent() |
