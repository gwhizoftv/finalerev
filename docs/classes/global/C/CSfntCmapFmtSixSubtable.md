# `CSfntCmapFmtSixSubtable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | yes: vtable `0x1028f7cb8`, 8 slots in its first group | decoded vtable |
| Base classes | `CSfntCmapSubtable` (public) | typeinfo |
| Functions | 8 in 1 file range | [378](../../../source-files/378-MasterVolumeController.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0012` | 2 | read 2×5; write 2×2 | 6 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×7; write 2×1 | 6 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 8 | read 8×6; write 16×1 | 7 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 16×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 1 | function `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 2 | function `CSfntCmapFmtSixSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 3 | function `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 4 | function `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 5 | function `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 6 | function `CSfntCmapFmtSixSubtable::DumpTable()` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |
| 7 | function `CSfntCmapFmtSixSubtable::ReadFromStream(CStream*)` | [378](../../../source-files/378-MasterVolumeController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10066d284` | `CSfntCmapFmtSixSubtable::CSfntCmapFmtSixSubtable(unsigned short, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d2d0` | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | destructor | none | none | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d324` | `CSfntCmapFmtSixSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d390` | `CSfntCmapFmtSixSubtable::ReadFromStream(CStream*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d538` | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d5ec` | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d69c` | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d7e4` | `CSfntCmapFmtSixSubtable::DumpTable()` | method | `unknown_return_t` **slot** | none | [378](../../../source-files/378-MasterVolumeController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:378` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CSfntCmapFmtSixSubtable.h`.

<!-- header: global/C/CSfntCmapFmtSixSubtable.h -->
```cpp
// Draft header for `CSfntCmapFmtSixSubtable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CSfntCmapSubtable.h"

#pragma pack(push, 1)
class CSfntCmapFmtSixSubtable : public CSfntCmapSubtable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0011[1];
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CSfntCmapFmtSixSubtable();  // slot 0
    virtual unknown_return_t FindMappedGlyphIndex(unsigned short a1, unsigned short a2, unsigned short a3, unsigned short& a4, unsigned short a5) const;  // slot 2
    virtual unknown_return_t MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;  // slot 3
    virtual unknown_return_t MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;  // slot 4
    virtual unknown_return_t MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const& a1, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>& a2) const;  // slot 5
    virtual unknown_return_t DumpTable();  // slot 6
    virtual unknown_return_t ReadFromStream(CStream* a1);  // slot 7
    // Constructors and destructor.
    CSfntCmapFmtSixSubtable(unsigned short a1, unsigned short a2);
};
#pragma pack(pop)

static_assert(sizeof(CSfntCmapFmtSixSubtable) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CSfntCmapFmtSixSubtable, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(CSfntCmapFmtSixSubtable, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(CSfntCmapFmtSixSubtable, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CSfntCmapFmtSixSubtable, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CSfntCmapFmtSixSubtable, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
