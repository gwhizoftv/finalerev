# `AccidentalOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1004d5e78`; stored in `0x102bc1710`.

Read for: `accidentalOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `overlap` | `AccidentalOptions::SetOverlap`<br>`0x1004d5d90` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AccidentalOptions::GetMarkupText at 0x1004d6478 | store at 0x1004d5dac: GetTwobyteContent() |
| `bacciAdd` | `AccidentalOptions::SetMultiSymAcciIntraSymGap`<br>`0x1004d5dbc` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AccidentalOptions::GetMarkupText at 0x1004d64a4 | store at 0x1004d5dd8: GetTwobyteContent() |
| `useNewAcciPositioning` | `AccidentalOptions::SetUseNewAcciPositioning`<br>`0x1004d5de8` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by AccidentalOptions::GetMarkupText at 0x1004d64d8 | store at 0x1004d5dec: 1 |
| `frontAcciSepar` | `AccidentalOptions::SetFrontAcciSepar`<br>`0x1004d5df4` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AccidentalOptions::GetMarkupText at 0x1004d6504 | store at 0x1004d5e10: GetTwobyteContent() |
| `acciNoteSpace` | `AccidentalOptions::SetAcciNoteSpace`<br>`0x1004d5e20` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AccidentalOptions::GetMarkupText at 0x1004d6530 | store at 0x1004d5e3c: GetTwobyteContent() |
| `acciAcciSpace` | `AccidentalOptions::SetAcciAcciSpace`<br>`0x1004d5e4c` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AccidentalOptions::GetMarkupText at 0x1004d655c | store at 0x1004d5e68: GetTwobyteContent() |
