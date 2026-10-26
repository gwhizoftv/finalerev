# `SSDRAWCONTEXT_SLUR`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 1,280 bytes (allocation) | `operator new(1280)` before its constructor |
| Polymorphic | yes: vtable `0x1028f2830`, 4 slots in its first group | decoded vtable |
| Base classes | `SSDRAWCONTEXT` (public) | typeinfo |
| Functions | 23 in 3 file ranges | [326](../../../source-files/326-MarkupTagMap.cpp.md) (21), [263](../../../source-files/263-MergerReportDialog.cpp.md) (1), [277](../../../source-files/277-MIDIEDIT.CPP.md) (1) |
| Declared in the header | 21 functions; 2 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 4 | write 4×13; write 8×2 | 9 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | write 4×12 | 6 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 8 | read 1×1; read 4×2; read 8×4 | 7 | `int64_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x00a6` | 2 | read 2×5 | 5 | `int16_t` **slot** | `field_0x00a6` **slot** | observed accesses |
| `0x0214` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0214` **slot** | observed accesses |
| `0x0218` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0218` **slot** | observed accesses |
| `0x021c` | 4 | read 4×7 | 7 | `int32_t` **slot** | `field_0x021c` **slot** | observed accesses |
| `0x0220` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x0220` **slot** | observed accesses |
| `0x0246` | 2 | read 2×7 | 7 | `int16_t` **slot** | `field_0x0246` **slot** | observed accesses |
| `0x0380` | 8 | write 8×5 | 3 | `int64_t` **slot** | `field_0x0380` **slot** | observed accesses |
| `0x0388` | 8 | read 8×7; write 8×2 | 5 | `int64_t` **slot** | `field_0x0388` **slot** | observed accesses |
| `0x0390` | 8 | read 8×3; write 8×6 | 5 | `int64_t` **slot** | `field_0x0390` **slot** | observed accesses |
| `0x0398` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0398` **slot** | observed accesses |
| `0x03a0` | 1 | write 1×8 | 7 | `uint8_t` **slot** | `field_0x03a0` **slot** | observed accesses |
| `0x03c4` | 1 | write 1×5 | 5 | `uint8_t` **slot** | `field_0x03c4` **slot** | observed accesses |
| `0x04f0` | 4 | read 4×6; write 8×3 | 5 | `int32_t` **slot** | `field_0x04f0` **slot** | observed accesses |
| `0x04f4` | 4 | read 4×6 | 2 | `int32_t` **slot** | `field_0x04f4` **slot** | observed accesses |
| `0x04f8` | 1 | read 1×2; write 1×2; write 2×2 | 4 | `uint8_t` **slot** | `field_0x04f8` **slot** | observed accesses |
| `0x04f9` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x04f9` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | [326](../../../source-files/326-MarkupTagMap.cpp.md) |
| 1 | function `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | [326](../../../source-files/326-MarkupTagMap.cpp.md) |
| 2 | function `SSDRAWCONTEXT_SLUR::Clear()` | [326](../../../source-files/326-MarkupTagMap.cpp.md) |
| 3 | function `SSDRAWCONTEXT_SLUR::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [326](../../../source-files/326-MarkupTagMap.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100477c34` | `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR()` | constructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004bcf14` | `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR(SMARTDIR, SLUR_CONNECT_IDX, SLUR_CONNECT_IDX)` | constructor | none | `a1`, `a2`, `a3` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1005adf28` | `SSDRAWCONTEXT_SLUR::BuildSlurDrawContext(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005adff0` | `SSDRAWCONTEXT_SLUR::SlurCtxt_Tablature()` | method | `unknown_return_t` **slot** | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae0bc` | `SSDRAWCONTEXT_SLUR::SlurCtxt_UpstemGraceToDownstem(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae130` | `SSDRAWCONTEXT_SLUR::SlurCtxt_UpstemGraceToUpstem(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae1b4` | `SSDRAWCONTEXT_SLUR::SlurCtxt_DownstemGraceToDownstem(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae234` | `SSDRAWCONTEXT_SLUR::SlurCtxt_UpstemLayer(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae32c` | `SSDRAWCONTEXT_SLUR::SlurCtxt_DownstemLayer(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae420` | `SSDRAWCONTEXT_SLUR::SlurCtxt_MixedStems(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae53c` | `SSDRAWCONTEXT_SLUR::SlurCtxt_Default(CALCSLURSTATE const&, SMARTDIR)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae944` | `SSDRAWCONTEXT_SLUR::CalcSlurDrawContext(SMARTDIR, SmartShape const&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005af0a0` | `SSDRAWCONTEXT_SLUR::AddBoundRect(BoundRectType, Efix32BoundRect const&, STAFF_ASPECT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005af558` | `SSDRAWCONTEXT_SLUR::FilterPointList(EPOINT const&, EPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005af8d4` | `SSDRAWCONTEXT_SLUR::FindControlPoints(FBezier&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005af96c` | `SSDRAWCONTEXT_SLUR::GenerateCtrlPoints(int, int, EPOINT const*, FBezier&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005affb4` | `SSDRAWCONTEXT_SLUR::SmartShapeAdjContext(SS_CONTEXT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b00b8` | `SSDRAWCONTEXT_SLUR::AdjustSlurAngle(FBezier&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b0650` | `SSDRAWCONTEXT_SLUR::ApplyStretch(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b1068` | `SSDRAWCONTEXT_SLUR::ApplyLift(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b18c0` | `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | destructor | none | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b18d8` | `SSDRAWCONTEXT_SLUR::Clear()` | method | `unknown_return_t` **slot** | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b1de0` | `SSDRAWCONTEXT_SLUR::operator=(SSDRAWCONTEXT_SLUR const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSDRAWCONTEXT_SLUR.h`.

<!-- header: global/S/SSDRAWCONTEXT_SLUR.h -->
```cpp
// Draft header for `SSDRAWCONTEXT_SLUR`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SSDRAWCONTEXT.h"

#pragma pack(push, 1)
class SSDRAWCONTEXT_SLUR : public SSDRAWCONTEXT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0012[2];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[92];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int64_t field_0x007c;  // +0x7c, 8 bytes, observed accesses
    uint8_t unknown_0x0084[34];
    int16_t field_0x00a6;  // +0xa6, 2 bytes, observed accesses
    uint8_t unknown_0x00a8[364];
    int16_t field_0x0214;  // +0x214, 2 bytes, observed accesses
    uint8_t unknown_0x0216[2];
    int32_t field_0x0218;  // +0x218, 4 bytes, observed accesses
    int32_t field_0x021c;  // +0x21c, 4 bytes, observed accesses
    int32_t field_0x0220;  // +0x220, 4 bytes, observed accesses
    uint8_t unknown_0x0224[34];
    int16_t field_0x0246;  // +0x246, 2 bytes, observed accesses
    uint8_t unknown_0x0248[312];
    int64_t field_0x0380;  // +0x380, 8 bytes, observed accesses
    int64_t field_0x0388;  // +0x388, 8 bytes, observed accesses
    int64_t field_0x0390;  // +0x390, 8 bytes, observed accesses
    int64_t field_0x0398;  // +0x398, 8 bytes, observed accesses
    uint8_t field_0x03a0;  // +0x3a0, 1 bytes, observed accesses
    uint8_t unknown_0x03a1[35];
    uint8_t field_0x03c4;  // +0x3c4, 1 bytes, observed accesses
    uint8_t unknown_0x03c5[299];
    int32_t field_0x04f0;  // +0x4f0, 4 bytes, observed accesses
    int32_t field_0x04f4;  // +0x4f4, 4 bytes, observed accesses
    uint8_t field_0x04f8;  // +0x4f8, 1 bytes, observed accesses
    uint8_t field_0x04f9;  // +0x4f9, 1 bytes, observed accesses
    uint8_t unknown_0x04fa[6];
    // Virtual functions in vtable slot order.
    virtual ~SSDRAWCONTEXT_SLUR();  // slot 0
    virtual unknown_return_t Clear();  // slot 2
    virtual unknown_return_t SmartShapeAdjContext(SS_CONTEXT& a1, short a2) const;  // slot 3
    // Constructors and destructor.
    SSDRAWCONTEXT_SLUR();
    SSDRAWCONTEXT_SLUR(SMARTDIR a1, SLUR_CONNECT_IDX a2, SLUR_CONNECT_IDX a3);
    // Methods.
    unknown_return_t AddBoundRect(BoundRectType a1, Efix32BoundRect const& a2, STAFF_ASPECT const& a3, bool a4);
    unknown_return_t AdjustSlurAngle(FBezier& a1, int a2) const;
    // SSDRAWCONTEXT_SLUR::ApplyLift(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SSDRAWCONTEXT_SLUR::ApplyStretch(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t BuildSlurDrawContext(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t CalcSlurDrawContext(SMARTDIR a1, SmartShape const& a2, short a3, bool a4);
    unknown_return_t FilterPointList(EPOINT const& a1, EPOINT const& a2);
    unknown_return_t FindControlPoints(FBezier& a1);
    unknown_return_t GenerateCtrlPoints(int a1, int a2, EPOINT const* a3, FBezier& a4) const;
    unknown_return_t SlurCtxt_Default(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t SlurCtxt_DownstemGraceToDownstem(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t SlurCtxt_DownstemLayer(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t SlurCtxt_MixedStems(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t SlurCtxt_Tablature();
    unknown_return_t SlurCtxt_UpstemGraceToDownstem(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t SlurCtxt_UpstemGraceToUpstem(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t SlurCtxt_UpstemLayer(CALCSLURSTATE const& a1, SMARTDIR a2);
    unknown_return_t operator=(SSDRAWCONTEXT_SLUR const& a1);
};
#pragma pack(pop)

static_assert(sizeof(SSDRAWCONTEXT_SLUR) == 1280, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x00a6) == 0xa6, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0214) == 0x214, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0218) == 0x218, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x021c) == 0x21c, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0220) == 0x220, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0246) == 0x246, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0380) == 0x380, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0388) == 0x388, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0390) == 0x390, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x0398) == 0x398, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x03a0) == 0x3a0, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x03c4) == 0x3c4, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x04f0) == 0x4f0, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x04f4) == 0x4f4, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x04f8) == 0x4f8, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_SLUR, field_0x04f9) == 0x4f9, "");
#pragma clang diagnostic pop
```
