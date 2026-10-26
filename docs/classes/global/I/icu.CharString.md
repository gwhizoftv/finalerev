# `icu::CharString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 4, destructor 2, operator 1 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10012929c` | `icu::CharString::ensureCapacity(int, int, UErrorCode&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001293e8` | `icu::CharString::truncate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100129460` | `icu::CharString::append(char, UErrorCode&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001294fc` | `icu::CharString::append(char const*, int, UErrorCode&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001298d0` | `icu::CharString::getDirSepChar() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001298ec` | `icu::CharString::ensureEndsWithFileSeparator(UErrorCode&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100129fd8` | `icu::CharString::data()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a0a4` | `icu::CharString::CharString(char const*, int, UErrorCode&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a0f0` | `icu::CharString::CharString()` | constructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a124` | `icu::CharString::length() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a13c` | `icu::CharString::clear()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a180` | `icu::CharString::~CharString()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a3ec` | `icu::CharString::append(icu::CharString const&, UErrorCode&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a450` | `icu::CharString::data() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a4c0` | `icu::CharString::append(icu::StringPiece, UErrorCode&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012e5f0` | `icu::CharString::operator[](int) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012e620` | `icu::CharString::isEmpty() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.CharString.h`.

<!-- header: global/I/icu.CharString.h -->
```cpp
// Draft header for `icu::CharString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class icu::CharString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    CharString(char const* a1, int a2, UErrorCode& a3);
    CharString();
    ~CharString();
    // Methods.
    unknown_return_t append(char const* a1, int a2, UErrorCode& a3);
    unknown_return_t append(char a1, UErrorCode& a2);
    unknown_return_t append(icu::CharString const& a1, UErrorCode& a2);
    unknown_return_t append(icu::StringPiece a1, UErrorCode& a2);
    unknown_return_t clear();
    unknown_return_t data();
    unknown_return_t data() const;
    unknown_return_t ensureCapacity(int a1, int a2, UErrorCode& a3);
    unknown_return_t ensureEndsWithFileSeparator(UErrorCode& a1);
    unknown_return_t getDirSepChar() const;
    unknown_return_t isEmpty() const;
    unknown_return_t length() const;
    unknown_return_t operator[](int a1) const;
    unknown_return_t truncate(int a1);
};
#pragma pack(pop)
```
