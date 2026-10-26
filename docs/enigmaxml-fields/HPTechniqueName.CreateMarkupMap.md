# `HPTechniqueName::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(HPTechniqueName&, MarkupElement const&)`. Built at `0x10085cba0`; stored in `0x102bc59b0`.

Read for: `hpTechniqueName`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `name` | `HPTechniqueName::SetName`<br>`0x10085cb3c` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x0; writes global 0x102b93e18 (1 bytes) = 1 |  | not compared | HPTechniqueName::SetName(HPTechniqueName&, MarkupElement const&) at 0x10085cb3c: tracker found no field store |
