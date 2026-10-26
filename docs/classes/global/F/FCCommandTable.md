# `FCCommandTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 312 bytes (exact) | `std::vector<FCCommandTable>` holds `SIZE_MAX / 312` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 1 file range | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x00b4` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b4` **slot** | observed accesses |
| `0x00b6` | 1 | read 1×1; write 1×6 | 6 | `uint8_t` **slot** | `field_0x00b6` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×2; read 16×5 | 6 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×2; read 16×3 | 4 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f8` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | read 8×2; read 16×7 | 6 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x0118` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x0120` | 8 | read 8×2; read 16×3 | 4 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0128` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10030b94c` | `FCCommandTable::FCCommandTable()` | constructor | none | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030b984` | `FCCommandTable::FCCommandTable(FCCommandTable const&)` | constructor | none | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030baa0` | `FCCommandTable::operator=(FCCommandTable const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030bb14` | `FCCommandTable::~FCCommandTable()` | destructor | none | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030bba0` | `FCCommandTable::SetName(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030bc08` | `FCCommandTable::GetName(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030bc74` | `FCCommandTable::CheckForConflicts(FCCommandShortcut const&, FCMD_MODE, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030bfb8` | `FCCommandTable::AddShortcut(FCCommandShortcut const&, FCMD_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030c198` | `FCCommandTable::DeleteShortcut(FCCommandShortcut const&, FCMD_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030c390` | `FCCommandTable::SearchTableByKey(FCCommandShortcut&, FCMD_MODE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030c534` | `FCCommandTable::SearchTableByCommand(FCCommandShortcut&, FCMD_MODE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030c734` | `FCCommandTable::Clear()` | method | `unknown_return_t` **slot** | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030c78c` | `FCCommandTable::Load(int, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030cc54` | `FCCommandTable::LoadDefaults()` | method | `unknown_return_t` **slot** | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030cd08` | `FCCommandTable::Save(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030d02c` | `FCCommandTable::GetShortcutByIndex(FCCommandShortcut&, int, FCMD_MODE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030d194` | `FCCommandTable::DeleteShortcutByIndex(int, FCMD_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030d260` | `FCCommandTable::CountShortcuts() const` | method | `unknown_return_t` **slot** | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030d2ac` | `FCCommandTable::ClearIniFileSettings()` | method | `unknown_return_t` **slot** | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030dabc` | `FCCommandTable::UpdateMenuItemsText(EMENU, FCMD_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030dc1c` | `FCCommandTable::UpdateOneMenuItemText(int, EMENU, EMENU, unsigned int, FCMD_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029556a0` | `FCCommandTable::activeTableNumber` | ≤ 4 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCCommandTable.h`.

<!-- header: global/F/FCCommandTable.h -->
```cpp
// Draft header for `FCCommandTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCCommandTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[178];
    int16_t field_0x00b4;  // +0xb4, 2 bytes, observed accesses
    uint8_t field_0x00b6;  // +0xb6, 1 bytes, observed accesses
    uint8_t unknown_0x00b7[1];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[8];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[8];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    uint8_t unknown_0x0110[8];
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[8];
    // Constructors and destructor.
    FCCommandTable();
    FCCommandTable(FCCommandTable const& a1);
    ~FCCommandTable();
    // Methods.
    unknown_return_t AddShortcut(FCCommandShortcut const& a1, FCMD_MODE a2);
    unknown_return_t CheckForConflicts(FCCommandShortcut const& a1, FCMD_MODE a2, bool& a3) const;
    unknown_return_t Clear();
    unknown_return_t ClearIniFileSettings();
    unknown_return_t CountShortcuts() const;
    unknown_return_t DeleteShortcut(FCCommandShortcut const& a1, FCMD_MODE a2);
    unknown_return_t DeleteShortcutByIndex(int a1, FCMD_MODE a2);
    unknown_return_t GetName(unsigned short* a1, int a2) const;
    unknown_return_t GetShortcutByIndex(FCCommandShortcut& a1, int a2, FCMD_MODE a3) const;
    unknown_return_t Load(int a1, bool a2, bool* a3);
    unknown_return_t LoadDefaults();
    unknown_return_t Save(int a1) const;
    unknown_return_t SearchTableByCommand(FCCommandShortcut& a1, FCMD_MODE a2) const;
    unknown_return_t SearchTableByKey(FCCommandShortcut& a1, FCMD_MODE a2) const;
    unknown_return_t SetName(unsigned short const* a1);
    unknown_return_t UpdateMenuItemsText(EMENU a1, FCMD_MODE a2, bool a3);
    unknown_return_t UpdateOneMenuItemText(int a1, EMENU a2, EMENU a3, unsigned int a4, FCMD_MODE a5, bool a6);
    unknown_return_t operator=(FCCommandTable const& a1);
    // Static members.
    static int32_t activeTableNumber;  // 4 bytes at most, at `0x1029556a0`
};
#pragma pack(pop)

static_assert(sizeof(FCCommandTable) == 312, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCCommandTable, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00b4) == 0xb4, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00b6) == 0xb6, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(FCCommandTable, field_0x0128) == 0x128, "");
#pragma clang diagnostic pop
```
