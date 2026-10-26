# `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest`

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d11a0`, 3 slots in its first group | decoded vtable |
| Base classes | `Test` (public) | typeinfo |
| Functions | 3 in 1 file range | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 1 | function `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 2 | function `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range |
| --- | --- | --- | --- | --- | --- |
| `0x1000c830c` | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | destructor | none | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| `0x1000c833c` | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| `0x1000ce154` | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | constructor | none | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest.h`.

<!-- header: global/F/FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest.h -->
```cpp
// Draft header for `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/Test.h"

#pragma pack(push, 1)
class FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest : public Test {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest();  // slot 0
    virtual unknown_return_t run(TestResult& a1);  // slot 2
    // Constructors and destructor.
    FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest();
};
#pragma pack(pop)
```
