# `ENIGMAFONT::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ENIGMAFONT&, MarkupElement const&)`. Built at `0x1005f9efc`; stored in `0x102bc2958`.

Read for: `fretboardSymbol`, `startFont (in MeasNumbScorePartData::CreateMarkupMap())`, `multipleFont (in MeasNumbScorePartData::CreateMarkupMap())`, `mmRestFont (in MeasNumbScorePartData::CreateMarkupMap())`, `noteFont (in StaffSpecBase::CreateMarkupMap())`, `symFont (in InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap())`, `font (in CLEFDEF::CreateMarkupMap())`, `altHyphenFont (in LyricOptions::CreateMarkupMap())`, `textFont (in MarkingCategory::CreateMarkupMap())`, `musicFont (in MarkingCategory::CreateMarkupMap())`, `numberFont (in MarkingCategory::CreateMarkupMap())`, `font (in FontOptions::CreateMarkupMap())`, `charParams (in SSLINESTYLE::CreateMarkupMap())`, `fretNumFont (in FCFretStyle::CreateMarkupMap())`, `fingNumFont (in FCFretStyle::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `fontID` | `ENIGMAFONT::SetFontID`<br>`0x1005f9e5c` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ENIGMAFONT::AddFontChildElementsToMarkup at 0x1005fa13c | store at 0x1005f9e78: GetTwobyteContent() |
| `fontSize` | `ENIGMAFONT::SetSize`<br>`0x1005f9e88` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ENIGMAFONT::AddFontChildElementsToMarkup at 0x1005fa168 | store at 0x1005f9ea4: GetTwobyteContent() |
| `efx` | `ENIGMAFONT::SetEfx`<br>`0x1005f9eb4` | mapped | `0x4` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x1005f9ee8: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
