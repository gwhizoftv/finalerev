# `SEPARATES_RepeatEndingText::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SEPARATES_RepeatEndingText&, SEPARATES_RepeatEndingText&, MarkupElement const&)`. Built at `0x10043a050`; stored in `0x102bc0cd8`.

Read for: `separatesRepeatEndingText`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `instno` | `SEPARATES_RepeatEndingText::SetInstno`<br>`0x100439f80` | mapped | `0x8` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x100439f94: 0xffff |
| `instno` | `SEPARATES_RepeatEndingText::SetInstno`<br>`0x100439f80` | mapped | `0x8` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x1004389a4 | store at 0x100439fa4: GetTwobyteContent() |
| `x1add` | `SEPARATES_RepeatEndingText::SetX1add`<br>`0x100439fb4` | mapped | `0xc` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100439fc8: -1 |
| `x1add` | `SEPARATES_RepeatEndingText::SetX1add`<br>`0x100439fb4` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a0c | store at 0x100439fd8: GetTwobyteContent() |
| `y1add` | `SEPARATES_RepeatEndingText::SetY1add`<br>`0x100439fe8` | mapped | `0xc` | 4 |  | `int32_t` | into the second record parameter: presence stores -1 |  | not compared (second record parameter) | store at 0x100439ffc: -1 |
| `y1add` | `SEPARATES_RepeatEndingText::SetY1add`<br>`0x100439fe8` | mapped | `0xe` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a3c | store at 0x10043a00c: GetTwobyteContent() |
| `y2add` | `SEPARATES_RepeatEndingText::SetY2add`<br>`0x10043a01c` | mapped | `0x12` | 2 |  | `int16_t` | into the second record parameter: presence stores 0xffff |  | not compared (second record parameter) | store at 0x10043a030: 0xffff |
| `y2add` | `SEPARATES_RepeatEndingText::SetY2add`<br>`0x10043a01c` | mapped | `0x12` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SEPARATES_RepeatBack::GetMarkupText at 0x100438a9c | store at 0x10043a040: GetTwobyteContent() |
