# `METASHAPE::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(METASHAPE&, MarkupElement const&)`. Built at `0x1007a45f4`; stored in `0x102bc4a28`.

Read for: `metaShape`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `toolID` | `METASHAPE::SetToolID`<br>`0x1007a4558` | mapped | `0x8` | 2 |  | `int16_t` | via unsigned short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>, unsigned short, FinString>(std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>> const&, unsigned short const&, FinString const&); unsigned short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>, unsigned short, FinString>(std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>> const&, unsigned short const&, FinString const&)(); enum table MetaShapeToolIDMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (METASHAPE::GetMarkupText) | store at 0x1007a4598: unsigned short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>, unsigned short, FinString>(std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>> const&, unsigned short const&, FinString const&)() |
| `lineID` | `METASHAPE::SetLineID`<br>`0x1007a45c8` | mapped | `0xa` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by METASHAPE::GetMarkupText at 0x1007a4970 | store at 0x1007a45e4: GetUtwobyteContent() |
