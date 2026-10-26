# `SHAPEDATA::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SHAPEDATA&, MarkupElement const&)`. Built at `0x100427468`; stored in `0x102bc06b8`.

Read for: `shapeData`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `data` | `SHAPEDATA::SetData`<br>`0x100427394` | partial | `0x8` | 4 |  | `int32_t` | presence stores 0 |  | writer found; its value is not a traced field load (SHAPEDATA::GetMarkupTextForInci) | store at 0x100427434: 0 |
| `data` | `SHAPEDATA::SetData`<br>`0x100427394` | partial | `0x0` | 8 |  | `int64_t` | presence stores 0 |  | writer found; its value is not a traced field load (SHAPEDATA::GetMarkupTextForInci) | store at 0x100427438: 0 |
| `data` | `SHAPEDATA::SetData`<br>`0x100427394` | partial | `0x0` |  |  |  | delegated to indirect call through ? with the object +0x0 | edb::CreateOther(short, unsigned short, edb::OTHER_RECORD const*) | not compared | call at 0x10068d4d0 |
