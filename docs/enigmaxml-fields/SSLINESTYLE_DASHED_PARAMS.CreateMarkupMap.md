# `SSLINESTYLE_DASHED_PARAMS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SSLINESTYLE_DASHED_PARAMS&, MarkupElement const&)`. Built at `0x100a457bc`; stored in `0x102bc7950`.

Read for: `dashedParams (in SSLINESTYLE::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `lineWidth` | `SSLINESTYLE_DASHED_PARAMS::SetLineWidth`<br>`0x100a45924` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (SSLINESTYLE::AddLineStyleDataMarkupText) | store at 0x100a45940: GetTwobyteContent() |
| `dashOn` | `SSLINESTYLE_DASHED_PARAMS::SetDashOn`<br>`0x100a45950` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (SSLINESTYLE::AddLineStyleDataMarkupText) | store at 0x100a4596c: GetTwobyteContent() |
| `dashOff` | `SSLINESTYLE_DASHED_PARAMS::SetDashOff`<br>`0x100a4597c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (SSLINESTYLE::AddLineStyleDataMarkupText) | store at 0x100a45998: GetTwobyteContent() |
