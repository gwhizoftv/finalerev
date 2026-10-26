# `ENOTE::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(ENOTE&, MarkupElement const&)`. Built at `0x100847d20`; stored in `0x102bc55d0`.

Read for: `note (in HENTRY::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `harmLev` | `ENOTE::SetHarmLev`<br>`0x100847be0` | partial | `0x0` | 2 |  | `int16_t` | GetTwobyteContent staged in 0x102b92b52; stored as asm_tcd(); via asm_tcd(short, short, bool, unsigned short*) | staged in global 0x102b92b52 > ENOTE::CreateFromMarkup(MarkupElement const&) > ENOTE::AssembleTCD(short, short, bool, unsigned short*) | writer found; its value is not a traced field load (ENOTE::CreateMarkupElement) | store at 0x1001c612c: asm_tcd() |
| `harmAlt` | `ENOTE::SetHarmAlt`<br>`0x100847c10` | partial | `0x0` | 2 |  | `int16_t` | GetTwobyteContent staged in 0x102b92b56; stored as asm_tcd(); via asm_tcd(short, short, bool, unsigned short*) | staged in global 0x102b92b56 > ENOTE::CreateFromMarkup(MarkupElement const&) > ENOTE::AssembleTCD(short, short, bool, unsigned short*) | writer found; its value is not a traced field load (ENOTE::CreateMarkupElement) | store at 0x1001c612c: asm_tcd() |
| `isValid` | `ENOTE::SetIsValid`<br>`0x100847c40` | mapped | `0x2` | 4 | `0x80000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x1008484ac | store at 0x100847c48: orr([obj+0x2]4, 0x80000000) |
| `tieStart` | `ENOTE::SetTieStart`<br>`0x100847c50` | mapped | `0x2` | 4 | `0x40000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x1008484dc | store at 0x100847c58: orr([obj+0x2]4, 0x40000000) |
| `tieEnd` | `ENOTE::SetTieEnd`<br>`0x100847c60` | mapped | `0x2` | 4 | `0x20000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084850c | store at 0x100847c68: orr([obj+0x2]4, 0x20000000) |
| `crossStaff` | `ENOTE::SetCrossStaff`<br>`0x100847c70` | mapped | `0x2` | 4 | `0x10000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084853c | store at 0x100847c78: orr([obj+0x2]4, 0x10000000) |
| `upStemSecond` | `ENOTE::SetUpStemSecond`<br>`0x100847c80` | mapped | `0x2` | 4 | `0x8000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084856c | store at 0x100847c88: orr([obj+0x2]4, 0x8000000) |
| `downStemSecond` | `ENOTE::SetDownStemSecond`<br>`0x100847c90` | mapped | `0x2` | 4 | `0x4000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084859c | store at 0x100847c98: orr([obj+0x2]4, 0x4000000) |
| `upSplitStem` | `ENOTE::SetUpSplitStem`<br>`0x100847ca0` | mapped | `0x2` | 4 | `0x2000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x1008485cc | store at 0x100847ca8: orr([obj+0x2]4, 0x2000000) |
| `showAcci` | `ENOTE::SetShowAcci`<br>`0x100847cb0` | mapped | `0x2` | 4 | `0x1000000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x1008485fc | store at 0x100847cb8: orr([obj+0x2]4, 0x1000000) |
| `parenAcci` | `ENOTE::SetParenAcci`<br>`0x100847cc0` | mapped | `0x2` | 4 | `0x800000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084862c | store at 0x100847cc8: orr([obj+0x2]4, 0x800000) |
| `noPlayback` | `ENOTE::SetNoPlayback`<br>`0x100847cd0` | mapped | `0x2` | 4 | `0x400000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084865c | store at 0x100847cd8: orr([obj+0x2]4, 0x400000) |
| `noSpacing` | `ENOTE::SetNoSpacing`<br>`0x100847ce0` | mapped | `0x2` | 4 | `0x200000` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084868c | store at 0x100847ce8: orr([obj+0x2]4, 0x200000) |
| `freezeAcci` | `ENOTE::SetFreezeAcci`<br>`0x100847cf0` | mapped | `0x2` | 4 | `0x2` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x1008486bc | store at 0x100847cf8: orr([obj+0x2]4, 2) |
| `hidden` | `ENOTE::SetHidden`<br>`0x100847d00` | mapped | `0x2` | 4 | `0x10` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x1008486ec | store at 0x100847d08: orr([obj+0x2]4, 16) |
| `playDisabledByHP` | `ENOTE::SetPlayDisabledByHP`<br>`0x100847d10` | mapped | `0x2` | 4 | `0x80` | `int32_t` | presence sets the bits |  | confirmed by ENOTE::CreateMarkupElement at 0x10084871c | store at 0x100847d18: orr([obj+0x2]4, 128) |
