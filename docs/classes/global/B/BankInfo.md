# `BankInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 2 file ranges | [386](../../../source-files/386-BankInfoMarkup.cpp.md) (14), [530](../../../source-files/530-EXDATA.CPP.md) (2) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by BankInfo::SetPluginID_Primary; see docs/enigmaxml-fields/BankInfo.CreateMarkupMap.md
- field 0x0000 xml: `pluginID` — Stored by BankInfo::SetPluginID_Primary; see docs/enigmaxml-fields/BankInfo.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by BankInfo::SetPluginID_Secondary; see docs/enigmaxml-fields/BankInfo.CreateMarkupMap.md
- field 0x0004 xml: `pluginIDSecondary` — Stored by BankInfo::SetPluginID_Secondary; see docs/enigmaxml-fields/BankInfo.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 8×1 | 3 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `pluginID` |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `pluginIDSecondary` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100684e68` | `BankInfo::GetVSTMarkupTagName()` | method | `unknown_return_t` **slot** | none | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684e78` | `BankInfo::GetBankInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684ebc` | `BankInfo::GetAudioUnitMarkupTagName()` | method | `unknown_return_t` **slot** | none | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684ecc` | `BankInfo::SetPluginID_Primary(BankInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684ef8` | `BankInfo::SetPluginID_Secondary(BankInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684f24` | `BankInfo::SetPluginName(BankInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684f7c` | `BankInfo::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x10068510c` | `BankInfo::CreateVSTBankInfo(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x10068511c` | `BankInfo::CreateBankInfo(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685260` | `BankInfo::CreateAudioUnitBankInfo(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685270` | `BankInfo::LoadBankInfo(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685330` | `BankInfo::SaveBankInfo(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x1006853ac` | `BankInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685410` | `BankInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [386](../../../source-files/386-BankInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x10088eee4` | `BankInfo::GetPluginName() const` | method | `unknown_return_t` **slot** | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eef4` | `BankInfo::SetPluginName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3748` | `BankInfo::markupReaderVST` | ≤ 72 | `__DATA,__common` |
| `0x102bc3790` | `BankInfo::markupReaderAudioUnit` | ≤ 72 | `__DATA,__common` |
| `0x102bc37d8` | `BankInfo::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BankInfo.h`.

<!-- header: global/B/BankInfo.h -->
```cpp
// Draft header for `BankInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BankInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML pluginID
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML pluginIDSecondary
    // Methods.
    unknown_return_t CreateAudioUnitBankInfo(MarkupElement const& a1, void* a2);
    unknown_return_t CreateBankInfo(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateVSTBankInfo(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAudioUnitMarkupTagName();
    unknown_return_t GetBankInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t GetPluginName() const;
    unknown_return_t GetVSTMarkupTagName();
    unknown_return_t LoadBankInfo(short a1, unsigned short a2);
    unknown_return_t SaveBankInfo(short a1, unsigned short a2);
    unknown_return_t SetPluginID_Primary(BankInfo& a1, MarkupElement const& a2);
    unknown_return_t SetPluginID_Secondary(BankInfo& a1, MarkupElement const& a2);
    unknown_return_t SetPluginName(BankInfo& a1, MarkupElement const& a2);
    unknown_return_t SetPluginName(FinUString const& a1);
    // Static members.
    static uint8_t markupReaderVST[72];  // 72 bytes at most, at `0x102bc3748`
    static uint8_t markupReaderAudioUnit[72];  // 72 bytes at most, at `0x102bc3790`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc37d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BankInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BankInfo, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
