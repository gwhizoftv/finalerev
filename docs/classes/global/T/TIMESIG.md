# `TIMESIG`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 30, constructor 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 6 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-TIMESIG)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 37 in 2 file ranges | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) (36), [457](../../../source-files/457-DRAWKEY.CPP.md) (1) |
| Declared in the header | 37 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by METATIMESIG::SetBeats; see docs/enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md
- field 0x0000 xml: `beats` — Stored by METATIMESIG::SetBeats; see docs/enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by METATIMESIG::SetDivBeat; see docs/enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md
- field 0x0002 xml: `divbeat` — Stored by METATIMESIG::SetDivBeat; see docs/enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by METATIMESIG::SetAbbreviateTimeSig, METATIMESIG::SetCompositeLower, METATIMESIG::SetCompositeUpper; see docs/enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md
- field 0x0004 xml: `abbrvTime[0x2], altDenTsig[0x40], altNumTsig[0x80]` — Stored by METATIMESIG::SetAbbreviateTimeSig, METATIMESIG::SetCompositeLower, METATIMESIG::SetCompositeUpper; see docs/enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; write 2×8; write 4×10 | 17 | `int16_t` | `field_0x0000` **slot** | record layout field 1: `short`; EnigmaXML `beats` |
| `0x0002` | 2 | read 2×10; write 2×5; write 4×3 | 10 | `int16_t` | `field_0x0002` **slot** | record layout field 2: `short`; EnigmaXML `divbeat` |
| `0x0004` | 2 | read 1×7; read 2×10; write 2×18 | 23 | `int16_t` | `field_0x0004` **slot** | record layout field 3: `unsigned short`; EnigmaXML `abbrvTime[0x2], altDenTsig[0x40], altNumTsig[0x80]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070fe40` | `TIMESIG::SetTimeSig(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fea4` | `TIMESIG::TIMESIG(short)` | constructor | none | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fed0` | `TIMESIG::TIMESIG(MSPEC const&)` | constructor | none | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070ff04` | `TIMESIG::SetTimeSig(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070ffc0` | `TIMESIG::TIMESIG(short, short)` | constructor | none | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070ffec` | `TIMESIG::SetTimeSig(short, short, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710088` | `TIMESIG::TIMESIG(short, short, MSPEC const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007100b4` | `TIMESIG::SetTimeSig(short, short, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710124` | `TIMESIG::TIMESIG(short, short, StaffSpec const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710150` | `TIMESIG::SetTimeSig(short, short, MSPEC const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007101b8` | `TIMESIG::TIMESIG(short, short, MSPEC const&, StaffSpec const&)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007101e4` | `TIMESIG::SetTimeSig(StdTimeSigType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710700` | `TIMESIG::TIMESIG(StdTimeSigType)` | constructor | none | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710830` | `TIMESIG::GetBeatStart(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710894` | `TIMESIG::GetBeatDuration(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710abc` | `TIMESIG::CountBeats() const` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710bdc` | `TIMESIG::CountBeatDivisions(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710d7c` | `TIMESIG::GetBeatDivisionStart(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711184` | `TIMESIG::CalcTotalDuration() const` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711380` | `TIMESIG::FindBeat(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711458` | `TIMESIG::FindBeatDivision(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007114ec` | `TIMESIG::SetTimeSig(short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711514` | `TIMESIG::SetDispTimeSig(short, short, bool, bool, bool, TIMESIG_STYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10071154c` | `TIMESIG::SetDispTimeSig(StdTimeSigType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711600` | `TIMESIG::SetAbbrv()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007118e4` | `TIMESIG::DeepCopyTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711a04` | `TIMESIG::DeleteTimeSig()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711a64` | `TIMESIG::SetDispTimeSig(MSPEC const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711a98` | `TIMESIG::SetDispTimeSig(short, short, MSPEC const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711b14` | `TIMESIG::GetNormalTimeSigValues(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711b84` | `TIMESIG::GetNormalLower(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711c1c` | `TIMESIG::BPMToRTURatio(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711c78` | `TIMESIG::BPMValueToRTURatio(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711cd0` | `TIMESIG::RTURatioToBPMValue(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711d48` | `TIMESIG::RTURatioToBPMDouble(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711d9c` | `TIMESIG::IsCompound() const` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100788994` | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TIMESIG.h`.

<!-- header: global/T/TIMESIG.h -->
```cpp
// Draft header for `TIMESIG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TIMESIG {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`; EnigmaXML beats
    int16_t field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`; EnigmaXML divbeat
    int16_t field_0x0004;  // +0x4, 2 bytes, record layout field 3: `unsigned short`; EnigmaXML abbrvTime[0x2], altDenTsig[0x40], altNumTsig[0x80]
    // Constructors and destructor.
    TIMESIG(short a1);
    TIMESIG(MSPEC const& a1);
    TIMESIG(short a1, short a2);
    TIMESIG(short a1, short a2, MSPEC const& a3);
    TIMESIG(short a1, short a2, StaffSpec const& a3);
    TIMESIG(short a1, short a2, MSPEC const& a3, StaffSpec const& a4);
    TIMESIG(StdTimeSigType a1);
    // Methods.
    unknown_return_t BPMToRTURatio(short a1) const;
    unknown_return_t BPMValueToRTURatio(int a1) const;
    unknown_return_t CalcTotalDuration() const;
    unknown_return_t CountBeatDivisions(short a1) const;
    unknown_return_t CountBeats() const;
    unknown_return_t DeepCopyTimeSig(TIMESIG const& a1);
    unknown_return_t DeleteTimeSig();
    unknown_return_t DrawTimeSig(short a1, short a2, bool a3, int a4, int a5, bool a6, short a7, int a8, int a9, Efix32BoundRect* a10) const;
    unknown_return_t FindBeat(int a1) const;
    unknown_return_t FindBeatDivision(short a1, int a2) const;
    unknown_return_t GetBeatDivisionStart(short a1, short a2, short a3) const;
    unknown_return_t GetBeatDuration(short a1) const;
    unknown_return_t GetBeatStart(short a1) const;
    unknown_return_t GetNormalLower(short a1, short& a2);
    unknown_return_t GetNormalTimeSigValues(short& a1, short& a2) const;
    unknown_return_t IsCompound() const;
    unknown_return_t RTURatioToBPMDouble(int a1) const;
    unknown_return_t RTURatioToBPMValue(int a1) const;
    unknown_return_t SetAbbrv();
    unknown_return_t SetDispTimeSig(MSPEC const& a1);
    unknown_return_t SetDispTimeSig(StdTimeSigType a1);
    unknown_return_t SetDispTimeSig(short a1, short a2, MSPEC const& a3, StaffSpec const& a4);
    unknown_return_t SetDispTimeSig(short a1, short a2, bool a3, bool a4, bool a5, TIMESIG_STYLE a6);
    unknown_return_t SetTimeSig(StdTimeSigType a1);
    unknown_return_t SetTimeSig(short a1);
    unknown_return_t SetTimeSig(short a1, short a2);
    unknown_return_t SetTimeSig(short a1, short a2, MSPEC const& a3);
    unknown_return_t SetTimeSig(short a1, short a2, MSPEC const& a3, StaffSpec const& a4);
    unknown_return_t SetTimeSig(short a1, short a2, StaffSpec const& a3);
    unknown_return_t SetTimeSig(short a1, short a2, bool a3, bool a4);
};
#pragma pack(pop)

static_assert(sizeof(TIMESIG) == 6, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TIMESIG, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TIMESIG, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TIMESIG, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
