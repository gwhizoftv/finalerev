# `AAMOUNT::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x100916e8c`; stored in `0x102bc6a20`.

Read for: `acciAmountFlats`, `acciAmountSharps`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `amount` | `AAMOUNT::SetAmount`<br>`0x100916e44` | not decoded |  |  |  |  | writes global 0x102b97e5c (4 bytes) = add([global+0x102b97e5c]4, 1) |  | not compared | AAMOUNT::SetAmount(short*, MarkupElement const&) at 0x100916e44: tracker found no field store |
