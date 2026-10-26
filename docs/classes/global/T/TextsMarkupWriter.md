# `TextsMarkupWriter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028e0af8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 9 in 2 file ranges | [305](../../../source-files/305-TextsMarkup.cpp.md) (8), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TextsMarkupWriter::~TextsMarkupWriter()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10051c590` | `TextsMarkupWriter::CreateSpecialCharMap()` | method | `unknown_return_t` **slot** | none | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051c978` | `TextsMarkupWriter::WriteTexts(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051ca48` | `TextsMarkupWriter::StreamTextsForTag(short, std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051ccd4` | `TextsMarkupWriter::StripBadUTF16(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051cddc` | `TextsMarkupWriter::ConvertSpecialCharacters(FinString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d03c` | `TextsMarkupWriter::ConvertToMarkupText(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d0b8` | `TextsMarkupWriter::GetFileInfoNameAttribute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d0ec` | `TextsMarkupWriter::GetXmlTagFromTextTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [305](../../../source-files/305-TextsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:305` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1db0` | `TextsMarkupWriter::m_map` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextsMarkupWriter.h`.

<!-- header: global/T/TextsMarkupWriter.h -->
```cpp
// Draft header for `TextsMarkupWriter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextsMarkupWriter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TextsMarkupWriter();  // slot 0
    // Methods.
    unknown_return_t ConvertSpecialCharacters(FinString& a1);
    unknown_return_t ConvertToMarkupText(FinUString const& a1);
    unknown_return_t CreateSpecialCharMap();
    unknown_return_t GetFileInfoNameAttribute(short a1);
    unknown_return_t GetXmlTagFromTextTag(short a1);
    unknown_return_t StreamTextsForTag(short a1, std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a2);
    unknown_return_t StripBadUTF16(FinUString& a1);
    unknown_return_t WriteTexts(std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a1);
    // Static members.
    static uint8_t m_map[24];  // 24 bytes at most, at `0x102bc1db0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextsMarkupWriter, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TextsMarkupWriter, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
