# `LOGSHAPE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, operator 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 256 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 30 in 1 file range | [129](../../../source-files/129-SMRTROTS.CPP.md) (30) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 59 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; read 16×2 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0024` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×14; write 8×2 | 15 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 4 | read 4×6; write 4×2; write 8×1 | 6 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 2 | read 2×9; write 16×1 | 9 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 2 | read 2×27; write 2×2 | 7 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | read 2×7; write 2×2; write 16×1 | 9 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 4 | read 1×1; read 4×9; write 4×14 | 9 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0066` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x006e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0076` | 8 | read 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0076` **slot** | observed accesses |
| `0x007e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x007e` **slot** | observed accesses |
| `0x0082` | 2 | write 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x0082` **slot** | observed accesses |
| `0x0084` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x008c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0094` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x009c` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x00a6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00a6` **slot** | observed accesses |
| `0x00a8` | 2 | read 2×1; write 2×2 | 1 | `int16_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00aa` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x00aa` **slot** | observed accesses |
| `0x00ac` | 2 | write 2×2 | 1 | `int16_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00b2` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b2` **slot** | observed accesses |
| `0x00b4` | 2 | read 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x00b4` **slot** | observed accesses |
| `0x00b6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00b6` **slot** | observed accesses |
| `0x00b8` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00ba` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00ba` **slot** | observed accesses |
| `0x00bc` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00bc` **slot** | observed accesses |
| `0x00be` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00be` **slot** | observed accesses |
| `0x00c0` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c2` | 2 | read 2×1; write 8×1 | 2 | `int16_t` **slot** | `field_0x00c2` **slot** | observed accesses |
| `0x00c4` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00c4` **slot** | observed accesses |
| `0x00c6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00c6` **slot** | observed accesses |
| `0x00c8` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00ca` | 2 | read 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x00ca` **slot** | observed accesses |
| `0x00cc` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00cc` **slot** | observed accesses |
| `0x00ce` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00ce` **slot** | observed accesses |
| `0x00d0` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d2` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00d2` **slot** | observed accesses |
| `0x00d4` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00d6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00d6` **slot** | observed accesses |
| `0x00d8` | 2 | read 2×1; write 8×1 | 2 | `int16_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00da` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00da` **slot** | observed accesses |
| `0x00dc` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00dc` **slot** | observed accesses |
| `0x00de` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00de` **slot** | observed accesses |
| `0x00e0` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e4` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00e4` **slot** | observed accesses |
| `0x00e6` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x00e6` **slot** | observed accesses |
| `0x00e7` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x00e7` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100233360` | `LOGSHAPE::ReselectHandle(DeprecatedSelectionHandle*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100233f60` | `LOGSHAPE::NativeToSSPt(EHPOINT const&, EPOINT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234020` | `LOGSHAPE::UpdateLogShape(LOGSHAPE&, bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002346d0` | `LOGSHAPE::HiliteSegEntries(UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234784` | `LOGSHAPE::operator=(LOGSHAPE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023487c` | `LOGSHAPE::SaveLogShape(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236a58` | `LOGSHAPE::UpdateSysDraw()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236b34` | `LOGSHAPE::PaintLogShape(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239050` | `LOGSHAPE::InitDefaultCenterShape()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ce68` | `LOGSHAPE::Clear()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cee4` | `LOGSHAPE::CheckVertSync()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cf08` | `LOGSHAPE::AutoEntryAttach()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d670` | `LOGSHAPE::HitTestLogShape(EHPOINT const&, bool, SMARTDIR*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d76c` | `LOGSHAPE::SaveNewShape()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d974` | `LOGSHAPE::TrackingTerminator(SSTRACKPART, SSTRACK_TYPE*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d9f0` | `LOGSHAPE::AdjustTermLyric()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023da90` | `LOGSHAPE::AdjustTermEntry(EHPOINT const&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023deec` | `LOGSHAPE::AdjustTermEntryOffset(EPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e23c` | `LOGSHAPE::AdjustTermLyricOffset(EPOINT const&, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e56c` | `LOGSHAPE::SortSmartEnds(LOGSHAPE const&, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e790` | `LOGSHAPE::CompareSmartEnds(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e9c8` | `LOGSHAPE::UpdateLogPartCode()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ebdc` | `LOGSHAPE::HiliteCurEntry(UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ece0` | `LOGSHAPE::GetSysDraw(SYSDRAW&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ed2c` | `LOGSHAPE::SetSysDraw(SYSDRAW const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ed74` | `LOGSHAPE::PaintLogShapeSeg(edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f0b0` | `LOGSHAPE::ShowLogShapeSegmentBoundingQuad()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023fe24` | `LOGSHAPE::SSToNativePt(EPOINT const&, EHPOINT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023fee4` | `LOGSHAPE::DisableAutoConstrain() const` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a3d4` | `LOGSHAPE::~LOGSHAPE()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LOGSHAPE.h`.

<!-- header: global/L/LOGSHAPE.h -->
```cpp
// Draft header for `LOGSHAPE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LOGSHAPE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[12];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[3];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t unknown_0x003e[10];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[6];
    int64_t field_0x0066;  // +0x66, 8 bytes, observed accesses
    int16_t field_0x006e;  // +0x6e, 2 bytes, observed accesses
    uint8_t unknown_0x0070[6];
    int64_t field_0x0076;  // +0x76, 8 bytes, observed accesses
    int32_t field_0x007e;  // +0x7e, 4 bytes, observed accesses
    int16_t field_0x0082;  // +0x82, 2 bytes, observed accesses
    int64_t field_0x0084;  // +0x84, 8 bytes, observed accesses
    int16_t field_0x008c;  // +0x8c, 2 bytes, observed accesses
    uint8_t unknown_0x008e[6];
    int64_t field_0x0094;  // +0x94, 8 bytes, observed accesses
    int16_t field_0x009c;  // +0x9c, 2 bytes, observed accesses
    uint8_t unknown_0x009e[8];
    int16_t field_0x00a6;  // +0xa6, 2 bytes, observed accesses
    int16_t field_0x00a8;  // +0xa8, 2 bytes, observed accesses
    int16_t field_0x00aa;  // +0xaa, 2 bytes, observed accesses
    int16_t field_0x00ac;  // +0xac, 2 bytes, observed accesses
    uint8_t unknown_0x00ae[4];
    int16_t field_0x00b2;  // +0xb2, 2 bytes, observed accesses
    int16_t field_0x00b4;  // +0xb4, 2 bytes, observed accesses
    int16_t field_0x00b6;  // +0xb6, 2 bytes, observed accesses
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    int16_t field_0x00ba;  // +0xba, 2 bytes, observed accesses
    int16_t field_0x00bc;  // +0xbc, 2 bytes, observed accesses
    int16_t field_0x00be;  // +0xbe, 2 bytes, observed accesses
    int16_t field_0x00c0;  // +0xc0, 2 bytes, observed accesses
    int16_t field_0x00c2;  // +0xc2, 2 bytes, observed accesses
    int16_t field_0x00c4;  // +0xc4, 2 bytes, observed accesses
    int16_t field_0x00c6;  // +0xc6, 2 bytes, observed accesses
    int16_t field_0x00c8;  // +0xc8, 2 bytes, observed accesses
    int16_t field_0x00ca;  // +0xca, 2 bytes, observed accesses
    int16_t field_0x00cc;  // +0xcc, 2 bytes, observed accesses
    int16_t field_0x00ce;  // +0xce, 2 bytes, observed accesses
    int16_t field_0x00d0;  // +0xd0, 2 bytes, observed accesses
    int16_t field_0x00d2;  // +0xd2, 2 bytes, observed accesses
    int16_t field_0x00d4;  // +0xd4, 2 bytes, observed accesses
    int16_t field_0x00d6;  // +0xd6, 2 bytes, observed accesses
    int16_t field_0x00d8;  // +0xd8, 2 bytes, observed accesses
    int16_t field_0x00da;  // +0xda, 2 bytes, observed accesses
    int16_t field_0x00dc;  // +0xdc, 2 bytes, observed accesses
    int16_t field_0x00de;  // +0xde, 2 bytes, observed accesses
    int32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses
    int16_t field_0x00e4;  // +0xe4, 2 bytes, observed accesses
    uint8_t field_0x00e6;  // +0xe6, 1 bytes, observed accesses
    uint8_t field_0x00e7;  // +0xe7, 1 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    // Constructors and destructor.
    ~LOGSHAPE();
    // Methods.
    unknown_return_t AdjustTermEntry(EHPOINT const& a1, short& a2);
    unknown_return_t AdjustTermEntryOffset(EPOINT const& a1, bool a2);
    unknown_return_t AdjustTermLyric();
    unknown_return_t AdjustTermLyricOffset(EPOINT const& a1, bool a2, int a3);
    unknown_return_t AutoEntryAttach();
    unknown_return_t CheckVertSync();
    unknown_return_t Clear();
    unknown_return_t CompareSmartEnds(EHPOINT const& a1) const;
    unknown_return_t DisableAutoConstrain() const;
    unknown_return_t GetSysDraw(SYSDRAW& a1, short a2);
    unknown_return_t HiliteCurEntry(UpdateRectList* a1) const;
    unknown_return_t HiliteSegEntries(UpdateRectList* a1) const;
    unknown_return_t HitTestLogShape(EHPOINT const& a1, bool a2, SMARTDIR* a3) const;
    unknown_return_t InitDefaultCenterShape();
    unknown_return_t NativeToSSPt(EHPOINT const& a1, EPOINT& a2) const;
    unknown_return_t PaintLogShape(bool a1, bool a2, bool a3);
    unknown_return_t PaintLogShapeSeg(edraw::SSYSDISPINFO const& a1, SMARTSEG_TYPE a2, SPAN_DATA* a3, bool a4, bool a5, bool a6);
    unknown_return_t ReselectHandle(DeprecatedSelectionHandle* a1) const;
    unknown_return_t SSToNativePt(EPOINT const& a1, EHPOINT& a2) const;
    unknown_return_t SaveLogShape(bool a1, bool a2);
    unknown_return_t SaveNewShape();
    unknown_return_t SetSysDraw(SYSDRAW const& a1);
    unknown_return_t ShowLogShapeSegmentBoundingQuad();
    unknown_return_t SortSmartEnds(LOGSHAPE const& a1, EHPOINT const& a2);
    unknown_return_t TrackingTerminator(SSTRACKPART a1, SSTRACK_TYPE* a2) const;
    unknown_return_t UpdateLogPartCode();
    unknown_return_t UpdateLogShape(LOGSHAPE& a1, bool a2, bool a3, bool a4, bool a5);
    unknown_return_t UpdateSysDraw();
    unknown_return_t operator=(LOGSHAPE const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0076) == 0x76, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0082) == 0x82, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00a6) == 0xa6, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00aa) == 0xaa, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00b2) == 0xb2, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00b4) == 0xb4, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00b6) == 0xb6, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00ba) == 0xba, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00bc) == 0xbc, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00be) == 0xbe, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00c2) == 0xc2, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00c4) == 0xc4, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00c6) == 0xc6, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00ca) == 0xca, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00cc) == 0xcc, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00ce) == 0xce, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00d2) == 0xd2, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00d6) == 0xd6, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00da) == 0xda, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00de) == 0xde, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00e4) == 0xe4, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00e6) == 0xe6, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00e7) == 0xe7, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(LOGSHAPE, field_0x00f8) == 0xf8, "");
#pragma clang diagnostic pop
```
