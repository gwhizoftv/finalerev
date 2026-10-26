# `ExtractPartOptions`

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
| Functions | 17 in 1 file range | [109](../../../source-files/109-ExtractPartOptions.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ExtractPartOptions::SetAskForFileName; see docs/enigmaxml-fields/ExtractPartOptions.CreateMarkupMap.md
- field 0x0000 xml: `askForFileName` — Stored by ExtractPartOptions::SetAskForFileName; see docs/enigmaxml-fields/ExtractPartOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by ExtractPartOptions::SetOpenPart; see docs/enigmaxml-fields/ExtractPartOptions.CreateMarkupMap.md
- field 0x0002 xml: `openPart` — Stored by ExtractPartOptions::SetOpenPart; see docs/enigmaxml-fields/ExtractPartOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×3; write 4×1; write 8×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `askForFileName` |
| `0x0002` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `openPart` |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e631c` | `ExtractPartOptions::ExtractPartOptions(ExtractPartOptions const&)` | constructor | none | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6348` | `ExtractPartOptions::operator=(ExtractPartOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e636c` | `ExtractPartOptions::GetExtractPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e63b0` | `ExtractPartOptions::SetAskForFileName(ExtractPartOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e63bc` | `ExtractPartOptions::SetOpenPart(ExtractPartOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e63c8` | `ExtractPartOptions::Load()` | method | `unknown_return_t` **slot** | none | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e640c` | `ExtractPartOptions::Reset()` | method | `unknown_return_t` **slot** | none | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6460` | `ExtractPartOptions::Save() const` | method | `unknown_return_t` **slot** | none | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e64ac` | `ExtractPartOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e659c` | `ExtractPartOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6628` | `ExtractPartOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e66b4` | `ExtractPartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e67a0` | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e68c8` | `ExtractPartOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6a04` | `ExtractPartOptions::CreateExtractPartOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6be0` | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6cb0` | `ExtractPartOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [109](../../../source-files/109-ExtractPartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:109` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbd658` | `ExtractPartOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd6a0` | `ExtractPartOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bbd6b8` | `ExtractPartOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExtractPartOptions.h`.

<!-- header: global/E/ExtractPartOptions.h -->
```cpp
// Draft header for `ExtractPartOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ExtractPartOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML askForFileName
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML openPart
    uint8_t unknown_0x0004[4];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    ExtractPartOptions(ExtractPartOptions const& a1);
    // Methods.
    unknown_return_t CreateExtractPartOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetExtractPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAskForFileName(ExtractPartOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOpenPart(ExtractPartOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(ExtractPartOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbd658`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbd6a0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd6b8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExtractPartOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ExtractPartOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ExtractPartOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ExtractPartOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ExtractPartOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
