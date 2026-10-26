# `SSLINESTYLE_SOLID_PARAMS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SSLINESTYLE_SOLID_PARAMS&, MarkupElement const&)`. Built at `0x100a45a14`; stored in `0x102bc79b0`.

Read for: `solidParams (in SSLINESTYLE::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `lineWidth` | `SSLINESTYLE_SOLID_PARAMS::SetLineWidth`<br>`0x100a45ac8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (SSLINESTYLE::AddLineStyleDataMarkupText) | store at 0x100a45ae4: GetTwobyteContent() |
