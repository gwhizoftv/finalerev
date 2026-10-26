# `resourcestring::EntryContent`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e82a8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 2 file ranges | [519](../../../source-files/519-ResourceStringHolder.cpp.md) (4), [233](../../../source-files/233-NoteAlter.cpp.md) (3) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `resourcestring::EntryContent::~EntryContent()` | [233](../../../source-files/233-NoteAlter.cpp.md) |
| 1 | function `resourcestring::EntryContent::~EntryContent()` | [233](../../../source-files/233-NoteAlter.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004072d0` | `resourcestring::EntryContent::~EntryContent()` | destructor | none | none | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004073e0` | `resourcestring::EntryContent::AddContentWithKeyAndId(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x10040797c` | `resourcestring::EntryContent::AddContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100878d9c` | `resourcestring::EntryContent::getEnumerationKeyByRank(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878e2c` | `resourcestring::EntryContent::getEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x10087944c` | `resourcestring::EntryContent::getEnumerationIdByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879564` | `resourcestring::EntryContent::getEnumerationKeyById(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [519](../../../source-files/519-ResourceStringHolder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:519` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/resourcestring.EntryContent.h`.

<!-- header: global/R/resourcestring.EntryContent.h -->
```cpp
// Draft header for `resourcestring::EntryContent`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace resourcestring {
#pragma pack(push, 1)
class EntryContent {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~EntryContent();  // slot 0
    // Methods.
    unknown_return_t AddContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t AddContentWithKeyAndId(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, int a3);
    unknown_return_t getEnumerationIdByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t getEnumerationKeyById(int a1);
    unknown_return_t getEnumerationKeyByRank(unsigned int a1);
    unknown_return_t getEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
}
```
