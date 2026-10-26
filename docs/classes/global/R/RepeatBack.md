# `RepeatBack`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 58, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | yes: vtable `0x1028d9b10`, 3 slots in its first group | decoded vtable |
| Base classes | `SEPARATE_USER` (public) | typeinfo |
| Functions | 61 in 5 file ranges | [123](../../../source-files/123-RepeatBack.cpp.md) (34), [311](../../../source-files/311-RepeatBackMarkup.cpp.md) (19), [530](../../../source-files/530-EXDATA.CPP.md) (4), [584](../../../source-files/584-LibPacket.CPP.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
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
| 2 | function `RepeatBack::IsIndividualPositioningLinked(short, short) const` | [123](../../../source-files/123-RepeatBack.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `RepeatBack::~RepeatBack()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100223258` | `RepeatBack::RepeatBack()` | constructor | none | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022326c` | `RepeatBack::RepeatBack(short, short)` | constructor | none | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002232e8` | `RepeatBack::LoadRepeatBack(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022333c` | `RepeatBack::LoadRepeatBack(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223398` | `RepeatBack::SaveRepeatBack(short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223600` | `RepeatBack::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223610` | `RepeatBack::SetLinkState(SET_LINK_STATE, short, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002237ec` | `RepeatBack::GetHiddenBit() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002237f8` | `RepeatBack::SetHiddenBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223818` | `RepeatBack::IndividualPositioning() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223824` | `RepeatBack::SetIndividualPositioningBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223838` | `RepeatBack::SetActuate(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223874` | `RepeatBack::SetTarget(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002238b4` | `RepeatBack::GetRepeatTrigger() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002238c0` | `RepeatBack::SetRepeatTrigger(RptTrigger)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022390c` | `RepeatBack::SetRepeatTriggerBits(RptTrigger)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223920` | `RepeatBack::GetRepeatAction() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022392c` | `RepeatBack::SetRepeatAction(RptAction)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223978` | `RepeatBack::SetRepeatActionBits(RptAction)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022398c` | `RepeatBack::GetJumpIfIgnoringRepeats() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223998` | `RepeatBack::SetJumpIfIgnoringRepeats(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002239b8` | `RepeatBack::GetResetOnAction() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002239c4` | `RepeatBack::SetResetOnAction(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223a1c` | `RepeatBack::IsIndividualPositioningLinked(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223acc` | `RepeatBack::SetIndividualPositioning(bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223c18` | `RepeatBack::GetHidden(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223c7c` | `RepeatBack::SetHidden(bool, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d2c` | `RepeatBack::GetTopStaffOnly() const` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d38` | `RepeatBack::SetTopStaffOnly(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d58` | `RepeatBack::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d9c` | `RepeatBack::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223de0` | `RepeatBack::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223e3c` | `RepeatBack::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223e98` | `RepeatBack::GetLinkState(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100563c2c` | `RepeatBack::LoadMask(RepeatBack&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563cb0` | `RepeatBack::GetRepeatBackSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563d1c` | `RepeatBack::SetActuate(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563d5c` | `RepeatBack::SetTarget(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563da4` | `RepeatBack::SetPos1(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563dd8` | `RepeatBack::SetLine1(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563e0c` | `RepeatBack::SetIndivPlac(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563e48` | `RepeatBack::SetTopStaffOnly(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563e84` | `RepeatBack::SetClrOnChange(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563ec0` | `RepeatBack::SetAction(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563f30` | `RepeatBack::SetTrigger(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563fa0` | `RepeatBack::SetHidden(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100563fdc` | `RepeatBack::SetStaffList(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100564010` | `RepeatBack::SetPos2(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100564044` | `RepeatBack::SetLine2(RepeatBack&, RepeatBack&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100564078` | `RepeatBack::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100564550` | `RepeatBack::CreateRepeatBack(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x10056473c` | `RepeatBack::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100564788` | `RepeatBack::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [311](../../../source-files/311-RepeatBackMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:311` |
| `0x100893f50` | `RepeatBack::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898904` | `RepeatBack::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ecb8` | `RepeatBack::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0944` | `RepeatBack::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009c4b7c` | `RepeatBack::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4d0c` | `RepeatBack::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4e94` | `RepeatBack::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958588` | `RepeatBack::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc21f0` | `RepeatBack::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2238` | `RepeatBack::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatBack.h`.

<!-- header: global/R/RepeatBack.h -->
```cpp
// Draft header for `RepeatBack`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RepeatBack {
public:
    // Bases from typeinfo, not written here: SEPARATE_USER (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RepeatBack();  // slot 0
    virtual unknown_return_t IsIndividualPositioningLinked(short a1, short a2) const;  // slot 2
    // Constructors and destructor.
    RepeatBack();
    RepeatBack(short a1, short a2);
    // Methods.
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateRepeatBack(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t Exist(short a1);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetHidden(short a1, short a2) const;
    unknown_return_t GetHiddenBit() const;
    unknown_return_t GetJumpIfIgnoringRepeats() const;
    unknown_return_t GetLinkState(short a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetRepeatAction() const;
    unknown_return_t GetRepeatBackSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetRepeatTrigger() const;
    unknown_return_t GetResetOnAction() const;
    unknown_return_t GetTopStaffOnly() const;
    unknown_return_t IndividualPositioning() const;
    unknown_return_t LoadMask(RepeatBack& a1, short a2, short a3);
    unknown_return_t LoadRepeatBack(short a1);
    unknown_return_t LoadRepeatBack(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveRepeatBack(short a1, bool a2, LINK_ITEMS_TYPE a3) const;
    unknown_return_t SetAction(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetActuate(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetActuate(short a1);
    unknown_return_t SetClrOnChange(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(bool a1, short a2, short a3, bool a4);
    unknown_return_t SetHiddenBit(bool a1);
    unknown_return_t SetIndivPlac(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetIndividualPositioning(bool a1, short a2, bool a3);
    unknown_return_t SetIndividualPositioningBit(bool a1);
    unknown_return_t SetJumpIfIgnoringRepeats(bool a1);
    unknown_return_t SetLine1(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetLine2(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, LINK_ITEMS_TYPE a3) const;
    unknown_return_t SetPos1(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetPos2(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetRepeatAction(RptAction a1);
    unknown_return_t SetRepeatActionBits(RptAction a1);
    unknown_return_t SetRepeatTrigger(RptTrigger a1);
    unknown_return_t SetRepeatTriggerBits(RptTrigger a1);
    unknown_return_t SetResetOnAction(bool a1);
    unknown_return_t SetStaffList(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetTarget(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetTarget(short a1, bool a2);
    unknown_return_t SetTopStaffOnly(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t SetTopStaffOnly(bool a1);
    unknown_return_t SetTrigger(RepeatBack& a1, RepeatBack& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102958588`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc21f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2238`
};
#pragma pack(pop)
```
