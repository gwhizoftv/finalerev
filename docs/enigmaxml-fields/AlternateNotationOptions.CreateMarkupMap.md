# `AlternateNotationOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1001e518c`; stored in `0x102bbd620`.

Read for: `alternateNotationOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `halfSlashLift` | `AlternateNotationOptions::SetHalfSlashLift`<br>`0x1001e5058` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e57b0 | store at 0x1001e5074: GetTwobyteContent() |
| `wholeSlashLift` | `AlternateNotationOptions::SetWholeSlashLift`<br>`0x1001e5084` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e57dc | store at 0x1001e50a0: GetTwobyteContent() |
| `dWholeSlashLift` | `AlternateNotationOptions::SetDblWholeSlashLift`<br>`0x1001e50b0` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e5808 | store at 0x1001e50cc: GetTwobyteContent() |
| `halfSlashStemLift` | `AlternateNotationOptions::SetHalfSlashStemLift`<br>`0x1001e50dc` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e5834 | store at 0x1001e50f8: GetTwobyteContent() |
| `quartSlashStemLift` | `AlternateNotationOptions::SetQuartSlashStemLift`<br>`0x1001e5108` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e5860 | store at 0x1001e5124: GetTwobyteContent() |
| `quartSlashLift` | `AlternateNotationOptions::SetQuartSlashLift`<br>`0x1001e5134` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e588c | store at 0x1001e5150: GetTwobyteContent() |
| `twoMeasNumLift` | `AlternateNotationOptions::SetTwoMeasNumLift`<br>`0x1001e5160` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by AlternateNotationOptions::GetMarkupText at 0x1001e58b8 | store at 0x1001e517c: GetTwobyteContent() |
