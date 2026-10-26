# `MockScoreManagerInstrumentsController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d1038`, 3 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerInstrumentsController` (public) | typeinfo |
| Functions | 3 in 1 file range | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 1 | function `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 2 | function `MockScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000c62d0` | `MockScoreManagerInstrumentsController::InitMockStaves()` | method | `unknown_return_t` **slot** | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6fa0` | `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | destructor | none | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdd40` | `MockScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MockScoreManagerInstrumentsController.h`.

<!-- header: global/M/MockScoreManagerInstrumentsController.h -->
```cpp
// Draft header for `MockScoreManagerInstrumentsController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerInstrumentsController.h"

#pragma pack(push, 1)
class MockScoreManagerInstrumentsController : public ScoreManagerInstrumentsController {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MockScoreManagerInstrumentsController();  // slot 0
    virtual unknown_return_t CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>& a1);  // slot 2
    // Methods.
    unknown_return_t InitMockStaves();
};
#pragma pack(pop)
```
