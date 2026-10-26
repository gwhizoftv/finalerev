# `FCFretGroup::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FCFretGroup&, MarkupElement const&)`. Built at `0x10025f234`; stored in `0x102bbddb8`.

Read for: `fretGroup`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `fretInstID` | `FCFretGroup::SetFretInstID`<br>`0x10025f198` | mapped | `0x0` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FCFretGroup::GetMarkupText at 0x10025f600 | store at 0x10025f1b4: GetUtwobyteContent() |
| `name` | `FCFretGroup::SetName`<br>`0x10025f1d0` | partial | `0xc` | 2 |  | `int16_t` | value not traced to the element: ? | FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&) > estrncpy(unsigned short*, unsigned long, unsigned short const*, unsigned long) | writer found; its value is not a traced field load (FCFretGroup::GetMarkupText) | store at 0x100020d10: ? |
| `name` | `FCFretGroup::SetName`<br>`0x10025f1d0` | partial | `0x6a` | 2 |  | `int16_t` | presence stores 0 | FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&) > estrncpy(unsigned short*, unsigned long, unsigned short const*, unsigned long) | writer found; its value is not a traced field load (FCFretGroup::GetMarkupText) | store at 0x100020d28: 0 |
| `name` | `FCFretGroup::SetName`<br>`0x10025f1d0` | partial | `0x6a` | 2 |  | `int16_t` | presence stores 0 | FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&) | writer found; its value is not a traced field load (FCFretGroup::GetMarkupText) | store at 0x1008ae0cc: 0 |
| `name` | `FCFretGroup::SetName`<br>`0x10025f1d0` | partial | `0xe` |  |  |  | delegated to _bzero with the object +0xe | FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&) > estrncpy(unsigned short*, unsigned long, unsigned short const*, unsigned long) | not compared | call at 0x100020d1c |
