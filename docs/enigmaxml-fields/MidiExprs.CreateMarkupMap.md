# `MidiExprs::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MidiExprs&, MarkupElement const&)`. Built at `0x1009a43ec`; stored in `0x102bc7358`.

Read for: `midiExprs`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `eldur` | `MidiExprs::SetEldur`<br>`0x1009a433c` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by MidiExprs::GetMarkupText at 0x1009a47f0 | store at 0x1009a4358: GetFourbyteContent() |
| `status` | `MidiExprs::SetStatus`<br>`0x1009a4368` | mapped | `0x4` | 1 |  | `uint8_t` | GetUonebyteContent |  | confirmed by MidiExprs::GetMarkupText at 0x1009a481c | store at 0x1009a4384: GetUonebyteContent() |
| `data1` | `MidiExprs::SetData1`<br>`0x1009a4394` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MidiExprs::GetMarkupText at 0x1009a4848 | store at 0x1009a43b0: GetTwobyteContent() |
| `data2` | `MidiExprs::SetData2`<br>`0x1009a43c0` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MidiExprs::GetMarkupText at 0x1009a4874 | store at 0x1009a43dc: GetTwobyteContent() |
