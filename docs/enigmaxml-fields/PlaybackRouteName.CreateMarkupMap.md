# `PlaybackRouteName::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PlaybackRouteName&, MarkupElement const&)`. Built at `0x10048064c`; stored in `0x102bc10d0`.

Read for: `playbackRouteName`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `name` | `PlaybackRouteName::SetName`<br>`0x1004805e8` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x0; writes global 0x102b738c8 (1 bytes) = 1 |  | not compared | PlaybackRouteName::SetName(PlaybackRouteName&, MarkupElement const&) at 0x1004805e8: tracker found no field store |
