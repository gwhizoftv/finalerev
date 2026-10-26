# `SSCTLPTSTYLE::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SSCTLPTSTYLE&, MarkupElement const&)`. Built at `0x1008d84d8`; stored in `0x102bc6338`.

Read for: `slurControlStyle (in SmartShapeOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `span` | `SSCTLPTSTYLE::SetSpan`<br>`0x1008d8454` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SSCTLPTSTYLE::AddToMarkup at 0x1008d873c | store at 0x1008d8470: GetTwobyteContent() |
| `inset` | `SSCTLPTSTYLE::SetInset`<br>`0x1008d8480` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SSCTLPTSTYLE::AddToMarkup at 0x1008d8768 | store at 0x1008d849c: GetTwobyteContent() |
| `height` | `SSCTLPTSTYLE::SetHeight`<br>`0x1008d84ac` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SSCTLPTSTYLE::AddToMarkup at 0x1008d8794 | store at 0x1008d84c8: GetTwobyteContent() |
