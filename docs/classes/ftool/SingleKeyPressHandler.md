# `ftool::SingleKeyPressHandler`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 209 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [78](../../source-files/078-IMRKROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0010` | 8 | read 8×5 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 16×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x00d0` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x00d0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100160210` | `ftool::SingleKeyPressHandler::NotifyKeyUp(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100160610` | `ftool::SingleKeyPressHandler::ScheduleCheckForKey(ftool::ArticulationTool*, std::__1::shared_ptr<ftool::SingleKeyPressHandler>, TM_KEYDOWN_DATA const&, std::__1::function<void (TM_KEYDOWN_DATA&)>, std::__1::function<void ()>)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001667cc` | `ftool::SingleKeyPressHandler::runThread()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100166cd4` | `ftool::SingleKeyPressHandler::RunCallback()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100168c50` | `ftool::SingleKeyPressHandler::~SingleKeyPressHandler()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/SingleKeyPressHandler.h`.

<!-- header: ftool/SingleKeyPressHandler.h -->
```cpp
// Draft header for `ftool::SingleKeyPressHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool {
#pragma pack(push, 1)
class SingleKeyPressHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[24];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[24];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[104];
    uint8_t field_0x00d0;  // +0xd0, 1 bytes, observed accesses
    // Constructors and destructor.
    ~SingleKeyPressHandler();
    // Methods.
    unknown_return_t NotifyKeyUp(TM_KEYDOWN_DATA const& a1);
    unknown_return_t RunCallback();
    unknown_return_t ScheduleCheckForKey(ftool::ArticulationTool* a1, std::__1::shared_ptr<ftool::SingleKeyPressHandler> a2, TM_KEYDOWN_DATA const& a3, std::__1::function<void (TM_KEYDOWN_DATA&a4)>, std::__1::function<void ()> a5);
    unknown_return_t runThread();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(ftool::SingleKeyPressHandler, field_0x00d0) == 0xd0, "");
#pragma clang diagnostic pop
```
