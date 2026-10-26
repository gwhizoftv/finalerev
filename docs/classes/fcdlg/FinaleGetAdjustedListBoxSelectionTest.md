# `fcdlg::FinaleGetAdjustedListBoxSelectionTest`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e6088`, 3 slots in its first group | decoded vtable |
| Base classes | `Test` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [211](../../source-files/211-SetupWizardTemplate.cpp.md) (2), [78](../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `fcdlg::FinaleGetAdjustedListBoxSelectionTest::run(TestResult&)` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100163a60` | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::~FinaleGetAdjustedListBoxSelectionTest()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100393f9c` | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::run(TestResult&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100394098` | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::FinaleGetAdjustedListBoxSelectionTest()` | constructor | none | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FinaleGetAdjustedListBoxSelectionTest.h`.

<!-- header: fcdlg/FinaleGetAdjustedListBoxSelectionTest.h -->
```cpp
// Draft header for `fcdlg::FinaleGetAdjustedListBoxSelectionTest`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/Test.h"

namespace fcdlg {
#pragma pack(push, 1)
class FinaleGetAdjustedListBoxSelectionTest : public Test {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinaleGetAdjustedListBoxSelectionTest();  // slot 0
    virtual unknown_return_t run(TestResult& a1);  // slot 2
    // Constructors and destructor.
    FinaleGetAdjustedListBoxSelectionTest();
};
#pragma pack(pop)
}
```
