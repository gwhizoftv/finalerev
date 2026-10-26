# `PlaybackOptions::CreateMIDIMessageMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(eplay::MIDIMESSAGE&, MarkupElement const&)`. Built at `0x1003eddac`; stored in `0x102bc00e0`.

Read for: `clickOn (in PlaybackOptions::CreateHyperClickMarkupMap())`, `clickOff (in PlaybackOptions::CreateHyperClickMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `data0` | `PlaybackOptions::SetMIDIMessageData0`<br>`0x1003edf14` | mapped | `0x1` | 1 |  | `uint8_t` | GetUonebyteContent |  | writer found; its value is not a traced field load (PlaybackOptions::AddMidiDataToMarkup) | store at 0x1003edf30: GetUonebyteContent() |
| `data1` | `PlaybackOptions::SetMIDIMessageData1`<br>`0x1003edf40` | mapped | `0x2` | 1 |  | `uint8_t` | GetUonebyteContent |  | writer found; its value is not a traced field load (PlaybackOptions::AddMidiDataToMarkup) | store at 0x1003edf5c: GetUonebyteContent() |
| `status` | `PlaybackOptions::SetMIDIMessageStatus`<br>`0x1003edf6c` | mapped | `0x0` | 1 |  | `uint8_t` | GetUonebyteContent |  | writer found; its value is not a traced field load (PlaybackOptions::AddMidiDataToMarkup) | store at 0x1003edf94: GetUonebyteContent() |
