# `RepeatEndingStart`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 57, constructor 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | yes: vtable `0x1029107a0`, 3 slots in its first group | decoded vtable |
| Base classes | `SEPARATE_USER` (public) | typeinfo |
| Functions | 61 in 5 file ranges | [614](../../../source-files/614-RepeatEndingStart.cpp.md) (32), [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) (21), [530](../../../source-files/530-EXDATA.CPP.md) (4), [584](../../../source-files/584-LibPacket.CPP.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 61 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `RepeatEndingStart::IsIndividualPositioningLinked(short, short) const` | [614](../../../source-files/614-RepeatEndingStart.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `RepeatEndingStart::~RepeatEndingStart()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1006dac90` | `RepeatEndingStart::LoadMask(RepeatEndingStart&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dad14` | `RepeatEndingStart::GetRepeatEndingStartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dad80` | `RepeatEndingStart::SetStaffList(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dadb4` | `RepeatEndingStart::SetNextEnd(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dadfc` | `RepeatEndingStart::SetTextPos(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dae30` | `RepeatEndingStart::SetPos1(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dae64` | `RepeatEndingStart::SetLine1(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dae98` | `RepeatEndingStart::SetIndivPlac(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006daed4` | `RepeatEndingStart::SetTopStaffOnly(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006daf10` | `RepeatEndingStart::SetHidden(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006daf4c` | `RepeatEndingStart::SetAction(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006dafbc` | `RepeatEndingStart::SetTrigger(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db02c` | `RepeatEndingStart::SetJmpIgnore(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db068` | `RepeatEndingStart::SetEndLine(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db09c` | `RepeatEndingStart::SetTextLine(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db0d0` | `RepeatEndingStart::SetPos2(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db104` | `RepeatEndingStart::SetLine2(RepeatEndingStart&, RepeatEndingStart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db138` | `RepeatEndingStart::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db6b8` | `RepeatEndingStart::CreateRepeatEndingStart(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db8b4` | `RepeatEndingStart::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x1006db900` | `RepeatEndingStart::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [406](../../../source-files/406-RepeatEndingStartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:406` |
| `0x100894168` | `RepeatEndingStart::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898abc` | `RepeatEndingStart::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ed30` | `RepeatEndingStart::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a09bc` | `RepeatEndingStart::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009c048c` | `RepeatEndingStart::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c065c` | `RepeatEndingStart::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0830` | `RepeatEndingStart::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x100a7cfdc` | `RepeatEndingStart::RepeatEndingStart()` | constructor | none | none | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7cffc` | `RepeatEndingStart::RepeatEndingStart(char const*)` | constructor | none | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d010` | `RepeatEndingStart::RepeatEndingStart(short, short)` | constructor | none | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d0b4` | `RepeatEndingStart::LoadRepeatEndingStart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d11c` | `RepeatEndingStart::LoadRepeatEndingStart(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d18c` | `RepeatEndingStart::SaveRepeatEndingStart(short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d424` | `RepeatEndingStart::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d434` | `RepeatEndingStart::SetLinkState(SET_LINK_STATE, short, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d67c` | `RepeatEndingStart::GetHiddenBit() const` | method | `unknown_return_t` **slot** | none | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d688` | `RepeatEndingStart::SetHiddenBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6a8` | `RepeatEndingStart::IndividualPositioning() const` | method | `unknown_return_t` **slot** | none | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6b4` | `RepeatEndingStart::SetIndividualPositioningBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6c8` | `RepeatEndingStart::GetRepeatAction() const` | method | `unknown_return_t` **slot** | none | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6d4` | `RepeatEndingStart::SetRepeatAction(RptAction)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d720` | `RepeatEndingStart::SetRepeatActionBits(RptAction)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d734` | `RepeatEndingStart::GetRepeatTrigger(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d740` | `RepeatEndingStart::SetRepeatTrigger(RptTrigger, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d78c` | `RepeatEndingStart::SetRepeatTriggerBits(RptTrigger)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d7a0` | `RepeatEndingStart::SkipIfIgnoringRepeats() const` | method | `unknown_return_t` **slot** | none | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d7ac` | `RepeatEndingStart::SetSkipIfIgnoringRepeats(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d804` | `RepeatEndingStart::IsIndividualPositioningLinked(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d8c0` | `RepeatEndingStart::SetIndividualPositioning(bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dab0` | `RepeatEndingStart::GetHidden(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7db14` | `RepeatEndingStart::SetHidden(bool, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dbc4` | `RepeatEndingStart::SetNextEnd(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc04` | `RepeatEndingStart::GetTopStaffOnly() const` | method | `unknown_return_t` **slot** | none | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc10` | `RepeatEndingStart::SetTopStaffOnly(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc30` | `RepeatEndingStart::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc74` | `RepeatEndingStart::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dcd0` | `RepeatEndingStart::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dd2c` | `RepeatEndingStart::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dd70` | `RepeatEndingStart::GetLinkState(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [614](../../../source-files/614-RepeatEndingStart.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:614` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959208` | `RepeatEndingStart::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc3be0` | `RepeatEndingStart::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3c28` | `RepeatEndingStart::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatEndingStart.h`.

<!-- header: global/R/RepeatEndingStart.h -->
```cpp
// Draft header for `RepeatEndingStart`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RepeatEndingStart {
public:
    // Bases from typeinfo, not written here: SEPARATE_USER (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RepeatEndingStart();  // slot 0
    virtual unknown_return_t IsIndividualPositioningLinked(short a1, short a2) const;  // slot 2
    // Constructors and destructor.
    RepeatEndingStart();
    RepeatEndingStart(char const* a1);
    RepeatEndingStart(short a1, short a2);
    // Methods.
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateRepeatEndingStart(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t Exist(short a1);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetHidden(short a1, short a2) const;
    unknown_return_t GetHiddenBit() const;
    unknown_return_t GetLinkState(short a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetRepeatAction() const;
    unknown_return_t GetRepeatEndingStartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetRepeatTrigger(bool a1) const;
    unknown_return_t GetTopStaffOnly() const;
    unknown_return_t IndividualPositioning() const;
    unknown_return_t LoadMask(RepeatEndingStart& a1, short a2, short a3);
    unknown_return_t LoadRepeatEndingStart(short a1);
    unknown_return_t LoadRepeatEndingStart(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveRepeatEndingStart(short a1, bool a2, LINK_ITEMS_TYPE a3) const;
    unknown_return_t SetAction(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetEndLine(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(bool a1, short a2, short a3, bool a4);
    unknown_return_t SetHiddenBit(bool a1);
    unknown_return_t SetIndivPlac(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetIndividualPositioning(bool a1, short a2, bool a3);
    unknown_return_t SetIndividualPositioningBit(bool a1);
    unknown_return_t SetJmpIgnore(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetLine1(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetLine2(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, LINK_ITEMS_TYPE a3) const;
    unknown_return_t SetNextEnd(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetNextEnd(short a1, bool a2);
    unknown_return_t SetPos1(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetPos2(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetRepeatAction(RptAction a1);
    unknown_return_t SetRepeatActionBits(RptAction a1);
    unknown_return_t SetRepeatTrigger(RptTrigger a1, bool a2);
    unknown_return_t SetRepeatTriggerBits(RptTrigger a1);
    unknown_return_t SetSkipIfIgnoringRepeats(bool a1);
    unknown_return_t SetStaffList(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetTextLine(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetTextPos(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetTopStaffOnly(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SetTopStaffOnly(bool a1);
    unknown_return_t SetTrigger(RepeatEndingStart& a1, RepeatEndingStart& a2, MarkupElement const& a3);
    unknown_return_t SkipIfIgnoringRepeats() const;
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102959208`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3be0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3c28`
};
#pragma pack(pop)
```
