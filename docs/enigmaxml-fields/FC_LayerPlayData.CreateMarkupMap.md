# `FC_LayerPlayData::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FC_LayerPlayData&, MarkupElement const&)`. Built at `0x10040c524`; stored in `0x102bc05e8`.

Read for: `chords (in FC_PlayData::CreateMarkupMap())`, `midiExpressions (in FC_PlayData::CreateMarkupMap())`, `layer1 (in FC_PlayData::CreateMarkupMap())`, `layer2 (in FC_PlayData::CreateMarkupMap())`, `layer3 (in FC_PlayData::CreateMarkupMap())`, `layer4 (in FC_PlayData::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `playbackRouteNum` | `FC_LayerPlayData::SetPlaybackRouteNum`<br>`0x10040c464` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_LayerPlayData::AddToMarkup at 0x10040c2cc | store at 0x10040c480: GetTwobyteContent() |
| `velControlLevel` | `FC_LayerPlayData::SetVelControlLevel`<br>`0x10040c490` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_LayerPlayData::AddToMarkup at 0x10040c2f8 | store at 0x10040c4ac: GetTwobyteContent() |
| `velControlSaveFlags` | `FC_LayerPlayData::SetVelControlSaveFlags`<br>`0x10040c4bc` | mapped | `0x4` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x10040c4f0: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `play` | `FC_LayerPlayData::SetPlay`<br>`0x10040c504` | mapped | `0x6` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by FC_LayerPlayData::AddToMarkup at 0x10040c354 | store at 0x10040c50c: orr([obj+0x6]2, 1) |
| `solo` | `FC_LayerPlayData::SetSolo`<br>`0x10040c514` | mapped | `0x6` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by FC_LayerPlayData::AddToMarkup at 0x10040c384 | store at 0x10040c51c: orr([obj+0x6]2, 2) |
