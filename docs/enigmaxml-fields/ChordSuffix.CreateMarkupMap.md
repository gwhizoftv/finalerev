# `ChordSuffix::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ChordSuffix&, MarkupElement const&)`. Built at `0x10087d7ec`; stored in `0x102bc5bd0`.

Read for: `chordSuffix`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `suffix` | `ChordSuffix::SetSuffix`<br>`0x10087d62c` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent; ror(GetUfourbyteContent(), 16) |  | confirmed as part of the field: ChordSuffix::GetMarkupText reads +2 (2 bytes) at 0x10087dd90 | store at 0x10087d64c: ror(GetUfourbyteContent(), 16) |
| `fontID` | `ChordSuffix::SetFontID`<br>`0x10087d668` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ChordSuffix::GetMarkupText at 0x10087ddbc | store at 0x10087d684: GetTwobyteContent() |
| `fontSize` | `ChordSuffix::SetFontSize`<br>`0x10087d6a0` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ChordSuffix::GetMarkupText at 0x10087dde8 | store at 0x10087d6bc: GetTwobyteContent() |
| `efx` | `ChordSuffix::SetEfx`<br>`0x10087d6d8` | mapped | `0xc` | 2 |  | `int16_t` | via ENIGMAFONT::EfxFromMarkup(MarkupElement const&, unsigned short); EfxFromMarkup() |  | no writer found | store at 0x10087d6f8: EfxFromMarkup() |
| `xdisp` | `ChordSuffix::SetXdisp`<br>`0x10087d708` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ChordSuffix::GetMarkupText at 0x10087de40 | store at 0x10087d724: GetTwobyteContent() |
| `ydisp` | `ChordSuffix::SetYdisp`<br>`0x10087d734` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ChordSuffix::GetMarkupText at 0x10087de6c | store at 0x10087d750: GetTwobyteContent() |
| `isNumber` | `ChordSuffix::SetIsNumber`<br>`0x10087d760` | mapped | `0xe` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by ChordSuffix::GetMarkupText at 0x10087de9c | store at 0x10087d768: orr([obj+0xe]2, 0x800) |
| `prefix` | `ChordSuffix::SetPrefix`<br>`0x10087d770` | mapped | `0xe` | 2 | `0xf0` | `int16_t` | bits from orr(and([obj+0xe]2, 0xffffff0f), ChordSuffix::Suffix_Flags const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>>, ChordSuffix::Suffix_Flags, FinString>(std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>> const&, ChordSuffix::Suffix_Flags const&, FinString const&)()); enum table ChordPrefixMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (ChordSuffix::GetMarkupText) | store at 0x10087d7bc: orr(and([obj+0xe]2, 0xffffff0f), ChordSuffix::Suffix_Flags const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>>, ChordSuffix::Suffix_Flags, FinString>(std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>> const&, ChordSuffix::Suffix_Flags const&, FinString const&)()) |
