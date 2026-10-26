# `BOOKMARK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 37, constructor 3, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 40 in 2 file ranges | [611](../../../source-files/611-BookmarkMarkup.cpp.md) (21), [382](../../../source-files/382-MARKERS.CPP.md) (19) |
| Declared in the header | 40 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 16 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by BOOKMARK::SetPageViewStyle, BOOKMARK::SetScrollViewStyle; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0000 xml: `pageView, scrollView` — Stored by BOOKMARK::SetPageViewStyle, BOOKMARK::SetScrollViewStyle; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by BOOKMARK::SetViewPerc; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0002 xml: `viewPerc` — Stored by BOOKMARK::SetViewPerc; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BOOKMARK::SetChangePercent; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0004 xml: `changePercent[0x1]` — Stored by BOOKMARK::SetChangePercent; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by BOOKMARK::SetNameRawTextID; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0006 xml: `nameRawTextID` — Stored by BOOKMARK::SetNameRawTextID; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by BOOKMARK::SetMeas, BOOKMARK::SetPage; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x000c xml: `meas, page` — Stored by BOOKMARK::SetMeas, BOOKMARK::SetPage; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by BOOKMARK::SetHorz, BOOKMARK::SetInst; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x000e xml: `horz, inst` — Stored by BOOKMARK::SetHorz, BOOKMARK::SetInst; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by BOOKMARK::SetStaffSet, BOOKMARK::SetVert; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md; width-based: setters disagree on sign
- field 0x0010 xml: `staffSet, vert` — Stored by BOOKMARK::SetStaffSet, BOOKMARK::SetVert; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by BOOKMARK::SetChangeHorz, BOOKMARK::SetChangeInst, BOOKMARK::SetChangeSset …; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md
- field 0x0012 xml: `changeHorz[0x1], changeInst[0x1], changeSset[0x2], changeVert[0x2]` — Stored by BOOKMARK::SetChangeHorz, BOOKMARK::SetChangeInst, BOOKMARK::SetChangeSset …; see docs/enigmaxml-fields/BOOKMARK.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×10; write 2×10; write 16×3 | 14 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `pageView, scrollView` |
| `0x0002` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `viewPerc` |
| `0x0004` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `changePercent[0x1]` |
| `0x0006` | 2 | read 2×3; write 2×3 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `nameRawTextID` |
| `0x000c` | 2 | read 2×2; write 2×4 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `meas, page` |
| `0x000e` | 2 | read 2×2; write 2×4 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `horz, inst` |
| `0x0010` | 2 | read 2×2; write 2×4; write 8×3 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `staffSet, vert` |
| `0x0012` | 2 | read 2×8; write 2×4 | 5 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `changeHorz[0x1], changeInst[0x1], changeSset[0x2], changeVert[0x2]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100674df4` | `BOOKMARK::BOOKMARK()` | constructor | none | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100674e24` | `BOOKMARK::~BOOKMARK()` | destructor | none | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x1006763d8` | `BOOKMARK::Load(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100676a04` | `BOOKMARK::SetFromCurrentViewStyle()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100676c6c` | `BOOKMARK::BOOKMARK(unsigned short)` | constructor | none | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100676cd0` | `BOOKMARK::DoBookmark() const` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677498` | `BOOKMARK::SaveBookmark(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677658` | `BOOKMARK::CreateBookmark()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x1006776c4` | `BOOKMARK::Save(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677768` | `BOOKMARK::ExistBookmark(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677778` | `BOOKMARK::DeleteBookmark(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677830` | `BOOKMARK::SweepBookmarks(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x10067788c` | `BOOKMARK::SweepBookmarksBack(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x1006778e8` | `BOOKMARK::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677abc` | `BOOKMARK::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677c4c` | `BOOKMARK::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677cb0` | `BOOKMARK::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677cec` | `BOOKMARK::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677d54` | `BOOKMARK::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100a77ea4` | `BOOKMARK::GetBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77ee8` | `BOOKMARK::SetPageViewStyle(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f10` | `BOOKMARK::SetScrollViewStyle(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f38` | `BOOKMARK::SetViewPerc(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f64` | `BOOKMARK::SetChangePercent(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f74` | `BOOKMARK::SetNameRawTextID(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77fa0` | `BOOKMARK::SetPage(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77fcc` | `BOOKMARK::SetHorz(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77ff8` | `BOOKMARK::SetVert(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78024` | `BOOKMARK::SetChangeHorz(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78034` | `BOOKMARK::SetChangeVert(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78044` | `BOOKMARK::SetMeas(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78070` | `BOOKMARK::SetInst(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a7809c` | `BOOKMARK::SetStaffSet(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a780c8` | `BOOKMARK::SetChangeInst(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a780d8` | `BOOKMARK::SetChangeSset(BOOKMARK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a780e8` | `BOOKMARK::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78668` | `BOOKMARK::CreateBookmark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a787c8` | `BOOKMARK::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78834` | `BOOKMARK::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a789b0` | `BOOKMARK::AddBookmarkTypeMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7dd8` | `BOOKMARK::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7e20` | `BOOKMARK::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BOOKMARK.h`.

<!-- header: global/B/BOOKMARK.h -->
```cpp
// Draft header for `BOOKMARK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BOOKMARK {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML pageView, scrollView
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML viewPerc
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML changePercent[0x1]
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML nameRawTextID
    uint8_t unknown_0x0008[4];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML meas, page
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML horz, inst
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML staffSet, vert
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML changeHorz[0x1], changeInst[0x1], changeSset[0x2], changeVert[0x2]
    uint8_t unknown_0x0014[84];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    BOOKMARK();
    ~BOOKMARK();
    BOOKMARK(unsigned short a1);
    // Methods.
    unknown_return_t AddBookmarkTypeMarkup(MarkupElement& a1) const;
    unknown_return_t CreateBookmark();
    unknown_return_t CreateBookmark(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteBookmark(unsigned short a1);
    unknown_return_t DoBookmark() const;
    unknown_return_t ExistBookmark(unsigned short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t Load(unsigned short a1);
    unknown_return_t Save(unsigned short a1);
    unknown_return_t SaveBookmark(unsigned short a1);
    unknown_return_t SetChangeHorz(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetChangeInst(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetChangePercent(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetChangeSset(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetChangeVert(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetFromCurrentViewStyle();
    unknown_return_t SetHorz(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetInst(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetMeas(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetNameRawTextID(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetPage(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetPageViewStyle(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetScrollViewStyle(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetStaffSet(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetVert(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SetViewPerc(BOOKMARK& a1, MarkupElement const& a2);
    unknown_return_t SweepBookmarks(unsigned short& a1);
    unknown_return_t SweepBookmarksBack(unsigned short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7dd8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7e20`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BOOKMARK, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(BOOKMARK, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
