# `BeamStub::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BeamStub&, MarkupElement const&)`. Built at `0x1001ebb30`; stored in `0x102bbd7c8`.

Read for: `beamStub`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `do8th` | `BeamStub::SetDo8th`<br>`0x1001eba90` | mapped | `0x8` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb728 | store at 0x1001eba98: orr([obj+0x8]2, 512) |
| `do16th` | `BeamStub::SetDo16th`<br>`0x1001ebaa0` | mapped | `0x8` | 2 | `0x100` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb760 | store at 0x1001ebaa8: orr([obj+0x8]2, 256) |
| `do32nd` | `BeamStub::SetDo32nd`<br>`0x1001ebab0` | mapped | `0x8` | 2 | `0x80` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb798 | store at 0x1001ebab8: orr([obj+0x8]2, 128) |
| `do64th` | `BeamStub::SetDo64th`<br>`0x1001ebac0` | mapped | `0x8` | 2 | `0x40` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb7d0 | store at 0x1001ebac8: orr([obj+0x8]2, 64) |
| `do128th` | `BeamStub::SetDo128th`<br>`0x1001ebad0` | mapped | `0x8` | 2 | `0x20` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb808 | store at 0x1001ebad8: orr([obj+0x8]2, 32) |
| `do256th` | `BeamStub::SetDo256th`<br>`0x1001ebae0` | mapped | `0x8` | 2 | `0x10` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb840 | store at 0x1001ebae8: orr([obj+0x8]2, 16) |
| `do512th` | `BeamStub::SetDo512th`<br>`0x1001ebaf0` | mapped | `0x8` | 2 | `0x8` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb878 | store at 0x1001ebaf8: orr([obj+0x8]2, 8) |
| `do1024th` | `BeamStub::SetDo1024th`<br>`0x1001ebb00` | mapped | `0x8` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb8b0 | store at 0x1001ebb08: orr([obj+0x8]2, 4) |
| `do2048th` | `BeamStub::SetDo2048th`<br>`0x1001ebb10` | mapped | `0x8` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb8e8 | store at 0x1001ebb18: orr([obj+0x8]2, 2) |
| `do4096th` | `BeamStub::SetDo4096th`<br>`0x1001ebb20` | mapped | `0x8` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by BeamExtend::GetMarkupText at 0x1001eb920 | store at 0x1001ebb28: orr([obj+0x8]2, 1) |
