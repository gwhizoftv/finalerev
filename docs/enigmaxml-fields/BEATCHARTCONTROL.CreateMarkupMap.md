# `BEATCHARTCONTROL::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BEATCHARTCONTROL&, MarkupElement const&)`. Built at `0x100879e30`; stored in `0x102bc5ac0`.

Read for: `beatChart`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `totalDur` | `BEATCHARTCONTROL::SetTotalDur`<br>`0x100879d70` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BEATCHARTCONTROL::GetMarkupText at 0x10087a1b8 | store at 0x100879d8c: GetFourbyteContent() |
| `totalWidth` | `BEATCHARTCONTROL::SetTotalWidth`<br>`0x100879d9c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BEATCHARTCONTROL::GetMarkupText at 0x10087a1e4 | store at 0x100879db8: GetTwobyteContent() |
| `minWidth` | `BEATCHARTCONTROL::SetMinWidth`<br>`0x100879dc8` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BEATCHARTCONTROL::GetMarkupText at 0x10087a210 | store at 0x100879de4: GetTwobyteContent() |
| `allotWidth` | `BEATCHARTCONTROL::SetAllotWidth`<br>`0x100879df4` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BEATCHARTCONTROL::GetMarkupText at 0x10087a23c | store at 0x100879e10: GetTwobyteContent() |
| `control` | `BEATCHARTCONTROL::IterateControlElement`<br>`0x100879e20` | not decoded |  |  |  |  | writes global 0x102bc5ab0 (1 bytes) = 1 |  | not compared | BEATCHARTCONTROL::IterateControlElement(BEATCHARTCONTROL&, MarkupElement const&) at 0x100879e20: tracker found no field store |
