# `eplay::RepeatPlayManagerClass`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 3 file ranges | [483](../../source-files/483-INITRPTS.CPP.md) (6), [539](../../source-files/539-NEXTPLME.CPP.md) (4), [2](../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; read 16×5 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008f6c` | `eplay::RepeatPlayManagerClass::~RepeatPlayManagerClass()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1007f7e68` | `eplay::RepeatPlayManagerClass::FindRepeatPlayRecord(short, short, int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7f44` | `eplay::RepeatPlayManagerClass::IncrementPassCount(short, short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f81a4` | `eplay::RepeatPlayManagerClass::Init()` | method | `unknown_return_t` **slot** | none | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f81dc` | `eplay::RepeatPlayManagerClass::LoadRepeatMap()` | method | `unknown_return_t` **slot** | none | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f84d0` | `eplay::RepeatPlayManagerClass::UpdateGraphicRepeatTargets()` | method | `unknown_return_t` **slot** | none | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f8644` | `eplay::RepeatPlayManagerClass::Chase(MeasPoint const&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1008d1390` | `eplay::RepeatPlayManagerClass::NextPlayMeasure(short, MeasPoint const&, short&, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d19c8` | `eplay::RepeatPlayManagerClass::IncrementMeasurePass(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d1a5c` | `eplay::RepeatPlayManagerClass::FindRepeatMark(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d1b98` | `eplay::RepeatPlayManagerClass::DecrementMeasurePass(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/RepeatPlayManagerClass.h`.

<!-- header: eplay/RepeatPlayManagerClass.h -->
```cpp
// Draft header for `eplay::RepeatPlayManagerClass`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class RepeatPlayManagerClass {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Constructors and destructor.
    ~RepeatPlayManagerClass();
    // Methods.
    unknown_return_t Chase(MeasPoint const& a1, int a2, bool a3);
    unknown_return_t DecrementMeasurePass(short a1, short& a2);
    unknown_return_t FindRepeatMark(short a1) const;
    unknown_return_t FindRepeatPlayRecord(short a1, short a2, int a3, short a4, bool a5);
    unknown_return_t IncrementMeasurePass(short a1, short& a2);
    unknown_return_t IncrementPassCount(short a1, short a2, int a3, short a4);
    unknown_return_t Init();
    unknown_return_t LoadRepeatMap();
    unknown_return_t NextPlayMeasure(short a1, MeasPoint const& a2, short& a3, bool* a4);
    unknown_return_t UpdateGraphicRepeatTargets();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::RepeatPlayManagerClass, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayManagerClass, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayManagerClass, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayManagerClass, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
