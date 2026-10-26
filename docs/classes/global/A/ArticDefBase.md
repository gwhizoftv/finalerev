# `ArticDefBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | yes: vtable `0x1028f2e38`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 15 in 3 file ranges | [582](../../../source-files/582-ARTIC.CPP.md) (12), [507](../../../source-files/507-ArticDefMarkup.cpp.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 26 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×1; write 16×3 | 4 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 1×2; read 2×16 | 5 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 1×6; read 2×6 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ArticDefBase::~ArticDefBase()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008521b8` | `ArticDefBase::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1008521fc` | `ArticDefBase::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1009ab838` | `ArticDefBase::ArticDefBase(short)` | constructor | none | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab898` | `ArticDefBase::LoadArticulation(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab93c` | `ArticDefBase::ExistArticulation(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab94c` | `ArticDefBase::SweepArticulations(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab9a8` | `ArticDefBase::SweepArticulationsBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba04` | `ArticDefBase::DetermineDefaultHorzOffset(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba18` | `ArticDefBase::DetermineDefaultVertOffset(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba30` | `ArticDefBase::IsRefPointAbove_25_6(ForceStemStatus, bool, ArticAssign const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abab4` | `ArticDefBase::IsRefPointOnStemSide(ForceStemStatus, bool, ArticAssign const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abadc` | `ArticDefBase::IsRefPointAbove(ForceStemStatus, bool, ArticAssign const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abb74` | `ArticDefBase::StackContainsStemSideArticsThatCenterButNotOnStems(ForceStemStatus, bool, ArticAssign const&, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abd04` | `ArticDefBase::ArticIsStackable(ArticAssign const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ArticDefBase.h`.

<!-- header: global/A/ArticDefBase.h -->
```cpp
// Draft header for `ArticDefBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ArticDefBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ArticDefBase();  // slot 0
    // Constructors and destructor.
    ArticDefBase(short a1);
    // Methods.
    unknown_return_t ArticIsStackable(ArticAssign const& a1) const;
    unknown_return_t DetermineDefaultHorzOffset(int a1, int a2) const;
    unknown_return_t DetermineDefaultVertOffset(int a1, int a2) const;
    unknown_return_t ExistArticulation(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t IsRefPointAbove(ForceStemStatus a1, bool a2, ArticAssign const& a3, bool a4) const;
    unknown_return_t IsRefPointAbove_25_6(ForceStemStatus a1, bool a2, ArticAssign const& a3) const;
    unknown_return_t IsRefPointOnStemSide(ForceStemStatus a1, bool a2, ArticAssign const& a3, bool a4) const;
    unknown_return_t LoadArticulation(short a1);
    unknown_return_t StackContainsStemSideArticsThatCenterButNotOnStems(ForceStemStatus a1, bool a2, ArticAssign const& a3, int a4, bool a5) const;
    unknown_return_t SweepArticulations(short& a1);
    unknown_return_t SweepArticulationsBack(short& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ArticDefBase, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ArticDefBase, field_0x003a) == 0x3a, "");
#pragma clang diagnostic pop
```
