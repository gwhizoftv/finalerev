# `TextsMarkupReader`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 20 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 20 in 1 file range | [305](../../../source-files/305-TextsMarkup.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×7 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; read 8×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10051d180` | `TextsMarkupReader::ConvertSpecialCharacters(FinString const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d324` | `TextsMarkupReader::ConvertFromMarkupText(FinString const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d378` | `TextsMarkupReader::GetFileInfoTextID(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d7fc` | `TextsMarkupReader::CreateText(short, MarkupElement const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d930` | `TextsMarkupReader::CreateVerseText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d93c` | `TextsMarkupReader::CreateChorusText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d948` | `TextsMarkupReader::CreateSectionText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d954` | `TextsMarkupReader::CreateBlockText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d994` | `TextsMarkupReader::CreateSmartShapeText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d9a0` | `TextsMarkupReader::CreateExpressionText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d9ac` | `TextsMarkupReader::CreateFileInfoText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da6c` | `TextsMarkupReader::CreateBookmarkText(MarkupElement const&, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da78` | `TextsMarkupReader::GetVerseTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da88` | `TextsMarkupReader::GetChorusTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da98` | `TextsMarkupReader::GetSectionTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051daa8` | `TextsMarkupReader::GetBlockTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dab8` | `TextsMarkupReader::GetSmartShapeTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dac8` | `TextsMarkupReader::GetExpressionTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dad8` | `TextsMarkupReader::GetFileInfoTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dae8` | `TextsMarkupReader::GetBookmarkTagName()` | qualified function | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextsMarkupReader.h`.

<!-- header: global/T/TextsMarkupReader.h -->
```cpp
// Draft header for `TextsMarkupReader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextsMarkupReader {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Methods.
    unknown_return_t ConvertFromMarkupText(FinString const& a1);
    unknown_return_t ConvertSpecialCharacters(FinString const& a1);
    unknown_return_t CreateBlockText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateBookmarkText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateChorusText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateExpressionText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateFileInfoText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSectionText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSmartShapeText(MarkupElement const& a1, void* a2);
    unknown_return_t CreateText(short a1, MarkupElement const& a2);
    unknown_return_t CreateVerseText(MarkupElement const& a1, void* a2);
    unknown_return_t GetBlockTagName();
    unknown_return_t GetBookmarkTagName();
    unknown_return_t GetChorusTagName();
    unknown_return_t GetExpressionTagName();
    unknown_return_t GetFileInfoTagName();
    unknown_return_t GetFileInfoTextID(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetSectionTagName();
    unknown_return_t GetSmartShapeTagName();
    unknown_return_t GetVerseTagName();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextsMarkupReader, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TextsMarkupReader, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TextsMarkupReader, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
