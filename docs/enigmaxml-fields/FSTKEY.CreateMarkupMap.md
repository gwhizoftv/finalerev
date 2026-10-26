# `FSTKEY::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(short*, MarkupElement const&)`. Built at `0x1006f600c`; stored in `0x102bc4000`.

Read for: `fstKeyFlats`, `fstKeySharps`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `tcent` | `FSTKEY::SetTcent`<br>`0x1006f5fc4` | not decoded |  |  |  |  | writes global 0x102b8aef0 (4 bytes) = add([global+0x102b8aef0]4, 1) |  | not compared | FSTKEY::SetTcent(short*, MarkupElement const&) at 0x1006f5fc4: tracker found no field store |
