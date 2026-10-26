# `SELTABLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 37, constructor 2, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 41 in 1 file range | [459](../../../source-files/459-SELECTRO.CPP.md) (41) |
| Declared in the header | 39 functions; 2 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 4×1; read 8×3; read 16×19; write 16×1 | 19 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1; read 8×1 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1; write 1×4; write 2×1 | 6 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0029` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0029` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100792084` | `SELTABLE::SELTABLE()` | constructor | none | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007920a8` | `SELTABLE::~SELTABLE()` | destructor | none | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792154` | `SELTABLE::clr_select(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007921a8` | `SELTABLE::sel_all(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792270` | `SELTABLE::del_select(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007922b0` | `SELTABLE::deselect()` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792344` | `SELTABLE::DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007926d0` | `SELTABLE::InsertHandle(int, DeprecatedSelectionHandle const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079272c` | `SELTABLE::deactivate_all()` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007927b4` | `SELTABLE::purge_inactive()` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007928c8` | `SELTABLE::Find(short, unsigned short, unsigned short, short, short, MATCH_SELTYPE, DeprecatedSelectionHandle*, MATCH_ACTIVETYPE, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792ad4` | `SELTABLE::pt_select(EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792b38` | `SELTABLE::pt3_select(EHPOINT const&, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792ca4` | `SELTABLE::DragSelectHandles(EWND, EHPOINT const&, bool, ECNTL, EHRECT*, bool*, EHPOINT const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792e50` | `SELTABLE::SelectHandlesInRect(EHRECT const&, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792f38` | `SELTABLE::RectContainsSelectionHandles(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007934f0` | `SELTABLE::sel_update(bool, ECNTL, EDC, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007935d8` | `SELTABLE::zip_select(bool, ECNTL, bool, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793618` | `SELTABLE::NextSelect(DeprecatedSelectionHandle*, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007936ac` | `SELTABLE::NextSelectConst(DeprecatedSelectionHandle const*, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793754` | `SELTABLE::NextSelectOffset(short, bool, DeprecatedSelectionHandle*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793834` | `SELTABLE::ValidSelectPtr(DeprecatedSelectionHandle const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007938cc` | `SELTABLE::CountSelectHandles(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007939ec` | `SELTABLE::SelectOffset(DeprecatedSelectionHandle const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793a7c` | `SELTABLE::GetSelect(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793ae4` | `SELTABLE::GetBase()` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793b0c` | `SELTABLE::AddSelect(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793c34` | `SELTABLE::ShiftSelect(DeprecatedSelectionHandle&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793c90` | `SELTABLE::SortEntrySelections()` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007941b4` | `SELTABLE::search_select(DeprecatedSelectionHandle const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007942dc` | `SELTABLE::GetObjectIDs(FinVector<EOBJID>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007946c8` | `SELTABLE::SELTABLE(SELTABLE const&)` | constructor | none | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794750` | `SELTABLE::GetSize() const` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079476c` | `SELTABLE::SetSize(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794798` | `SELTABLE::AddHandle(unsigned short, unsigned short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794a34` | `SELTABLE::DrawForOverlay(CQuartzContext*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794b24` | `SELTABLE::_erase_select(bool, ECNTL, short, short, bool, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794c1c` | `SELTABLE::erase_select(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794d38` | `SELTABLE::GetSelectionsForEntry(int, std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794ef8` | `SELTABLE::GetObjIDsForEntry(int, FinVector<EOBJID>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794fa8` | `SELTABLE::operator=(SELTABLE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SELTABLE.h`.

<!-- header: global/S/SELTABLE.h -->
```cpp
// Draft header for `SELTABLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SELTABLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[12];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t field_0x0029;  // +0x29, 1 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    // Constructors and destructor.
    SELTABLE();
    ~SELTABLE();
    SELTABLE(SELTABLE const& a1);
    // Methods.
    unknown_return_t AddHandle(unsigned short a1, unsigned short a2, short a3, short a4, short a5);
    unknown_return_t AddSelect(short a1);
    unknown_return_t CountSelectHandles(short a1, bool a2) const;
    unknown_return_t DragSelectHandles(EWND a1, EHPOINT const& a2, bool a3, ECNTL a4, EHRECT* a5, bool* a6, EHPOINT const* a7);
    unknown_return_t DrawForOverlay(CQuartzContext* a1);
    unknown_return_t DrawSelectionCrosshairs(ECNTL a1, bool a2, UpdateRectList* a3, bool a4) const;
    unknown_return_t Find(short a1, unsigned short a2, unsigned short a3, short a4, short a5, MATCH_SELTYPE a6, DeprecatedSelectionHandle* a7, MATCH_ACTIVETYPE a8, short a9);
    unknown_return_t GetBase();
    // SELTABLE::GetObjIDsForEntry(int, FinVector<EOBJID>&): not declared because `FinVector` is used with inconsistent template arguments.
    // SELTABLE::GetObjectIDs(FinVector<EOBJID>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetSelect(short a1);
    unknown_return_t GetSelectionsForEntry(int a1, std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>& a2);
    unknown_return_t GetSize() const;
    unknown_return_t InsertHandle(int a1, DeprecatedSelectionHandle const& a2);
    unknown_return_t NextSelect(DeprecatedSelectionHandle* a1, bool a2, bool a3);
    unknown_return_t NextSelectConst(DeprecatedSelectionHandle const* a1, bool a2, bool a3) const;
    unknown_return_t NextSelectOffset(short a1, bool a2, DeprecatedSelectionHandle* a3, bool a4);
    unknown_return_t RectContainsSelectionHandles(EHRECT const& a1) const;
    unknown_return_t SelectHandlesInRect(EHRECT const& a1, bool a2, bool* a3);
    unknown_return_t SelectOffset(DeprecatedSelectionHandle const* a1) const;
    unknown_return_t SetSize(int a1);
    unknown_return_t ShiftSelect(DeprecatedSelectionHandle& a1, bool a2);
    unknown_return_t SortEntrySelections();
    unknown_return_t ValidSelectPtr(DeprecatedSelectionHandle const* a1) const;
    unknown_return_t _erase_select(bool a1, ECNTL a2, short a3, short a4, bool a5, int a6, int a7);
    unknown_return_t clr_select(bool a1);
    unknown_return_t deactivate_all();
    unknown_return_t del_select(short a1);
    unknown_return_t deselect();
    unknown_return_t erase_select(short a1, short a2);
    unknown_return_t operator=(SELTABLE const& a1);
    unknown_return_t pt3_select(EHPOINT const& a1, int a2, int a3, bool a4);
    unknown_return_t pt_select(EHPOINT const& a1, bool a2);
    unknown_return_t purge_inactive();
    unknown_return_t search_select(DeprecatedSelectionHandle const& a1);
    unknown_return_t sel_all(bool a1);
    unknown_return_t sel_update(bool a1, ECNTL a2, EDC a3, int a4, int a5);
    unknown_return_t zip_select(bool a1, ECNTL a2, bool a3, int a4, int a5);
};
#pragma pack(pop)

static_assert(sizeof(SELTABLE) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SELTABLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SELTABLE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SELTABLE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SELTABLE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SELTABLE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(SELTABLE, field_0x0029) == 0x29, "");
#pragma clang diagnostic pop
```
