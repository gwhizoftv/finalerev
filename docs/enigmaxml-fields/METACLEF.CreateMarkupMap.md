# `METACLEF::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(METACLEF&, MarkupElement const&)`. Built at `0x1007ca4d4`; stored in `0x102bc4e80`.

Read for: `metaClef`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `clef` | `METACLEF::SetClef`<br>`0x1007ca49c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by METACLEF::GetMarkupText at 0x1007ca790 | store at 0x1007ca4b8: GetTwobyteContent() |
