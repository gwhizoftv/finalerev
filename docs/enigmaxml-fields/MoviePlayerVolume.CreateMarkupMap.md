# `MoviePlayerVolume::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MoviePlayerVolume&, MarkupElement const&)`. Built at `0x10044ab64`; stored in `0x102bc0de0`.

Read for: `moviePlayerVolume`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `volumeState` | `MoviePlayerVolume::SetVolumeState`<br>`0x10044ab38` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by MoviePlayerVolume::GetMarkupText at 0x10044ade8 | store at 0x10044ab54: GetTwobyteContent() |
