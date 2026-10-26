# `edb::FinaleCheckOldOtherTagsTest`

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f24b0`, 3 slots in its first group | decoded vtable |
| Base classes | `Test` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [316](../../source-files/316-othertag.cpp.md) (2), [78](../../source-files/078-IMRKROTS.CPP.md) (1) |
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
| 2 | function `edb::FinaleCheckOldOtherTagsTest::run(TestResult&)` | [316](../../source-files/316-othertag.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range |
| --- | --- | --- | --- | --- | --- |
| `0x100163a60` | `edb::FinaleCheckOldOtherTagsTest::~FinaleCheckOldOtherTagsTest()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) |
| `0x100589e1c` | `edb::FinaleCheckOldOtherTagsTest::run(TestResult&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [316](../../source-files/316-othertag.cpp.md) |
| `0x10058a3f0` | `edb::FinaleCheckOldOtherTagsTest::FinaleCheckOldOtherTagsTest()` | constructor | none | none | [316](../../source-files/316-othertag.cpp.md) |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/FinaleCheckOldOtherTagsTest.h`.

<!-- header: edb/FinaleCheckOldOtherTagsTest.h -->
```cpp
// Draft header for `edb::FinaleCheckOldOtherTagsTest`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/Test.h"

namespace edb {
#pragma pack(push, 1)
class FinaleCheckOldOtherTagsTest : public Test {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinaleCheckOldOtherTagsTest();  // slot 0
    virtual unknown_return_t run(TestResult& a1);  // slot 2
    // Constructors and destructor.
    FinaleCheckOldOtherTagsTest();
};
#pragma pack(pop)
}
```
