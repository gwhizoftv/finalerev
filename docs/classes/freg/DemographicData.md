# `freg::DemographicData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 97 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 2 file ranges | [128](../../source-files/128-OPNPLAMB.CPP.md) (9), [2](../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008ff0` | `freg::DemographicData::~DemographicData()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10022fdc0` | `freg::DemographicData::SaveDataToFile()` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230110` | `freg::DemographicData::DemographicData()` | constructor | none | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023019c` | `freg::DemographicData::LoadDataFromFile()` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002309bc` | `freg::DemographicData::GetSerialNumberTypeAsString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230aa4` | `freg::DemographicData::FormatSerialNum()` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230b2c` | `freg::DemographicData::EnsureSerialNumHasDash()` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230c80` | `freg::DemographicData::ValidateData() const` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230da0` | `freg::DemographicData::ValidateEmailAmpersandAndDotLocations() const` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230eb0` | `freg::DemographicData::ValidateEmailCharacters() const` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/freg/DemographicData.h`.

<!-- header: freg/DemographicData.h -->
```cpp
// Draft header for `freg::DemographicData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace freg {
#pragma pack(push, 1)
class DemographicData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[96];
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    // Constructors and destructor.
    ~DemographicData();
    DemographicData();
    // Methods.
    unknown_return_t EnsureSerialNumHasDash();
    unknown_return_t FormatSerialNum();
    unknown_return_t GetSerialNumberTypeAsString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>& a1);
    unknown_return_t LoadDataFromFile();
    unknown_return_t SaveDataToFile();
    unknown_return_t ValidateData() const;
    unknown_return_t ValidateEmailAmpersandAndDotLocations() const;
    unknown_return_t ValidateEmailCharacters() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(freg::DemographicData, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
