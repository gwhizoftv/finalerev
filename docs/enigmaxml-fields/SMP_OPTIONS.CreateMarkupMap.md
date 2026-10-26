# `SMP_OPTIONS::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(SMP_OPTIONS&, MarkupElement const&)`. Built at `0x10066e87c`; stored in `0x102bc3628`.

Read for: `smpOptions`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `soloStaff` | `SMP_OPTIONS::SetSoloStaff`<br>`0x10066e61c` | mapped | `0x82` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f234 | store at 0x10066e638: GetTwobyteContent() |
| `soloInst` | `SMP_OPTIONS::SetSoloInst`<br>`0x10066e648` | mapped | `0x84` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f260 | store at 0x10066e664: GetTwobyteContent() |
| `iaEnabled` | `SMP_OPTIONS::SetIaEnabled`<br>`0x10066e674` | mapped | `0x88` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f294 | store at 0x10066e678: 1 |
| `includeMusFile` | `SMP_OPTIONS::SetIncludeMusFile`<br>`0x10066e680` | mapped | `0x8c` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f2c8 | store at 0x10066e684: 1 |
| `isAssessable` | `SMP_OPTIONS::SetIsAssessable`<br>`0x10066e68c` | mapped | `0x90` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f2fc | store at 0x10066e690: 1 |
| `includeAudio` | `SMP_OPTIONS::SetIncludeAudio`<br>`0x10066e698` | mapped | `0x92` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f330 | store at 0x10066e69c: 1 |
| `useLinkedPartsForSmInsts` | `SMP_OPTIONS::SetUseLinkedPartsForSmInsts`<br>`0x10066e6a4` | mapped | `0x94` | 2 |  | `int16_t` | presence stores 1 |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f364 | store at 0x10066e6a8: 1 |
| `partIDForDisplay` | `SMP_OPTIONS::SetPartIDForDisplay`<br>`0x10066e6b0` | mapped | `0x96` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by SMP_OPTIONS::GetMarkupText at 0x10066f390 | store at 0x10066e6cc: GetTwobyteContent() |
| `accomp` | `SMP_OPTIONS::SetAccomp`<br>`0x10066e6dc` | mapped | `0x0` | 2 |  | `short` | appends one short, by FinVector<short>::AddItem to the container at this offset: GetTwobyteContent |  | writer found; its value is not a traced field load (SMP_OPTIONS::GetMarkupText) | store at 0x10066e708: GetTwobyteContent() |
| `smInstName` | `SMP_OPTIONS::SetSmInstName`<br>`0x10066e71c` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x20 |  | not compared | SMP_OPTIONS::SetSmInstName(SMP_OPTIONS&, MarkupElement const&) at 0x10066e71c: tracker found no field store |
| `title` | `SMP_OPTIONS::SetTitle`<br>`0x10066e774` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x38 |  | not compared | SMP_OPTIONS::SetTitle(SMP_OPTIONS&, MarkupElement const&) at 0x10066e774: tracker found no field store |
| `composer` | `SMP_OPTIONS::SetComposer`<br>`0x10066e7cc` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x50 |  | not compared | SMP_OPTIONS::SetComposer(SMP_OPTIONS&, MarkupElement const&) at 0x10066e7cc: tracker found no field store |
| `copyright` | `SMP_OPTIONS::SetCopyright`<br>`0x10066e824` | delegated |  |  |  |  | delegates to FinUString::operator=(FinUString const&) with the object +0x68 |  | not compared | SMP_OPTIONS::SetCopyright(SMP_OPTIONS&, MarkupElement const&) at 0x10066e824: tracker found no field store |
