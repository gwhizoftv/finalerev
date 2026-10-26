# `LY_SYLL_POS_STYLE::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(LY_SYLL_POS_STYLE*, MarkupElement const&)`. Built at `0x1007a92ac`; stored in `0x102bc4bc0`.

Read for: `lyricSyllPosStyle (in LyricOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `align` | `LY_SYLL_POS_STYLE::SetAlign`<br>`0x1007a91ec` | mapped | `0x0` | 2 |  | `int16_t` | via LyricAlignMarkup::GetLyricAlignFromMarkupText(FinString const&); GetLyricAlignFromMarkupText() |  | writer found; its value is not a traced field load (LY_SYLL_POS_STYLE::AddToMarkup) | store at 0x1007a9214: GetLyricAlignFromMarkupText() |
| `justify` | `LY_SYLL_POS_STYLE::SetJustify`<br>`0x1007a9244` | mapped | `0x2` | 2 |  | `int16_t` | via LyricJustifyMarkup::GetLyricJustifyFromMarkupText(FinString const&); GetLyricJustifyFromMarkupText() |  | writer found; its value is not a traced field load (LY_SYLL_POS_STYLE::AddToMarkup) | store at 0x1007a926c: GetLyricJustifyFromMarkupText() |
| `on` | `LY_SYLL_POS_STYLE::SetOn`<br>`0x1007a929c` | mapped | `0x4` | 2 | `0x8000` | `int16_t` | presence sets the bits |  | confirmed by LY_SYLL_POS_STYLE::AddToMarkup at 0x1007a9534 | store at 0x1007a92a4: orr([obj+0x4]2, 0x8000) |
