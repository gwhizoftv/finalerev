# `DataBlock`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 3, operator 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (exact) | `std::vector<DataBlock>` holds `SIZE_MAX / 80` |
| Polymorphic | yes: vtable `0x1028dfaa8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 20 in 1 file range | [152](../../../source-files/152-DataBlock.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×7; write 8×3; write 16×2 | 11 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×12; write 8×7 | 12 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×7 | 7 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DataBlock::~DataBlock()` | [152](../../../source-files/152-DataBlock.cpp.md) |
| 1 | function `DataBlock::~DataBlock()` | [152](../../../source-files/152-DataBlock.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002cafec` | `DataBlock::DataBlock()` | constructor | none | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb024` | `DataBlock::DataBlock(DataBlock const&)` | constructor | none | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb0bc` | `DataBlock::~DataBlock()` | destructor | none | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb13c` | `DataBlock::operator=(DataBlock const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb1bc` | `DataBlock::getDataSize() const` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb1c4` | `DataBlock::operator=(long const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb1e8` | `DataBlock::resize(long const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb240` | `DataBlock::operator!=(DataBlock const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb2b0` | `DataBlock::setData(unsigned char const*, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb328` | `DataBlock::setData(char const*, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb32c` | `DataBlock::getData()` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb334` | `DataBlock::getData() const` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb33c` | `DataBlock::getDataAsCstring()` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb344` | `DataBlock::computeCheckSum()` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb390` | `DataBlock::getCheckSum() const` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb398` | `DataBlock::setCheckSum(long long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb3a0` | `DataBlock::addToCheckSum(long long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb3b0` | `DataBlock::undefineCheckSum()` | method | `unknown_return_t` **slot** | none | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb3bc` | `DataBlock::loadBlockFromEnigmaArray(unsigned int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb5a8` | `DataBlock::saveEnigmaArrayFromBlock(unsigned int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [152](../../../source-files/152-DataBlock.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:152` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DataBlock.h`.

<!-- header: global/D/DataBlock.h -->
```cpp
// Draft header for `DataBlock`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DataBlock {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[24];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DataBlock();  // slot 0
    // Constructors and destructor.
    DataBlock();
    DataBlock(DataBlock const& a1);
    // Methods.
    unknown_return_t addToCheckSum(long long a1);
    unknown_return_t computeCheckSum();
    unknown_return_t getCheckSum() const;
    unknown_return_t getData();
    unknown_return_t getData() const;
    unknown_return_t getDataAsCstring();
    unknown_return_t getDataSize() const;
    unknown_return_t loadBlockFromEnigmaArray(unsigned int a1, unsigned short a2);
    unknown_return_t operator!=(DataBlock const& a1);
    unknown_return_t operator=(DataBlock const& a1);
    unknown_return_t operator=(long const& a1);
    unknown_return_t resize(long const& a1);
    unknown_return_t saveEnigmaArrayFromBlock(unsigned int a1, unsigned short a2);
    unknown_return_t setCheckSum(long long a1);
    unknown_return_t setData(char const* a1, long a2);
    unknown_return_t setData(unsigned char const* a1, long a2);
    unknown_return_t undefineCheckSum();
};
#pragma pack(pop)

static_assert(sizeof(DataBlock) == 80, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DataBlock, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DataBlock, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(DataBlock, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(DataBlock, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(DataBlock, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
