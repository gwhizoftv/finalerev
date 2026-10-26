# `VolumeValue::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(VolumeValue&, MarkupElement const&)`. Built at `0x100aa18bc`; stored in `0x102bc7f08`.

Read for: `volumeValue`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `volume` | `VolumeValue::SetVolume`<br>`0x100aa1890` | mapped | `0x0` | 4 |  | `float` | GetFloatContent |  | confirmed by VolumeValue::GetMarkupText at 0x100aa1b40 | store at 0x100aa18ac: GetFloatContent() |
