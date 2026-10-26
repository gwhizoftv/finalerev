# `FC_AudioPlayData::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x100256eec`; stored in `0x102bbdd50`.

Read for: `audioPlayData`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `outputLevel` | `FC_AudioPlayData::SetOutputLevel`<br>`0x100256e74` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_AudioPlayData::GetMarkupText at 0x1002572b0 | store at 0x100256e90: GetTwobyteContent() |
| `pan` | `FC_AudioPlayData::SetPan`<br>`0x100256ea0` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FC_AudioPlayData::GetMarkupText at 0x1002572dc | store at 0x100256ebc: GetTwobyteContent() |
| `play` | `FC_AudioPlayData::SetPlay`<br>`0x100256ecc` | mapped | `0xa` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by FC_AudioPlayData::GetMarkupText at 0x10025730c | store at 0x100256ed4: orr([obj+0xa]2, 1) |
| `solo` | `FC_AudioPlayData::SetSolo`<br>`0x100256edc` | mapped | `0xa` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by FC_AudioPlayData::GetMarkupText at 0x10025733c | store at 0x100256ee4: orr([obj+0xa]2, 2) |
