# `DynString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, operator 13, constructor 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 26 bytes | |
| Polymorphic | yes: vtable `0x1028dba50`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 44 in 1 file range | [140](../../../source-files/140-DynString.cpp.md) (44) |
| Declared in the header | 44 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×49; write 4×20 | 30 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×54; write 8×19 | 37 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | write 2×8 | 8 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DynString::~DynString()` | [140](../../../source-files/140-DynString.cpp.md) |
| 1 | function `DynString::~DynString()` | [140](../../../source-files/140-DynString.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100267c10` | `DynString::DynString()` | constructor | none | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267c58` | `DynString::~DynString()` | destructor | none | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267c90` | `DynString::DynString(DynString const&)` | constructor | none | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d08` | `DynString::DynString(int)` | constructor | none | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d78` | `DynString::getLength() const` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267d80` | `DynString::DynString(FinString const&)` | constructor | none | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267e88` | `DynString::operator=(DynString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267f04` | `DynString::operator=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267f8c` | `DynString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267fa0` | `DynString::operator=(int)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100267ff0` | `DynString::operator=(FinString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002680b8` | `DynString::operator!() const` | operator | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002680c8` | `DynString::operator==(DynString const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002680ec` | `DynString::operator==(char const*) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026810c` | `DynString::operator!=(char const*) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026812c` | `DynString::operator[](unsigned int)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268144` | `DynString::operator+(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002681b4` | `DynString::operator+=(DynString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026827c` | `DynString::operator+=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002684d0` | `DynString::getString()` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002684d8` | `DynString::getString() const` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002684e0` | `DynString::reinit(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268548` | `DynString::include(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268568` | `DynString::getEssentialLength() const` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002685fc` | `DynString::makeLowerCase()` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026864c` | `DynString::isShiftJIS(unsigned long) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268728` | `DynString::isShiftJIS() const` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002687c0` | `DynString::convertIdeographicSpacetoSpace()` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026881c` | `DynString::normalize(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268bb4` | `DynString::findExpressionAndReplace(DynString const&, DynString const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100268e6c` | `DynString::makeRough()` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269188` | `DynString::getUnstyledString() const` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269360` | `DynString::makeRoughForDisplay()` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002694d4` | `DynString::removeSpaceDotsDashesAndMakeLowerCase(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x1002695e4` | `DynString::clearStartSpaces()` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026963c` | `DynString::extractFileNameInPath(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269748` | `DynString::replaceExpression(DynString const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269934` | `DynString::find(DynString const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269940` | `DynString::findKeyword(DynString const&, short, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269b40` | `DynString::getExpression(short, char) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269ce8` | `DynString::getSharpExpression(DynString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269e40` | `DynString::getPositiveIntegerRange(int*, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269efc` | `DynString::shortToString(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269f8c` | `DynString::GetFinString() const` | method | `unknown_return_t` **slot** | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102955048` | `DynString::shiftJISThreshold_` | ≤ 8 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DynString.h`.

<!-- header: global/D/DynString.h -->
```cpp
// Draft header for `DynString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DynString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DynString();  // slot 0
    // Constructors and destructor.
    DynString();
    DynString(DynString const& a1);
    DynString(int a1);
    DynString(FinString const& a1);
    // Methods.
    unknown_return_t GetFinString() const;
    unknown_return_t clearStartSpaces();
    unknown_return_t convertIdeographicSpacetoSpace();
    unknown_return_t extractFileNameInPath(short a1);
    unknown_return_t find(DynString const& a1, unsigned int a2);
    unknown_return_t findExpressionAndReplace(DynString const& a1, DynString const& a2, unsigned int a3);
    unknown_return_t findKeyword(DynString const& a1, short a2, int* a3) const;
    unknown_return_t getEssentialLength() const;
    unknown_return_t getExpression(short a1, char a2) const;
    unknown_return_t getLength() const;
    unknown_return_t getPositiveIntegerRange(int* a1, int* a2) const;
    unknown_return_t getSharpExpression(DynString const& a1) const;
    unknown_return_t getString();
    unknown_return_t getString() const;
    unknown_return_t getUnstyledString() const;
    unknown_return_t include(char const* a1) const;
    unknown_return_t isShiftJIS() const;
    unknown_return_t isShiftJIS(unsigned long a1) const;
    unknown_return_t makeLowerCase();
    unknown_return_t makeRough();
    unknown_return_t makeRoughForDisplay();
    unknown_return_t normalize(bool a1);
    unknown_return_t operator!() const;
    unknown_return_t operator!=(char const* a1) const;
    unknown_return_t operator+(char const* a1);
    unknown_return_t operator+=(DynString const& a1);
    unknown_return_t operator+=(char const* a1);
    unknown_return_t operator=(DynString const& a1);
    unknown_return_t operator=(FinString const& a1);
    unknown_return_t operator=(char const* a1);
    unknown_return_t operator=(int a1);
    unknown_return_t operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t operator==(DynString const& a1) const;
    unknown_return_t operator==(char const* a1) const;
    unknown_return_t operator[](unsigned int a1);
    unknown_return_t reinit(int a1);
    unknown_return_t removeSpaceDotsDashesAndMakeLowerCase(bool a1);
    unknown_return_t replaceExpression(DynString const& a1, int a2, int a3);
    unknown_return_t shortToString(short a1);
    // Static members.
    static int64_t shiftJISThreshold_;  // 8 bytes at most, at `0x102955048`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DynString, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DynString, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(DynString, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
