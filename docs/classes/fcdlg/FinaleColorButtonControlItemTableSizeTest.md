# `fcdlg::FinaleColorButtonControlItemTableSizeTest`

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fa290`, 3 slots in its first group | decoded vtable |
| Base classes | `Test` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [400](../../source-files/400-DisplayColorsOptionsPage.cpp.md) (2), [78](../../source-files/078-IMRKROTS.CPP.md) (1) |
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
| 2 | function `fcdlg::FinaleColorButtonControlItemTableSizeTest::run(TestResult&)` | [400](../../source-files/400-DisplayColorsOptionsPage.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range |
| --- | --- | --- | --- | --- | --- |
| `0x100163a60` | `fcdlg::FinaleColorButtonControlItemTableSizeTest::~FinaleColorButtonControlItemTableSizeTest()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) |
| `0x1006be1dc` | `fcdlg::FinaleColorButtonControlItemTableSizeTest::run(TestResult&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [400](../../source-files/400-DisplayColorsOptionsPage.cpp.md) |
| `0x1006be908` | `fcdlg::FinaleColorButtonControlItemTableSizeTest::FinaleColorButtonControlItemTableSizeTest()` | constructor | none | none | [400](../../source-files/400-DisplayColorsOptionsPage.cpp.md) |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FinaleColorButtonControlItemTableSizeTest.h`.

<!-- header: fcdlg/FinaleColorButtonControlItemTableSizeTest.h -->
```cpp
// Draft header for `fcdlg::FinaleColorButtonControlItemTableSizeTest`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/Test.h"

namespace fcdlg {
#pragma pack(push, 1)
class FinaleColorButtonControlItemTableSizeTest : public Test {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinaleColorButtonControlItemTableSizeTest();  // slot 0
    virtual unknown_return_t run(TestResult& a1);  // slot 2
    // Constructors and destructor.
    FinaleColorButtonControlItemTableSizeTest();
};
#pragma pack(pop)
}
```
