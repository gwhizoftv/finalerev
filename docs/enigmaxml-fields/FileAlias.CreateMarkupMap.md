# `FileAlias::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FileAlias&, MarkupElement const&)`. Built at `0x10065b298`; stored in `0x102bc3490`.

Read for: `audioFileAlias`, `finnamFileAlias`, `fileAlias`, `movieFileAlias`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `length` | `FileAlias::SetLength`<br>`0x10065b1fc` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by FileAlias::GetMarkupText at 0x10065b974 | store at 0x10065b218: GetUfourbyteContent() |
| `aliasHandle` | `FileAlias::SetAliasHandle`<br>`0x10065b234` | delegated |  |  |  |  | delegates to FinString::operator=(FinString const&) with the object +0x8; writes global 0x102b7d48d (1 bytes) = 1 |  | not compared | FileAlias::SetAliasHandle(FileAlias&, MarkupElement const&) at 0x10065b234: tracker found no field store |
