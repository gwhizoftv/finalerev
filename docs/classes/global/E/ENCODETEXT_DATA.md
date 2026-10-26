# `ENCODETEXT_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dd438`, 37 slots in its first group | decoded vtable |
| Base classes | `ENCODETEXT_DATA_BASE` (public) | typeinfo |
| Functions | 23 in 1 file range | [148](../../../source-files/148-TextEncoding.cpp.md) (23) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 1 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 2 | function `ENCODETEXT_DATA_BASE::Call(short, short)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 3 | function `ENCODETEXT_DATA::PrepareForEncodeText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 4 | function `ENCODETEXT_DATA::EncodeFileInfoStrings(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 5 | function `ENCODETEXT_DATA::EncodeFileInfoString(TEXT_ENCODING, short)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 6 | function `ENCODETEXT_DATA::EncodeTextExpressions(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 7 | function `ENCODETEXT_DATA::EncodeShapeExpressionText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 8 | function `ENCODETEXT_DATA::EncodeRepeatText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 9 | function `ENCODETEXT_DATA::EncodePlaybackRouteNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 10 | function `ENCODETEXT_DATA::EncodeStaffStyleNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 11 | function `ENCODETEXT_DATA::EncodeDrumLibraryNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 12 | function `ENCODETEXT_DATA::EncodeStaffListNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 13 | function `ENCODETEXT_DATA::EncodeFileInfoHeader(EnigmaFileHeader&, TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 14 | function `ENCODETEXT_DATA::EncodeShapeText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 15 | function `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 16 | function `ENCODETEXT_DATA::EncodeMeasureNumbers(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 17 | function `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 18 | function `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 19 | function `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 20 | function `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 21 | function `ENCODETEXT_DATA::EncodeKeySymList(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 22 | function `ENCODETEXT_DATA::EncodeFretInstNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 23 | function `ENCODETEXT_DATA::EncodeFretStyleNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 24 | function `ENCODETEXT_DATA::EncodeFretGroupNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 25 | function `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 26 | function `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 27 | function `ENCODETEXT_DATA::EncodeMarkingCategoryNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 28 | function `ENCODETEXT_DATA::EncodeLyricPunctuationString(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 29 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 30 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 31 | function `ENCODETEXT_DATA::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 32 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 33 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 34 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10029e338` | `ENCODETEXT_DATA::ENCODETEXT_DATA()` | constructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e7d0` | `ENCODETEXT_DATA::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a15fc` | `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | destructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a17bc` | `ENCODETEXT_DATA::EncodeFileInfoStrings(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a1890` | `ENCODETEXT_DATA::EncodeFileInfoString(TEXT_ENCODING, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a1c80` | `ENCODETEXT_DATA::GetEFontIDForFileInfoString(TEXT_ENCODING, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a2374` | `ENCODETEXT_DATA::PrepareForEncodeText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a50f8` | `ENCODETEXT_DATA::EncodeTextExpressions(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a53f0` | `ENCODETEXT_DATA::EncodeShapeExpressionText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a56dc` | `ENCODETEXT_DATA::EncodeRepeatText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a5a9c` | `ENCODETEXT_DATA::EncodePlaybackRouteNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a5dc8` | `ENCODETEXT_DATA::EncodeStaffStyleNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a5e58` | `ENCODETEXT_DATA::EncodeDrumLibraryNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a6134` | `ENCODETEXT_DATA::EncodeStaffListNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a6968` | `ENCODETEXT_DATA::EncodeFileInfoHeader(EnigmaFileHeader&, TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a696c` | `ENCODETEXT_DATA::EncodeShapeText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a7ac8` | `ENCODETEXT_DATA::EncodeMeasureNumbers(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8ad0` | `ENCODETEXT_DATA::EncodeKeySymList(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8dbc` | `ENCODETEXT_DATA::EncodeFretInstNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8dc0` | `ENCODETEXT_DATA::EncodeFretStyleNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9020` | `ENCODETEXT_DATA::EncodeFretGroupNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac2f4` | `ENCODETEXT_DATA::EncodeMarkingCategoryNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac5f8` | `ENCODETEXT_DATA::EncodeLyricPunctuationString(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENCODETEXT_DATA.h`.

<!-- header: global/E/ENCODETEXT_DATA.h -->
```cpp
// Draft header for `ENCODETEXT_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENCODETEXT_DATA_BASE.h"

#pragma pack(push, 1)
class ENCODETEXT_DATA : public ENCODETEXT_DATA_BASE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ENCODETEXT_DATA();  // slot 0
    virtual unknown_return_t PrepareForEncodeText(TEXT_ENCODING a1);  // slot 3
    virtual unknown_return_t EncodeFileInfoStrings(TEXT_ENCODING a1);  // slot 4
    virtual unknown_return_t EncodeFileInfoString(TEXT_ENCODING a1, short a2);  // slot 5
    virtual unknown_return_t EncodeTextExpressions(TEXT_ENCODING a1);  // slot 6
    virtual unknown_return_t EncodeShapeExpressionText(TEXT_ENCODING a1);  // slot 7
    virtual unknown_return_t EncodeRepeatText(TEXT_ENCODING a1);  // slot 8
    virtual unknown_return_t EncodePlaybackRouteNames(TEXT_ENCODING a1);  // slot 9
    virtual unknown_return_t EncodeStaffStyleNames(TEXT_ENCODING a1);  // slot 10
    virtual unknown_return_t EncodeDrumLibraryNames(TEXT_ENCODING a1);  // slot 11
    virtual unknown_return_t EncodeStaffListNames(TEXT_ENCODING a1);  // slot 12
    virtual unknown_return_t EncodeFileInfoHeader(EnigmaFileHeader& a1, TEXT_ENCODING a2);  // slot 13
    virtual unknown_return_t EncodeShapeText(TEXT_ENCODING a1);  // slot 14
    virtual unknown_return_t EncodeMeasureNumbers(TEXT_ENCODING a1);  // slot 16
    virtual unknown_return_t EncodeKeySymList(TEXT_ENCODING a1);  // slot 21
    virtual unknown_return_t EncodeFretInstNames(TEXT_ENCODING a1);  // slot 22
    virtual unknown_return_t EncodeFretStyleNames(TEXT_ENCODING a1);  // slot 23
    virtual unknown_return_t EncodeFretGroupNames(TEXT_ENCODING a1);  // slot 24
    virtual unknown_return_t EncodeMarkingCategoryNames(TEXT_ENCODING a1);  // slot 27
    virtual unknown_return_t EncodeLyricPunctuationString(TEXT_ENCODING a1);  // slot 28
    virtual unknown_return_t EncodeEUniChar32(TEXT_ENCODING a1, TextType a2, TextContext a3, short a4, unsigned int& a5, bool* a6);  // slot 31
    // Constructors and destructor.
    ENCODETEXT_DATA();
    // Methods.
    unknown_return_t GetEFontIDForFileInfoString(TEXT_ENCODING a1, short a2);
};
#pragma pack(pop)
```
