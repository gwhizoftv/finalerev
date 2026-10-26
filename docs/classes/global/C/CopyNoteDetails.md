# `CopyNoteDetails`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | yes: vtable `0x102901e20`, 8 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 3 file ranges | [489](../../../source-files/489-MASSEDIT.CPP.md) (2), [82](../../../source-files/082-PartFormatting.cpp.md) (1), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×6 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | function `CopyNoteDetails::DeleteDest() const` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `CopyNoteDetails::MarkDestNote(ENOTE&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10080abc4` | `CopyNoteDetails::Copy()` | method | `unknown_return_t` **slot** | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081155c` | `CopyNoteDetails::DeleteDest() const` | method | `unknown_return_t` **slot** | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100b098c4` | `CopyNoteDetails::~CopyNoteDetails()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CopyNoteDetails.h`.

<!-- header: global/C/CopyNoteDetails.h -->
```cpp
// Draft header for `CopyNoteDetails`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CopyNoteDetails {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[22];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[7];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CopyNoteDetails();  // slot 0
    virtual unknown_return_t DeleteDest() const;  // slot 2
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_6() = 0;  // slot 6: pure virtual, name not recorded
    virtual unknown_return_t MarkDestNote(ENOTE& a1, bool a2) const;  // slot 7
    // Methods.
    unknown_return_t Copy();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CopyNoteDetails, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CopyNoteDetails, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CopyNoteDetails, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(CopyNoteDetails, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(CopyNoteDetails, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
