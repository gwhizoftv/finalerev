# `edb::MusicSharingLinkage::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(edb::MusicSharingLinkage&, MarkupElement const&)`. Built at `0x1006f6bf8`; stored in `0x102bc4068`.

Read for: `flagOptions`, `musicSharingLinkage`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `bundleID` | `edb::MusicSharingLinkage::SetBundleID`<br>`0x1006f6d0c` | mapped | `0x0` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by edb::MusicSharingLinkage::GetMarkupText at 0x1006f6b3c | store at 0x1006f6d28: GetUfourbyteContent() |
| `userID` | `edb::MusicSharingLinkage::SetUserID`<br>`0x1006f6d38` | mapped | `0x4` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by edb::MusicSharingLinkage::GetMarkupText at 0x1006f6b68 | store at 0x1006f6d54: GetUfourbyteContent() |
