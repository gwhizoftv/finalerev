# `textsearchandreplace::TextSearchAndReplace`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (allocation) | `operator new(88)` before its constructor |
| Polymorphic | yes: vtable `0x10290ef68`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 13 in 1 file range | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0050` | 2 | read 1×2; write 2×13 | 3 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) |
| 1 | function `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a03630` | `textsearchandreplace::TextSearchAndReplace::TextSearchAndReplace(textsearchandreplace::TextSearchAndReplaceWrapper&)` | constructor | none | `a1` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0368c` | `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | destructor | none | none | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0370c` | `textsearchandreplace::TextSearchAndReplace::SetSearchString(UniversalString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03714` | `textsearchandreplace::TextSearchAndReplace::SetReplaceString(UniversalString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0371c` | `textsearchandreplace::TextSearchAndReplace::GetSearchString() const` | method | `unknown_return_t` **slot** | none | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03728` | `textsearchandreplace::TextSearchAndReplace::GetReplaceString() const` | method | `unknown_return_t` **slot** | none | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03734` | `textsearchandreplace::TextSearchAndReplace::GetSearchStyle()` | method | `unknown_return_t` **slot** | none | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0373c` | `textsearchandreplace::TextSearchAndReplace::GetReplaceStyle()` | method | `unknown_return_t` **slot** | none | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03744` | `textsearchandreplace::TextSearchAndReplace::CheckFontZero(UniversalString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03878` | `textsearchandreplace::TextSearchAndReplace::ReplaceWordInEnigmaText(UniversalString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03950` | `textsearchandreplace::TextSearchAndReplace::ReplaceInRawText(short, unsigned int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03aa8` | `textsearchandreplace::TextSearchAndReplace::Process(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03c78` | `textsearchandreplace::TextSearchAndReplace::SearchAndReplace()` | method | `unknown_return_t` **slot** | none | [595](../../../source-files/595-TextSearchAndReplace.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:595` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/textsearchandreplace.TextSearchAndReplace.h`.

<!-- header: global/T/textsearchandreplace.TextSearchAndReplace.h -->
```cpp
// Draft header for `textsearchandreplace::TextSearchAndReplace`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace textsearchandreplace {
#pragma pack(push, 1)
class TextSearchAndReplace {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[64];
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    uint8_t unknown_0x0052[6];
    // Virtual functions in vtable slot order.
    virtual ~TextSearchAndReplace();  // slot 0
    // Constructors and destructor.
    TextSearchAndReplace(textsearchandreplace::TextSearchAndReplaceWrapper& a1);
    // Methods.
    unknown_return_t CheckFontZero(UniversalString& a1) const;
    unknown_return_t GetReplaceString() const;
    unknown_return_t GetReplaceStyle();
    unknown_return_t GetSearchString() const;
    unknown_return_t GetSearchStyle();
    unknown_return_t Process(short a1);
    unknown_return_t ReplaceInRawText(short a1, unsigned int a2) const;
    unknown_return_t ReplaceWordInEnigmaText(UniversalString& a1) const;
    unknown_return_t SearchAndReplace();
    unknown_return_t SetReplaceString(UniversalString const& a1);
    unknown_return_t SetSearchString(UniversalString const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(textsearchandreplace::TextSearchAndReplace) == 88, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(textsearchandreplace::TextSearchAndReplace, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(textsearchandreplace::TextSearchAndReplace, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
