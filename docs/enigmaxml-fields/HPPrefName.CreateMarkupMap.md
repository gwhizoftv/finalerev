# `HPPrefName::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(HPPrefName&, MarkupElement const&)`. Built at `0x100976824`; stored in `0x102bc6fa8`.

Read for: `hpPrefName`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `name` | `HPPrefName::SetName`<br>`0x1009767c0` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x0; writes global 0x102b991b0 (1 bytes) = 1 |  | not compared | HPPrefName::SetName(HPPrefName&, MarkupElement const&) at 0x1009767c0: tracker found no field store |
