# `FINREGION`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 66, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 67 in 1 file range | [318](../../../source-files/318-eregion.cpp.md) (67) |
| Declared in the header | 67 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 12 | read 2×36; read 4×1; read 8×2; write 2×6; write 8×3; write 16×2 | 35 | `uint8_t[12]` | `start` | record layout field 1: `struct FINMUSICPOINT` |
| `0x000c` | 12 | read 2×34; write 2×13 | 30 | `uint8_t[12]` | `end` | record layout field 2: `struct FINMUSICPOINT` |
| `0x0018` | 4 | read 4×2; write 4×8 | 3 | `int` | `hExtType` | record layout field 3: `int` |
| `0x001c` | 4 |  | 0 | `int` | `vExtType` | record layout field 4: `int` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10058dbec` | `FINREGION::SetEnigmaRegionByInst(unsigned short, short, short, int, short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dce8` | `FINREGION::FINREGION(unsigned short, short, short, int, short, short, int)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd1c` | `FINREGION::GetStartPoint() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd38` | `FINREGION::GetIUList() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd40` | `FINREGION::GetStartSlot() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd48` | `FINREGION::GetStartMeas() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd50` | `FINREGION::GetStartEDU() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd58` | `FINREGION::SetStartPoint(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd68` | `FINREGION::GetEndPoint() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd8c` | `FINREGION::GetEndSlot() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd94` | `FINREGION::GetEndMeas() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd9c` | `FINREGION::GetEndEDU() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dda4` | `FINREGION::SetEndPoint(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ddb4` | `FINREGION::GetStartSlotInIUList(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058def8` | `FINREGION::SetIUList(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058df04` | `FINREGION::SetStartSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058df0c` | `FINREGION::ConvertToMasterIUList(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058df98` | `FINREGION::ConvertToPageIUMasterIfNeeded()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e0ec` | `FINREGION::IsEnigmaRegionValid(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e1c4` | `FINREGION::IsEnigmaRegionEmpty() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e240` | `FINREGION::SetStartMeas(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e248` | `FINREGION::SetStartEDU(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e250` | `FINREGION::GetEndSlotInIUList(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e394` | `FINREGION::SetEndSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e39c` | `FINREGION::SetEndMeas(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e3a4` | `FINREGION::SetEndEDU(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e3ac` | `FINREGION::ExtendRight(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e534` | `FINREGION::ExtendRightByOneEntry()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e780` | `FINREGION::ContractFromRight(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e7fc` | `FINREGION::ExtendLeft(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e98c` | `FINREGION::ContractFromRightByOneEntry()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ecc0` | `FINREGION::ExtendLeftByOneEntry()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058eec8` | `FINREGION::ContractFromLeft(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ef50` | `FINREGION::ContractFromLeftByOneEntry()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f118` | `FINREGION::ContractFromTop()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f17c` | `FINREGION::ExtendDown(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f1d8` | `FINREGION::ContractFromBottom()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f264` | `FINREGION::ExtendMassSelect(TM_KEYDOWN_DATA const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f5cc` | `FINREGION::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f5f0` | `FINREGION::ConvertToEREGION(EREGION&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f634` | `FINREGION::IsMusicPointInRegion(FINMUSICPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f6c8` | `FINREGION::RegionIntersectsSlotRange(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f93c` | `FINREGION::RegionIntersectsMeasRange(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f990` | `FINREGION::NextMeasInRegion(FINMUSICPOINT const&, short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fa5c` | `FINREGION::NextSlotInRegion(short, short, short, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fb00` | `FINREGION::GetIUStartEndDestSlots(FINMUSICPOINT const&, unsigned short&, short&, short&, unsigned short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fb5c` | `FINREGION::GetStartEndSlots(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fbc0` | `FINREGION::GetIUStartEndSlots(unsigned short&, short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fbd4` | `FINREGION::GetIUStartEndSlotsFromGIU(unsigned short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fc10` | `FINREGION::IntersectEnigmaRegion(FINREGION const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fca0` | `FINREGION::SetToStackSelection()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fcdc` | `FINREGION::ForceFullMeasureSelection()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fd44` | `FINREGION::GetTopInstrumentSlot() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fdfc` | `FINREGION::NormalizeMusicRegion()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fec0` | `FINREGION::IsInRegion(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ffd4` | `FINREGION::IsSlotMeasInRegion(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005901c4` | `FINREGION::SetRegionToEntireDocument(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005902b0` | `FINREGION::SetRegionToEntireDocument(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590344` | `FINREGION::CalcRegionDuration() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590370` | `FINREGION::CalcMusicRegion(FINMUSICPOINT const&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590498` | `FINREGION::AddToRegion(unsigned short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590528` | `FINREGION::AddToRegion(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005905b0` | `FINREGION::AddToRegion(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005908e0` | `FINREGION::IsFullMeasureSelection() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590928` | `FINREGION::RemoveStudioOnlyStavesFromRegion(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590a3c` | `FINREGION::IsStackSelection() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590adc` | `FINREGION::IsStackSelection(FINMUSICPOINT const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FINREGION.h`.

<!-- header: global/F/FINREGION.h -->
```cpp
// Draft header for `FINREGION`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FINREGION {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t start[12];  // +0x0, 12 bytes, record layout field 1: `struct FINMUSICPOINT`
    uint8_t end[12];  // +0xc, 12 bytes, record layout field 2: `struct FINMUSICPOINT`
    int hExtType;  // +0x18, 4 bytes, record layout field 3: `int`
    int vExtType;  // +0x1c, 4 bytes, record layout field 4: `int`
    // Constructors and destructor.
    FINREGION(unsigned short a1, short a2, short a3, int a4, short a5, short a6, int a7);
    // Methods.
    unknown_return_t AddToRegion(FINREGION const& a1);
    unknown_return_t AddToRegion(short a1, short a2);
    unknown_return_t AddToRegion(unsigned short a1, short a2, short a3);
    unknown_return_t CalcMusicRegion(FINMUSICPOINT const& a1, int a2, bool a3);
    unknown_return_t CalcRegionDuration() const;
    unknown_return_t ContractFromBottom();
    unknown_return_t ContractFromLeft(short a1);
    unknown_return_t ContractFromLeftByOneEntry();
    unknown_return_t ContractFromRight(short a1);
    unknown_return_t ContractFromRightByOneEntry();
    unknown_return_t ContractFromTop();
    unknown_return_t ConvertToEREGION(EREGION& a1) const;
    unknown_return_t ConvertToMasterIUList(unsigned short a1);
    unknown_return_t ConvertToPageIUMasterIfNeeded();
    unknown_return_t ExtendDown(short a1);
    unknown_return_t ExtendLeft(short a1);
    unknown_return_t ExtendLeftByOneEntry();
    unknown_return_t ExtendMassSelect(TM_KEYDOWN_DATA const& a1, bool a2);
    unknown_return_t ExtendRight(short a1);
    unknown_return_t ExtendRightByOneEntry();
    unknown_return_t ForceFullMeasureSelection();
    unknown_return_t GetEndEDU() const;
    unknown_return_t GetEndMeas() const;
    unknown_return_t GetEndPoint() const;
    unknown_return_t GetEndSlot() const;
    unknown_return_t GetEndSlotInIUList(unsigned short a1, bool a2) const;
    unknown_return_t GetIUList() const;
    unknown_return_t GetIUStartEndDestSlots(FINMUSICPOINT const& a1, unsigned short& a2, short& a3, short& a4, unsigned short& a5, short& a6) const;
    unknown_return_t GetIUStartEndSlots(unsigned short& a1, short& a2, short& a3) const;
    unknown_return_t GetIUStartEndSlotsFromGIU(unsigned short& a1, short& a2, short& a3);
    unknown_return_t GetStartEDU() const;
    unknown_return_t GetStartEndSlots(short& a1, short& a2) const;
    unknown_return_t GetStartMeas() const;
    unknown_return_t GetStartPoint() const;
    unknown_return_t GetStartSlot() const;
    unknown_return_t GetStartSlotInIUList(unsigned short a1, bool a2) const;
    unknown_return_t GetTopInstrumentSlot() const;
    unknown_return_t IntersectEnigmaRegion(FINREGION const& a1, short a2);
    unknown_return_t IsEnigmaRegionEmpty() const;
    unknown_return_t IsEnigmaRegionValid(bool a1) const;
    unknown_return_t IsFullMeasureSelection() const;
    unknown_return_t IsInRegion(short a1, short a2) const;
    unknown_return_t IsMusicPointInRegion(FINMUSICPOINT const& a1) const;
    unknown_return_t IsSlotMeasInRegion(short a1, short a2) const;
    unknown_return_t IsStackSelection() const;
    unknown_return_t IsStackSelection(FINMUSICPOINT const& a1, bool a2) const;
    unknown_return_t NextMeasInRegion(FINMUSICPOINT const& a1, short& a2, short& a3) const;
    unknown_return_t NextSlotInRegion(short a1, short a2, short a3, short& a4, short& a5);
    unknown_return_t NormalizeMusicRegion();
    unknown_return_t RegionIntersectsMeasRange(short a1, short a2) const;
    unknown_return_t RegionIntersectsSlotRange(unsigned short a1, short a2, short a3) const;
    unknown_return_t RemoveStudioOnlyStavesFromRegion(bool a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SetEndEDU(int a1);
    unknown_return_t SetEndMeas(short a1);
    unknown_return_t SetEndPoint(short a1, short a2, int a3);
    unknown_return_t SetEndSlot(short a1);
    unknown_return_t SetEnigmaRegionByInst(unsigned short a1, short a2, short a3, int a4, short a5, short a6, int a7);
    unknown_return_t SetIUList(unsigned short a1);
    unknown_return_t SetRegionToEntireDocument(bool a1);
    unknown_return_t SetRegionToEntireDocument(unsigned short a1, bool a2);
    unknown_return_t SetStartEDU(int a1);
    unknown_return_t SetStartMeas(short a1);
    unknown_return_t SetStartPoint(short a1, short a2, int a3);
    unknown_return_t SetStartSlot(short a1);
    unknown_return_t SetToStackSelection();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FINREGION, start) == 0x0, "");
static_assert(__builtin_offsetof(FINREGION, end) == 0xc, "");
static_assert(__builtin_offsetof(FINREGION, hExtType) == 0x18, "");
static_assert(__builtin_offsetof(FINREGION, vExtType) == 0x1c, "");
#pragma clang diagnostic pop
```
