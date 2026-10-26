# `XmlAttribute`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 7, method 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (exact) | `std::vector<XmlAttribute>` holds `SIZE_MAX / 56` |
| Polymorphic | yes: vtable `0x102908558`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 2 file ranges | [518](../../../source-files/518-MarkupElement.cpp.md) (7), [553](../../../source-files/553-MarkupFileRead.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0037` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0037` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `XmlAttribute::~XmlAttribute()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |
| 1 | function `XmlAttribute::~XmlAttribute()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10087419c` | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | constructor | none | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874214` | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, char const*)` | constructor | none | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087428c` | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` | constructor | none | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874360` | `XmlAttribute::XmlAttribute(char const*, char const*)` | constructor | none | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008743d8` | `XmlAttribute::AppendAttributeString(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008744b8` | `XmlAttribute::GetIntValue() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008745bc` | `XmlAttribute::ParseVersionAttribute(unsigned short&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100918ac0` | `XmlAttribute::~XmlAttribute()` | destructor | none | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5a30` | `XmlAttribute::m_bLastValueOutOfRange` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/X/XmlAttribute.h`.

<!-- header: global/X/XmlAttribute.h -->
```cpp
// Draft header for `XmlAttribute`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class XmlAttribute {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[15];
    uint8_t field_0x0037;  // +0x37, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~XmlAttribute();  // slot 0
    // Constructors and destructor.
    XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, char const* a2);
    XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2);
    XmlAttribute(char const* a1, char const* a2);
    // Methods.
    unknown_return_t AppendAttributeString(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetIntValue() const;
    unknown_return_t ParseVersionAttribute(unsigned short& a1, unsigned short& a2) const;
    // Static members.
    static int64_t m_bLastValueOutOfRange;  // 8 bytes at most, at `0x102bc5a30`
};
#pragma pack(pop)

static_assert(sizeof(XmlAttribute) == 56, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(XmlAttribute, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(XmlAttribute, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(XmlAttribute, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(XmlAttribute, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(XmlAttribute, field_0x0037) == 0x37, "");
#pragma clang diagnostic pop
```
