# `resourcestring::ResourceStringHolder`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1029047b8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 18 in 1 file range | [519](../../../source-files/519-ResourceStringHolder.cpp.md) (18) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×8; write 8×1 | 9 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0027` | 1 | read 1×4 | 4 | `uint8_t` **slot** | `field_0x0027` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | [519](../../../source-files/519-ResourceStringHolder.cpp.md) |
| 1 | function `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | [519](../../../source-files/519-ResourceStringHolder.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100878c24` | `resourcestring::ResourceStringHolder::ResourceStringHolder(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | constructor | none | `a1` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878c9c` | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | destructor | none | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d04` | `resourcestring::ResourceStringHolder::GetStrings()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d0c` | `resourcestring::ResourceStringHolder::GetStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d14` | `resourcestring::ResourceStringHolder::GetSingleStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d40` | `resourcestring::ResourceStringHolder::GetEnumerationKeyByRank(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878dec` | `resourcestring::ResourceStringHolder::GetEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878f3c` | `resourcestring::ResourceStringHolder::QueryNumericTaggedValue(TiXmlElement const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008790fc` | `resourcestring::ResourceStringHolder::SetTagFromNumericValue(TiXmlElement*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879214` | `resourcestring::ResourceStringHolder::SetTagFromUniqueId(TiXmlElement*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008793b4` | `resourcestring::ResourceStringHolder::GetEnumerationKeyById(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879410` | `resourcestring::ResourceStringHolder::GetIdFromEnumerationKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879634` | `resourcestring::ResourceStringHolder::GetHPResourceStringHolder()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008797ac` | `resourcestring::ResourceStringHolder::DestoryHPResourceStringHolder()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008797cc` | `resourcestring::ResourceStringHolder::GetScoreMergerStringHolder()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879900` | `resourcestring::ResourceStringHolder::DestoryScoreMergerStringHolder()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879920` | `resourcestring::ResourceStringHolder::GetTextSearchReplaceStringHolder()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879a14` | `resourcestring::ResourceStringHolder::DestoryTextSearchReplaceStringHolder()` | method | `unknown_return_t` **slot** | none | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/resourcestring.ResourceStringHolder.h`.

<!-- header: global/R/resourcestring.ResourceStringHolder.h -->
```cpp
// Draft header for `resourcestring::ResourceStringHolder`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace resourcestring {
#pragma pack(push, 1)
class ResourceStringHolder {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[15];
    uint8_t field_0x0027;  // +0x27, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ResourceStringHolder();  // slot 0
    // Constructors and destructor.
    ResourceStringHolder(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    // Methods.
    unknown_return_t DestoryHPResourceStringHolder();
    unknown_return_t DestoryScoreMergerStringHolder();
    unknown_return_t DestoryTextSearchReplaceStringHolder();
    unknown_return_t GetEnumerationKeyById(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, unsigned int a3) const;
    unknown_return_t GetEnumerationKeyByRank(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, unsigned int a3, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const* a4) const;
    unknown_return_t GetEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a3, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const* a4) const;
    unknown_return_t GetHPResourceStringHolder();
    unknown_return_t GetIdFromEnumerationKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a3) const;
    unknown_return_t GetScoreMergerStringHolder();
    unknown_return_t GetSingleStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const* a3) const;
    unknown_return_t GetStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const* a3) const;
    unknown_return_t GetStrings();
    unknown_return_t GetTextSearchReplaceStringHolder();
    unknown_return_t QueryNumericTaggedValue(TiXmlElement const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, short& a3) const;
    unknown_return_t SetTagFromNumericValue(TiXmlElement* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, short a3) const;
    unknown_return_t SetTagFromUniqueId(TiXmlElement* a1, int a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a3, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a4) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(resourcestring::ResourceStringHolder, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(resourcestring::ResourceStringHolder, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(resourcestring::ResourceStringHolder, field_0x0027) == 0x27, "");
#pragma clang diagnostic pop
```
