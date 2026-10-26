# `AudioClipEduAttacher::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1004c67b4`; stored in `0x102bc16a0`.

Read for: `audioClipEduAttacher`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `audioClipID` | `AudioClipEduAttacher::SetAudioClipID`<br>`0x1004c6724` | mapped | `0x6` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by AudioClipEduAttacher::GetMarkupText at 0x1004c6b8c | store at 0x1004c6740: GetFourbyteContent() |
| `eldur` | `AudioClipEduAttacher::SetEldur`<br>`0x1004c675c` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by AudioClipEduAttacher::GetMarkupText at 0x1004c6bb8 | store at 0x1004c6778: GetFourbyteContent() |
| `repeatPass` | `AudioClipEduAttacher::SetRepeatPass`<br>`0x1004c6788` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AudioClipEduAttacher::GetMarkupText at 0x1004c6be4 | store at 0x1004c67a4: GetTwobyteContent() |
