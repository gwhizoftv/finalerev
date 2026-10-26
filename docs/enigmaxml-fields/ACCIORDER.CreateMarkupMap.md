# `ACCIORDER::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x1004c3c7c`; stored in `0x102bc1570`.

Read for: `acciOrderFlats`, `acciOrderSharps`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `acci` | `ACCIORDER::SetAcci`<br>`0x1004c3c34` | not decoded |  |  |  |  | writes global 0x102b74d68 (4 bytes) = add([global+0x102b74d68]4, 1) |  | not compared | ACCIORDER::SetAcci(short*, MarkupElement const&) at 0x1004c3c34: tracker found no field store |
