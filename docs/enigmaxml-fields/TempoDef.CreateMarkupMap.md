# `TempoDef::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TempoDef&, MarkupElement const&)`. Built at `0x10048f8a8`; stored in `0x102bc12e8`.

Read for: `tempoDef`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `eldur` | `TempoDef::SetEldur`<br>`0x10048f7c0` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by TempoDef::GetMarkupText at 0x10048fc6c | store at 0x10048f7dc: GetFourbyteContent() |
| `relativeRatio` | `TempoDef::SetRelativeRatio`<br>`0x10048f7ec` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | writer found; its value is not a traced field load (TempoDef::GetMarkupText) | store at 0x10048f808: GetFourbyteContent() |
| `relativeRatio` | `TempoDef::SetRelativeRatio`<br>`0x10048f7ec` | mapped | `0x8` | 2 |  | `int16_t` | presence stores 0 |  | writer found; its value is not a traced field load (TempoDef::GetMarkupText) | store at 0x10048f80c: 0 |
| `relativeRatio` | `TempoDef::SetRelativeRatio`<br>`0x10048f7ec` | mapped | `0xa` | 2 | `0x1` | `int16_t` | presence sets the bits |  | writer found; its value is not a traced field load (TempoDef::GetMarkupText) | store at 0x10048f818: orr([obj+0xa]2, 1) |
| `absoluteRatio` | `TempoDef::SetAbsoluteRatio`<br>`0x10048f834` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by TempoDef::GetMarkupText at 0x10048fc44 | store at 0x10048f850: GetFourbyteContent() |
| `unit` | `TempoDef::SetUnit`<br>`0x10048f86c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by TempoDef::GetMarkupText at 0x10048fc80 | store at 0x10048f888: GetTwobyteContent() |
| `reservedForHP` | `TempoDef::SetReservedForHP`<br>`0x10048f898` | mapped | `0xa` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by TempoDef::GetMarkupText at 0x10048fc98 | store at 0x10048f8a0: orr([obj+0xa]2, 2) |
