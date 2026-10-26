# `FinString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 27, constructor 13, operator 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (exact) | `std::vector<FinString>` holds `SIZE_MAX / 32` |
| Polymorphic | yes: vtable `0x102912298`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 43 in 1 file range | [621](../../../source-files/621-DYEXPASG.CPP.md) (43) |
| Declared in the header | 43 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×54; write 4×10 | 27 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×74; write 8×11 | 29 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×7; write 4×10 | 14 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinString::~FinString()` | [621](../../../source-files/621-DYEXPASG.CPP.md) |
| 1 | function `FinString::~FinString()` | [621](../../../source-files/621-DYEXPASG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100aa227c` | `FinString::FinString(TEXT_ENCODING)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa22a0` | `FinString::Allocate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa23dc` | `FinString::FinString(char const*, TEXT_ENCODING)` | constructor | none | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa24dc` | `FinString::FinString(char const*, int, TEXT_ENCODING)` | constructor | none | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa260c` | `FinString::FinStringFromUTF8String(unsigned char const*, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa26e0` | `FinString::operator=(FinString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2820` | `FinString::~FinString()` | destructor | none | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa28b0` | `FinString::FinString(char16_t const*)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa29dc` | `FinString::CopyStringChars(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2b00` | `FinString::FinString(FinString const&)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2b48` | `FinString::FinString(FinString const&, TEXT_ENCODING)` | constructor | none | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2cf0` | `FinString::FinString(__CFString const*, unsigned int, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2f04` | `FinString::FinString(__CFString const*, char const*, unsigned int, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa313c` | `FinString::char_to_String(char, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa31b8` | `FinString::operator=(char)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3224` | `FinString::int_to_String(int, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3260` | `FinString::FormatString(char const*, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa337c` | `FinString::unsignedInt_to_String(unsigned int, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa33b8` | `FinString::long_to_String(long, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa33f4` | `FinString::float_to_String(float, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3434` | `FinString::float_to_ScientificString(float, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3474` | `FinString::double_to_ScientificString(double, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa34b0` | `FinString::long_to_HexString(long, TEXT_ENCODING, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa363c` | `FinString::operator+=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3664` | `FinString::operator+=(FinString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa368c` | `FinString::Pos(char const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3750` | `FinString::Pos(FinString const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3850` | `FinString::Insert(FinString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3974` | `FinString::Insert(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3bc0` | `FinString::Delete(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3d58` | `FinString::Copy(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3eec` | `FinString::operator+=(char)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3f28` | `FinString::SubstituteText(FinString const&, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa406c` | `FinString::SubstituteTextAt(FinString const&, FinString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4264` | `FinString::NextDelimiter(char const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa431c` | `FinString::LastDelimiter(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa43c0` | `FinString::NextToken(char const*, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa44fc` | `FinString::SplitRex(FinString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4a30` | `FinString::GetExtensionPos() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4aac` | `FinString::toLower()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4ba0` | `FinString::Truncate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5298` | `FinString::operator=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5378` | `FinString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7f20` | `FinString::s_emptyStringChar` | ≤ 2 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinString.h`.

<!-- header: global/F/FinString.h -->
```cpp
// Draft header for `FinString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    // Virtual functions in vtable slot order.
    virtual ~FinString();  // slot 0
    // Constructors and destructor.
    FinString(TEXT_ENCODING a1);
    FinString(char const* a1, TEXT_ENCODING a2);
    FinString(char const* a1, int a2, TEXT_ENCODING a3);
    FinString(char16_t const* a1);
    FinString(FinString const& a1);
    FinString(FinString const& a1, TEXT_ENCODING a2);
    FinString(__CFString const* a1, unsigned int a2, bool a3);
    FinString(__CFString const* a1, char const* a2, unsigned int a3, bool a4);
    // Methods.
    unknown_return_t Allocate(int a1);
    unknown_return_t Copy(int a1, int a2) const;
    unknown_return_t CopyStringChars(FinString const& a1);
    unknown_return_t Delete(int a1, int a2);
    unknown_return_t FinStringFromUTF8String(unsigned char const* a1, TEXT_ENCODING a2);
    unknown_return_t FormatString(char const* a1, ...);
    unknown_return_t GetExtensionPos() const;
    unknown_return_t Insert(FinString const& a1, int a2);
    unknown_return_t Insert(char const* a1, int a2);
    unknown_return_t LastDelimiter(char const* a1) const;
    unknown_return_t NextDelimiter(char const* a1, int a2) const;
    unknown_return_t NextToken(char const* a1, int& a2) const;
    unknown_return_t Pos(FinString const& a1, int a2) const;
    unknown_return_t Pos(char const* a1, int a2) const;
    unknown_return_t SplitRex(FinString const& a1) const;
    unknown_return_t SubstituteText(FinString const& a1, FinString const& a2);
    unknown_return_t SubstituteTextAt(FinString const& a1, FinString const& a2, int a3);
    unknown_return_t Truncate(int a1);
    unknown_return_t char_to_String(char a1, TEXT_ENCODING a2);
    unknown_return_t double_to_ScientificString(double a1, TEXT_ENCODING a2);
    unknown_return_t float_to_ScientificString(float a1, TEXT_ENCODING a2);
    unknown_return_t float_to_String(float a1, TEXT_ENCODING a2);
    unknown_return_t int_to_String(int a1, TEXT_ENCODING a2);
    unknown_return_t long_to_HexString(long a1, TEXT_ENCODING a2, int a3);
    unknown_return_t long_to_String(long a1, TEXT_ENCODING a2);
    unknown_return_t operator+=(FinString const& a1);
    unknown_return_t operator+=(char const* a1);
    unknown_return_t operator+=(char a1);
    unknown_return_t operator=(FinString const& a1);
    unknown_return_t operator=(char const* a1);
    unknown_return_t operator=(char a1);
    unknown_return_t operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t toLower();
    unknown_return_t unsignedInt_to_String(unsigned int a1, TEXT_ENCODING a2);
    // Static members.
    static int16_t s_emptyStringChar;  // 2 bytes at most, at `0x102bc7f20`
};
#pragma pack(pop)

static_assert(sizeof(FinString) == 32, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinString, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinString, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FinString, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
