# `edb::MusicSharingLinkage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [415](../../source-files/415-MusicSharingLinkage.cpp.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by edb::MusicSharingLinkage::SetBundleID; see docs/enigmaxml-fields/edb.MusicSharingLinkage.CreateMarkupMap.md
- field 0x0000 xml: `bundleID` — Stored by edb::MusicSharingLinkage::SetBundleID; see docs/enigmaxml-fields/edb.MusicSharingLinkage.CreateMarkupMap.md
- field 0x0004 type: `uint32_t` — Stored by edb::MusicSharingLinkage::SetUserID; see docs/enigmaxml-fields/edb.MusicSharingLinkage.CreateMarkupMap.md
- field 0x0004 xml: `userID` — Stored by edb::MusicSharingLinkage::SetUserID; see docs/enigmaxml-fields/edb.MusicSharingLinkage.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 8×1 | 3 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `bundleID` |
| `0x0004` | 4 | read 4×3; write 4×2 | 5 | `uint32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `userID` |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f67d4` | `edb::MusicSharingLinkage::MusicSharingLinkage()` | constructor | none | none | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f67dc` | `edb::MusicSharingLinkage::LoadMusicSharingLinkageForUserID(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6838` | `edb::MusicSharingLinkage::GetCmperForUserID(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f68e0` | `edb::MusicSharingLinkage::SaveCurrentMusicSharingLinkage()` | method | `unknown_return_t` **slot** | none | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6958` | `edb::MusicSharingLinkage::DeleteCurrentMusicSharingLinkage()` | method | `unknown_return_t` **slot** | none | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f698c` | `edb::MusicSharingLinkage::CreateMusicSharingLinkage(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6a5c` | `edb::MusicSharingLinkage::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6ac0` | `edb::MusicSharingLinkage::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6bf8` | `edb::MusicSharingLinkage::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6d0c` | `edb::MusicSharingLinkage::SetBundleID(edb::MusicSharingLinkage&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6d38` | `edb::MusicSharingLinkage::SetUserID(edb::MusicSharingLinkage&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6d8c` | `edb::MusicSharingLinkage::GetMusicSharingLinkageSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [415](../../source-files/415-MusicSharingLinkage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:415` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4020` | `edb::MusicSharingLinkage::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4068` | `edb::MusicSharingLinkage::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/MusicSharingLinkage.h`.

<!-- header: edb/MusicSharingLinkage.h -->
```cpp
// Draft header for `edb::MusicSharingLinkage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class MusicSharingLinkage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML bundleID
    uint32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML userID
    uint8_t unknown_0x0008[96];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    MusicSharingLinkage();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMusicSharingLinkage(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteCurrentMusicSharingLinkage();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCmperForUserID(unsigned int a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMusicSharingLinkageSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadMusicSharingLinkageForUserID(unsigned int a1);
    unknown_return_t SaveCurrentMusicSharingLinkage();
    unknown_return_t SetBundleID(edb::MusicSharingLinkage& a1, MarkupElement const& a2);
    unknown_return_t SetUserID(edb::MusicSharingLinkage& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4020`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4068`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::MusicSharingLinkage, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edb::MusicSharingLinkage, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edb::MusicSharingLinkage, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
