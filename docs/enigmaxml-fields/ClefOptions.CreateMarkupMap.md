# `ClefOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ClefOptions&, MarkupElement const&)`. Built at `0x1006bfd50`; stored in `0x102bc3b00`.

Read for: `clefOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `defaultClef` | `ClefOptions::SetDefaultClef`<br>`0x1006bfbc4` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c03a4 | store at 0x1006bfbe0: GetTwobyteContent() |
| `endMeasClefPercent` | `ClefOptions::SetEndMeasClefPercent`<br>`0x1006bfbf0` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c03d0 | store at 0x1006bfc0c: GetTwobyteContent() |
| `endMeasClefPosAdd` | `ClefOptions::SetEndMeasClefPosAdd`<br>`0x1006bfc1c` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c03fc | store at 0x1006bfc38: GetTwobyteContent() |
| `clefFront` | `ClefOptions::SetClefFront`<br>`0x1006bfc48` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c0428 | store at 0x1006bfc64: GetTwobyteContent() |
| `clefBack` | `ClefOptions::SetClefBack`<br>`0x1006bfc74` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c0454 | store at 0x1006bfc90: GetTwobyteContent() |
| `showClefFirstSystemOnly` | `ClefOptions::SetShowClefFirstSystemOnly`<br>`0x1006bfca0` | mapped | `0xa` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by ClefOptions::GetMarkupText at 0x1006c0488 | store at 0x1006bfca4: 1 |
| `clefKey` | `ClefOptions::SetClefKey`<br>`0x1006bfcac` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c04b4 | store at 0x1006bfcc8: GetTwobyteContent() |
| `clefTime` | `ClefOptions::SetClefTime`<br>`0x1006bfcd8` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by ClefOptions::GetMarkupText at 0x1006c04e0 | store at 0x1006bfcf4: GetTwobyteContent() |
| `cautionaryClefChanges` | `ClefOptions::SetCautionaryClefChanges`<br>`0x1006bfd04` | mapped | `0x10` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by ClefOptions::GetMarkupText at 0x1006c0514 | store at 0x1006bfd08: 1 |
| `clefDef` | `ClefOptions::SetClefDef`<br>`0x1006bfd10` | delegated |  |  |  |  | nested element read with CLEFDEF::CreateMarkupMap() |  | not compared | ClefOptions::SetClefDef(ClefOptions&, MarkupElement const&) at 0x1006bfd10: tracker found no field store |
