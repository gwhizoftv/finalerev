# `BankInfo::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x100684f7c`; stored in `0x102bc37d8`.

Read for: `audioUnitInfo`, `vstInfo`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `pluginID` | `BankInfo::SetPluginID_Primary`<br>`0x100684ecc` | mapped | `0x0` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BankInfo::GetMarkupText at 0x100685488 | store at 0x100684ee8: GetFourbyteContent() |
| `pluginIDSecondary` | `BankInfo::SetPluginID_Secondary`<br>`0x100684ef8` | mapped | `0x4` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by BankInfo::GetMarkupText at 0x1006854b4 | store at 0x100684f14: GetFourbyteContent() |
| `pluginName` | `BankInfo::SetPluginName`<br>`0x100684f24` | delegated |  |  |  |  | delegates to _memcpy with the object +0x8 |  | not compared | BankInfo::SetPluginName(BankInfo&, MarkupElement const&) at 0x100684f24: tracker found no field store |
