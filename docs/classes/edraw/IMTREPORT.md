# `edraw::IMTREPORT`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 632 bytes (exact) | `std::vector<edraw::IMTREPORT>` holds `SIZE_MAX / 632` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [204](../../source-files/204-ARBMUSIC.CPP.md) (13), [482](../../source-files/482-EPageMgr.cpp.md) (2) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x003c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0090` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0092` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0092` **slot** | observed accesses |
| `0x0258` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0258` **slot** | observed accesses |
| `0x0260` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0260` **slot** | observed accesses |
| `0x0268` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0268` **slot** | observed accesses |
| `0x0270` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0270` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003695a4` | `edraw::IMTREPORT::IterateAllMeasEntryReports(std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369674` | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1003697f0` | `edraw::IMTREPORT::IsValidEntryReport(edraw::ENTREPORT const&, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036984c` | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1003699c8` | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, IterateEntryRptFunctor&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369b64` | `edraw::IMTREPORT::IterateMeasEntryReportsConst(short, short, short, short, bool, bool, bool, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d24` | `edraw::IMTREPORT::FindEntryReportConst(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d2c` | `edraw::IMTREPORT::FindEntryReport(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d34` | `edraw::IMTREPORT::GetEntryEDUsInMeasure(ATTACH_POINT_LIST&, edraw::IMTREPORT const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d88` | `edraw::IMTREPORT::GetEntryEDUsInMeasure(ATTACH_POINT_LIST&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b0cc` | `edraw::IMTREPORT::IMTREPORT(edraw::IMTREPORT const&)` | constructor | none | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b14c` | `edraw::IMTREPORT::BuildOffScreenIMT(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b428` | `edraw::IMTREPORT::ShouldIterateMeasEntryReportsInRegularIMTTable(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1007f641c` | `edraw::IMTREPORT::~IMTREPORT()` | destructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6784` | `edraw::IMTREPORT::IMTREPORT()` | constructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/IMTREPORT.h`.

<!-- header: edraw/IMTREPORT.h -->
```cpp
// Draft header for `edraw::IMTREPORT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class IMTREPORT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[52];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[6];
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    uint8_t unknown_0x0040[80];
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    int16_t field_0x0092;  // +0x92, 2 bytes, observed accesses
    uint8_t unknown_0x0094[452];
    int64_t field_0x0258;  // +0x258, 8 bytes, observed accesses
    int64_t field_0x0260;  // +0x260, 8 bytes, observed accesses
    int64_t field_0x0268;  // +0x268, 8 bytes, observed accesses
    int64_t field_0x0270;  // +0x270, 8 bytes, observed accesses
    // Constructors and destructor.
    IMTREPORT(edraw::IMTREPORT const& a1);
    ~IMTREPORT();
    IMTREPORT();
    // Methods.
    unknown_return_t BuildOffScreenIMT(short a1, short a2, short a3);
    unknown_return_t FindEntryReport(int a1);
    unknown_return_t FindEntryReportConst(int a1) const;
    unknown_return_t GetEntryEDUsInMeasure(ATTACH_POINT_LIST& a1, edraw::IMTREPORT const* a2, short a3);
    unknown_return_t GetEntryEDUsInMeasure(ATTACH_POINT_LIST& a1, short a2) const;
    unknown_return_t IsValidEntryReport(edraw::ENTREPORT const& a1, short a2, short a3, bool a4);
    unknown_return_t IterateAllMeasEntryReports(std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const& a1, bool (*a2)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void* a3);
    unknown_return_t IterateMeasEntryReports(short a1, short a2, short a3, short a4, bool a5, bool a6, bool a7, IterateEntryRptFunctor& a8);
    unknown_return_t IterateMeasEntryReports(short a1, short a2, short a3, short a4, bool a5, bool a6, bool a7, bool (*a8)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void* a9) const;
    unknown_return_t IterateMeasEntryReports(short a1, short a2, short a3, short a4, bool a5, bool a6, bool a7, bool (*a8)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void* a9);
    unknown_return_t IterateMeasEntryReportsConst(short a1, short a2, short a3, short a4, bool a5, bool a6, bool a7, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>& a8);
    unknown_return_t ShouldIterateMeasEntryReportsInRegularIMTTable(short a1) const;
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::IMTREPORT) == 632, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0092) == 0x92, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0258) == 0x258, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0260) == 0x260, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0268) == 0x268, "");
static_assert(__builtin_offsetof(edraw::IMTREPORT, field_0x0270) == 0x270, "");
#pragma clang diagnostic pop
```
