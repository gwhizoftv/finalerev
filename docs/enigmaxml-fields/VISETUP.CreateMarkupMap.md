# `VISETUP::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(VISETUP&, MarkupElement const&)`. Built at `0x10062979c`; stored in `0x102bc3038`.

Read for: `viSetup`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `useState` | `VISETUP::SetUseState`<br>`0x100629784` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by VISETUP::GetMarkupText at 0x100629ac0 | store at 0x100629788: 1 |
| `reverbState` | `VISETUP::SetReverbState`<br>`0x100629790` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by VISETUP::GetMarkupText at 0x100629af4 | store at 0x100629794: 1 |
