# `SSENDPT::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SSENDPT&, SSENDPT&, MarkupElement const&)`. Built at `0x1008d98dc`; stored in `0x102bc6458`.

Read for: `endPt (in SSTERMSEG::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `inst` | `SSENDPT::SetInst`<br>`0x1008d9804` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SSENDPT::AddToMarkup at 0x1008d9b30 | store at 0x1008d9820: GetTwobyteContent() |
| `meas` | `SSENDPT::SetMeas`<br>`0x1008d9830` | mapped | `0x4` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1008d985c: -1 |
| `meas` | `SSENDPT::SetMeas`<br>`0x1008d9830` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SSENDPT::AddToMarkup at 0x1008d9b60 | store at 0x1008d986c: GetTwobyteContent() |
| `edu` | `SSENDPT::SetEdu`<br>`0x1008d987c` | mapped | `0x4` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x1008d9890: -1 |
| `edu` | `SSENDPT::SetEdu`<br>`0x1008d987c` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by SSENDPT::AddToMarkup at 0x1008d9b9c | store at 0x1008d98a0: GetFourbyteContent() |
| `entryNum` | `SSENDPT::SetEntryNum`<br>`0x1008d98b0` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by SSENDPT::AddToMarkup at 0x1008d9bc0 | store at 0x1008d98cc: GetFourbyteContent() |
