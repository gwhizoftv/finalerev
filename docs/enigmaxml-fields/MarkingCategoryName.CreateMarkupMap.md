# `MarkingCategoryName::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(MarkingCategoryName&, MarkupElement const&)`. Built at `0x100804210`; stored in `0x102bc52c8`.

Read for: `markingsCategoryName`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `name` | `MarkingCategoryName::SetName`<br>`0x1008042c4` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x0; writes global 0x102b918e1 (1 bytes) = 1 |  | not compared | MarkingCategoryName::SetName(MarkingCategoryName&, MarkupElement const&) at 0x1008042c4: tracker found no field store |
