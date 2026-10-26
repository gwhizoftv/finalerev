# `BeamAlt::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)`. Built at `0x1003354f4`; stored in `0x102bbf3d8`.

Read for: `beamAltPrimDownStem`, `beamAltPrimUpStem`, `beamAltSecDownStem`, `beamAltSecUpStem`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `xAdd` | `BeamAlt::SetXAdd`<br>`0x100335324` | mapped | `0x10` | 4 |  | `int32_t` | into the second record parameter: presence copies 4 bytes from the global at 0x102bc1e48 |  | not compared (second record parameter) | store at 0x100335344: [global+0x102bc1e48]4 |
| `xAdd` | `BeamAlt::SetXAdd`<br>`0x100335324` | mapped | `0x0` | 16 |  | `uint8_t[16]` | into the second record parameter: presence copies 16 bytes from the global at 0x102bc1e38 |  | not compared (second record parameter) | store at 0x100335348: [global+0x102bc1e38]16 |
| `xAdd` | `BeamAlt::SetXAdd`<br>`0x100335324` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamAlt::GetMarkupText at 0x100335b00 | store at 0x100335358: GetTwobyteContent() |
| `yAdd` | `BeamAlt::SetYAdd`<br>`0x100335368` | mapped | `0x10` | 4 |  | `int32_t` | into the second record parameter: presence copies 4 bytes from the global at 0x102bc1e48 |  | not compared (second record parameter) | store at 0x100335388: [global+0x102bc1e48]4 |
| `yAdd` | `BeamAlt::SetYAdd`<br>`0x100335368` | mapped | `0x0` | 16 |  | `uint8_t[16]` | into the second record parameter: presence copies 16 bytes from the global at 0x102bc1e38 |  | not compared (second record parameter) | store at 0x10033538c: [global+0x102bc1e38]16 |
| `yAdd` | `BeamAlt::SetYAdd`<br>`0x100335368` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamAlt::GetMarkupText at 0x100335b30 | store at 0x10033539c: GetTwobyteContent() |
| `sxAdd` | `BeamAlt::SetSxAdd`<br>`0x1003353ac` | mapped | `0x10` | 4 |  | `int32_t` | into the second record parameter: presence copies 4 bytes from the global at 0x102bc1e48 |  | not compared (second record parameter) | store at 0x1003353cc: [global+0x102bc1e48]4 |
| `sxAdd` | `BeamAlt::SetSxAdd`<br>`0x1003353ac` | mapped | `0x0` | 16 |  | `uint8_t[16]` | into the second record parameter: presence copies 16 bytes from the global at 0x102bc1e38 |  | not compared (second record parameter) | store at 0x1003353d0: [global+0x102bc1e38]16 |
| `sxAdd` | `BeamAlt::SetSxAdd`<br>`0x1003353ac` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamAlt::GetMarkupText at 0x100335b60 | store at 0x1003353e0: GetTwobyteContent() |
| `syAdd` | `BeamAlt::SetSyAdd`<br>`0x1003353f0` | mapped | `0x10` | 4 |  | `int32_t` | into the second record parameter: presence copies 4 bytes from the global at 0x102bc1e48 |  | not compared (second record parameter) | store at 0x100335410: [global+0x102bc1e48]4 |
| `syAdd` | `BeamAlt::SetSyAdd`<br>`0x1003353f0` | mapped | `0x0` | 16 |  | `uint8_t[16]` | into the second record parameter: presence copies 16 bytes from the global at 0x102bc1e38 |  | not compared (second record parameter) | store at 0x100335414: [global+0x102bc1e38]16 |
| `syAdd` | `BeamAlt::SetSyAdd`<br>`0x1003353f0` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamAlt::GetMarkupText at 0x100335b90 | store at 0x100335424: GetTwobyteContent() |
| `dura` | `BeamAlt::SetDura`<br>`0x100335434` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100335448: 0xffff |
| `dura` | `BeamAlt::SetDura`<br>`0x100335434` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamAlt::GetMarkupText at 0x100335bc0 | store at 0x100335458: GetTwobyteContent() |
| `context` | `BeamAlt::SetStyle`<br>`0x100335468` | mapped | `0xa` | 2 |  | `int16_t` | via BeamingStyleMarkup::GetBeamingStyleFromMarkupText(FinString const&); GetBeamingStyleFromMarkupText() |  | writer found; its value is not a traced field load (BeamAlt::GetMarkupText) | store at 0x100335490: GetBeamingStyleFromMarkupText() |
| `beamWidth` | `BeamAlt::SetBeamWidth`<br>`0x1003354c0` | mapped | `0xc` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1003354d4: 0xffff |
| `beamWidth` | `BeamAlt::SetBeamWidth`<br>`0x1003354c0` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BeamAlt::GetMarkupText at 0x100335c38 | store at 0x1003354e4: GetTwobyteContent() |
