# `FileURLBookmark`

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
| Functions | 13 in 1 file range | [239](../../../source-files/239-FileURLBookmark.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by FileURLBookmark::SetLength; see docs/enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md
- field 0x0000 xml: `length` — Stored by FileURLBookmark::SetLength; see docs/enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×5; write 4×2 | 4 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `length` |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100427c78` | `FileURLBookmark::GetFileURLBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x100427cbc` | `FileURLBookmark::Load(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x100427dfc` | `FileURLBookmark::Save(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x100427f38` | `FileURLBookmark::SetLength(FileURLBookmark&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x100427f70` | `FileURLBookmark::SetURLBookmarkData(FileURLBookmark&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x100427fd4` | `FileURLBookmark::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x100428110` | `FileURLBookmark::CreateAudioFileURLBookmark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x1004281b0` | `FileURLBookmark::CreateFileURLBookmark(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x10042830c` | `FileURLBookmark::CreateMidiDeviceFileURLBookmark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x1004283ac` | `FileURLBookmark::CreateGraphicsFileURLBookmark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x10042844c` | `FileURLBookmark::CreateMovieFileURLBookmark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x1004284ec` | `FileURLBookmark::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |
| `0x10042857c` | `FileURLBookmark::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [239](../../../source-files/239-FileURLBookmark.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:239` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc06d8` | `FileURLBookmark::audioMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0720` | `FileURLBookmark::finnamMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0768` | `FileURLBookmark::graphicsMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc07b0` | `FileURLBookmark::movieMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc07f8` | `FileURLBookmark::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FileURLBookmark.h`.

<!-- header: global/F/FileURLBookmark.h -->
```cpp
// Draft header for `FileURLBookmark`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FileURLBookmark {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML length
    uint8_t unknown_0x0004[28];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateAudioFileURLBookmark(MarkupElement const& a1, void* a2);
    unknown_return_t CreateFileURLBookmark(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateGraphicsFileURLBookmark(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMidiDeviceFileURLBookmark(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMovieFileURLBookmark(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFileURLBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t Load(short a1, unsigned short a2);
    unknown_return_t Save(short a1, unsigned short a2);
    unknown_return_t SetLength(FileURLBookmark& a1, MarkupElement const& a2);
    unknown_return_t SetURLBookmarkData(FileURLBookmark& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t audioMarkupReader[72];  // 72 bytes at most, at `0x102bc06d8`
    static uint8_t finnamMarkupReader[72];  // 72 bytes at most, at `0x102bc0720`
    static uint8_t graphicsMarkupReader[72];  // 72 bytes at most, at `0x102bc0768`
    static uint8_t movieMarkupReader[72];  // 72 bytes at most, at `0x102bc07b0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc07f8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FileURLBookmark, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FileURLBookmark, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
