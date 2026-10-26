# `FlagOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FlagOptions&, MarkupElement const&)`. Built at `0x1007d7808`; stored in `0x102bc4f20`.

Read for: `flagOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `straightFlags` | `FlagOptions::SetStraightFlags`<br>`0x1007d74b8` | mapped | `0x26` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by FlagOptions::GetMarkupText at 0x1007d83cc | store at 0x1007d74bc: 1 |
| `upHAdj` | `FlagOptions::SetUpHAdj`<br>`0x1007d74c4` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d83f8 | store at 0x1007d74e0: GetTwobyteContent() |
| `downHAdj` | `FlagOptions::SetDownHAdj`<br>`0x1007d74f0` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8424 | store at 0x1007d750c: GetTwobyteContent() |
| `upHAdj2` | `FlagOptions::SetUpHAdj2`<br>`0x1007d751c` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8450 | store at 0x1007d7538: GetTwobyteContent() |
| `downHAdj2` | `FlagOptions::SetDownHAdj2`<br>`0x1007d7548` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d847c | store at 0x1007d7564: GetTwobyteContent() |
| `upHAdj16` | `FlagOptions::SetUpHAdj16`<br>`0x1007d7574` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d84a8 | store at 0x1007d7590: GetTwobyteContent() |
| `downHAdj16` | `FlagOptions::SetDownHAdj16`<br>`0x1007d75a0` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d84d4 | store at 0x1007d75bc: GetTwobyteContent() |
| `eighthFlagHoist` | `FlagOptions::SetEighthFlagHoist`<br>`0x1007d75cc` | mapped | `0x24` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8500 | store at 0x1007d75e8: GetTwobyteContent() |
| `stUpHAdj` | `FlagOptions::SetStUpHAdj`<br>`0x1007d75f8` | mapped | `0x10` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d852c | store at 0x1007d7614: GetTwobyteContent() |
| `stDownHAdj` | `FlagOptions::SetStDownHAdj`<br>`0x1007d7624` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8558 | store at 0x1007d7640: GetTwobyteContent() |
| `upVAdj` | `FlagOptions::SetUpVAdj`<br>`0x1007d7650` | mapped | `0x14` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8584 | store at 0x1007d766c: GetTwobyteContent() |
| `downVAdj` | `FlagOptions::SetDownVAdj`<br>`0x1007d767c` | mapped | `0x16` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d85b0 | store at 0x1007d7698: GetTwobyteContent() |
| `upVadj2` | `FlagOptions::SetUpVAdj2`<br>`0x1007d76a8` | mapped | `0x18` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d85dc | store at 0x1007d76c4: GetTwobyteContent() |
| `downVAdj2` | `FlagOptions::SetDownVAdj2`<br>`0x1007d76d4` | mapped | `0x1a` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8608 | store at 0x1007d76f0: GetTwobyteContent() |
| `upVAdj16` | `FlagOptions::SetUpVAdj16`<br>`0x1007d7700` | mapped | `0x1c` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8634 | store at 0x1007d771c: GetTwobyteContent() |
| `downVAdj16` | `FlagOptions::SetDownVAdj16`<br>`0x1007d772c` | mapped | `0x1e` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8660 | store at 0x1007d7748: GetTwobyteContent() |
| `stUpVAdj` | `FlagOptions::SetStUpVAdj`<br>`0x1007d7758` | mapped | `0x20` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d868c | store at 0x1007d7774: GetTwobyteContent() |
| `stDownVAdj` | `FlagOptions::SetStDownVAdj`<br>`0x1007d7784` | mapped | `0x22` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d86b8 | store at 0x1007d77a0: GetTwobyteContent() |
| `separ` | `FlagOptions::SetSeparation`<br>`0x1007d77b0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d86e4 | store at 0x1007d77cc: GetTwobyteContent() |
| `extra` | `FlagOptions::SetExtra`<br>`0x1007d77dc` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FlagOptions::GetMarkupText at 0x1007d8710 | store at 0x1007d77f8: GetTwobyteContent() |
