# `METATIMESIG::CreateTimeSigMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(TIMESIG&, MarkupElement const&)`. Built at `0x10030e8ac`; stored in `0x102bbed78`.

Read for: `timeSig (in METATIMESIG::CreateMarkupMap())`, `dispSig (in METATIMESIG::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `beats` | `METATIMESIG::SetBeats`<br>`0x10030e824` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by METATIMESIG::CreateMarkupFromTimeSig at 0x10030f00c | store at 0x10030e840: GetTwobyteContent() |
| `divbeat` | `METATIMESIG::SetDivBeat`<br>`0x10030e850` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by METATIMESIG::CreateMarkupFromTimeSig at 0x10030f038 | store at 0x10030e86c: GetTwobyteContent() |
| `altNumTsig` | `METATIMESIG::SetCompositeUpper`<br>`0x10030e87c` | mapped | `0x4` | 2 | `0x80` | `int16_t` | presence sets the bits |  | confirmed by METATIMESIG::CreateMarkupFromTimeSig at 0x10030f068 | store at 0x10030e884: orr([obj+0x4]2, 128) |
| `altDenTsig` | `METATIMESIG::SetCompositeLower`<br>`0x10030e88c` | mapped | `0x4` | 2 | `0x40` | `int16_t` | presence sets the bits |  | confirmed by METATIMESIG::CreateMarkupFromTimeSig at 0x10030f098 | store at 0x10030e894: orr([obj+0x4]2, 64) |
| `abbrvTime` | `METATIMESIG::SetAbbreviateTimeSig`<br>`0x10030e89c` | mapped | `0x4` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by METATIMESIG::CreateMarkupFromTimeSig at 0x10030f0c8 | store at 0x10030e8a4: orr([obj+0x4]2, 2) |
