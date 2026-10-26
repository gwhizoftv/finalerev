# `SaveFlagsMarkup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (allocation) | `operator new(120)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [234](../../../source-files/234-PlayDataMarkup.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; write 2×5; write 8×1 | 5 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040b234` | `SaveFlagsMarkup::SaveFlagsMarkup()` | constructor | none | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b390` | `SaveFlagsMarkup::GetSaveFlagsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b3d4` | `SaveFlagsMarkup::GetFunction(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b474` | `SaveFlagsMarkup::GetInstance()` | method | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b4c4` | `SaveFlagsMarkup::SetFunction(unsigned short&, FinString)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b534` | `SaveFlagsMarkup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b6f0` | `SaveFlagsMarkup::SetControlOn(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b724` | `SaveFlagsMarkup::SetFunction(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b77c` | `SaveFlagsMarkup::SetUseAltController(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b7b0` | `SaveFlagsMarkup::SetMasterControl(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b80c` | `SaveFlagsMarkup::AddSaveFlagsToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0448` | `SaveFlagsMarkup::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0490` | `SaveFlagsMarkup::instance` | ≤ 8 | `__DATA,__common` |
| `0x102bc0498` | `SaveFlagsMarkup::m_tagMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SaveFlagsMarkup.h`.

<!-- header: global/S/SaveFlagsMarkup.h -->
```cpp
// Draft header for `SaveFlagsMarkup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SaveFlagsMarkup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[6];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[96];
    // Constructors and destructor.
    SaveFlagsMarkup();
    // Methods.
    unknown_return_t AddSaveFlagsToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, MarkupElement& a2, unsigned short a3);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetFunction(unsigned short a1, bool a2);
    unknown_return_t GetInstance();
    unknown_return_t GetSaveFlagsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetControlOn(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetFunction(unsigned short& a1, FinString a2);
    unknown_return_t SetFunction(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetMasterControl(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetUseAltController(unsigned short& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0448`
    static int64_t instance;  // 8 bytes at most, at `0x102bc0490`
    static uint8_t m_tagMap[24];  // 24 bytes at most, at `0x102bc0498`
};
#pragma pack(pop)

static_assert(sizeof(SaveFlagsMarkup) == 120, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SaveFlagsMarkup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SaveFlagsMarkup, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SaveFlagsMarkup, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
