# `HENTRY::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(HENTRY&, MarkupElement const&)`. Built at `0x100681048`; stored in `0x102bc36f8`.

Read for: `entry`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `dura` | `HENTRY::SetDura`<br>`0x100680ce0` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by HENTRY::GetMarkupText at 0x100684434 | store at 0x100680cfc: GetTwobyteContent() |
| `numNotes` | `HENTRY::SetNumNotes`<br>`0x100680d18` | mapped | `0x16` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by HENTRY::GetMarkupText at 0x100684444 | store at 0x100680d34: GetTwobyteContent() |
| `posi` | `HENTRY::SetPosi`<br>`0x100680d50` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by HENTRY::GetMarkupText at 0x100684454 | store at 0x100680d6c: GetTwobyteContent() |
| `isValid` | `HENTRY::SetIsValid`<br>`0x100680d7c` | mapped | `0x10` | 4 | `0x80000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680d84: orr([obj+0x10]4, 0x80000000) |
| `isNote` | `HENTRY::SetIsNote`<br>`0x100680d8c` | mapped | `0x10` | 4 | `0x40000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680d94: orr([obj+0x10]4, 0x40000000) |
| `controller` | `HENTRY::SetController`<br>`0x100680d9c` | mapped | `0x10` | 4 | `0x20000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680da4: orr([obj+0x10]4, 0x20000000) |
| `v2` | `HENTRY::SetV2`<br>`0x100680dac` | mapped | `0x10` | 4 | `0x10000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680db4: orr([obj+0x10]4, 0x10000000) |
| `createdByHP` | `HENTRY::SetCreatedByHP`<br>`0x100680dbc` | mapped | `0x10` | 4 | `0x8000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680dc4: orr([obj+0x10]4, 0x8000000) |
| `playDisabledByHP` | `HENTRY::SetPlayDisabledByHP`<br>`0x100680dcc` | mapped | `0x10` | 4 | `0x2000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680dd4: orr([obj+0x10]4, 0x2000000) |
| `floatRest` | `HENTRY::SetFloatRest`<br>`0x100680ddc` | mapped | `0x10` | 4 | `0x1000000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680de4: orr([obj+0x10]4, 0x1000000) |
| `graceNote` | `HENTRY::SetGraceNote`<br>`0x100680dec` | mapped | `0x10` | 4 | `0x800000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680df4: orr([obj+0x10]4, 0x800000) |
| `noteDetail` | `HENTRY::SetNoteDetail`<br>`0x100680dfc` | mapped | `0x10` | 4 | `0x400000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e04: orr([obj+0x10]4, 0x400000) |
| `articDetail` | `HENTRY::SetArticDetail`<br>`0x100680e0c` | mapped | `0x10` | 4 | `0x200000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e14: orr([obj+0x10]4, 0x200000) |
| `lyricDetail` | `HENTRY::SetLyricDetail`<br>`0x100680e1c` | mapped | `0x10` | 4 | `0x100000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e24: orr([obj+0x10]4, 0x100000) |
| `tupletStart` | `HENTRY::SetTupletStart`<br>`0x100680e2c` | mapped | `0x10` | 4 | `0x80000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e34: orr([obj+0x10]4, 0x80000) |
| `splitRest` | `HENTRY::SetSplitRest`<br>`0x100680e3c` | mapped | `0x10` | 4 | `0x40000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e44: orr([obj+0x10]4, 0x40000) |
| `performanceData` | `HENTRY::SetPerformanceData`<br>`0x100680e4c` | mapped | `0x10` | 4 | `0x20000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e54: orr([obj+0x10]4, 0x20000) |
| `ignore` | `HENTRY::SetIgnore`<br>`0x100680e5c` | mapped | `0x10` | 4 | `0x8000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e64: orr([obj+0x10]4, 0x8000) |
| `beamExt` | `HENTRY::SetBeamExt`<br>`0x100680e6c` | mapped | `0x10` | 4 | `0x4000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e74: orr([obj+0x10]4, 0x4000) |
| `flipTie` | `HENTRY::SetFlipTie`<br>`0x100680e7c` | mapped | `0x10` | 4 | `0x2000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e84: orr([obj+0x10]4, 0x2000) |
| `dotTieAlt` | `HENTRY::SetDotTieAlt`<br>`0x100680e8c` | mapped | `0x10` | 4 | `0x1000` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680e94: orr([obj+0x10]4, 0x1000) |
| `beam` | `HENTRY::SetBeam`<br>`0x100680e9c` | mapped | `0x10` | 4 | `0x800` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680ea4: orr([obj+0x10]4, 0x800) |
| `secBeam` | `HENTRY::SetSecBeam`<br>`0x100680eac` | mapped | `0x10` | 4 | `0x400` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680eb4: orr([obj+0x10]4, 0x400) |
| `freezeStem` | `HENTRY::SetFreezeStem`<br>`0x100680ebc` | mapped | `0x10` | 4 | `0x100` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680ec4: orr([obj+0x10]4, 256) |
| `stemDetail` | `HENTRY::SetStemDetail`<br>`0x100680ecc` | mapped | `0x10` | 4 | `0x80` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680ed4: orr([obj+0x10]4, 128) |
| `crossStaff` | `HENTRY::SetCrossStaff`<br>`0x100680edc` | mapped | `0x10` | 4 | `0x40` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680ee4: orr([obj+0x10]4, 64) |
| `reverseUpStem` | `HENTRY::SetReverseUpStem`<br>`0x100680eec` | mapped | `0x10` | 4 | `0x10` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680ef4: orr([obj+0x10]4, 16) |
| `reverseDownStem` | `HENTRY::SetReverseDownStem`<br>`0x100680efc` | mapped | `0x10` | 4 | `0x8` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680f04: orr([obj+0x10]4, 8) |
| `doubleStem` | `HENTRY::SetDoubleStem`<br>`0x100680f0c` | mapped | `0x10` | 4 | `0x4` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680f14: orr([obj+0x10]4, 4) |
| `splitStem` | `HENTRY::SetSplitStem`<br>`0x100680f1c` | mapped | `0x10` | 4 | `0x2` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680f24: orr([obj+0x10]4, 2) |
| `upStem` | `HENTRY::SetUpStem`<br>`0x100680f2c` | mapped | `0x10` | 4 | `0x1` | `int32_t` | presence sets the bits |  | no writer found | store at 0x100680f34: orr([obj+0x10]4, 1) |
| `checkAccis` | `HENTRY::SetCheckAccisForConverter`<br>`0x100680f3c` | mapped | `0x14` | 2 | `0x4` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680f44: orr([obj+0x14]2, 4) |
| `dummy` | `HENTRY::SetDummy`<br>`0x100680f4c` | mapped | `0x14` | 2 | `0x10` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680f54: orr([obj+0x14]2, 16) |
| `smartShapeDetail` | `HENTRY::SetSmartShapeDetail`<br>`0x100680f5c` | mapped | `0x14` | 2 | `0x20` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680f64: orr([obj+0x14]2, 32) |
| `noLeger` | `HENTRY::SetNoLeger`<br>`0x100680f6c` | mapped | `0x14` | 2 | `0x40` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680f74: orr([obj+0x14]2, 64) |
| `sorted` | `HENTRY::SetSorted`<br>`0x100680f7c` | mapped | `0x14` | 2 | `0x80` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680f84: orr([obj+0x14]2, 128) |
| `slashGrace` | `HENTRY::SetSlashGrace`<br>`0x100680f8c` | mapped | `0x14` | 2 | `0x100` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680f94: orr([obj+0x14]2, 256) |
| `flatBeam` | `HENTRY::SetFlatBeam`<br>`0x100680f9c` | mapped | `0x14` | 2 | `0x200` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680fa4: orr([obj+0x14]2, 512) |
| `noPlayback` | `HENTRY::SetNoPlayback`<br>`0x100680fac` | mapped | `0x14` | 2 | `0x400` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680fb4: orr([obj+0x14]2, 0x400) |
| `noSpacing` | `HENTRY::SetNoSpacing`<br>`0x100680fbc` | mapped | `0x14` | 2 | `0x800` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680fc4: orr([obj+0x14]2, 0x800) |
| `freezeBeam` | `HENTRY::SetFreezeBeam`<br>`0x100680fcc` | mapped | `0x14` | 2 | `0x1000` | `int16_t` | presence sets the bits |  | no writer found | store at 0x100680fd4: orr([obj+0x14]2, 0x1000) |
| `note` | `HENTRY::SetNote`<br>`0x100680fdc` | delegated |  |  |  |  | writes global 0x102b7e1c0 (4 bytes) = add([global+0x102b7e1c0]4, 1); nested element read with ENOTE::CreateMarkupMap() |  | not compared | HENTRY::SetNote(HENTRY&, MarkupElement const&) at 0x100680fdc: tracker found no field store |
