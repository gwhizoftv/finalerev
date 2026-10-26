# `SEPARATES_RepeatEndingLine`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | yes: vtable `0x102903840`, 10 slots in its first group | decoded vtable |
| Base classes | `SEPARATES` (public) | typeinfo |
| Functions | 29 in 3 file ranges | [509](../../../source-files/509-ILACCESS.CPP.md) (16), [249](../../../source-files/249-SeparatesMarkup.cpp.md) (12), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `SEPARATES_RepeatEndingLine::GetTag() const` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 3 | function `SEPARATES_RepeatEndingLine::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 4 | function `SEPARATES_RepeatEndingLine::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 5 | function `SEPARATES_RepeatEndingLine::SetupMask(SEPARATES const&, SEPARATES const&)` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 6 | function `SEPARATES_RepeatEndingLine::AllocThisType() const` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 7 | function `SEPARATES_RepeatEndingLine::MakeItUnlinked() const` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 8 | function `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | [509](../../../source-files/509-ILACCESS.CPP.md) |
| 9 | function `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)` | [509](../../../source-files/509-ILACCESS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `SEPARATES_RepeatEndingLine::~SEPARATES_RepeatEndingLine()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100439494` | `SEPARATES_RepeatEndingLine::LoadMask(SEPARATES_RepeatEndingLine&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439518` | `SEPARATES_RepeatEndingLine::GetSeparatesRepeatEndingLineSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439584` | `SEPARATES_RepeatEndingLine::SetInstno(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x1004395b8` | `SEPARATES_RepeatEndingLine::SetHidden(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x1004395e4` | `SEPARATES_RepeatEndingLine::SetX1add(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439618` | `SEPARATES_RepeatEndingLine::SetY1add(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x10043964c` | `SEPARATES_RepeatEndingLine::SetX2add(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439680` | `SEPARATES_RepeatEndingLine::SetY2add(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x1004396b4` | `SEPARATES_RepeatEndingLine::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439940` | `SEPARATES_RepeatEndingLine::CreateSeparatesRepeatEndingLine(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439b50` | `SEPARATES_RepeatEndingLine::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x100439bfc` | `SEPARATES_RepeatEndingLine::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [249](../../../source-files/249-SeparatesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:249` |
| `0x10085657c` | `SEPARATES_RepeatEndingLine::LoadSEPARATES(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856c9c` | `SEPARATES_RepeatEndingLine::MakeItUnlinked() const` | method | `unknown_return_t` **slot** | none | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856cac` | `SEPARATES_RepeatEndingLine::DeleteSEPARATES(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856cc0` | `SEPARATES_RepeatEndingLine::DeleteSEPARATES(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856cd0` | `SEPARATES_RepeatEndingLine::CopySEPARATES(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856ce4` | `SEPARATES_RepeatEndingLine::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856d38` | `SEPARATES_RepeatEndingLine::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856d64` | `SEPARATES_RepeatEndingLine::SetupMask(SEPARATES const&, SEPARATES const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856e74` | `SEPARATES_RepeatEndingLine::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856f04` | `SEPARATES_RepeatEndingLine::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856f8c` | `SEPARATES_RepeatEndingLine::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857024` | `SEPARATES_RepeatEndingLine::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857044` | `SEPARATES_RepeatEndingLine::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008570c0` | `SEPARATES_RepeatEndingLine::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008575d0` | `SEPARATES_RepeatEndingLine::GetTag() const` | method | `unknown_return_t` **slot** | none | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008575d8` | `SEPARATES_RepeatEndingLine::AllocThisType() const` | method | `unknown_return_t` **slot** | none | [509](../../../source-files/509-ILACCESS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:509` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957d98` | `SEPARATES_RepeatEndingLine::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc0c30` | `SEPARATES_RepeatEndingLine::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0c78` | `SEPARATES_RepeatEndingLine::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SEPARATES_RepeatEndingLine.h`.

<!-- header: global/S/SEPARATES_RepeatEndingLine.h -->
```cpp
// Draft header for `SEPARATES_RepeatEndingLine`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SEPARATES.h"

#pragma pack(push, 1)
class SEPARATES_RepeatEndingLine : public SEPARATES {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0014[84];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[24];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SEPARATES_RepeatEndingLine();  // slot 0
    virtual unknown_return_t GetTag() const;  // slot 2
    virtual unknown_return_t SetDefaultMaskBits(SET_LINK_STATE a1, LINK_ITEMS_TYPE a2);  // slot 3
    virtual unknown_return_t SetNoOpMaskBits(LINK_ITEMS_TYPE a1);  // slot 4
    virtual unknown_return_t SetupMask(SEPARATES const& a1, SEPARATES const& a2);  // slot 5
    virtual unknown_return_t AllocThisType() const;  // slot 6
    virtual unknown_return_t MakeItUnlinked() const;  // slot 7
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)`
    virtual unknown_return_t LoadSEPARATES(short a1, short a2, short* a3);  // slot 9
    // Methods.
    unknown_return_t CopySEPARATES(short a1, short a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSeparatesRepeatEndingLine(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteSEPARATES(short a1);
    unknown_return_t DeleteSEPARATES(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetSeparatesRepeatEndingLineSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t LoadMask(SEPARATES_RepeatEndingLine& a1, short a2, short a3, short a4);
    unknown_return_t SetHidden(SEPARATES_RepeatEndingLine& a1, SEPARATES_RepeatEndingLine& a2, MarkupElement const& a3);
    unknown_return_t SetInstno(SEPARATES_RepeatEndingLine& a1, SEPARATES_RepeatEndingLine& a2, MarkupElement const& a3);
    unknown_return_t SetX1add(SEPARATES_RepeatEndingLine& a1, SEPARATES_RepeatEndingLine& a2, MarkupElement const& a3);
    unknown_return_t SetX2add(SEPARATES_RepeatEndingLine& a1, SEPARATES_RepeatEndingLine& a2, MarkupElement const& a3);
    unknown_return_t SetY1add(SEPARATES_RepeatEndingLine& a1, SEPARATES_RepeatEndingLine& a2, MarkupElement const& a3);
    unknown_return_t SetY2add(SEPARATES_RepeatEndingLine& a1, SEPARATES_RepeatEndingLine& a2, MarkupElement const& a3);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102957d98`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0c30`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0c78`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SEPARATES_RepeatEndingLine, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(SEPARATES_RepeatEndingLine, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
