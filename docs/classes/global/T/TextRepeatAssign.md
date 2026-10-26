# `TextRepeatAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 73, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | yes: vtable `0x1029100e0`, 3 slots in its first group | decoded vtable |
| Base classes | `SEPARATE_USER` (public) | typeinfo |
| Functions | 77 in 5 file ranges | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (49), [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) (21), [530](../../../source-files/530-EXDATA.CPP.md) (5), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [458](../../../source-files/458-DRWRPTXT.CPP.md) (1) |
| Declared in the header | 77 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `TextRepeatAssign::IsIndividualPositioningLinked(short, short) const` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TextRepeatAssign::~TextRepeatAssign()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1003c8664` | `TextRepeatAssign::LoadMask(TextRepeatAssign&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c86f8` | `TextRepeatAssign::GetTextRepeatAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8764` | `TextRepeatAssign::SetHorzPos(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c879c` | `TextRepeatAssign::SetActuate(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c87d0` | `TextRepeatAssign::SetTarget(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8804` | `TextRepeatAssign::SetRepnum(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8838` | `TextRepeatAssign::SetVertPos(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8870` | `TextRepeatAssign::SetIndivPlac(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c88c4` | `TextRepeatAssign::SetTopStaffOnly(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8900` | `TextRepeatAssign::SetClrOnChange(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c893c` | `TextRepeatAssign::SetMultiActuate(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8978` | `TextRepeatAssign::SetAction(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c89e8` | `TextRepeatAssign::SetAutoUpdate(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8a24` | `TextRepeatAssign::SetTrigger(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8a94` | `TextRepeatAssign::SetJmpIgnore(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8ad0` | `TextRepeatAssign::SetHidden(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8b0c` | `TextRepeatAssign::SetStaffList(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c8b40` | `TextRepeatAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c90c0` | `TextRepeatAssign::CreateTextRepeatAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c920c` | `TextRepeatAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x1003c9294` | `TextRepeatAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [220](../../../source-files/220-TextRepeatAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:220` |
| `0x100791154` | `TextRepeatAssign::DrawRepeatText(short, int, int, ENIGMAFONT const&, bool, bool, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [458](../../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100894474` | `TextRepeatAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898d28` | `TextRepeatAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bf40` | `TextRepeatAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089eda8` | `TextRepeatAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0a34` | `TextRepeatAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100a67298` | `TextRepeatAssign::TextRepeatAssign()` | constructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a672ac` | `TextRepeatAssign::LoadTextRepeatAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a672c0` | `TextRepeatAssign::TextRepeatAssign(short, short)` | constructor | none | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67304` | `TextRepeatAssign::TextRepeatAssign(TextRepeatAssignPre2K5a10 const&)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67334` | `TextRepeatAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a673ac` | `TextRepeatAssign::LoadTextRepeatAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67404` | `TextRepeatAssign::SaveTextRepeatAssign(short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67660` | `TextRepeatAssign::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6767c` | `TextRepeatAssign::GetHiddenBit() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67688` | `TextRepeatAssign::SetHiddenBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a676a8` | `TextRepeatAssign::IndividualPositioning() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a676b4` | `TextRepeatAssign::SetIndividualPositioningBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a676c8` | `TextRepeatAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a678bc` | `TextRepeatAssign::CreateTextRepeatAssign(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a679a0` | `TextRepeatAssign::SetActuate(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a679dc` | `TextRepeatAssign::SetTarget(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67a18` | `TextRepeatAssign::SkipIfIgnoringRepeats() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67a24` | `TextRepeatAssign::SetSkipIfIgnoringRepeats(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67a7c` | `TextRepeatAssign::IsIndividualPositioningLinked(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67b3c` | `TextRepeatAssign::SetIndividualPositioning(bool, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ca8` | `TextRepeatAssign::GetHidden(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67cfc` | `TextRepeatAssign::SetHidden(bool, short, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67dc0` | `TextRepeatAssign::MultiplePasses() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67dcc` | `TextRepeatAssign::SetMultiplePasses(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67e24` | `TextRepeatAssign::SetMultiplePassesBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67e44` | `TextRepeatAssign::ResetOnAction() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67e50` | `TextRepeatAssign::SetResetOnAction(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ea8` | `TextRepeatAssign::SetResetOnActionBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ec8` | `TextRepeatAssign::GetAutoUpdateTarget() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ed4` | `TextRepeatAssign::SetAutoUpdateTarget(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f28` | `TextRepeatAssign::SetAutoUpdateTargetBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f48` | `TextRepeatAssign::GetTopStaffOnly() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f54` | `TextRepeatAssign::SetTopStaffOnly(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f74` | `TextRepeatAssign::GetRepeatTrigger() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f80` | `TextRepeatAssign::SetRepeatTrigger(RptTrigger)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67fcc` | `TextRepeatAssign::SetRepeatTriggerBits(RptTrigger)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67fe0` | `TextRepeatAssign::GetRepeatAction() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67fec` | `TextRepeatAssign::SetRepeatAction(RptAction)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68038` | `TextRepeatAssign::SetRepeatActionBits(RptAction)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6804c` | `TextRepeatAssign::Delete(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6809c` | `TextRepeatAssign::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a680e0` | `TextRepeatAssign::Sweep(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68174` | `TextRepeatAssign::SweepBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68204` | `TextRepeatAssign::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68248` | `TextRepeatAssign::CountLogIncis(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68278` | `TextRepeatAssign::GetLinkState(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a683f8` | `TextRepeatAssign::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a684fc` | `TextRepeatAssign::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68770` | `TextRepeatAssign::SaveMaskAndData(short, short, short, bool, TextRepeatAssign const&, TextRepeatAssign const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfde8` | `TextRepeatAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfe30` | `TextRepeatAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextRepeatAssign.h`.

<!-- header: global/T/TextRepeatAssign.h -->
```cpp
// Draft header for `TextRepeatAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextRepeatAssign {
public:
    // Bases from typeinfo, not written here: SEPARATE_USER (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TextRepeatAssign();  // slot 0
    virtual unknown_return_t IsIndividualPositioningLinked(short a1, short a2) const;  // slot 2
    // Constructors and destructor.
    TextRepeatAssign();
    TextRepeatAssign(short a1, short a2);
    TextRepeatAssign(TextRepeatAssignPre2K5a10 const& a1);
    // Methods.
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t CountLogIncis(short a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTextRepeatAssign(MarkupElement const& a1, void* a2);
    unknown_return_t CreateTextRepeatAssign(short a1) const;
    unknown_return_t Delete(short a1);
    unknown_return_t Delete(short a1, short a2);
    unknown_return_t DrawRepeatText(short a1, int a2, int a3, ENIGMAFONT const& a4, bool a5, bool a6, short a7) const;
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAutoUpdateTarget() const;
    unknown_return_t GetHidden(short a1, short a2, short a3) const;
    unknown_return_t GetHiddenBit() const;
    unknown_return_t GetLinkState(short a1, short a2) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetRepeatAction() const;
    unknown_return_t GetRepeatTrigger() const;
    unknown_return_t GetTextRepeatAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetTopStaffOnly() const;
    unknown_return_t IndividualPositioning() const;
    unknown_return_t LoadMask(TextRepeatAssign& a1, short a2, short a3, short a4);
    unknown_return_t LoadTextRepeatAssign(short a1, short a2);
    unknown_return_t LoadTextRepeatAssign(short a1, short a2, short a3);
    unknown_return_t MultiplePasses() const;
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ResetOnAction() const;
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMaskAndData(short a1, short a2, short a3, bool a4, TextRepeatAssign const& a5, TextRepeatAssign const& a6);
    unknown_return_t SaveTextRepeatAssign(short a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SetAction(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetActuate(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetActuate(short a1);
    unknown_return_t SetAutoUpdate(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetAutoUpdateTarget(bool a1);
    unknown_return_t SetAutoUpdateTargetBit(bool a1);
    unknown_return_t SetClrOnChange(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(bool a1, short a2, short a3, short a4, short a5, bool a6);
    unknown_return_t SetHiddenBit(bool a1);
    unknown_return_t SetHorzPos(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetIndivPlac(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetIndividualPositioning(bool a1, short a2, short a3, short a4, bool a5);
    unknown_return_t SetIndividualPositioningBit(bool a1);
    unknown_return_t SetJmpIgnore(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SetMultiActuate(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetMultiplePasses(bool a1);
    unknown_return_t SetMultiplePassesBit(bool a1);
    unknown_return_t SetRepeatAction(RptAction a1);
    unknown_return_t SetRepeatActionBits(RptAction a1);
    unknown_return_t SetRepeatTrigger(RptTrigger a1);
    unknown_return_t SetRepeatTriggerBits(RptTrigger a1);
    unknown_return_t SetRepnum(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetResetOnAction(bool a1);
    unknown_return_t SetResetOnActionBit(bool a1);
    unknown_return_t SetSkipIfIgnoringRepeats(bool a1);
    unknown_return_t SetStaffList(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetTarget(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetTarget(short a1);
    unknown_return_t SetTopStaffOnly(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetTopStaffOnly(bool a1);
    unknown_return_t SetTrigger(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SetVertPos(TextRepeatAssign& a1, TextRepeatAssign& a2, MarkupElement const& a3);
    unknown_return_t SkipIfIgnoringRepeats() const;
    unknown_return_t Sweep(short& a1, short& a2);
    unknown_return_t SweepBack(short& a1, short& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfde8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfe30`
};
#pragma pack(pop)
```
