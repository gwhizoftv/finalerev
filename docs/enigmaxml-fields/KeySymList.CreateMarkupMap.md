# `KeySymList::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(KeySymList&, MarkupElement const&)`. Built at `0x10083e098`; stored in `0x102bc54b8`.

Read for: `keySymList`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `string` | `KeySymList::SetString`<br>`0x10083e034` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x0; writes global 0x102b92840 (1 bytes) = 1 |  | not compared | KeySymList::SetString(KeySymList&, MarkupElement const&) at 0x10083e034: tracker found no field store |
