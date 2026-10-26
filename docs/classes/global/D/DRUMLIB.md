# `DRUMLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22, constructor 5, operator 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 28 in 2 file ranges | [222](../../../source-files/222-DRUMMAP.CPP.md) (27), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 28 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; read 16×15; write 8×1 | 10 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ccbd0` | `DRUMLIB::DRUMLIB()` | constructor | none | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccc0c` | `DRUMLIB::DRUMLIB(unsigned short)` | constructor | none | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cccf8` | `DRUMLIB::DRUMLIB(DRUMLIB const&)` | constructor | none | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccd70` | `DRUMLIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cce64` | `DRUMLIB::GetPercNoteInfoCount() const` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cce80` | `DRUMLIB::GetPercussionNoteInfo(int, PercussionNoteInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cced4` | `DRUMLIB::SetPercussionNoteInfo(int, PercussionNoteInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccf98` | `DRUMLIB::operator!=(DRUMLIB const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccfb8` | `DRUMLIB::operator=(DRUMLIB const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd00c` | `DRUMLIB::GetDrumLibName() const` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd014` | `DRUMLIB::GetPercussionNoteInfo(unsigned short, PercussionNoteInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd168` | `DRUMLIB::ChangeDuplicateNoteTypes()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd2d8` | `DRUMLIB::AddPercNoteInfo_Pre2010v56(PercussionNoteInfo_Pre2010v56 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd3e0` | `DRUMLIB::SaveDrumLib(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd4c8` | `DRUMLIB::SaveDrumLib_2010v56(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd5f0` | `DRUMLIB::DeleteDrumLib(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd638` | `DRUMLIB::FindMatch(DRUMLIB const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd6c8` | `DRUMLIB::DeleteDuplicates(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd8b4` | `DRUMLIB::CloseDrumLibCmperGaps()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd944` | `DRUMLIB::Duplicate(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cda24` | `DRUMLIB::Swap(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdb6c` | `DRUMLIB::ReplaceLibAssign(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdc54` | `DRUMLIB::Move(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdd00` | `DRUMLIB::DeleteLibraryElementAndClose(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdd6c` | `DRUMLIB::SearchLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cde30` | `DRUMLIB::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cde38` | `DRUMLIB::DeleteLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003df168` | `DRUMLIB::~DRUMLIB()` | destructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DRUMLIB.h`.

<!-- header: global/D/DRUMLIB.h -->
```cpp
// Draft header for `DRUMLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DRUMLIB {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[30];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Constructors and destructor.
    DRUMLIB();
    DRUMLIB(unsigned short a1);
    DRUMLIB(DRUMLIB const& a1);
    ~DRUMLIB();
    // Methods.
    unknown_return_t AddPercNoteInfo_Pre2010v56(PercussionNoteInfo_Pre2010v56 const& a1);
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t ChangeDuplicateNoteTypes();
    unknown_return_t CloseDrumLibCmperGaps();
    unknown_return_t DeleteDrumLib(unsigned short a1);
    unknown_return_t DeleteDuplicates(unsigned short a1);
    unknown_return_t DeleteLibAssign(unsigned short a1);
    unknown_return_t DeleteLibraryElementAndClose(unsigned short a1);
    unknown_return_t Duplicate(unsigned short a1);
    unknown_return_t FindMatch(DRUMLIB const& a1);
    unknown_return_t GetDrumLibName() const;
    unknown_return_t GetPercNoteInfoCount() const;
    unknown_return_t GetPercussionNoteInfo(int a1, PercussionNoteInfo& a2) const;
    unknown_return_t GetPercussionNoteInfo(unsigned short a1, PercussionNoteInfo& a2) const;
    unknown_return_t Move(unsigned short a1, unsigned short a2);
    unknown_return_t ReplaceLibAssign(unsigned short a1, unsigned short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveDrumLib(unsigned short a1) const;
    unknown_return_t SaveDrumLib_2010v56(unsigned short a1) const;
    unknown_return_t SearchLibAssign(unsigned short a1);
    unknown_return_t SetPercussionNoteInfo(int a1, PercussionNoteInfo const& a2);
    unknown_return_t Swap(unsigned short a1, unsigned short a2);
    unknown_return_t operator!=(DRUMLIB const& a1) const;
    unknown_return_t operator=(DRUMLIB const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DRUMLIB, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DRUMLIB, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(DRUMLIB, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(DRUMLIB, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
