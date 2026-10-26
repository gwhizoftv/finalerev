# `PERFDATA::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PERFDATA&, MarkupElement const&)`. Built at `0x10047c064`; stored in `0x102bc0ff8`.

Read for: `perfData`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `noteID` | `PERFDATA::SetNoteID`<br>`0x10047bf88` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PERFDATA::GetMarkupText at 0x10047c4b0 | store at 0x10047bfa4: GetTwobyteContent() |
| `startAdd` | `PERFDATA::SetStartAdd`<br>`0x10047bfb4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PERFDATA::GetMarkupText at 0x10047c4dc | store at 0x10047bfd0: GetTwobyteContent() |
| `endAdd` | `PERFDATA::SetEndAdd`<br>`0x10047bfe0` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PERFDATA::GetMarkupText at 0x10047c508 | store at 0x10047bffc: GetTwobyteContent() |
| `keyAdd` | `PERFDATA::SetKeyAdd`<br>`0x10047c00c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PERFDATA::GetMarkupText at 0x10047c534 | store at 0x10047c028: GetTwobyteContent() |
| `velocity` | `PERFDATA::SetVelocity`<br>`0x10047c038` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PERFDATA::GetMarkupText at 0x10047c560 | store at 0x10047c054: GetTwobyteContent() |
