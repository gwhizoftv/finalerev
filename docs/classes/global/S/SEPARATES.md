# `SEPARATES`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 8 in 2 file ranges | [509](../../../source-files/509-ILACCESS.CPP.md) (7), [82](../../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `SEPARATES::MakeItUnlinked() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x100855a7c` | `SEPARATES::LoadSEPARATES(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100855ac8` | `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100855fa8` | `SEPARATES::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008560e8` | `SEPARATES::FindSEPARATES(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008561b0` | `SEPARATES::GetLinkState(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856284` | `SEPARATES::SweepSeparates(short, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008562f8` | `SEPARATES::SweepSeparatesBack(short, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SEPARATES.h`.

<!-- header: global/S/SEPARATES.h -->
```cpp
// Draft header for `SEPARATES`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SEPARATES {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    virtual ~SEPARATES();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t FindSEPARATES(short a1, short a2, short a3);
    unknown_return_t GetLinkState(short a1, short a2) const;
    unknown_return_t LoadSEPARATES(short a1, short a2, short* a3);
    unknown_return_t MakeItUnlinked() const;
    unknown_return_t SaveSEPARATES(short a1, short a2, SEPARATE_USER const* a3, short a4, short a5, bool a6, LINK_ITEMS_TYPE a7);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SweepSeparates(short a1, short& a2, short& a3);
    unknown_return_t SweepSeparatesBack(short a1, short& a2, short& a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SEPARATES, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SEPARATES, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(SEPARATES, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
