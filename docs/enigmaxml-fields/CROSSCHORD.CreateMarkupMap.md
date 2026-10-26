# `CROSSCHORD::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(CROSSCHORD&, MarkupElement const&)`. Built at `0x10077495c`; stored in `0x102bc4758`.

Read for: `crossChord`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `fretboardSymbolID` | `CROSSCHORD::SetFretboardSymbolID`<br>`0x1007748d8` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by CROSSCHORD::GetMarkupText at 0x100774d54 | store at 0x1007748f4: GetTwobyteContent() |
| `keyMatch` | `CROSSCHORD::SetKeyMatch`<br>`0x100774910` | not decoded |  |  |  |  | writes global 0x102b8d83c (4 bytes) = add([global+0x102b8d83c]4, 1) |  | not compared | CROSSCHORD::SetKeyMatch(CROSSCHORD&, MarkupElement const&) at 0x100774910: tracker found no field store |
