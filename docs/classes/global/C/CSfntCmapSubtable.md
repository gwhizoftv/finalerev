# `CSfntCmapSubtable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 17 bytes | |
| Polymorphic | yes: vtable `0x10290fcf0`, 8 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [604](../../../source-files/604-DirectoryContentsList.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 2×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1; read 2×1 | 2 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CSfntCmapSubtable::~CSfntCmapSubtable()` | [604](../../../source-files/604-DirectoryContentsList.cpp.md) |
| 1 | function `CSfntCmapSubtable::~CSfntCmapSubtable()` | [604](../../../source-files/604-DirectoryContentsList.cpp.md) |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a50ed4` | `CSfntCmapSubtable::CSfntCmapSubtable()` | constructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a50ee4` | `CSfntCmapSubtable::~CSfntCmapSubtable()` | destructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a50ef0` | `CSfntCmapSubtable::CreateFromStream(CStream*, EncodingSubtable, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51040` | `CSfntCmapSubtable::GetCmapInfo(unsigned short&, unsigned short&, unsigned short&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CSfntCmapSubtable.h`.

<!-- header: global/C/CSfntCmapSubtable.h -->
```cpp
// Draft header for `CSfntCmapSubtable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CSfntCmapSubtable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CSfntCmapSubtable();  // slot 0
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_6() = 0;  // slot 6: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_7() = 0;  // slot 7: pure virtual, name not recorded
    // Constructors and destructor.
    CSfntCmapSubtable();
    // Methods.
    unknown_return_t CreateFromStream(CStream* a1, EncodingSubtable a2, unsigned int a3);
    unknown_return_t GetCmapInfo(unsigned short& a1, unsigned short& a2, unsigned short& a3, unsigned short& a4) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CSfntCmapSubtable, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CSfntCmapSubtable, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
