# `BASELINES::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1001c6948`; stored in `0x102bbd328`.

Read for: `baselinesChords`, `baselinesFingerboards`, `baselinesExprAboveStaff`, `baselinesExprBelowStaff`, `baselinesLyricsChorus`, `baselinesLyricsSection`, `baselinesLyricsVerse`, `baselinesSysChords`, `baselinesSysFingerboards`, `baselinesSysExprAboveStaff`, `baselinesSysExprBelowStaff`, `baselinesSysLyricsChorus`, `baselinesSysLyricsSection`, `baselinesSysLyricsVerse`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `basedisp` | `BASELINES::SetBasedisp`<br>`0x1001c68e0` | mapped | `0x0` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1001c68f4: -1 |
| `basedisp` | `BASELINES::SetBasedisp`<br>`0x1001c68e0` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BASELINES::GetMarkupText at 0x1001c7804 | store at 0x1001c6904: GetFourbyteContent() |
| `lyricNumber` | `BASELINES::SetLyricNumber`<br>`0x1001c6914` | mapped | `0x4` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x1001c6928: 0xffff |
| `lyricNumber` | `BASELINES::SetLyricNumber`<br>`0x1001c6914` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by BASELINES::GetMarkupText at 0x1001c783c | store at 0x1001c6938: GetTwobyteContent() |
