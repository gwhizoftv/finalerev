# `FinINISection`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; read 16×5 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0020` | 8 | read 8×4; read 16×3 | 6 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100754264` | `FinINISection::FindIteratorByKey(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754368` | `FinINISection::AddPair(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754580` | `FinINISection::AddPair(FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007546e0` | `FinINISection::IsKeyInList(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754a70` | `FinINISection::FindIteratorByKey(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754b34` | `FinINISection::ReadSection(std::__1::deque<std::__1::pair<FinUString, FinUString>, std::__1::allocator<std::__1::pair<FinUString, FinUString>>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754cec` | `FinINISection::GetFormattedString(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754de4` | `FinINISection::IsKeyInList(FinUString const&, std::__1::pair<FinUString, FinUString>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinINISection.h`.

<!-- header: global/F/FinINISection.h -->
```cpp
// Draft header for `FinINISection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinINISection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[16];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Methods.
    unknown_return_t AddPair(FinUString const& a1);
    unknown_return_t AddPair(FinUString const& a1, FinUString const& a2);
    unknown_return_t FindIteratorByKey(FinUString const& a1);
    unknown_return_t FindIteratorByKey(FinUString const& a1) const;
    unknown_return_t GetFormattedString(int a1) const;
    unknown_return_t IsKeyInList(FinUString const& a1) const;
    unknown_return_t IsKeyInList(FinUString const& a1, std::__1::pair<FinUString, FinUString>& a2);
    unknown_return_t ReadSection(std::__1::deque<std::__1::pair<FinUString, FinUString>, std::__1::allocator<std::__1::pair<FinUString, FinUString>>>& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinINISection, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinINISection, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FinINISection, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
