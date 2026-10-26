# `TEXT_SEGMENT_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290cae8`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<TEXTSEGMENT>` (public) | typeinfo |
| Functions | 12 in 1 file range | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) |
| 1 | function `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) |
| 2 | function `FinVector<TEXTSEGMENT>::SetSize(int)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009a97ec` | `TEXT_SEGMENT_LIST::TEXT_SEGMENT_LIST()` | constructor | none | none | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9800` | `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | destructor | none | none | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9880` | `TEXT_SEGMENT_LIST::AddSegment(int, int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9a6c` | `TEXT_SEGMENT_LIST::AdjustTextIndexes(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9b40` | `TEXT_SEGMENT_LIST::FindSegmentPtr(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9ba0` | `TEXT_SEGMENT_LIST::SyncBoundsBottoms(int, int, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9d0c` | `TEXT_SEGMENT_LIST::GetSegmentTextEnd(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9d94` | `TEXT_SEGMENT_LIST::FindSegment(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9f24` | `TEXT_SEGMENT_LIST::BuildSegmentRegion(int, int, int, int, RECTLIST&, ERECT const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa180` | `TEXT_SEGMENT_LIST::GetExtentHorz(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa3b8` | `TEXT_SEGMENT_LIST::GetTop() const` | method | `unknown_return_t` **slot** | none | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa47c` | `TEXT_SEGMENT_LIST::GetBottom() const` | method | `unknown_return_t` **slot** | none | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXT_SEGMENT_LIST.h`.

<!-- header: global/T/TEXT_SEGMENT_LIST.h -->
```cpp
// Draft header for `TEXT_SEGMENT_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXT_SEGMENT_LIST {
public:
    // Bases from typeinfo, not written here: FinVector<TEXTSEGMENT> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TEXT_SEGMENT_LIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<TEXTSEGMENT>::SetSize(int)`
    // Constructors and destructor.
    TEXT_SEGMENT_LIST();
    // Methods.
    unknown_return_t AddSegment(int a1, int a2, int a3, int a4, int a5, int a6);
    unknown_return_t AdjustTextIndexes(int a1, int a2);
    unknown_return_t BuildSegmentRegion(int a1, int a2, int a3, int a4, RECTLIST& a5, ERECT const* a6) const;
    unknown_return_t FindSegment(int a1, bool a2) const;
    unknown_return_t FindSegmentPtr(int a1);
    unknown_return_t GetBottom() const;
    unknown_return_t GetExtentHorz(int& a1, int& a2) const;
    unknown_return_t GetSegmentTextEnd(int a1) const;
    unknown_return_t GetTop() const;
    unknown_return_t SyncBoundsBottoms(int a1, int a2, bool a3, int a4);
};
#pragma pack(pop)
```
