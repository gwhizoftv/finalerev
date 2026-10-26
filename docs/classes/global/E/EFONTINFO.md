# `EFONTINFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 56 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 56 in 2 file ranges | [146](../../../source-files/146-EFONT.CPP.md) (45), [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) (11) |
| Declared in the header | 56 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by EFONTINFO::SetCharsetBank, EFONTINFO::SetCharsetVal; see docs/enigmaxml-fields/EFONTINFO.CreateMarkupMap.md
- field 0x0000 xml: `charsetBank[0xfff], charsetVal[0xfff]` — Stored by EFONTINFO::SetCharsetBank, EFONTINFO::SetCharsetVal; see docs/enigmaxml-fields/EFONTINFO.CreateMarkupMap.md
- field 0x0002 type: `uint16_t` — Stored by EFONTINFO::SetFamily, EFONTINFO::SetPitch; see docs/enigmaxml-fields/EFONTINFO.CreateMarkupMap.md
- field 0x0002 xml: `family[0xf0], pitch[0xf]` — Stored by EFONTINFO::SetFamily, EFONTINFO::SetPitch; see docs/enigmaxml-fields/EFONTINFO.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×26; read 8×1; write 2×10 | 20 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `charsetBank[0xfff], charsetVal[0xfff]` |
| `0x0002` | 2 | read 2×4; write 2×4 | 5 | `uint16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `family[0xf0], pitch[0xf]` |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002729fc` | `EFONTINFO::GetEnigmaFontName(short, FinUString&, edb::OtherRecClassicMgr const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f04` | `EFONTINFO::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f48` | `EFONTINFO::LoadEnigmaFontInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f6c` | `EFONTINFO::LoadEnigmaFontInfo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f84` | `EFONTINFO::ExistEnigmaFontInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f94` | `EFONTINFO::GetNewEnigmaFontID(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272fbc` | `EFONTINFO::SetEnigmaFontName(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272fe4` | `EFONTINFO::GetECharSet() const` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272fec` | `EFONTINFO::SetECharSet(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272ff4` | `EFONTINFO::GetOSCharSet() const` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730b4` | `EFONTINFO::GetOSBank() const` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730c0` | `EFONTINFO::SetOSBank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730d0` | `EFONTINFO::GetECharSetVal() const` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730dc` | `EFONTINFO::GetWinCharSetVal() const` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730e8` | `EFONTINFO::GetMacCharSetVal() const` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730f4` | `EFONTINFO::SetMacCharSetVal(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273104` | `EFONTINFO::SetECharSetVal(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273114` | `EFONTINFO::SetWinCharSetVal(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273124` | `EFONTINFO::MatchEnigmaFontNameAndCharSet(FinUString const&, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273248` | `EFONTINFO::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002732b8` | `EFONTINFO::DeleteEnigmaFontAndFromMacMenu(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027330c` | `EFONTINFO::AddEnigmaFont(FinUString const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273408` | `EFONTINFO::SaveEnigmaFontInfoAndName(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002736ac` | `EFONTINFO::GetEnigmaFontInfo(short, FinUString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027370c` | `EFONTINFO::GetOSFontInfo(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002737c8` | `EFONTINFO::CreateMissingFontInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002738a0` | `EFONTINFO::ReplaceEnigmaFontInfo(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273930` | `EFONTINFO::ReplaceLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273a34` | `EFONTINFO::SearchLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273afc` | `EFONTINFO::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273b80` | `EFONTINFO::CanDeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273b84` | `EFONTINFO::DeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273c48` | `EFONTINFO::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273ca8` | `EFONTINFO::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273f28` | `EFONTINFO::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274170` | `EFONTINFO::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002741d4` | `EFONTINFO::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274204` | `EFONTINFO::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274268` | `EFONTINFO::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027435c` | `EFONTINFO::HighestEnigmaFontID()` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274388` | `EFONTINFO::CountEnigmaFontNameMatches(FinUString const&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002743f0` | `EFONTINFO::MatchEnigmaFontName(FinUString const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002744c4` | `EFONTINFO::AddEnigmaFontMatchName(FinUString const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002745bc` | `EFONTINFO::AddEnigmaFontMatchNameOSCharSet(FinUString const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002745fc` | `EFONTINFO::GetNonZeroFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1005fac28` | `EFONTINFO::GetEnigmaFontInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fac6c` | `EFONTINFO::SetCharsetBank(EFONTINFO&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005facec` | `EFONTINFO::SetCharsetVal(EFONTINFO&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fad1c` | `EFONTINFO::SetPitch(EFONTINFO&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fad50` | `EFONTINFO::SetFamily(EFONTINFO&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fad8c` | `EFONTINFO::SetName(EFONTINFO&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fadf0` | `EFONTINFO::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fb028` | `EFONTINFO::CreateEnigmaFontInfo(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fb1ec` | `EFONTINFO::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fb240` | `EFONTINFO::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fb480` | `EFONTINFO::GetFontName(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958e20` | `EFONTINFO::getEnigmaFontName` | ≤ 8 | `__DATA,__data` |
| `0x102958e28` | `EFONTINFO::setEnigmaFontName` | ≤ 8 | `__DATA,__data` |
| `0x102bc29d0` | `EFONTINFO::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2a18` | `EFONTINFO::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EFONTINFO.h`.

<!-- header: global/E/EFONTINFO.h -->
```cpp
// Draft header for `EFONTINFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EFONTINFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML charsetBank[0xfff], charsetVal[0xfff]
    uint16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML family[0xf0], pitch[0xf]
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[92];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Methods.
    unknown_return_t AddEnigmaFont(FinUString const& a1, short a2) const;
    unknown_return_t AddEnigmaFontMatchName(FinUString const& a1, short a2);
    unknown_return_t AddEnigmaFontMatchNameOSCharSet(FinUString const& a1, short a2);
    unknown_return_t CanDeleteLibAssign(short a1);
    unknown_return_t CountEnigmaFontNameMatches(FinUString const& a1, short& a2);
    unknown_return_t CreateEnigmaFontInfo(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMissingFontInfo(short a1);
    unknown_return_t DeleteEnigmaFontAndFromMacMenu(short a1);
    unknown_return_t DeleteLibAssign(short a1);
    unknown_return_t ExistEnigmaFontInfo(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetECharSet() const;
    unknown_return_t GetECharSetVal() const;
    unknown_return_t GetEnigmaFontInfo(short a1, FinUString& a2);
    unknown_return_t GetEnigmaFontInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetEnigmaFontName(short a1, FinUString& a2, edb::OtherRecClassicMgr const* a3);
    unknown_return_t GetFontName(short a1);
    unknown_return_t GetMacCharSetVal() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetNewEnigmaFontID(short a1, bool a2);
    unknown_return_t GetNonZeroFontID(short a1);
    unknown_return_t GetOSBank() const;
    unknown_return_t GetOSCharSet() const;
    unknown_return_t GetOSFontInfo(FinUString const& a1);
    unknown_return_t GetWinCharSetVal() const;
    unknown_return_t HighestEnigmaFontID();
    unknown_return_t LoadEnigmaFontInfo(short a1);
    unknown_return_t LoadEnigmaFontInfo(short a1, short a2);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t MatchEnigmaFontName(FinUString const& a1, short a2);
    unknown_return_t MatchEnigmaFontNameAndCharSet(FinUString const& a1, unsigned short a2, short a3);
    unknown_return_t ReplaceEnigmaFontInfo(short a1, FinUString const& a2);
    unknown_return_t ReplaceLibAssign(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveEnigmaFontInfoAndName(short a1, FinUString const& a2);
    unknown_return_t SearchLibAssign(short a1);
    unknown_return_t SetCharsetBank(EFONTINFO& a1, MarkupElement const& a2);
    unknown_return_t SetCharsetVal(EFONTINFO& a1, MarkupElement const& a2);
    unknown_return_t SetECharSet(unsigned short a1);
    unknown_return_t SetECharSetVal(short a1);
    unknown_return_t SetEnigmaFontName(short a1, FinUString const& a2);
    unknown_return_t SetFamily(EFONTINFO& a1, MarkupElement const& a2);
    unknown_return_t SetMacCharSetVal(short a1);
    unknown_return_t SetName(EFONTINFO& a1, MarkupElement const& a2);
    unknown_return_t SetOSBank(short a1);
    unknown_return_t SetPitch(EFONTINFO& a1, MarkupElement const& a2);
    unknown_return_t SetWinCharSetVal(short a1);
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    // Static members.
    static int64_t getEnigmaFontName;  // 8 bytes at most, at `0x102958e20`
    static int64_t setEnigmaFontName;  // 8 bytes at most, at `0x102958e28`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc29d0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2a18`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EFONTINFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EFONTINFO, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EFONTINFO, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EFONTINFO, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EFONTINFO, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
