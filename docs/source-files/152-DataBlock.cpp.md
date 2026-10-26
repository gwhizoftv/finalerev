# DataBlock.cpp

[Index](../SOURCE-FILES.md) · range 152 of 635 · previous: [DRAWSHAP.CPP](151-DRAWSHAP.CPP.md) · next: [DRAWDYNA.CPP](153-DRAWDYNA.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002cafec` |
| End (exclusive) | `0x1002cb860` |
| Bytes | 2,164 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_DataBlock.cpp` at `0x1002cb7f0`, 112 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 14, operator 3, C++ function 1 |
| Linkage | hidden 23, file-local 1 |
| Main owners | `DataBlock` 22, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002cafec` | 56 | constructor | hidden | `DataBlock::DataBlock()` |
| `0x1002cb024` | 148 | constructor | hidden | `DataBlock::DataBlock(DataBlock const&)` |
| `0x1002cb0b8` | 4 | constructor | hidden | `DataBlock::DataBlock(DataBlock const&)` |
| `0x1002cb0bc` | 64 | destructor | hidden | `DataBlock::~DataBlock()` |
| `0x1002cb0fc` | 64 | destructor | hidden | `DataBlock::~DataBlock()` |
| `0x1002cb13c` | 128 | operator | hidden | `DataBlock::operator=(DataBlock const&)` |
| `0x1002cb1bc` | 8 | method | hidden | `DataBlock::getDataSize() const` |
| `0x1002cb1c4` | 36 | operator | hidden | `DataBlock::operator=(long const&)` |
| `0x1002cb1e8` | 88 | method | hidden | `DataBlock::resize(long const&)` |
| `0x1002cb240` | 112 | operator | hidden | `DataBlock::operator!=(DataBlock const&)` |
| `0x1002cb2b0` | 120 | method | hidden | `DataBlock::setData(unsigned char const*, long)` |
| `0x1002cb328` | 4 | method | hidden | `DataBlock::setData(char const*, long)` |
| `0x1002cb32c` | 8 | method | hidden | `DataBlock::getData()` |
| `0x1002cb334` | 8 | method | hidden | `DataBlock::getData() const` |
| `0x1002cb33c` | 8 | method | hidden | `DataBlock::getDataAsCstring()` |
| `0x1002cb344` | 76 | method | hidden | `DataBlock::computeCheckSum()` |
| `0x1002cb390` | 8 | method | hidden | `DataBlock::getCheckSum() const` |
| `0x1002cb398` | 8 | method | hidden | `DataBlock::setCheckSum(long long)` |
| `0x1002cb3a0` | 16 | method | hidden | `DataBlock::addToCheckSum(long long)` |
| `0x1002cb3b0` | 12 | method | hidden | `DataBlock::undefineCheckSum()` |
| `0x1002cb3bc` | 492 | method | hidden | `DataBlock::loadBlockFromEnigmaArray(unsigned int, unsigned short)` |
| `0x1002cb5a8` | 136 | method | hidden | `DataBlock::saveEnigmaArrayFromBlock(unsigned int, unsigned short)` |
| `0x1002cb630` | 448 | C++ function | hidden | `EnigmaOtArray_Create(unsigned int, EDataID const*, short, int, void*)` |
| `0x1002cb7f0` | 112 | static initializer | file-local | `__GLOBAL__sub_I_DataBlock.cpp` |
