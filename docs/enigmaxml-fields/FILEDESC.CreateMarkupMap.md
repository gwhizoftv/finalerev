# `FILEDESC::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FILEDESC&, MarkupElement const&)`. Built at `0x1008e7ccc`; stored in `0x102bc67a0`.

Read for: `audioFileDesc`, `finnamFileDesc`, `fileDesc`, `movieFileDesc`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `version` | `FILEDESC::SetVersion`<br>`0x1008e7ba0` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FILEDESC::GetMarkupText at 0x1008e8420 | store at 0x1008e7bbc: GetTwobyteContent() |
| `pathType` | `FILEDESC::SetPathType`<br>`0x1008e7bcc` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 0; enum table TPathTypeMarkup::CreateMarkupMap() |  | writer found; its value is not a traced field load (FILEDESC::GetMarkupText) | store at 0x1008e7c18: 0 |
| `pathID` | `FILEDESC::SetPathID`<br>`0x1008e7c48` | mapped | `0x4` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FILEDESC::GetMarkupText at 0x1008e8490 | store at 0x1008e7c64: GetUtwobyteContent() |
| `volRefNum` | `FILEDESC::SetVolRefNum`<br>`0x1008e7c74` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FILEDESC::GetMarkupText at 0x1008e84bc | store at 0x1008e7c90: GetTwobyteContent() |
| `dirID` | `FILEDESC::SetDirID`<br>`0x1008e7ca0` | mapped | `0x8` | 4 |  | `int32_t` | GetFourbyteContent |  | confirmed by FILEDESC::GetMarkupText at 0x1008e84e8 | store at 0x1008e7cbc: GetFourbyteContent() |
