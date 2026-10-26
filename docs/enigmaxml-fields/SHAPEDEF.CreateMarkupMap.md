# `SHAPEDEF::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SHAPEDEF&, MarkupElement const&)`. Built at `0x1002ec3c8`; stored in `0x102bbe888`.

Read for: `shapeDef`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `shapeType` | `SHAPEDEF::SetShapeType`<br>`0x1002ec300` | mapped | `0x4` | 2 |  | `int16_t` | via SHAPE_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>>, SHAPE_TYPE, FinString>(std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>> const&, SHAPE_TYPE const&, FinString const&); SHAPE_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>>, SHAPE_TYPE, FinString>(std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>> const&, SHAPE_TYPE const&, FinString const&)(); enum table ShapeTypeMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (SHAPEDEF::GetMarkupText) | store at 0x1002ec340: SHAPE_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>>, SHAPE_TYPE, FinString>(std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>> const&, SHAPE_TYPE const&, FinString const&)() |
| `instList` | `SHAPEDEF::SetInstList`<br>`0x1002ec370` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SHAPEDEF::GetMarkupText at 0x1002ec710 | store at 0x1002ec38c: GetTwobyteContent() |
| `dataList` | `SHAPEDEF::SetDataList`<br>`0x1002ec39c` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SHAPEDEF::GetMarkupText at 0x1002ec73c | store at 0x1002ec3b8: GetTwobyteContent() |
