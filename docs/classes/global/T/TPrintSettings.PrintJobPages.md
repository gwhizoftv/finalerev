# `TPrintSettings::PrintJobPages`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 1 file range | [398](../../../source-files/398-TPrintSettings.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; read 16×10; write 16×5 | 12 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×8; read 16×3; write 8×7 | 9 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×5 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b820c` | `TPrintSettings::PrintJobPages::paperCount() const` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8254` | `TPrintSettings::PrintJobPages::PrintJobPages(TPrintSettings const*, short, PrinterPaperDims const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8308` | `TPrintSettings::PrintJobPages::determinePagesToPrint(TPrintSettings const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8424` | `TPrintSettings::PrintJobPages::assignPagesToPaper(TPrintSettings const*, PrinterPaperDims const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b854c` | `TPrintSettings::PrintJobPages::parseUserPageList(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8680` | `TPrintSettings::PrintJobPages::addPageRange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8894` | `TPrintSettings::PrintJobPages::removeOddPages()` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8928` | `TPrintSettings::PrintJobPages::removeEvenPages()` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8990` | `TPrintSettings::PrintJobPages::removeOutOfRangePages(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b89f8` | `TPrintSettings::PrintJobPages::getValidatedString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8c1c` | `TPrintSettings::PrintJobPages::removeNextToken(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8d74` | `TPrintSettings::PrintJobPages::parseUserPageListToken(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8f48` | `TPrintSettings::PrintJobPages::stringContainsInvalidChars(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b9028` | `TPrintSettings::PrintJobPages::stringContainsNonDelimitedNumbers(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b9230` | `TPrintSettings::PrintJobPages::removeWhiteSpace(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b9378` | `TPrintSettings::PrintJobPages::addNUpAssignments(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b9418` | `TPrintSettings::PrintJobPages::addTiledAssignments(double, PrinterPaperDims const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b9564` | `TPrintSettings::PrintJobPages::reversePrintOrder()` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b95b8` | `TPrintSettings::PrintJobPages::getTileDimsForPage(short, double, PrinterPaperDims const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b98a4` | `TPrintSettings::PrintJobPages::reverseNUpPrintOrder()` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b9a38` | `TPrintSettings::PrintJobPages::reverseTiledPrintOrder()` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TPrintSettings.PrintJobPages.h`.

<!-- header: global/T/TPrintSettings.PrintJobPages.h -->
```cpp
// Draft header for `TPrintSettings::PrintJobPages`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TPrintSettings.h"

#pragma pack(push, 1)
class TPrintSettings::PrintJobPages {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    PrintJobPages(TPrintSettings const* a1, short a2, PrinterPaperDims const& a3);
    // Methods.
    unknown_return_t addNUpAssignments(unsigned char a1);
    unknown_return_t addPageRange(short a1, short a2);
    unknown_return_t addTiledAssignments(double a1, PrinterPaperDims const& a2);
    unknown_return_t assignPagesToPaper(TPrintSettings const* a1, PrinterPaperDims const& a2);
    unknown_return_t determinePagesToPrint(TPrintSettings const* a1, short a2);
    unknown_return_t getTileDimsForPage(short a1, double a2, PrinterPaperDims const& a3);
    unknown_return_t getValidatedString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t paperCount() const;
    unknown_return_t parseUserPageList(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1);
    unknown_return_t parseUserPageListToken(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1);
    unknown_return_t removeEvenPages();
    unknown_return_t removeNextToken(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2);
    unknown_return_t removeOddPages();
    unknown_return_t removeOutOfRangePages(short a1);
    unknown_return_t removeWhiteSpace(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t reverseNUpPrintOrder();
    unknown_return_t reversePrintOrder();
    unknown_return_t reverseTiledPrintOrder();
    unknown_return_t stringContainsInvalidChars(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t stringContainsNonDelimitedNumbers(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TPrintSettings::PrintJobPages, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TPrintSettings::PrintJobPages, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TPrintSettings::PrintJobPages, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
