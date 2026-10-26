# DataBlock.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 152 of 635 · previous: [DRAWSHAP.CPP](151-DRAWSHAP.CPP.md) · next: [DRAWDYNA.CPP](153-DRAWDYNA.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002cafec` |
| End (exclusive) | `0x1002cb860` |
| Bytes | 2,164 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_DataBlock.cpp` at `0x1002cb7f0`, 112 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 14, operator 3, C++ function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 1 |
| Main owners | `DataBlock` 22, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 24, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 2, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 91 exact, plus at most 56 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002cafec` | 56 | constructor | hidden | `DataBlock::DataBlock()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb024` | 148 | constructor | hidden | `DataBlock::DataBlock(DataBlock const&)` | none (constructor) | 1. `DataBlock const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb0b8` | 4 | constructor | hidden | `DataBlock::DataBlock(DataBlock const&)` | none (constructor) | 1. `DataBlock const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb0bc` | 64 | destructor | hidden | `DataBlock::~DataBlock()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb0fc` | 64 | destructor | hidden | `DataBlock::~DataBlock()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb13c` | 128 | operator | hidden | `DataBlock::operator=(DataBlock const&)` | — | 1. `DataBlock const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb1bc` | 8 | method | hidden | `DataBlock::getDataSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb1c4` | 36 | operator | hidden | `DataBlock::operator=(long const&)` | — | 1. `long const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb1e8` | 88 | method | hidden | `DataBlock::resize(long const&)` | — | 1. `long const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb240` | 112 | operator | hidden | `DataBlock::operator!=(DataBlock const&)` | — | 1. `DataBlock const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb2b0` | 120 | method | hidden | `DataBlock::setData(unsigned char const*, long)` | — | 1. `unsigned char const*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb328` | 4 | method | hidden | `DataBlock::setData(char const*, long)` | — | 1. `char const*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb32c` | 8 | method | hidden | `DataBlock::getData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb334` | 8 | method | hidden | `DataBlock::getData() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb33c` | 8 | method | hidden | `DataBlock::getDataAsCstring()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb344` | 76 | method | hidden | `DataBlock::computeCheckSum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb390` | 8 | method | hidden | `DataBlock::getCheckSum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb398` | 8 | method | hidden | `DataBlock::setCheckSum(long long)` | — | 1. `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb3a0` | 16 | method | hidden | `DataBlock::addToCheckSum(long long)` | — | 1. `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb3b0` | 12 | method | hidden | `DataBlock::undefineCheckSum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb3bc` | 492 | method | hidden | `DataBlock::loadBlockFromEnigmaArray(unsigned int, unsigned short)` | — | 1. `unsigned int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb5a8` | 136 | method | hidden | `DataBlock::saveEnigmaArrayFromBlock(unsigned int, unsigned short)` | — | 1. `unsigned int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb630` | 448 | C++ function | hidden | `EnigmaOtArray_Create(unsigned int, EDataID const*, short, int, void*)` | — | 1. `unsigned int`<br>2. `EDataID const*`<br>3. `short`<br>4. `int`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |
| `0x1002cb7f0` | 112 | static initializer | file-local | `__GLOBAL__sub_I_DataBlock.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:152` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285dfdd` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DataBlock` | most functions of `DataBlock` are here |  | `9DataBlock` |
| `0x1028dfaa8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DataBlock` | used by code in this file only | 4 functions (`DataBlock::DataBlock`, `DataBlock::DataBlock`, …) | 1 group, 2 slots; see Classes |
| `0x1028dfac8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DataBlock` | most functions of `DataBlock` are here |  | no base |
| `0x1028dfad8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UtextSelection` | used by code in this file only | 2 functions (`DataBlock::DataBlock`, `DataBlock::DataBlock`) | 1 group, 2 slots; see Classes |
| `0x1029eb7c0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DataBlock.cpp`) | zero-filled |
| `0x1029eb7e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DataBlock.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `DataBlock`

Vtable `0x1028dfaa8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DataBlock::~DataBlock()` | [152](152-DataBlock.cpp.md) |
| 0 (0) | 1 | function `DataBlock::~DataBlock()` | [152](152-DataBlock.cpp.md) |

</details>
### `UtextSelection`

Vtable `0x1028dfad8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
