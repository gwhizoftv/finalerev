# `MusicGlobalsRec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [22](../../../source-files/022-UMUSICGLOBALS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×8; read 16×1; write 8×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 4 | write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100058818` | `MusicGlobalsRec::MusicGlobalsRec(EHRECT const&)` | constructor | none | `a1` **slots** | [22](../../../source-files/022-UMUSICGLOBALS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000588a4` | `MusicGlobalsRec::~MusicGlobalsRec()` | destructor | none | none | [22](../../../source-files/022-UMUSICGLOBALS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000588e8` | `MusicGlobalsRec::MusicGlobals_Archive(std::__1::shared_ptr<MusicGlobalsRec>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [22](../../../source-files/022-UMUSICGLOBALS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x10005895c` | `MusicGlobalsRec::SyncValuesWithActualGlobals()` | method | `unknown_return_t` **slot** | none | [22](../../../source-files/022-UMUSICGLOBALS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000589cc` | `MusicGlobalsRec::MusicGlobals_Install(std::__1::shared_ptr<MusicGlobalsRec>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [22](../../../source-files/022-UMUSICGLOBALS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:22` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbb720` | `MusicGlobalsRec::s_installedMusicGlobals` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicGlobalsRec.h`.

<!-- header: global/M/MusicGlobalsRec.h -->
```cpp
// Draft header for `MusicGlobalsRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MusicGlobalsRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    uint8_t unknown_0x0026[2];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    // Constructors and destructor.
    MusicGlobalsRec(EHRECT const& a1);
    ~MusicGlobalsRec();
    // Methods.
    unknown_return_t MusicGlobals_Archive(std::__1::shared_ptr<MusicGlobalsRec> a1);
    unknown_return_t MusicGlobals_Install(std::__1::shared_ptr<MusicGlobalsRec> a1);
    unknown_return_t SyncValuesWithActualGlobals();
    // Static members.
    static uint8_t s_installedMusicGlobals[16];  // 16 bytes at most, at `0x102bbb720`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(MusicGlobalsRec, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
