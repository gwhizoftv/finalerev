# `SmartShapeEntryMark::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SmartShapeEntryMark&, MarkupElement const&)`. Built at `0x1008dc1d8`; stored in `0x102bc65d8`.

Read for: `smartShapeEntryMark`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `shapeNum` | `SmartShapeEntryMark::SetShapeNum`<br>`0x1008dc1a0` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by SmartShapeMeasMark::GetMarkupText at 0x1008dc09c | store at 0x1008dc1bc: GetUtwobyteContent() |
