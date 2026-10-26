# `EPOINT_ANCHOR`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 12 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 27 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (11), [326](../../../source-files/326-MarkupTagMap.cpp.md) (1) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×13; write 8×2 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×10 | 3 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×8 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0019` | 1 | read 1×1; write 1×2; write 2×1 | 3 | `uint8_t` **slot** | `field_0x0019` **slot** | observed accesses |
| `0x001a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x001a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10046e830` | `EPOINT_ANCHOR::GetSmartShapeEntryConnectPt(edraw::ENTREPORT const&, short, SmartShapeType const&, SSDRAWCONTEXT const&, bool, int*, ETOFFSET*, short, short, short, double)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046eacc` | `EPOINT_ANCHOR::ObjectListToEMU(STAFF_ASPECT const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ec40` | `EPOINT_ANCHOR::GetSmartShapeLyricConnectPt(edraw::Lyric_Object const&, SmartShapeType const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047587c` | `EPOINT_ANCHOR::GetWordExtLyricConnectPt(edraw::Lyric_Object const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475928` | `EPOINT_ANCHOR::GetHyphenLyricConnectPt(edraw::Lyric_Object const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004759e4` | `EPOINT_ANCHOR::BuildLyricConnection(SSENTCNCT_INDEX, edraw::Lyric_Object const&, short, SS_LYRIC_ENDPT const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475bec` | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475e54` | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475fb4` | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476114` | `EPOINT_ANCHOR::GetWordExtEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short, double)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004761e8` | `EPOINT_ANCHOR::BuildEntryConnection(SSENTCNCT_INDEX, edraw::ENTREPORT const&, short, Efix32BoundRect const*, short, short, short, double)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1005b164c` | `EPOINT_ANCHOR::GetSlurEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT_SLUR const&, bool, int*, ETOFFSET*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EPOINT_ANCHOR.h`.

<!-- header: global/E/EPOINT_ANCHOR.h -->
```cpp
// Draft header for `EPOINT_ANCHOR`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EPOINT_ANCHOR {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t field_0x0019;  // +0x19, 1 bytes, observed accesses
    uint8_t field_0x001a;  // +0x1a, 1 bytes, observed accesses
    // Methods.
    unknown_return_t BuildEntryConnection(SSENTCNCT_INDEX a1, edraw::ENTREPORT const& a2, short a3, Efix32BoundRect const* a4, short a5, short a6, short a7, double a8);
    unknown_return_t BuildLyricConnection(SSENTCNCT_INDEX a1, edraw::Lyric_Object const& a2, short a3, SS_LYRIC_ENDPT const& a4);
    unknown_return_t GetBendCurveEntryConnectPt(edraw::ENTREPORT const& a1, short a2, SSDRAWCONTEXT const& a3, bool a4, ETOFFSET* a5, short a6, short a7, short a8);
    unknown_return_t GetGlissandoEntryConnectPt(edraw::ENTREPORT const& a1, short a2, SSDRAWCONTEXT const& a3, bool a4, ETOFFSET* a5);
    unknown_return_t GetHyphenLyricConnectPt(edraw::Lyric_Object const& a1, SSDRAWCONTEXT const& a2, bool a3, ETOFFSET* a4, short a5, SS_LYRIC_ENDPT const& a6);
    unknown_return_t GetSlurEntryConnectPt(edraw::ENTREPORT const& a1, short a2, SSDRAWCONTEXT_SLUR const& a3, bool a4, int* a5, ETOFFSET* a6);
    unknown_return_t GetSmartShapeEntryConnectPt(edraw::ENTREPORT const& a1, short a2, SmartShapeType const& a3, SSDRAWCONTEXT const& a4, bool a5, int* a6, ETOFFSET* a7, short a8, short a9, short a10, double a11);
    unknown_return_t GetSmartShapeLyricConnectPt(edraw::Lyric_Object const& a1, SmartShapeType const& a2, SSDRAWCONTEXT const& a3, bool a4, ETOFFSET* a5, short a6, SS_LYRIC_ENDPT const& a7);
    unknown_return_t GetTabSlideEntryConnectPt(edraw::ENTREPORT const& a1, short a2, SSDRAWCONTEXT const& a3, bool a4, ETOFFSET* a5);
    unknown_return_t GetWordExtEntryConnectPt(edraw::ENTREPORT const& a1, short a2, SSDRAWCONTEXT const& a3, bool a4, ETOFFSET* a5, short a6, short a7, short a8, double a9);
    unknown_return_t GetWordExtLyricConnectPt(edraw::Lyric_Object const& a1, SSDRAWCONTEXT const& a2, bool a3, ETOFFSET* a4, short a5, SS_LYRIC_ENDPT const& a6);
    unknown_return_t ObjectListToEMU(STAFF_ASPECT const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x0019) == 0x19, "");
static_assert(__builtin_offsetof(EPOINT_ANCHOR, field_0x001a) == 0x1a, "");
#pragma clang diagnostic pop
```
