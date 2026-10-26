# `SmartShapeMeasMark::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SmartShapeMeasMark&, MarkupElement const&)`. Built at `0x1008dbd30`; stored in `0x102bc6578`.

Read for: `smartShapeMeasMark`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `shapeNum` | `SmartShapeMeasMark::SetShapeNum`<br>`0x1008dbccc` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by SmartShapeMeasMark::GetMarkupText at 0x1008dc09c | store at 0x1008dbce8: GetUtwobyteContent() |
| `centerShapeNum` | `SmartShapeMeasMark::SetCenterShapeNum`<br>`0x1008dbd04` | mapped | `0x2` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by SmartShapeMeasMark::GetMarkupText at 0x1008dc0c8 | store at 0x1008dbd20: GetUtwobyteContent() |
