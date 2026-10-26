# `edb::UndoRedoChangeLog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 37 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 30 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1; write 32×2 | 4 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0005` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0005` **slot** | observed accesses |
| `0x0006` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0007` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0007` **slot** | observed accesses |
| `0x0008` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0009` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x000a` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000b` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000b` **slot** | observed accesses |
| `0x000c` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000d` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x000e` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x000f` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x000f` **slot** | observed accesses |
| `0x0010` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0011` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0011` **slot** | observed accesses |
| `0x0012` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0013` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0013` **slot** | observed accesses |
| `0x0014` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0016` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0017` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |
| `0x0018` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0019` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0019` **slot** | observed accesses |
| `0x001a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001b` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x001b` **slot** | observed accesses |
| `0x001c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001d` | 8 | write 1×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x001d` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031b9fc` | `edb::UndoRedoChangeLog::LogOtherChange(UNDO_ACTION, short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e578` | `edb::UndoRedoChangeLog::UndoRedoChangeLog()` | constructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e588` | `edb::UndoRedoChangeLog::Reset()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e598` | `edb::UndoRedoChangeLog::NeedFontMenuReset() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e5c0` | `edb::UndoRedoChangeLog::NeedResetInstrumentList() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e670` | `edb::UndoRedoChangeLog::NeedTimeChanged(bool&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e6fc` | `edb::UndoRedoChangeLog::NeedResetAudioFileSchema() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e72c` | `edb::UndoRedoChangeLog::NeedInvalidateStaffToSlotCache() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e74c` | `edb::UndoRedoChangeLog::NeedInvalidateFontSpecificationInfoCache() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/UndoRedoChangeLog.h`.

<!-- header: edb/UndoRedoChangeLog.h -->
```cpp
// Draft header for `edb::UndoRedoChangeLog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class UndoRedoChangeLog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t field_0x0005;  // +0x5, 1 bytes, observed accesses
    uint8_t field_0x0006;  // +0x6, 1 bytes, observed accesses
    uint8_t field_0x0007;  // +0x7, 1 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    uint8_t field_0x000b;  // +0xb, 1 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t field_0x000f;  // +0xf, 1 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t field_0x0011;  // +0x11, 1 bytes, observed accesses
    uint8_t field_0x0012;  // +0x12, 1 bytes, observed accesses
    uint8_t field_0x0013;  // +0x13, 1 bytes, observed accesses
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t field_0x0016;  // +0x16, 1 bytes, observed accesses
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t field_0x0019;  // +0x19, 1 bytes, observed accesses
    uint8_t field_0x001a;  // +0x1a, 1 bytes, observed accesses
    uint8_t field_0x001b;  // +0x1b, 1 bytes, observed accesses
    uint8_t field_0x001c;  // +0x1c, 1 bytes, observed accesses
    int64_t field_0x001d;  // +0x1d, 8 bytes, observed accesses
    // Constructors and destructor.
    UndoRedoChangeLog();
    // Methods.
    unknown_return_t LogOtherChange(UNDO_ACTION a1, short a2, unsigned short a3, short a4);
    unknown_return_t NeedFontMenuReset() const;
    unknown_return_t NeedInvalidateFontSpecificationInfoCache() const;
    unknown_return_t NeedInvalidateStaffToSlotCache() const;
    unknown_return_t NeedResetAudioFileSchema() const;
    unknown_return_t NeedResetInstrumentList() const;
    unknown_return_t NeedTimeChanged(bool& a1) const;
    unknown_return_t Reset();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0005) == 0x5, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0007) == 0x7, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x000b) == 0xb, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x000f) == 0xf, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0011) == 0x11, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0013) == 0x13, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0017) == 0x17, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x0019) == 0x19, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x001b) == 0x1b, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edb::UndoRedoChangeLog, field_0x001d) == 0x1d, "");
#pragma clang diagnostic pop
```
