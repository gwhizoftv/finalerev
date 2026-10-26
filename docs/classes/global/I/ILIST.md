# `ILIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (exact) | `std::vector<ILIST>` holds `SIZE_MAX / 12` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [310](../../../source-files/310-IListMarkup.cpp.md) (8) |
| Declared in the header | 6 functions; 2 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 14 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005625fc` | `ILIST::GetMarkupTagName(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x1005626dc` | `ILIST::GetIListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x100562720` | `ILIST::SetInst(FinVector<short>&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x10056276c` | `ILIST::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x100562848` | `ILIST::CreateMarkupTagMap()` | method | `unknown_return_t` **slot** | none | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x100562c9c` | `ILIST::CreateIList(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x100562f78` | `ILIST::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |
| `0x100563018` | `ILIST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, FinVector<ILIST> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [310](../../../source-files/310-IListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:310` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1e58` | `ILIST::markupReaderCategoryParts` | ≤ 72 | `__DATA,__common` |
| `0x102bc1ea0` | `ILIST::markupReaderCategoryPartsOverride` | ≤ 72 | `__DATA,__common` |
| `0x102bc1ee8` | `ILIST::markupReaderCategoryScore` | ≤ 72 | `__DATA,__common` |
| `0x102bc1f30` | `ILIST::markupReaderCategoryScoreOverride` | ≤ 72 | `__DATA,__common` |
| `0x102bc1f78` | `ILIST::markupReaderRepeatParts` | ≤ 72 | `__DATA,__common` |
| `0x102bc1fc0` | `ILIST::markupReaderRepeatPartsOverride` | ≤ 72 | `__DATA,__common` |
| `0x102bc2008` | `ILIST::markupReaderRepeatScore` | ≤ 72 | `__DATA,__common` |
| `0x102bc2050` | `ILIST::markupReaderRepeatScoreOverride` | ≤ 72 | `__DATA,__common` |
| `0x102bc2098` | `ILIST::markupReaderStaffAssignParts` | ≤ 72 | `__DATA,__common` |
| `0x102bc20e0` | `ILIST::markupReaderStaffAssignPartsOverride` | ≤ 72 | `__DATA,__common` |
| `0x102bc2128` | `ILIST::markupReaderStaffAssignScore` | ≤ 72 | `__DATA,__common` |
| `0x102bc2170` | `ILIST::markupReaderStaffAssignScoreOverride` | ≤ 72 | `__DATA,__common` |
| `0x102bc21b8` | `ILIST::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc21d0` | `ILIST::m_markupTagMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/ILIST.h`.

<!-- header: global/I/ILIST.h -->
```cpp
// Draft header for `ILIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ILIST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[104];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateIList(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMarkupTagMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetIListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupTagName(short a1);
    // ILIST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, FinVector<ILIST> const&): not declared because `FinVector` is used with inconsistent template arguments.
    // ILIST::SetInst(FinVector<short>&, MarkupElement const&): not declared because `FinVector` is used with inconsistent template arguments.
    // Static members.
    static uint8_t markupReaderCategoryParts[72];  // 72 bytes at most, at `0x102bc1e58`
    static uint8_t markupReaderCategoryPartsOverride[72];  // 72 bytes at most, at `0x102bc1ea0`
    static uint8_t markupReaderCategoryScore[72];  // 72 bytes at most, at `0x102bc1ee8`
    static uint8_t markupReaderCategoryScoreOverride[72];  // 72 bytes at most, at `0x102bc1f30`
    static uint8_t markupReaderRepeatParts[72];  // 72 bytes at most, at `0x102bc1f78`
    static uint8_t markupReaderRepeatPartsOverride[72];  // 72 bytes at most, at `0x102bc1fc0`
    static uint8_t markupReaderRepeatScore[72];  // 72 bytes at most, at `0x102bc2008`
    static uint8_t markupReaderRepeatScoreOverride[72];  // 72 bytes at most, at `0x102bc2050`
    static uint8_t markupReaderStaffAssignParts[72];  // 72 bytes at most, at `0x102bc2098`
    static uint8_t markupReaderStaffAssignPartsOverride[72];  // 72 bytes at most, at `0x102bc20e0`
    static uint8_t markupReaderStaffAssignScore[72];  // 72 bytes at most, at `0x102bc2128`
    static uint8_t markupReaderStaffAssignScoreOverride[72];  // 72 bytes at most, at `0x102bc2170`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc21b8`
    static uint8_t m_markupTagMap[24];  // 24 bytes at most, at `0x102bc21d0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ILIST, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
