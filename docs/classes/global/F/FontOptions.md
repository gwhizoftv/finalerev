# `FontOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [540](../../../source-files/540-FontOptions.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008d36ec` | `FontOptions::GetFontOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3730` | `FontOptions::FontOptions(FontOptions const&)` | constructor | none | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d378c` | `FontOptions::operator=(FontOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d37c0` | `FontOptions::Load()` | method | `unknown_return_t` **slot** | none | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d37fc` | `FontOptions::LoadFont(EFONTIDX)` | method | `unknown_return_t` **slot** | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3894` | `FontOptions::Save() const` | method | `unknown_return_t` **slot** | none | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3900` | `FontOptions::SaveFont(EFONTIDX) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d391c` | `FontOptions::Reset()` | method | `unknown_return_t` **slot** | none | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3998` | `FontOptions::SetFont(FontOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3a0c` | `FontOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3ae8` | `FontOptions::CreateFontOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3cfc` | `FontOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3e7c` | `FontOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d3f4c` | `FontOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d4018` | `FontOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d4168` | `FontOptions::LoadEnigmaFontList(ENIGMAFONT*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |
| `0x1008d41f0` | `FontOptions::SaveEnigmaFontList(ENIGMAFONT const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [540](../../../source-files/540-FontOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:540` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5f20` | `FontOptions::s_kStdEnigmaFonts` | ≤ 272 | `__DATA,__common` |
| `0x102bc6030` | `FontOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6078` | `FontOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontOptions.h`.

<!-- header: global/F/FontOptions.h -->
```cpp
// Draft header for `FontOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FontOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[10];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[4];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    uint8_t unknown_0x001e[1];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    FontOptions(FontOptions const& a1);
    // Methods.
    unknown_return_t CreateFontOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetFontOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t Load();
    unknown_return_t LoadEnigmaFontList(ENIGMAFONT* a1, int a2);
    unknown_return_t LoadFont(EFONTIDX a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SaveEnigmaFontList(ENIGMAFONT const* a1, int a2);
    unknown_return_t SaveFont(EFONTIDX a1) const;
    unknown_return_t SetFont(FontOptions& a1, MarkupElement const& a2);
    unknown_return_t operator=(FontOptions const& a1);
    // Static members.
    static uint8_t s_kStdEnigmaFonts[272];  // 272 bytes at most, at `0x102bc5f20`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6030`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6078`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FontOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FontOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FontOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FontOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(FontOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
