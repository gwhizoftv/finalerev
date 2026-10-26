# `CSfntCmapFmtZeroSubtable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 280 bytes (allocation) | `operator new(280)` before its constructor |
| Polymorphic | yes: vtable `0x1028e9658`, 8 slots in its first group | decoded vtable |
| Base classes | `CSfntCmapSubtable` (public) | typeinfo |
| Functions | 8 in 1 file range | [243](../../../source-files/243-FretInstMarkup.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 1 | function `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 2 | function `CSfntCmapFmtZeroSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 3 | function `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 4 | function `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 5 | function `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 6 | function `CSfntCmapFmtZeroSubtable::DumpTable()` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 7 | function `CSfntCmapFmtZeroSubtable::ReadFromStream(CStream*)` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042d0fc` | `CSfntCmapFmtZeroSubtable::CSfntCmapFmtZeroSubtable(unsigned short, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d13c` | `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` | destructor | none | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d154` | `CSfntCmapFmtZeroSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d1a8` | `CSfntCmapFmtZeroSubtable::ReadFromStream(CStream*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d23c` | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d350` | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d358` | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d458` | `CSfntCmapFmtZeroSubtable::DumpTable()` | method | `unknown_return_t` **slot** | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CSfntCmapFmtZeroSubtable.h`.

<!-- header: global/C/CSfntCmapFmtZeroSubtable.h -->
```cpp
// Draft header for `CSfntCmapFmtZeroSubtable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CSfntCmapSubtable.h"

#pragma pack(push, 1)
class CSfntCmapFmtZeroSubtable : public CSfntCmapSubtable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0011[263];
    // Virtual functions in vtable slot order.
    virtual ~CSfntCmapFmtZeroSubtable();  // slot 0
    virtual unknown_return_t FindMappedGlyphIndex(unsigned short a1, unsigned short a2, unsigned short a3, unsigned short& a4, unsigned short a5) const;  // slot 2
    virtual unknown_return_t MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;  // slot 3
    virtual unknown_return_t MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;  // slot 4
    virtual unknown_return_t MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const& a1, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>& a2) const;  // slot 5
    virtual unknown_return_t DumpTable();  // slot 6
    virtual unknown_return_t ReadFromStream(CStream* a1);  // slot 7
    // Constructors and destructor.
    CSfntCmapFmtZeroSubtable(unsigned short a1, unsigned short a2);
};
#pragma pack(pop)

static_assert(sizeof(CSfntCmapFmtZeroSubtable) == 280, "size from allocation evidence");
```
