# `OssiaHeader::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(OssiaHeader&, MarkupElement const&)`. Built at `0x10048134c`; stored in `0x102bc1138`.

Read for: `ossiaHeader`, `shapeList`, `shapeData`, `tempoDef`, `data (in SHAPEDATA::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `clef` | `OssiaHeader::SetClef`<br>`0x1004811d4` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaHeader::GetMarkupText at 0x1004818a4 | store at 0x1004811f0: GetTwobyteContent() |
| `key` | `OssiaHeader::SetKeyPre18`<br>`0x100481200` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | no writer found | store at 0x10048122c: GetTwobyteContent() |
| `key` | `OssiaHeader::SetKeyPre18`<br>`0x100481200` | mapped | `0xe` | 2 |  | `int16_t` | presence stores 0 |  | no writer found | store at 0x100481230: 0 |
| `keySig` | `OssiaHeader::SetKeySig`<br>`0x100481240` | delegated |  |  |  |  | delegates to indirect call through GetSetter() with the object +0xc; delegates to void MarkupReaderForTag::LoopThroughMarkup<AccidentalOptions>(AccidentalOptions&, MarkupElement const&) with the object +0xc; writes global 0x102b74d6d (1 bytes) = 0; writes global 0x102b74d6c (1 bytes) = 0; writes global 0x102bc15c8 (1 bytes) = 0; nested element read with KeySignature::CreateMarkupMap() |  | not compared | OssiaHeader::SetKeySig(OssiaHeader&, MarkupElement const&) at 0x100481240: tracker found no field store |
| `beats` | `OssiaHeader::SetBeats`<br>`0x100481248` | mapped | `0x4` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaHeader::GetMarkupText at 0x100481914 | store at 0x100481264: GetTwobyteContent() |
| `divbeat` | `OssiaHeader::SetDivbeat`<br>`0x100481274` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaHeader::GetMarkupText at 0x100481940 | store at 0x100481290: GetTwobyteContent() |
| `group` | `OssiaHeader::SetGroup`<br>`0x1004812a0` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by OssiaHeader::GetMarkupText at 0x10048196c | store at 0x1004812bc: GetTwobyteContent() |
| `altNumTsig` | `OssiaHeader::SetAltNumTsig`<br>`0x1004812cc` | mapped | `0xa` | 2 | `0x400` | `int16_t` | presence sets the bits |  | confirmed by OssiaHeader::GetMarkupText at 0x10048199c | store at 0x1004812d4: orr([obj+0xa]2, 0x400) |
| `altDenTsig` | `OssiaHeader::SetAltDenTsig`<br>`0x1004812dc` | mapped | `0xa` | 2 | `0x200` | `int16_t` | presence sets the bits |  | confirmed by OssiaHeader::GetMarkupText at 0x1004819cc | store at 0x1004812e4: orr([obj+0xa]2, 512) |
| `barline` | `OssiaHeader::SetBarline`<br>`0x1004812ec` | mapped | `0xa` | 2 | `0xf0` | `int16_t` | bits from orr(and([obj+0xa]2, 0xffffff0f), GetBarlineStyleFromMarkupText()) | OssiaHeader::SetBarlineStyle(BARLINE_STYLE) | writer found; its value is not a traced field load (OssiaHeader::GetMarkupText) | store at 0x10036f3b0: orr(and([obj+0xa]2, 0xffffff0f), GetBarlineStyleFromMarkupText()) |
