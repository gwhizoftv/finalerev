# `PlaybackRoute::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(PlaybackRoute&, MarkupElement const&)`. Built at `0x10099b1f4`; stored in `0x102bc7280`.

Read for: `playbackRoute`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `virtChannel` | `PlaybackRoute::SetVirtChannel`<br>`0x10099af50` | mapped | `0x0` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by PlaybackRoute::GetMarkupText at 0x10099b708 | store at 0x10099af6c: GetTwobyteContent() |
| `patchType` | `PlaybackRoute::SetPatchType`<br>`0x10099af7c` | not decoded | `0x2` | 2 |  | `int16_t` | value not traced to the element: [stack+0x28]2; enum table PatchTypeMarkup::CreateMarkupMap() | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54be8: [stack+0x28]2 |
| `patchType` | `PlaybackRoute::SetPatchType`<br>`0x10099af7c` | not decoded | `0x4` | 2 |  | `int16_t` | value not traced to the element: [stack+0x2a]2; enum table PatchTypeMarkup::CreateMarkupMap() | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54bf0: [stack+0x2a]2 |
| `patch` | `PlaybackRoute::SetPatch`<br>`0x10099b010` | not decoded | `0x2` | 2 |  | `int16_t` | value not traced to the element: [stack+0x8]2 | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54be8: [stack+0x8]2 |
| `patch` | `PlaybackRoute::SetPatch`<br>`0x10099b010` | not decoded | `0x4` | 2 |  | `int16_t` | value not traced to the element: [stack+0xa]2 | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54bf0: [stack+0xa]2 |
| `lsb` | `PlaybackRoute::SetLsb`<br>`0x10099b068` | not decoded | `0x2` | 2 |  | `int16_t` | value not traced to the element: [stack+0x8]2 | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54be8: [stack+0x8]2 |
| `lsb` | `PlaybackRoute::SetLsb`<br>`0x10099b068` | not decoded | `0x4` | 2 |  | `int16_t` | value not traced to the element: [stack+0xa]2 | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54bf0: [stack+0xa]2 |
| `msb` | `PlaybackRoute::SetMsb`<br>`0x10099b0c0` | not decoded | `0x2` | 2 |  | `int16_t` | value not traced to the element: [stack+0x8]2 | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54be8: [stack+0x8]2 |
| `msb` | `PlaybackRoute::SetMsb`<br>`0x10099b0c0` | not decoded | `0x4` | 2 |  | `int16_t` | value not traced to the element: [stack+0xa]2 | PlaybackRoute::SetFinPatch(FIN_PATCH const&) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54bf0: [stack+0xa]2 |
| `percMapRefID` | `PlaybackRoute::SetPercMapRefID`<br>`0x10099b118` | mapped | `0x6` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by PlaybackRoute::GetMarkupText at 0x10099b828 | store at 0x10099b134: GetUtwobyteContent() |
| `soundUUID` | `PlaybackRoute::SetSoundUUID`<br>`0x10099b144` | partial | `0x8` | 8 |  | `int64_t` | via boost::uuids::uuid boost::uuids::string_generator::operator()<char const*>(char const*, char const*) const; via _strlen; operator() | PlaybackRoute::SetSoundUUID(boost::uuids::uuid) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54bf8: operator() |
| `soundUUID` | `PlaybackRoute::SetSoundUUID`<br>`0x10099b144` | partial | `0x10` | 8 |  | `int64_t` | value not traced to the element: ? | PlaybackRoute::SetSoundUUID(boost::uuids::uuid) | writer found; its value is not a traced field load (PlaybackRoute::GetMarkupText) | store at 0x100a54bf8: ? |
