# `PERFDATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 27, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 28 in 4 file ranges | [264](../../../source-files/264-PerfDataMarkup.cpp.md) (10), [426](../../../source-files/426-GRAFPROC.CPP.md) (10), [530](../../../source-files/530-EXDATA.CPP.md) (5), [584](../../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 28 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0004 type: `int16_t` — Stored by PERFDATA::SetEndAdd; see docs/enigmaxml-fields/PERFDATA.CreateMarkupMap.md
- field 0x0004 xml: `endAdd` — Stored by PERFDATA::SetEndAdd; see docs/enigmaxml-fields/PERFDATA.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by PERFDATA::SetKeyAdd; see docs/enigmaxml-fields/PERFDATA.CreateMarkupMap.md
- field 0x0006 xml: `keyAdd` — Stored by PERFDATA::SetKeyAdd; see docs/enigmaxml-fields/PERFDATA.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by PERFDATA::SetVelocity; see docs/enigmaxml-fields/PERFDATA.CreateMarkupMap.md
- field 0x0008 xml: `velocity` — Stored by PERFDATA::SetVelocity; see docs/enigmaxml-fields/PERFDATA.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×1; read 4×6; write 2×1; write 4×3; write 8×1 | 9 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×6; write 2×4 | 7 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `endAdd` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `keyAdd` |
| `0x0008` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `velocity` |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10047bf44` | `PERFDATA::GetPerfDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bf88` | `PERFDATA::SetNoteID(PERFDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bfb4` | `PERFDATA::SetStartAdd(PERFDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bfe0` | `PERFDATA::SetEndAdd(PERFDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c00c` | `PERFDATA::SetKeyAdd(PERFDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c038` | `PERFDATA::SetVelocity(PERFDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c064` | `PERFDATA::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c29c` | `PERFDATA::CreatePerfData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c394` | `PERFDATA::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c428` | `PERFDATA::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10071b24c` | `PERFDATA::LoadPerfData(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b25c` | `PERFDATA::PERFDATA(int, short)` | constructor | none | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b294` | `PERFDATA::LoadPerfDataIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b2a4` | `PERFDATA::SavePerfData(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b2e0` | `PERFDATA::DeletePerfData(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b2f4` | `PERFDATA::DeletePerfData(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b304` | `PERFDATA::ExistPerfData(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b314` | `PERFDATA::ExistPerfDataIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b324` | `PERFDATA::Sweep(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071b374` | `PERFDATA::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100895134` | `PERFDATA::FX_LoadEData(EDataID const&, EDTPerformanceData*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008997bc` | `PERFDATA::FX_SaveEData(EDataID const&, EDTPerformanceData const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c1a4` | `PERFDATA::FX_CreateEData(EDataID&, EDTPerformanceData const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ef48` | `PERFDATA::FX_PreviousEData(EDataID&, EDTPerformanceData*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0c50` | `PERFDATA::FX_NextEData(EDataID&, EDTPerformanceData*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009c278c` | `PERFDATA::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c28d8` | `PERFDATA::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2a0c` | `PERFDATA::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0fb0` | `PERFDATA::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0ff8` | `PERFDATA::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PERFDATA.h`.

<!-- header: global/P/PERFDATA.h -->
```cpp
// Draft header for `PERFDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PERFDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML endAdd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML keyAdd
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML velocity
    uint8_t unknown_0x000a[110];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    PERFDATA(int a1, short a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePerfData(MarkupElement const& a1, void* a2);
    unknown_return_t DeletePerfData(int a1);
    unknown_return_t DeletePerfData(int a1, short a2);
    unknown_return_t ExistPerfData(int a1);
    unknown_return_t ExistPerfDataIncident(int a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, EDTPerformanceData const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, EDTPerformanceData* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, EDTPerformanceData* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, EDTPerformanceData* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, EDTPerformanceData const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3) const;
    unknown_return_t GetPerfDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadPerfData(int a1, short a2);
    unknown_return_t LoadPerfDataIncident(int a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SavePerfData(int a1, short a2) const;
    unknown_return_t SetEndAdd(PERFDATA& a1, MarkupElement const& a2);
    unknown_return_t SetKeyAdd(PERFDATA& a1, MarkupElement const& a2);
    unknown_return_t SetNoteID(PERFDATA& a1, MarkupElement const& a2);
    unknown_return_t SetStartAdd(PERFDATA& a1, MarkupElement const& a2);
    unknown_return_t SetVelocity(PERFDATA& a1, MarkupElement const& a2);
    unknown_return_t Sweep(int a1, short& a2);
    unknown_return_t SweepAll(int& a1, short& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0fb0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0ff8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PERFDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PERFDATA, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PERFDATA, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(PERFDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PERFDATA, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(PERFDATA, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
