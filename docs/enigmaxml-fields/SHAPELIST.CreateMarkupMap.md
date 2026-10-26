# `SHAPELIST::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SHAPELIST&, MarkupElement const&)`. Built at `0x1006f8e98`; stored in `0x102bc4118`.

Read for: `shapeList`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `instruct` | `SHAPELIST::SetInstruction`<br>`0x1006f9000` | partial | `0x8` | 4 |  | `int32_t` | presence stores 0 | SHAPELIST::ProcessInstruction(SHAPELIST&, bool) | no writer found | store at 0x1006f91b4: 0 |
| `instruct` | `SHAPELIST::SetInstruction`<br>`0x1006f9000` | partial | `0x0` | 8 |  | `int64_t` | presence stores 0 | SHAPELIST::ProcessInstruction(SHAPELIST&, bool) | no writer found | store at 0x1006f91b8: 0 |
| `instruct` | `SHAPELIST::SetInstruction`<br>`0x1006f9000` | partial | `0x0` |  |  |  | delegated to indirect call through ? with the object +0x0 | SHAPELIST::ProcessInstruction(SHAPELIST&, bool) > edb::CreateOther(short, unsigned short, edb::OTHER_RECORD const*) | not compared | call at 0x10068d4d0 |
| `numData` | `SHAPELIST::SetNumData`<br>`0x1006f9050` | delegated |  |  |  |  | writes global 0x102b8b438 (2 bytes) = GetTwobyteContent() |  | not compared | SHAPELIST::SetNumData(SHAPELIST&, MarkupElement const&) at 0x1006f9050: tracker found no field store |
| `tag` | `SHAPELIST::SetTag`<br>`0x1006f9074` | not decoded |  |  |  |  | writes global 0x102b8b43a (2 bytes) = short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>, short, FinString>(std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>> const&, short const&, FinString const&)() |  | not compared | SHAPELIST::SetTag(SHAPELIST&, MarkupElement const&) at 0x1006f9074: tracker found no field store |
