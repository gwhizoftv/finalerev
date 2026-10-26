# `METASTAFFSTYLE::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(METASTAFFSTYLE&, MarkupElement const&)`. Built at `0x1005f5674`; stored in `0x102bc2870`.

Read for: `metaStaffStyle`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `style` | `METASTAFFSTYLE::SetStyle`<br>`0x1005f563c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by METASTAFFSTYLE::GetMarkupText at 0x1005f5930 | store at 0x1005f5658: GetTwobyteContent() |
