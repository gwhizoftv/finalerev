# `ahLibFConv::CharString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 8, operator 5, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (at most) | `operator new(16)` before its constructor (smallest of 16, 48: larger ones allocate derived objects) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 26 in 2 file ranges | [402](../../../source-files/402-ahString.cpp.md) (25), [621](../../../source-files/621-DYEXPASG.CPP.md) (1) |
| Declared in the header | 26 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×7 | 6 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×43; write 8×9 | 22 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c134c` | `ahLibFConv::CharString::CharString()` | constructor | none | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1360` | `ahLibFConv::CharString::CharString(char const*)` | constructor | none | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c13ec` | `ahLibFConv::CharString::Allocate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c14e8` | `ahLibFConv::CharString::CharString(ahLibFConv::CharString const&)` | constructor | none | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c157c` | `ahLibFConv::CharString::CharString(__CFString const*, unsigned int)` | constructor | none | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1630` | `ahLibFConv::CharString::~CharString()` | destructor | none | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c166c` | `ahLibFConv::CharString::int_to_String(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c16e0` | `ahLibFConv::CharString::long_to_String(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1754` | `ahLibFConv::CharString::FormatString(char const*, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c181c` | `ahLibFConv::CharString::Pos(char const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1854` | `ahLibFConv::CharString::Pos(ahLibFConv::CharString const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1894` | `ahLibFConv::CharString::Insert(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c19c4` | `ahLibFConv::CharString::Delete(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1aac` | `ahLibFConv::CharString::Copy(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1b84` | `ahLibFConv::CharString::operator+=(ahLibFConv::CharString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1bc8` | `ahLibFConv::CharString::NextDelimiter(char const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1c48` | `ahLibFConv::CharString::LastDelimiter(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1ca4` | `ahLibFConv::CharString::operator=(ahLibFConv::CharString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1d34` | `ahLibFConv::CharString::toUpper()` | method | `unknown_return_t` **slot** | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1dc8` | `ahLibFConv::CharString::Trim()` | method | `unknown_return_t` **slot** | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1ddc` | `ahLibFConv::CharString::TrimLeft()` | method | `unknown_return_t` **slot** | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1e64` | `ahLibFConv::CharString::TrimRight()` | method | `unknown_return_t` **slot** | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2238` | `ahLibFConv::CharString::operator+=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2278` | `ahLibFConv::CharString::operator+=(char)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c22c4` | `ahLibFConv::CharString::operator=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x100aa552c` | `ahLibFConv::CharString::CharString(FinString const&)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3b30` | `ahLibFConv::CharString::emptyStringChar` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.CharString.h`.

<!-- header: global/A/ahLibFConv.CharString.h -->
```cpp
// Draft header for `ahLibFConv::CharString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::CharString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Constructors and destructor.
    CharString();
    CharString(char const* a1);
    CharString(ahLibFConv::CharString const& a1);
    CharString(__CFString const* a1, unsigned int a2);
    ~CharString();
    CharString(FinString const& a1);
    // Methods.
    unknown_return_t Allocate(int a1);
    unknown_return_t Copy(int a1, int a2) const;
    unknown_return_t Delete(int a1, int a2);
    unknown_return_t FormatString(char const* a1, ...);
    unknown_return_t Insert(char const* a1, int a2);
    unknown_return_t LastDelimiter(char const* a1) const;
    unknown_return_t NextDelimiter(char const* a1, int a2) const;
    unknown_return_t Pos(ahLibFConv::CharString const& a1, int a2) const;
    unknown_return_t Pos(char const* a1, int a2) const;
    unknown_return_t Trim();
    unknown_return_t TrimLeft();
    unknown_return_t TrimRight();
    unknown_return_t int_to_String(int a1);
    unknown_return_t long_to_String(long a1);
    unknown_return_t operator+=(ahLibFConv::CharString const& a1);
    unknown_return_t operator+=(char const* a1);
    unknown_return_t operator+=(char a1);
    unknown_return_t operator=(ahLibFConv::CharString const& a1);
    unknown_return_t operator=(char const* a1);
    unknown_return_t toUpper();
    // Static members.
    static int64_t emptyStringChar;  // 8 bytes at most, at `0x102bc3b30`
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::CharString) == 16, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::CharString, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::CharString, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
