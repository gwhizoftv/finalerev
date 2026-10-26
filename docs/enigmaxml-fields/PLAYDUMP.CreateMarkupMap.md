# `PLAYDUMP::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PLAYDUMP&, MarkupElement const&)`. Built at `0x1003366a0`; stored in `0x102bbf4a0`.

Read for: `playDumpShape`, `playDumpText`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `dataItems` | `PLAYDUMP::SetDataItems`<br>`0x100336628` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PLAYDUMP::GetMarkupText at 0x100336a40 | store at 0x100336644: GetTwobyteContent() |
| `data` | `PLAYDUMP::SetData`<br>`0x100336654` | not decoded |  |  |  |  | writes global 0x1029ee118 (4 bytes) = add([global+0x1029ee118]4, 1) |  | not compared | PLAYDUMP::SetData(PLAYDUMP&, MarkupElement const&) at 0x100336654: tracker found no field store |
