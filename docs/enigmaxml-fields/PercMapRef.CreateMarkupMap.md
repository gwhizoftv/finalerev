# `PercMapRef::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PercMapRef&, MarkupElement const&)`. Built at `0x10081c244`; stored in `0x102bc5428`.

Read for: `percMapRef`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `mapFileDescID` | `PercMapRef::SetMapFileDescID`<br>`0x10081c1c0` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PercMapRef::GetMarkupText at 0x10081c594 | store at 0x10081c1dc: GetUtwobyteContent() |
| `mapName` | `PercMapRef::SetMapName`<br>`0x10081c1ec` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x8 |  | not compared | PercMapRef::SetMapName(PercMapRef&, MarkupElement const&) at 0x10081c1ec: tracker found no field store |
