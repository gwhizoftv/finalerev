# `FinaleTestGetTextEncodingFromScriptInfoTest`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028c1c10`, 3 slots in its first group | decoded vtable |
| Base classes | `Test` (public) | typeinfo |
| Functions | 3 in 1 file range | [1](../../../source-files/001-SCPTUTIL.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | [1](../../../source-files/001-SCPTUTIL.CPP.md) |
| 1 | function `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | [1](../../../source-files/001-SCPTUTIL.CPP.md) |
| 2 | function `FinaleTestGetTextEncodingFromScriptInfoTest::run(TestResult&)` | [1](../../../source-files/001-SCPTUTIL.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100006828` | `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | destructor | none | none | [1](../../../source-files/001-SCPTUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006858` | `FinaleTestGetTextEncodingFromScriptInfoTest::run(TestResult&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [1](../../../source-files/001-SCPTUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x10000707c` | `FinaleTestGetTextEncodingFromScriptInfoTest::FinaleTestGetTextEncodingFromScriptInfoTest()` | constructor | none | none | [1](../../../source-files/001-SCPTUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:1` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinaleTestGetTextEncodingFromScriptInfoTest.h`.

<!-- header: global/F/FinaleTestGetTextEncodingFromScriptInfoTest.h -->
```cpp
// Draft header for `FinaleTestGetTextEncodingFromScriptInfoTest`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/Test.h"

#pragma pack(push, 1)
class FinaleTestGetTextEncodingFromScriptInfoTest : public Test {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinaleTestGetTextEncodingFromScriptInfoTest();  // slot 0
    virtual unknown_return_t run(TestResult& a1);  // slot 2
    // Constructors and destructor.
    FinaleTestGetTextEncodingFromScriptInfoTest();
};
#pragma pack(pop)
```
