# `CSfntCmapFmtFourSubtable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | yes: vtable `0x1028edd30`, 8 slots in its first group | decoded vtable |
| Base classes | `CSfntCmapSubtable` (public) | typeinfo |
| Functions | 8 in 1 file range | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0012` | 2 | read 2×10; write 2×2 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 1 | function `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 2 | function `CSfntCmapFmtFourSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 3 | function `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 4 | function `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 5 | function `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 6 | function `CSfntCmapFmtFourSubtable::DumpTable()` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |
| 7 | function `CSfntCmapFmtFourSubtable::ReadFromStream(CStream*)` | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004efc70` | `CSfntCmapFmtFourSubtable::CSfntCmapFmtFourSubtable(unsigned short, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efcc4` | `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | destructor | none | none | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efd30` | `CSfntCmapFmtFourSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efdb0` | `CSfntCmapFmtFourSubtable::ReadFromStream(CStream*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f01d4` | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f029c` | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0364` | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f04c0` | `CSfntCmapFmtFourSubtable::DumpTable()` | method | `unknown_return_t` **slot** | none | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CSfntCmapFmtFourSubtable.h`.

<!-- header: global/C/CSfntCmapFmtFourSubtable.h -->
```cpp
// Draft header for `CSfntCmapFmtFourSubtable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CSfntCmapSubtable.h"

#pragma pack(push, 1)
class CSfntCmapFmtFourSubtable : public CSfntCmapSubtable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0011[1];
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    uint8_t unknown_0x0014[4];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    // Virtual functions in vtable slot order.
    virtual ~CSfntCmapFmtFourSubtable();  // slot 0
    virtual unknown_return_t FindMappedGlyphIndex(unsigned short a1, unsigned short a2, unsigned short a3, unsigned short& a4, unsigned short a5) const;  // slot 2
    virtual unknown_return_t MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;  // slot 3
    virtual unknown_return_t MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;  // slot 4
    virtual unknown_return_t MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const& a1, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>& a2) const;  // slot 5
    virtual unknown_return_t DumpTable();  // slot 6
    virtual unknown_return_t ReadFromStream(CStream* a1);  // slot 7
    // Constructors and destructor.
    CSfntCmapFmtFourSubtable(unsigned short a1, unsigned short a2);
};
#pragma pack(pop)

static_assert(sizeof(CSfntCmapFmtFourSubtable) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CSfntCmapFmtFourSubtable, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(CSfntCmapFmtFourSubtable, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CSfntCmapFmtFourSubtable, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
