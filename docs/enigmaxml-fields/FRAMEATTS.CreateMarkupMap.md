# `FRAMEATTS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FRAMEATTS&, MarkupElement const&)`. Built at `0x100368054`; stored in `0x102bbfad0`.

Read for: `frameAtts`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `transpose` | `FRAMEATTS::SetTranspose`<br>`0x100367e48` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368ba4 | store at 0x100367e64: GetTwobyteContent() |
| `restLevel` | `FRAMEATTS::SetRestLevel`<br>`0x100367e74` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368bd0 | store at 0x100367e90: GetTwobyteContent() |
| `hhockID` | `FRAMEATTS::SetHhockID`<br>`0x100367ea0` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368bfc | store at 0x100367ebc: GetTwobyteContent() |
| `doMask` | `FRAMEATTS::SetDoMask`<br>`0x100367ecc` | mapped | `0xa` | 2 | `0x8000` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368c2c | store at 0x100367ed4: orr([obj+0xa]2, 0x8000) |
| `doMask` | `FRAMEATTS::SetDoMask`<br>`0x100367ecc` | mapped | `0x6` | 4 |  | `int32_t` | presence stores -1 |  | mismatch: FRAMEATTS::GetMarkupText reads +a (2 bytes, bits 0x8000) at 0x100368c2c | store at 0x100367edc: -1 |
| `noNoteAlt` | `FRAMEATTS::SetNoNoteAlt`<br>`0x100367ee4` | mapped | `0x6` | 4 | `0x400000` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368c68 | store at 0x100367eec: and([obj+0x6]4, 0xffbfffff) |
| `noArtics` | `FRAMEATTS::SetNoArtics`<br>`0x100367ef4` | mapped | `0x6` | 4 | `0x200000` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368c9c | store at 0x100367efc: and([obj+0x6]4, 0xffdfffff) |
| `noSlurs` | `FRAMEATTS::SetNoSlurs`<br>`0x100367f04` | mapped | `0x6` | 4 | `0x8000` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368cd0 | store at 0x100367f0c: and([obj+0x6]4, 0xffff7fff) |
| `noLyrics` | `FRAMEATTS::SetNoLyrics`<br>`0x100367f14` | mapped | `0x6` | 4 | `0x100000` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368d04 | store at 0x100367f1c: and([obj+0x6]4, 0xffefffff) |
| `noBeamExt` | `FRAMEATTS::SetNoBeamExt`<br>`0x100367f24` | mapped | `0x6` | 4 | `0x4000` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368d38 | store at 0x100367f2c: and([obj+0x6]4, 0xffffbfff) |
| `noSecBeam` | `FRAMEATTS::SetNoSecBeam`<br>`0x100367f34` | mapped | `0x6` | 4 | `0x400` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368d6c | store at 0x100367f3c: and([obj+0x6]4, 0xfffffbff) |
| `noStemAlt` | `FRAMEATTS::SetNoStemAlt`<br>`0x100367f44` | mapped | `0x6` | 4 | `0x80` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368da0 | store at 0x100367f4c: and([obj+0x6]4, 0xffffff7f) |
| `noCrossEnt` | `FRAMEATTS::SetNoCrossEnt`<br>`0x100367f54` | mapped | `0x6` | 4 | `0x40` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368dd4 | store at 0x100367f5c: and([obj+0x6]4, 0xffffffbf) |
| `noRevUpStem` | `FRAMEATTS::SetNoRevUpStem`<br>`0x100367f64` | mapped | `0x6` | 4 | `0x10` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368e08 | store at 0x100367f6c: and([obj+0x6]4, 0xffffffef) |
| `noRevDownStem` | `FRAMEATTS::SetNoRevDownStem`<br>`0x100367f74` | mapped | `0x6` | 4 | `0x8` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368e3c | store at 0x100367f7c: and([obj+0x6]4, 0xfffffff7) |
| `noDblStem` | `FRAMEATTS::SetNoDblStem`<br>`0x100367f84` | mapped | `0x6` | 4 | `0x4` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368e70 | store at 0x100367f8c: and([obj+0x6]4, 0xfffffffb) |
| `noSplitStem` | `FRAMEATTS::SetNoSplitStem`<br>`0x100367f94` | mapped | `0x6` | 4 | `0x2` | `int32_t` | presence clears the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368ea4 | store at 0x100367f9c: and([obj+0x6]4, 0xfffffffd) |
| `doTranspose` | `FRAMEATTS::SetDoTranspose`<br>`0x100367fa4` | mapped | `0xa` | 2 | `0x4000` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368ed4 | store at 0x100367fac: orr([obj+0xa]2, 0x4000) |
| `doHocketting` | `FRAMEATTS::SetDoHocketting`<br>`0x100367fb4` | mapped | `0xa` | 2 | `0x2000` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368f04 | store at 0x100367fbc: orr([obj+0xa]2, 0x2000) |
| `freezeStems` | `FRAMEATTS::SetFreezeStems`<br>`0x100367fc4` | mapped | `0xa` | 2 | `0x1000` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368f34 | store at 0x100367fcc: orr([obj+0xa]2, 0x1000) |
| `hideOthers` | `FRAMEATTS::SetHideOthers`<br>`0x100367fd4` | mapped | `0xa` | 2 | `0x800` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368f64 | store at 0x100367fdc: orr([obj+0xa]2, 0x800) |
| `hideControls` | `FRAMEATTS::SetHideVoice2`<br>`0x100367fe4` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368f94 | store at 0x100367fec: orr([obj+0xa]2, 0x400) |
| `useRestLevel` | `FRAMEATTS::SetUseRestLevel`<br>`0x100367ff4` | mapped | `0xa` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368fc4 | store at 0x100367ffc: orr([obj+0xa]2, 512) |
| `rebeam` | `FRAMEATTS::SetRebeam`<br>`0x100368004` | mapped | `0xa` | 2 | `0x80` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100368ff4 | store at 0x10036800c: orr([obj+0xa]2, 128) |
| `useBeamChart` | `FRAMEATTS::SetUseBeamChart`<br>`0x100368014` | mapped | `0xa` | 2 | `0x40` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100369024 | store at 0x10036801c: orr([obj+0xa]2, 64) |
| `freezeToUp` | `FRAMEATTS::SetFreezeToUp`<br>`0x100368024` | mapped | `0xa` | 2 | `0x8` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100369054 | store at 0x10036802c: orr([obj+0xa]2, 8) |
| `hockEntVsDur` | `FRAMEATTS::SetHockEntVsDur`<br>`0x100368034` | mapped | `0xa` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x100369084 | store at 0x10036803c: orr([obj+0xa]2, 4) |
| `realChrom` | `FRAMEATTS::SetRealChrom`<br>`0x100368044` | mapped | `0xa` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by FRAMEATTS::GetMarkupText at 0x1003690b4 | store at 0x10036804c: orr([obj+0xa]2, 2) |
