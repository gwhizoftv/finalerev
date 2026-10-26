# `EXECLIST::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(EXECLIST&, MarkupElement const&)`. Built at `0x1005c6c70`; stored in `0x102bc2728`.

Read for: `execList`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `data` | `EXECLIST::SetData`<br>`0x1005c6c24` | not decoded |  |  |  |  | writes global 0x102b790d0 (2 bytes) = add(and([global+0x102b790d0]2, 0xffff), 1) |  | not compared | EXECLIST::SetData(EXECLIST&, MarkupElement const&) at 0x1005c6c24: tracker found no field store |
