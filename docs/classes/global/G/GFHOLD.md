# `GFHOLD`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 39, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | yes: vtable `0x102901bb0`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 43 in 4 file ranges | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) (23), [259](../../../source-files/259-GFHoldMarkup.cpp.md) (15), [530](../../../source-files/530-EXDATA.CPP.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 43 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by GFHOLD::SetClefID, GFHOLD::SetClefListID; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0008 xml: `clefID, clefListID` — Stored by GFHOLD::SetClefID, GFHOLD::SetClefListID; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by GFHOLD::SetClefAfterBarline, GFHOLD::SetClefListID, GFHOLD::SetClefMode …; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x000a xml: `clefAfterBarline[0x1], clefListID[0x400], clefMode[0x30], mirrorFrame[0x40]` — Stored by GFHOLD::SetClefAfterBarline, GFHOLD::SetClefListID, GFHOLD::SetClefMode …; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by GFHOLD::SetClefPercent; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x000c xml: `clefPercent` — Stored by GFHOLD::SetClefPercent; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by GFHOLD::SetFrame1; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x000e xml: `frame1` — Stored by GFHOLD::SetFrame1; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by GFHOLD::SetFrame2; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0010 xml: `frame2` — Stored by GFHOLD::SetFrame2; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by GFHOLD::SetFrame3; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0012 xml: `frame3` — Stored by GFHOLD::SetFrame3; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by GFHOLD::SetFrame4; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md
- field 0x0014 xml: `frame4` — Stored by GFHOLD::SetFrame4; see docs/enigmaxml-fields/GFHOLD.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×5; write 2×3; write 4×2; write 8×1 | 9 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `clefID, clefListID` |
| `0x000a` | 2 | read 2×10; write 2×6 | 8 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `clefAfterBarline[0x1], clefListID[0x400], clefMode[0x30], mirrorFrame[0x40]` |
| `0x000c` | 2 | read 2×3; write 2×5 | 7 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `clefPercent` |
| `0x000e` | 2 | read 2×2; write 2×1; write 8×3 | 6 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `frame1` |
| `0x0010` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `frame2` |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `frame3` |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `frame4` |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `GFHOLD::LoadGFHOLD(short, short)` | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) |
| 3 | function `GFHOLD::LoadGFHOLD(short, short, edb::DetailRecMgr const&)` | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) |
| 4 | function `GFHOLD::SaveGFHOLD(short, short) const` | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) |
| 5 | function `GFHOLD::SafeSaveGFHOLD(short, short) const` | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `GFHOLD::~GFHOLD()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10045a4d0` | `GFHOLD::GetGFHoldSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a514` | `GFHOLD::SetClefID(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a540` | `GFHOLD::SetClefListID(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a578` | `GFHOLD::SetMirrorFrame(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a5a8` | `GFHOLD::SetClefMode(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a620` | `GFHOLD::SetClefAfterBarline(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a640` | `GFHOLD::SetClefPercent(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a66c` | `GFHOLD::SetFrame1(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a698` | `GFHOLD::SetFrame2(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a6c4` | `GFHOLD::SetFrame3(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a6f0` | `GFHOLD::SetFrame4(GFHOLD&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045a71c` | `GFHOLD::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045aaf8` | `GFHOLD::CreateGFHOLD(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045ac0c` | `GFHOLD::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045ac58` | `GFHOLD::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1007ff420` | `GFHOLD::GFHOLD()` | constructor | none | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff4fc` | `GFHOLD::GFHOLD(short, short)` | constructor | none | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff52c` | `GFHOLD::Reset()` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff5f0` | `GFHOLD::LoadGFHOLD(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff6f8` | `GFHOLD::LoadGFHOLD(short, short, edb::DetailRecMgr const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff878` | `GFHOLD::SaveGFHOLD(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff894` | `GFHOLD::SafeSaveGFHOLD(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff94c` | `GFHOLD::DeleteClefList()` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ff998` | `GFHOLD::operator==(GFHOLD const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffa28` | `GFHOLD::TestClefList() const` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffa48` | `GFHOLD::GetMidMeasureClef(short, CLEFENUM&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffa70` | `GFHOLD::GetClefMode() const` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffa90` | `GFHOLD::SetClefMode(CLEFMODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffac4` | `GFHOLD::ExistGFHOLD(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffadc` | `GFHOLD::SweepGFHOLDAll(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffb50` | `GFHOLD::SweepGFHOLDAllBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffbc4` | `GFHOLD::SweepGFHOLDMeas(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffc48` | `GFHOLD::SweepGFHOLDMeasBack(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffccc` | `GFHOLD::DeleteGFHOLD(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffce8` | `GFHOLD::MoveGFHOLD(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffd84` | `GFHOLD::ResetClefs(short, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1007ffe68` | `GFHOLD::CheckClefCorruption(bool, bool, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800554` | `GFHOLD::GetDetailRecMgrConst()` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008932c0` | `GFHOLD::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100897e54` | `GFHOLD::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ead0` | `GFHOLD::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a075c` | `GFHOLD::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0f10` | `GFHOLD::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0f58` | `GFHOLD::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GFHOLD.h`.

<!-- header: global/G/GFHOLD.h -->
```cpp
// Draft header for `GFHOLD`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GFHOLD {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML clefID, clefListID
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML clefAfterBarline[0x1], clefListID[0x400], clefMode[0x30], mirrorFrame[0x40]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML clefPercent
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML frame1
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML frame2
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML frame3
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML frame4
    uint8_t unknown_0x0016[86];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GFHOLD();  // slot 0
    virtual unknown_return_t LoadGFHOLD(short a1, short a2);  // slot 2
    virtual unknown_return_t LoadGFHOLD(short a1, short a2, edb::DetailRecMgr const& a3);  // slot 3
    virtual unknown_return_t SaveGFHOLD(short a1, short a2) const;  // slot 4
    virtual unknown_return_t SafeSaveGFHOLD(short a1, short a2) const;  // slot 5
    // Constructors and destructor.
    GFHOLD();
    GFHOLD(short a1, short a2);
    // Methods.
    unknown_return_t CheckClefCorruption(bool a1, bool a2, int& a3);
    unknown_return_t CreateGFHOLD(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteClefList();
    unknown_return_t DeleteGFHOLD(short a1, short a2);
    unknown_return_t ExistGFHOLD(short a1, short a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetClefMode() const;
    unknown_return_t GetDetailRecMgrConst();
    unknown_return_t GetGFHoldSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetMidMeasureClef(short a1, CLEFENUM& a2) const;
    unknown_return_t MoveGFHOLD(short a1, short a2, short a3, short a4);
    unknown_return_t Reset();
    unknown_return_t ResetClefs(short a1, short a2, short a3, short a4, short a5);
    unknown_return_t SetClefAfterBarline(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetClefID(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetClefListID(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetClefMode(CLEFMODE a1);
    unknown_return_t SetClefMode(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetClefPercent(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetFrame1(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetFrame2(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetFrame3(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetFrame4(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SetMirrorFrame(GFHOLD& a1, MarkupElement const& a2);
    unknown_return_t SweepGFHOLDAll(short& a1, short& a2);
    unknown_return_t SweepGFHOLDAllBack(short& a1, short& a2);
    unknown_return_t SweepGFHOLDMeas(short a1, short& a2);
    unknown_return_t SweepGFHOLDMeasBack(short a1, short& a2);
    unknown_return_t TestClefList() const;
    unknown_return_t operator==(GFHOLD const& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0f10`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0f58`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GFHOLD, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(GFHOLD, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
