# `ActiveLyric::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ActiveLyric&, MarkupElement const&)`. Built at `0x1004e8b74`; stored in `0x102bc1a80`.

Read for: `activeLyric`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `assignmentTag` | `ActiveLyric::SetAssignmentTag`<br>`0x1004e8a88` | mapped | `0x0` | 2 |  | `int16_t` | via short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>, short, FinString>(std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>> const&, short const&, FinString const&); short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>, short, FinString>(std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>> const&, short const&, FinString const&)(); enum table LyricTypeMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (ActiveLyric::GetMarkupText) | store at 0x1004e8ac8: short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>, short, FinString>(std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>> const&, short const&, FinString const&)() |
| `lyricNumber` | `ActiveLyric::SetLyricNumber`<br>`0x1004e8b04` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ActiveLyric::GetMarkupText at 0x1004e8f88 | store at 0x1004e8b20: GetTwobyteContent() |
| `syll` | `ActiveLyric::SetSyll`<br>`0x1004e8b3c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ActiveLyric::GetMarkupText at 0x1004e8fb4 | store at 0x1004e8b58: GetTwobyteContent() |
