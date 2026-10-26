# `FC_ChannelPlayData::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FC_ChannelPlayData&, MarkupElement const&)`. Built at `0x10040c8fc`; stored in `0x102bc0648`.

Read for: `channelPlayData`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `volControlLevel` | `FC_ChannelPlayData::SetVolControlLevel`<br>`0x10040c7a0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_ChannelPlayData::GetMarkupText at 0x10040cd78 | store at 0x10040c7bc: GetTwobyteContent() |
| `volControlSaveFlags` | `FC_ChannelPlayData::SetVolControlSaveFlags`<br>`0x10040c7cc` | mapped | `0x2` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x10040c800: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `panControlLevel` | `FC_ChannelPlayData::SetPanControlLevel`<br>`0x10040c814` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_ChannelPlayData::GetMarkupText at 0x10040cdd0 | store at 0x10040c830: GetTwobyteContent() |
| `panControlSaveFlags` | `FC_ChannelPlayData::SetPanControlSaveFlags`<br>`0x10040c840` | mapped | `0x6` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x10040c874: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
| `revControlLevel` | `FC_ChannelPlayData::SetRevControlLevel`<br>`0x10040c888` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_ChannelPlayData::GetMarkupText at 0x10040ce28 | store at 0x10040c8a4: GetTwobyteContent() |
| `revControlSaveFlags` | `FC_ChannelPlayData::SetRevControlSaveFlags`<br>`0x10040c8b4` | mapped | `0xa` | 2 |  | `int16_t` | via void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&); void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |  | no writer found | store at 0x10040c8e8: void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&)() |
