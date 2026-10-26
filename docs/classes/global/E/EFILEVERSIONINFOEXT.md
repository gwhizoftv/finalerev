# `EFILEVERSIONINFOEXT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [329](../../../source-files/329-EFILER.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1; write 32×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005c464c` | `EFILEVERSIONINFOEXT::EFILEVERSIONINFOEXT()` | constructor | none | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4b1c` | `EFILEVERSIONINFOEXT::GetPlatformText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c532c` | `EFILEVERSIONINFOEXT::ConvertFromEFILEVERSIONINFO_Pre25_3(EFILEVERSIONINFO_Pre25_3 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c54c4` | `EFILEVERSIONINFOEXT::ReadEFILEVERSIONINFOEXT(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5ae0` | `EFILEVERSIONINFOEXT::WriteEFILEVERSIONINFOEXT(ENIGMAFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5b58` | `EFILEVERSIONINFOEXT::SetApplicationText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5b98` | `EFILEVERSIONINFOEXT::SetPlatformText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6290` | `EFILEVERSIONINFOEXT::GetApplicationText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c63fc` | `EFILEVERSIONINFOEXT::SetModifiedByText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c64b8` | `EFILEVERSIONINFOEXT::GetModifiedByText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EFILEVERSIONINFOEXT.h`.

<!-- header: global/E/EFILEVERSIONINFOEXT.h -->
```cpp
// Draft header for `EFILEVERSIONINFOEXT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EFILEVERSIONINFOEXT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    // Constructors and destructor.
    EFILEVERSIONINFOEXT();
    // Methods.
    unknown_return_t ConvertFromEFILEVERSIONINFO_Pre25_3(EFILEVERSIONINFO_Pre25_3 const& a1);
    unknown_return_t GetApplicationText(unsigned short* a1, int a2) const;
    unknown_return_t GetModifiedByText(unsigned short* a1, int a2) const;
    unknown_return_t GetPlatformText(unsigned short* a1, int a2) const;
    unknown_return_t ReadEFILEVERSIONINFOEXT(ENIGMAFILE& a1);
    unknown_return_t SetApplicationText(unsigned short const* a1);
    unknown_return_t SetModifiedByText(unsigned short const* a1);
    unknown_return_t SetPlatformText(unsigned short const* a1);
    unknown_return_t WriteEFILEVERSIONINFOEXT(ENIGMAFILE& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EFILEVERSIONINFOEXT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFOEXT, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
