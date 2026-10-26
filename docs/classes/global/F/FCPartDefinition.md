# `FCPartDefinition`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 54, operator 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 14 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-FCPartDefinition)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 56 in 2 file ranges | [431](../../../source-files/431-FCPartDefinition.cpp.md) (35), [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) (21) |
| Declared in the header | 56 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | record layout from Objective-C encodings |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0002 type: `int16_t` — Stored by FCPartDefinition::SetPartNameID; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0002 xml: `nameID` — Stored by FCPartDefinition::SetPartNameID; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0004 type: `uint16_t` — Stored by FCPartDefinition::SetPartOrder; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0004 xml: `partOrder` — Stored by FCPartDefinition::SetPartOrder; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FCPartDefinition::SetNumCopies; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0006 xml: `copies` — Stored by FCPartDefinition::SetNumCopies; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FCPartDefinition::SetApplyFormat, FCPartDefinition::SetDoExtract, FCPartDefinition::SetDoPrint …; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x0008 xml: `applyFormat[0x4], extractPart[0x2], isModified[0x40], isNew[0x20], nameIsDefault[0x80], needsRecalc[0x8], needsSpacing[0x10], printPart[0x1], unlinkInsts[0x200], useAsSmpInst[0x100]` — Stored by FCPartDefinition::SetApplyFormat, FCPartDefinition::SetDoExtract, FCPartDefinition::SetDoPrint …; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FCPartDefinition::SetSmartMusicInst; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x000a xml: `smartMusicInst` — Stored by FCPartDefinition::SetSmartMusicInst; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by FCPartDefinition::SetDefaultNameGroup, FCPartDefinition::SetDefaultNameStaff; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md
- field 0x000c xml: `defaultNameGroup, defaultNameStaff` — Stored by FCPartDefinition::SetDefaultNameGroup, FCPartDefinition::SetDefaultNameStaff; see docs/enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×7; write 2×10; write 8×2 | 12 | `short` **slot** | `field_0x0000` **slot** | record layout field 1: `short` |
| `0x0002` | 2 | read 2×6; write 2×1 | 5 | `int16_t` | `field_0x0002` **slot** | record layout field 2: `short`; EnigmaXML `nameID` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0004` **slot** | record layout field 3: `unsigned short`; EnigmaXML `partOrder` |
| `0x0006` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` | `field_0x0006` **slot** | record layout field 4: `short`; EnigmaXML `copies` |
| `0x0008` | 2 | read 2×22; read 16×1; write 2×13; write 4×1 | 16 | `int16_t` | `field_0x0008` **slot** | record layout field 5: `unsigned short`; EnigmaXML `applyFormat[0x4], extractPart[0x2], isModified[0x40], isNew[0x20], nameIsDefault[0x80], needsRecalc[0x8], needsSpacing[0x10], printPart[0x1], unlinkInsts[0x200], useAsSmpInst[0x100]` |
| `0x000a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000a` **slot** | record layout field 6: `short`; EnigmaXML `smartMusicInst` |
| `0x000c` | 2 | read 2×6; write 2×4 | 9 | `int16_t` | `field_0x000c` **slot** | record layout field 7: `short`; EnigmaXML `defaultNameGroup, defaultNameStaff` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10063ec60` | `FCPartDefinition::GetPartDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063eca4` | `FCPartDefinition::SetPartNameID(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ecdc` | `FCPartDefinition::SetPartOrder(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed14` | `FCPartDefinition::SetNumCopies(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed4c` | `FCPartDefinition::SetDoPrint(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed5c` | `FCPartDefinition::SetDoExtract(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed6c` | `FCPartDefinition::SetApplyFormat(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed7c` | `FCPartDefinition::SetNeedsRecalc(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed84` | `FCPartDefinition::SetNeedsSpacing(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ed94` | `FCPartDefinition::SetIsNewPart(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063eda4` | `FCPartDefinition::SetIsModified(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063edb4` | `FCPartDefinition::SetNameIsDefault(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063edc4` | `FCPartDefinition::SetUseAsSMPInst(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063edd4` | `FCPartDefinition::SetUnlinkInstruments(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ede4` | `FCPartDefinition::SetSmartMusicInst(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ee10` | `FCPartDefinition::SetDefaultNameStaff(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ee3c` | `FCPartDefinition::SetDefaultNameGroup(FCPartDefinition&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063ee6c` | `FCPartDefinition::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063f440` | `FCPartDefinition::CreateFCPartDefinition(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063f588` | `FCPartDefinition::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10063f5e4` | `FCPartDefinition::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [364](../../../source-files/364-FCPartDefinitionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:364` |
| `0x10073122c` | `FCPartDefinition::GetEnablePartNameInsertExpansion()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731238` | `FCPartDefinition::SetEnablePartNameInsertExpansion(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731244` | `FCPartDefinition::InitializeNewPart()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007312a4` | `FCPartDefinition::SavePartDefinition()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007312dc` | `FCPartDefinition::InitializeScorePart(FinUString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007314a0` | `FCPartDefinition::LoadPartDefinition(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007314e0` | `FCPartDefinition::InitScorePartNameStyle(ETextBlock const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731694` | `FCPartDefinition::operator=(FCPartDefinition const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007316c0` | `FCPartDefinition::GetPartName(bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073198c` | `FCPartDefinition::GetPartNameID(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007319a8` | `FCPartDefinition::GetDefaultPartNameStaffCmper() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007319b8` | `FCPartDefinition::GetDefaultPartNameGroupCmper() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007319cc` | `FCPartDefinition::GetPartName_old(bool, unsigned int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731f74` | `FCPartDefinition::SetRawNeedsUpdateLayout(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731f94` | `FCPartDefinition::SetNeedsUpdateLayout(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731fe8` | `FCPartDefinition::SavePartDefinition(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732020` | `FCPartDefinition::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732030` | `FCPartDefinition::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732098` | `FCPartDefinition::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073251c` | `FCPartDefinition::DeleteAll()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732b94` | `FCPartDefinition::GetCurrentEnigmaPartOrder()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732bd4` | `FCPartDefinition::SetCurrentEnigmaPartByOrder(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732dc0` | `FCPartDefinition::CountParts()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732dfc` | `FCPartDefinition::GetMaxPartID()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732e34` | `FCPartDefinition::ChangePartNameID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732f0c` | `FCPartDefinition::GetScoreNameW(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732fe4` | `FCPartDefinition::SetScoreNameW(FinUString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733134` | `FCPartDefinition::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007331f4` | `FCPartDefinition::UpdateLayoutForPart(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073369c` | `FCPartDefinition::GetDefaultPartNameID() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733770` | `FCPartDefinition::GetUnlinkInstruments() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073378c` | `FCPartDefinition::SetUnlinkInstruments(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007337bc` | `FCPartDefinition::LinkInstrumentsForPartsWithStaves(std::__1::deque<short, std::__1::allocator<short>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733920` | `FCPartDefinition::GetCurrentPartInstrumentsUnlinked()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b11c` | `FCPartDefinition::FCPartDefinition(short)` | constructor | none | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3148` | `FCPartDefinition::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3190` | `FCPartDefinition::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPartDefinition.h`.

<!-- header: global/F/FCPartDefinition.h -->
```cpp
// Draft header for `FCPartDefinition`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCPartDefinition {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`
    int16_t field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`; EnigmaXML nameID
    uint16_t field_0x0004;  // +0x4, 2 bytes, record layout field 3: `unsigned short`; EnigmaXML partOrder
    int16_t field_0x0006;  // +0x6, 2 bytes, record layout field 4: `short`; EnigmaXML copies
    int16_t field_0x0008;  // +0x8, 2 bytes, record layout field 5: `unsigned short`; EnigmaXML applyFormat[0x4], extractPart[0x2], isModified[0x40], isNew[0x20], nameIsDefault[0x80], needsRecalc[0x8], needsSpacing[0x10], printPart[0x1], unlinkInsts[0x200], useAsSmpInst[0x100]
    int16_t field_0x000a;  // +0xa, 2 bytes, record layout field 6: `short`; EnigmaXML smartMusicInst
    int16_t field_0x000c;  // +0xc, 2 bytes, record layout field 7: `short`; EnigmaXML defaultNameGroup, defaultNameStaff
    // Constructors and destructor.
    FCPartDefinition(short a1);
    // Methods.
    unknown_return_t ChangePartNameID(short a1, short a2);
    unknown_return_t CountParts();
    unknown_return_t CreateFCPartDefinition(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(short a1);
    unknown_return_t DeleteAll();
    unknown_return_t Exist(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCurrentEnigmaPartOrder();
    unknown_return_t GetCurrentPartInstrumentsUnlinked();
    unknown_return_t GetDefaultPartNameGroupCmper() const;
    unknown_return_t GetDefaultPartNameID() const;
    unknown_return_t GetDefaultPartNameStaffCmper() const;
    unknown_return_t GetEnablePartNameInsertExpansion();
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetMaxPartID();
    unknown_return_t GetPartDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetPartName(bool a1, bool a2) const;
    unknown_return_t GetPartNameID(bool a1) const;
    unknown_return_t GetPartName_old(bool a1, unsigned int a2, bool a3) const;
    unknown_return_t GetScoreNameW(FinUString& a1);
    unknown_return_t GetUnlinkInstruments() const;
    unknown_return_t InitScorePartNameStyle(ETextBlock const& a1);
    unknown_return_t InitializeNewPart();
    unknown_return_t InitializeScorePart(FinUString const& a1, bool a2);
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t LinkInstrumentsForPartsWithStaves(std::__1::deque<short, std::__1::allocator<short>> const& a1);
    unknown_return_t LoadPartDefinition(short a1);
    unknown_return_t SavePartDefinition();
    unknown_return_t SavePartDefinition(short a1);
    unknown_return_t SetApplyFormat(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetCurrentEnigmaPartByOrder(unsigned short a1);
    unknown_return_t SetDefaultNameGroup(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetDefaultNameStaff(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetDoExtract(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetDoPrint(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetEnablePartNameInsertExpansion(bool a1);
    unknown_return_t SetIsModified(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetIsNewPart(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetNameIsDefault(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetNeedsRecalc(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetNeedsSpacing(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetNeedsUpdateLayout(bool a1);
    unknown_return_t SetNumCopies(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetPartNameID(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetPartOrder(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetRawNeedsUpdateLayout(bool a1);
    unknown_return_t SetScoreNameW(FinUString const& a1, bool a2);
    unknown_return_t SetSmartMusicInst(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetUnlinkInstruments(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t SetUnlinkInstruments(bool a1, bool a2, bool a3);
    unknown_return_t SetUseAsSMPInst(FCPartDefinition& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1);
    unknown_return_t UpdateLayoutForPart(short a1);
    unknown_return_t operator=(FCPartDefinition const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3148`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3190`
};
#pragma pack(pop)

static_assert(sizeof(FCPartDefinition) == 14, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPartDefinition, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCPartDefinition, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCPartDefinition, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCPartDefinition, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FCPartDefinition, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCPartDefinition, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FCPartDefinition, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
