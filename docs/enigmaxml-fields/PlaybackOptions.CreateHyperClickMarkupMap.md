# `PlaybackOptions::CreateHyperClickMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(eplay::HYPERCLICK&, MarkupElement const&)`. Built at `0x1003edfcc`; stored in `0x102bc00f8`.

Read for: `hyperclickBeatData (in PlaybackOptions::CreateMarkupMap())`, `hyperclickBarData (in PlaybackOptions::CreateMarkupMap())`, `hyperclickBeatNote (in PlaybackOptions::CreateMarkupMap())`, `hyperclickBarNote (in PlaybackOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `clickOn` | `PlaybackOptions::SetHyperClickOn`<br>`0x1003ee188` | mapped | `0x4` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x1003ee1c8: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `clickOn` | `PlaybackOptions::SetHyperClickOn`<br>`0x1003ee188` | mapped | `0x6` | 1 |  | `uint8_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x1003ee1cc: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `clickOff` | `PlaybackOptions::SetHyperClickOff`<br>`0x1003ee1e0` | mapped | `0x7` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x1003ee220: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `clickOff` | `PlaybackOptions::SetHyperClickOff`<br>`0x1003ee1e0` | mapped | `0x9` | 1 |  | `uint8_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x1003ee224: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `virtChannel` | `PlaybackOptions::SetHyperVirtChan`<br>`0x1003ee238` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | writer found; its value is not a traced field load (PlaybackOptions::AddHyperclickDataToMarkup) | store at 0x1003ee254: GetTwobyteContent() |
| `clickDuration` | `PlaybackOptions::SetHyperClickDur`<br>`0x1003ee264` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | mismatch: PlaybackOptions::AddHyperclickDataToMarkup reads +40 (2 bytes) at 0x1003ed5ec | store at 0x1003ee280: GetTwobyteContent() |
