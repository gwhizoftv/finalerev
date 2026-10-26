# `FileAlias`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 1 file range | [372](../../../source-files/372-FileAlias.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by FileAlias::SetLength; see docs/enigmaxml-fields/FileAlias.CreateMarkupMap.md
- field 0x0000 xml: `length` — Stored by FileAlias::SetLength; see docs/enigmaxml-fields/FileAlias.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×5; write 4×2 | 4 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `length` |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10065af3c` | `FileAlias::GetFileAliasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065af80` | `FileAlias::Load(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b0c0` | `FileAlias::Save(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b1fc` | `FileAlias::SetLength(FileAlias&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b234` | `FileAlias::SetAliasHandle(FileAlias&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b298` | `FileAlias::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b3d4` | `FileAlias::CreateAudioFileAlias(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b474` | `FileAlias::CreateFileAlias(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b5e0` | `FileAlias::CreateMidiDeviceFileAlias(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b680` | `FileAlias::CreateGraphicsFileAlias(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b720` | `FileAlias::CreateMovieFileAlias(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b7c0` | `FileAlias::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b850` | `FileAlias::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [372](../../../source-files/372-FileAlias.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:372` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3370` | `FileAlias::audioMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc33b8` | `FileAlias::finnamMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3400` | `FileAlias::graphicsMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3448` | `FileAlias::movieMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3490` | `FileAlias::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FileAlias.h`.

<!-- header: global/F/FileAlias.h -->
```cpp
// Draft header for `FileAlias`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FileAlias {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML length
    uint8_t unknown_0x0004[28];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateAudioFileAlias(MarkupElement const& a1, void* a2);
    unknown_return_t CreateFileAlias(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateGraphicsFileAlias(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMidiDeviceFileAlias(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMovieFileAlias(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFileAliasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t Load(short a1, unsigned short a2);
    unknown_return_t Save(short a1, unsigned short a2);
    unknown_return_t SetAliasHandle(FileAlias& a1, MarkupElement const& a2);
    unknown_return_t SetLength(FileAlias& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t audioMarkupReader[72];  // 72 bytes at most, at `0x102bc3370`
    static uint8_t finnamMarkupReader[72];  // 72 bytes at most, at `0x102bc33b8`
    static uint8_t graphicsMarkupReader[72];  // 72 bytes at most, at `0x102bc3400`
    static uint8_t movieMarkupReader[72];  // 72 bytes at most, at `0x102bc3448`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3490`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FileAlias, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FileAlias, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
