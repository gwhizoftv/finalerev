# `FinVersion`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 21 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 2 file ranges | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) (3), [530](../../../source-files/530-EXDATA.CPP.md) (2) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 8×2; write 4×1; write 8×1 | 4 | `unsigned int` **slot** | `field_0x0000` **slot** | record layout field 1: `unsigned int` |
| `0x0004` | 4 | write 8×1 | 1 | `unsigned int` **slot** | `field_0x0004` **slot** | record layout field 2: `unsigned int` |
| `0x0008` | 4 | read 4×1; read 8×1; write 4×1 | 3 | `unsigned int` **slot** | `field_0x0008` **slot** | record layout field 3: `unsigned int` |
| `0x000c` | 4 | read 4×1; write 4×2; write 8×1 | 3 | `int` **slot** | `field_0x000c` **slot** | record layout field 4: `int` |
| `0x0010` | 4 | read 4×2; write 4×1 | 3 | `unsigned int` **slot** | `field_0x0010` **slot** | record layout field 5: `unsigned int` |
| `0x0014` | 1 | read 1×1; write 1×2 | 3 | `bool` **slot** | `field_0x0014` **slot** | record layout field 6: `bool` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b8068` | `FinVersion::FinVersion(unsigned int)` | constructor | none | `a1` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b80b4` | `FinVersion::GetEVERSION() const` | method | `unknown_return_t` **slot** | none | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8114` | `FinVersion::GetAppMajorVersionStr()` | method | `unknown_return_t` **slot** | none | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1008a39d0` | `FinVersion::ConvertFromEFinVersion(EFinVersion const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3a0c` | `FinVersion::ConvertToEFinVersion(EFinVersion&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinVersion.h`.

<!-- header: global/F/FinVersion.h -->
```cpp
// Draft header for `FinVersion`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinVersion {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    unsigned int field_0x0000;  // +0x0, 4 bytes, record layout field 1: `unsigned int`
    unsigned int field_0x0004;  // +0x4, 4 bytes, record layout field 2: `unsigned int`
    unsigned int field_0x0008;  // +0x8, 4 bytes, record layout field 3: `unsigned int`
    int field_0x000c;  // +0xc, 4 bytes, record layout field 4: `int`
    unsigned int field_0x0010;  // +0x10, 4 bytes, record layout field 5: `unsigned int`
    bool field_0x0014;  // +0x14, 1 bytes, record layout field 6: `bool`
    // Constructors and destructor.
    FinVersion(unsigned int a1);
    // Methods.
    unknown_return_t ConvertFromEFinVersion(EFinVersion const& a1);
    unknown_return_t ConvertToEFinVersion(EFinVersion& a1) const;
    unknown_return_t GetAppMajorVersionStr();
    unknown_return_t GetEVERSION() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinVersion, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FinVersion, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FinVersion, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinVersion, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FinVersion, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FinVersion, field_0x0014) == 0x14, "");
#pragma clang diagnostic pop
```
