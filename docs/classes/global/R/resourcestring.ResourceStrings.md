# `resourcestring::ResourceStrings`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028e8238`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 1 file range | [233](../../../source-files/233-NoteAlter.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `resourcestring::ResourceStrings::~ResourceStrings()` | [233](../../../source-files/233-NoteAlter.cpp.md) |
| 1 | function `resourcestring::ResourceStrings::~ResourceStrings()` | [233](../../../source-files/233-NoteAlter.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100405f6c` | `resourcestring::ResourceStrings::ResourceStrings(__CFBundle*)` | constructor | none | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004060c0` | `resourcestring::ResourceStrings::~ResourceStrings()` | destructor | none | none | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100406138` | `resourcestring::ResourceStrings::LoadFromXmlResource(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100406144` | `resourcestring::ResourceStrings::LoadFromXmlResource(__CFBundle*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100406970` | `resourcestring::ResourceStrings::AddDictionary(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100406d60` | `resourcestring::ResourceStrings::GetEntry(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100406eec` | `resourcestring::ResourceStrings::GetString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/resourcestring.ResourceStrings.h`.

<!-- header: global/R/resourcestring.ResourceStrings.h -->
```cpp
// Draft header for `resourcestring::ResourceStrings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace resourcestring {
#pragma pack(push, 1)
class ResourceStrings {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ResourceStrings();  // slot 0
    // Constructors and destructor.
    ResourceStrings(__CFBundle* a1);
    // Methods.
    unknown_return_t AddDictionary(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetEntry(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const* a3);
    unknown_return_t GetString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const* a3);
    unknown_return_t LoadFromXmlResource(__CFBundle* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t LoadFromXmlResource(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(resourcestring::ResourceStrings, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(resourcestring::ResourceStrings, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(resourcestring::ResourceStrings, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(resourcestring::ResourceStrings, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
