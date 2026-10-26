# `Namedostringstream`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029113f8`, 0 slots in its first group | decoded vtable |
| Base classes | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` (public) | typeinfo |
| Functions | 2 in 1 file range | [618](../../../source-files/618-RPROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a8e9a8` | `Namedostringstream::Namedostringstream(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | constructor | none | `a1` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f024` | `Namedostringstream::~Namedostringstream()` | destructor | none | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/Namedostringstream.h`.

<!-- header: global/N/Namedostringstream.h -->
```cpp
// Draft header for `Namedostringstream`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Namedostringstream {
public:
    // Bases from typeinfo, not written here: std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>> (public).
    // Fields are not written: the base classes' sizes are not known.
    virtual ~Namedostringstream();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Constructors and destructor.
    Namedostringstream(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
```
