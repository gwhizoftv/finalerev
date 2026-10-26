# `HPTechniqueFilter::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(HPTechniqueFilter&, MarkupElement const&)`. Built at `0x10066cc54`; stored in `0x102bc35c0`.

Read for: `hpTechniqueFilter`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `filter` | `HPTechniqueFilter::SetFilter`<br>`0x10066cbf0` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x0; writes global 0x102b7d910 (1 bytes) = 1 |  | not compared | HPTechniqueFilter::SetFilter(HPTechniqueFilter&, MarkupElement const&) at 0x10066cbf0: tracker found no field store |
