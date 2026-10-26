# `STEMCONNECT::CreateStemConnectMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(AccidentalOptions&, MarkupElement const&)`. Built at `0x10062b598`; stored in `0x102bc3128`.

Read for: `stemConnect (in StemOptions::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `font` | `STEMCONNECT::SetFont`<br>`0x10062b824` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by STEMCONNECT::AddToMarkup at 0x10062b21c | store at 0x10062b840: GetTwobyteContent() |
| `symbol` | `STEMCONNECT::SetSymbol`<br>`0x10062b850` | mapped | `0x2` | 4 |  | `uint32_t` | GetUfourbyteContent |  | confirmed by STEMCONNECT::AddToMarkup at 0x10062b248 | store at 0x10062b86c: GetUfourbyteContent() |
| `upStemVert` | `STEMCONNECT::SetUpStemVert`<br>`0x10062b87c` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by STEMCONNECT::AddToMarkup at 0x10062b274 | store at 0x10062b898: GetTwobyteContent() |
| `downStemVert` | `STEMCONNECT::SetDownStemVert`<br>`0x10062b8a8` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by STEMCONNECT::AddToMarkup at 0x10062b2a0 | store at 0x10062b8c4: GetTwobyteContent() |
| `upStemHorz` | `STEMCONNECT::SetUpStemHorz`<br>`0x10062b8d4` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by STEMCONNECT::AddToMarkup at 0x10062b2cc | store at 0x10062b8f0: GetTwobyteContent() |
| `downStemHorz` | `STEMCONNECT::SetDownStemHorz`<br>`0x10062b900` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by STEMCONNECT::AddToMarkup at 0x10062b2f8 | store at 0x10062b91c: GetTwobyteContent() |
