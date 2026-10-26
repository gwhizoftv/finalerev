# `KeySignature::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(KeySignature&, MarkupElement const&)`. Built at `0x1004c58ec`; stored in `0x102bc15d8`.

Read for: `keySig (in MSPEC::CreateMarkupMap())`, `keySig (in METAKEYSIG::CreateMarkupMap())`, `keySig (in OssiaHeader::CreateMarkupMap())`, `keySig (in FloatKeyTime::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `key` | `KeySignature::SetKey`<br>`0x1004c5868` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 0 |  | mismatch: KeySignature::AddToMarkup reads +0 (2 bytes) at 0x1004c5af8 | store at 0x1004c5888: 0 |
| `key` | `KeySignature::SetKey`<br>`0x1004c5868` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by KeySignature::AddToMarkup at 0x1004c5af8 | store at 0x1004c5898: GetTwobyteContent() |
| `key` | `KeySignature::SetKey`<br>`0x1004c5868` | mapped | `0x2` | 2 |  | `int16_t` | presence stores 0 |  | mismatch: KeySignature::AddToMarkup reads +0 (2 bytes) at 0x1004c5af8 | store at 0x1004c589c: 0 |
| `keyless` | `KeySignature::SetKeyless`<br>`0x1004c58b8` | mapped | `0x0` | 4 |  | `int32_t` | presence stores 0x10000 |  | writer found; its value is not a traced field load (KeySignature::AddToMarkup) | store at 0x1004c58c8: 0x10000 |
| `keyless` | `KeySignature::SetKeyless`<br>`0x1004c58b8` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 0 |  | writer found; its value is not a traced field load (KeySignature::AddToMarkup) | store at 0x1004c58cc: 0 |
| `hideKeySigShowAccis` | `KeySignature::SetHideKeySigShowAccis`<br>`0x1004c58e0` | mapped | `0x4` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by KeySignature::AddToMarkup at 0x1004c5b2c | store at 0x1004c58e4: 1 |
