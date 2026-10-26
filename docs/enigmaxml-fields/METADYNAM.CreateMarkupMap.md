# `METADYNAM::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(METADYNAM&, MarkupElement const&)`. Built at `0x1008470b8`; stored in `0x102bc5568`.

Read for: `metaDynam`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `number` | `METADYNAM::SetNumber`<br>`0x100847074` | mapped | `0x8` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by METADYNAM::GetMarkupText at 0x100847414 | store at 0x100847090: GetUtwobyteContent() |
| `isTextExpr` | `METADYNAM::SetIsTextExpr`<br>`0x1008470ac` | mapped | `0xa` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by METADYNAM::GetMarkupText at 0x100847448 | store at 0x1008470b0: 1 |
