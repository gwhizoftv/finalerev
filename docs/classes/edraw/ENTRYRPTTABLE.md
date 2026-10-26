# `edraw::ENTRYRPTTABLE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 34 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [371](../../source-files/371-StaffGroupMarkup.cpp.md) (11) |
| Declared in the header | 10 functions; 1 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100652d0c` | `edraw::ENTRYRPTTABLE::ENTRYRPTTABLE()` | constructor | none | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652d28` | `edraw::ENTRYRPTTABLE::ENTRYRPTTABLE(edraw::ENTRYRPTTABLE const&)` | constructor | none | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652d6c` | `edraw::ENTRYRPTTABLE::~ENTRYRPTTABLE()` | destructor | none | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652da0` | `edraw::ENTRYRPTTABLE::DeleteAllEntryReports()` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652db0` | `edraw::ENTRYRPTTABLE::FindEntryReportOffset(int, edraw::ENTREPORT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652e38` | `edraw::ENTRYRPTTABLE::SearchEntryReportTable(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652e98` | `edraw::ENTRYRPTTABLE::SearchEntryReportTable(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652ef8` | `edraw::ENTRYRPTTABLE::AddEntryReport(edraw::ENTREPORT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652f78` | `edraw::ENTRYRPTTABLE::Iterate(edraw::IMTRACKER const*, bool (*)(edraw::IMTRACKER const*, edraw::ENTREPORT const*, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652ff0` | `edraw::ENTRYRPTTABLE::FindEntryReport(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006533a4` | `edraw::ENTRYRPTTABLE::HitTest(ERECT const&, unsigned int, short, short, unsigned short, int, FinVector<edraw::HitList_Item>&, edraw::ENTREPORT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/ENTRYRPTTABLE.h`.

<!-- header: edraw/ENTRYRPTTABLE.h -->
```cpp
// Draft header for `edraw::ENTRYRPTTABLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class ENTRYRPTTABLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    // Constructors and destructor.
    ENTRYRPTTABLE();
    ENTRYRPTTABLE(edraw::ENTRYRPTTABLE const& a1);
    ~ENTRYRPTTABLE();
    // Methods.
    unknown_return_t AddEntryReport(edraw::ENTREPORT const& a1);
    unknown_return_t DeleteAllEntryReports();
    unknown_return_t FindEntryReport(edraw::HitList_Item const& a1);
    unknown_return_t FindEntryReportOffset(int a1, edraw::ENTREPORT* a2) const;
    // edraw::ENTRYRPTTABLE::HitTest(ERECT const&, unsigned int, short, short, unsigned short, int, FinVector<edraw::HitList_Item>&, edraw::ENTREPORT*) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t Iterate(edraw::IMTRACKER const* a1, bool (*a2)(edraw::IMTRACKER const*, edraw::ENTREPORT const*, void*), void* a3);
    unknown_return_t SearchEntryReportTable(int a1);
    unknown_return_t SearchEntryReportTable(int a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::ENTRYRPTTABLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::ENTRYRPTTABLE, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
