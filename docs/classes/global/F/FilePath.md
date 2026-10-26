# `FilePath`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [116](../../../source-files/116-FilePath.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001fab0c` | `FilePath::GetFilePathSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fab50` | `FilePath::SetPath(FilePath&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fac8c` | `FilePath::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fad68` | `FilePath::CreateAudioFilePath(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fae08` | `FilePath::CreateFilePath(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fafb8` | `FilePath::CreateMidiDeviceFilePath(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb058` | `FilePath::CreateGraphicsFilePath(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb0f8` | `FilePath::CreateMovieFilePath(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb198` | `FilePath::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb28c` | `FilePath::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [116](../../../source-files/116-FilePath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:116` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbd860` | `FilePath::markupReaderAudio` | ≤ 72 | `__DATA,__common` |
| `0x102bbd8a8` | `FilePath::markupReaderGraphics` | ≤ 72 | `__DATA,__common` |
| `0x102bbd8f0` | `FilePath::markupReaderMIDI` | ≤ 72 | `__DATA,__common` |
| `0x102bbd938` | `FilePath::markupReaderMovie` | ≤ 72 | `__DATA,__common` |
| `0x102bbd980` | `FilePath::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FilePath.h`.

<!-- header: global/F/FilePath.h -->
```cpp
// Draft header for `FilePath`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FilePath {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateAudioFilePath(MarkupElement const& a1, void* a2);
    unknown_return_t CreateFilePath(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateGraphicsFilePath(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMidiDeviceFilePath(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMovieFilePath(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFilePathSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t SetPath(FilePath& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderAudio[72];  // 72 bytes at most, at `0x102bbd860`
    static uint8_t markupReaderGraphics[72];  // 72 bytes at most, at `0x102bbd8a8`
    static uint8_t markupReaderMIDI[72];  // 72 bytes at most, at `0x102bbd8f0`
    static uint8_t markupReaderMovie[72];  // 72 bytes at most, at `0x102bbd938`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd980`
};
#pragma pack(pop)
```
