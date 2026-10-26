# `AudioClip::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1004c61a8`; stored in `0x102bc1640`.

Read for: `audioClip`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `audioFileID` | `AudioClip::SetAudioFileID`<br>`0x1004c60ec` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by AudioClip::GetMarkupText at 0x1004c65b8 | store at 0x1004c6108: GetFourbyteContent() |
| `sampleStart` | `AudioClip::SetSampleStart`<br>`0x1004c6124` | mapped | `0xa` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by AudioClip::GetMarkupText at 0x1004c65e4 | store at 0x1004c6140: GetFourbyteContent() |
| `sampleEnd` | `AudioClip::SetSampleEnd`<br>`0x1004c6150` | mapped | `0x14` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by AudioClip::GetMarkupText at 0x1004c6610 | store at 0x1004c616c: GetFourbyteContent() |
| `sampleRate` | `AudioClip::SetSampleRate`<br>`0x1004c617c` | mapped | `0x1e` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by AudioClip::GetMarkupText at 0x1004c663c | store at 0x1004c6198: GetFourbyteContent() |
