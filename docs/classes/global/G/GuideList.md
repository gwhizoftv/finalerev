# `GuideList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 2, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eda18`, 7 slots in its first group | decoded vtable |
| Base classes | `GenericBinaryContainer` (public) | typeinfo |
| Functions | 20 in 1 file range | [290](../../../source-files/290-LyricsMarkup.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `GuideList::~GuideList()` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |
| 1 | function `GuideList::~GuideList()` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |
| 2 | function `GuideList::AllocateItems(int)` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |
| 3 | function `GuideList::GetItemCount() const` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |
| 4 | function `GuideList::GetItemConstPtr(int) const` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |
| 5 | function `GuideList::GetItemPtr(int)` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |
| 6 | function `GuideList::GetItemSize() const` | [290](../../../source-files/290-LyricsMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e4edc` | `GuideList::DeleteAllGuideLines()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e4f34` | `GuideList::~GuideList()` | destructor | none | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e4f94` | `GuideList::GuideList(GuideList const&)` | constructor | none | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5024` | `GuideList::GetGuideLineLocations() const` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5190` | `GuideList::SetGuideLineLocations(std::__1::vector<int, std::__1::allocator<int>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e51e8` | `GuideList::operator=(GuideList const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5264` | `GuideList::Load()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e535c` | `GuideList::Save() const` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e541c` | `GuideList::AppendGuides(std::__1::vector<int, std::__1::allocator<int>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5468` | `GuideList::SetFirstNode_deprecated(GuideLine*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5470` | `GuideList::GetFirstNode_deprecated() const` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5478` | `GuideList::InsertNewGuideWithLocation(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5510` | `GuideList::AppendGuideWithLocation(int, GuideLine*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e55a8` | `GuideList::DeleteGuide(GuideLine*, GuideLine*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5604` | `GuideList::AllocateItems(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5680` | `GuideList::GetItemCount() const` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e5688` | `GuideList::GetItemConstPtr(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e56b0` | `GuideList::GetItemPtr(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e56bc` | `GuideList::GetItemSize() const` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e56c4` | `GuideList::AddGuidesToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GuideList.h`.

<!-- header: global/G/GuideList.h -->
```cpp
// Draft header for `GuideList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GuideList {
public:
    // Bases from typeinfo, not written here: GenericBinaryContainer (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~GuideList();  // slot 0
    virtual unknown_return_t AllocateItems(int a1);  // slot 2
    virtual unknown_return_t GetItemCount() const;  // slot 3
    virtual unknown_return_t GetItemConstPtr(int a1) const;  // slot 4
    virtual unknown_return_t GetItemPtr(int a1);  // slot 5
    virtual unknown_return_t GetItemSize() const;  // slot 6
    // Constructors and destructor.
    GuideList(GuideList const& a1);
    // Methods.
    unknown_return_t AddGuidesToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2) const;
    unknown_return_t AppendGuideWithLocation(int a1, GuideLine* a2);
    unknown_return_t AppendGuides(std::__1::vector<int, std::__1::allocator<int>> const& a1);
    unknown_return_t DeleteAllGuideLines();
    unknown_return_t DeleteGuide(GuideLine* a1, GuideLine* a2);
    unknown_return_t GetFirstNode_deprecated() const;
    unknown_return_t GetGuideLineLocations() const;
    unknown_return_t InsertNewGuideWithLocation(int a1);
    unknown_return_t Load();
    unknown_return_t Save() const;
    unknown_return_t SetFirstNode_deprecated(GuideLine* a1);
    unknown_return_t SetGuideLineLocations(std::__1::vector<int, std::__1::allocator<int>> const& a1);
    unknown_return_t operator=(GuideList const& a1);
};
#pragma pack(pop)
```
