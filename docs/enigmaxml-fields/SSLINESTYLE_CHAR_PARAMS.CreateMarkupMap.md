# `SSLINESTYLE_CHAR_PARAMS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SSLINESTYLE_CHAR_PARAMS&, MarkupElement const&)`. Built at `0x100a45b60`; stored in `0x102bc7a10`.

Read for: `charParams (in SSLINESTYLE::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `lineChar` | `SSLINESTYLE_CHAR_PARAMS::SetChar`<br>`0x100a45c74` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | writer found; its value is not a traced field load (SSLINESTYLE::AddLineStyleDataMarkupText) | store at 0x100a45c90: GetUfourbyteContent() |
| `baselineShiftEms` | `SSLINESTYLE_CHAR_PARAMS::SetBaselineShiftEMs`<br>`0x100a45cac` | mapped | `0xc` | 4 |  | `int32_t` | GetFourbyteContent |  | writer found; its value is not a traced field load (SSLINESTYLE::AddLineStyleDataMarkupText) | store at 0x100a45cc8: GetFourbyteContent() |
