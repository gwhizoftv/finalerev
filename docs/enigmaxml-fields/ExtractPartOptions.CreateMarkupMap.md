# `ExtractPartOptions::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ExtractPartOptions&, MarkupElement const&)`. Built at `0x1001e68c8`; stored in `0x102bbd6b8`.

Read for: `extractPartOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `askForFileName` | `ExtractPartOptions::SetAskForFileName`<br>`0x1001e63b0` | mapped | `0x0` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by ExtractPartOptions::GetMarkupText at 0x1001e6d24 | store at 0x1001e63b4: 1 |
| `openPart` | `ExtractPartOptions::SetOpenPart`<br>`0x1001e63bc` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by ExtractPartOptions::GetMarkupText at 0x1001e6d58 | store at 0x1001e63c0: 1 |
