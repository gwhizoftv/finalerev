# `ENCODETEXT_SMUFL`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 297 bytes | |
| Polymorphic | yes: vtable `0x1028dd570`, 39 slots in its first group | decoded vtable |
| Base classes | `ENCODETEXT_DATA_BASE` (public) | typeinfo |
| Functions | 35 in 1 file range | [148](../../../source-files/148-TextEncoding.cpp.md) (35) |
| Declared in the header | 35 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d0` | 2 | read 2×7 | 4 | `int16_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d2` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x00d2` **slot** | observed accesses |
| `0x00d4` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00d8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 2 | read 2×2; write 2×2 | 2 | `int16_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | read 8×5; write 16×1 | 5 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0118` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x0128` | 1 | read 1×12; write 1×1 | 10 | `uint8_t` **slot** | `field_0x0128` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 1 | function `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 2 | function `ENCODETEXT_DATA_BASE::Call(short, short)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 3 | function `ENCODETEXT_SMUFL::PrepareForEncodeText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `ENCODETEXT_SMUFL::EncodeRepeatText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 10 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 14 | function `ENCODETEXT_SMUFL::EncodeShapeText(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 15 | function `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 16 | function `ENCODETEXT_SMUFL::EncodeMeasureNumbers(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 17 | function `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 18 | function `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 19 | function `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 20 | function `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 21 | function `ENCODETEXT_SMUFL::EncodeKeySymList(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 23 | function `ENCODETEXT_SMUFL::EncodeFretStyleNames(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 24 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 25 | function `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 26 | function `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 27 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 30 | function `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 31 | function `ENCODETEXT_SMUFL::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 32 | function `ENCODETEXT_SMUFL::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 33 | function `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 34 | function `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType, SMuFLConversionData const&)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 35 | function `ENCODETEXT_SMUFL::DoClearMetrics(TextType)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 36 | function `ENCODETEXT_SMUFL::DoClearMetrics(TextType, SMuFLConversionData const&)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 37 | function `ENCODETEXT_SMUFL::DoFontGroup()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 38 | function `ENCODETEXT_SMUFL::CalcLeftAndRightSideBearings(short, unsigned short, unsigned int)` | [148](../../../source-files/148-TextEncoding.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10029d868` | `ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d93c` | `ENCODETEXT_SMUFL::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dcac` | `ENCODETEXT_SMUFL::FontMatchesSearchFont(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dd38` | `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dd74` | `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType, SMuFLConversionData const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029ddbc` | `ENCODETEXT_SMUFL::DoClearMetrics(TextType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029ddf8` | `ENCODETEXT_SMUFL::DoClearMetrics(TextType, SMuFLConversionData const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029eef4` | `ENCODETEXT_SMUFL::ENCODETEXT_SMUFL()` | constructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f074` | `ENCODETEXT_SMUFL::CalcAlternateSearchFontID()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f144` | `ENCODETEXT_SMUFL::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f268` | `ENCODETEXT_SMUFL::CharEncodeToSMuFL(short, FinUString const&, FinUString&, TextContext, bool*, std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a0a48` | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | destructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a23a4` | `ENCODETEXT_SMUFL::BuildLegacyToSMuFLMapWithData(FinUString const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3198` | `ENCODETEXT_SMUFL::PrepareForEncodeText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a56e0` | `ENCODETEXT_SMUFL::EncodeRepeatText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a6ec0` | `ENCODETEXT_SMUFL::EncodeShapeText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a7acc` | `ENCODETEXT_SMUFL::EncodeMeasureNumbers(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8ad4` | `ENCODETEXT_SMUFL::EncodeKeySymList(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8dc4` | `ENCODETEXT_SMUFL::EncodeFretStyleNames(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9bb8` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_StemConnections(StemOptions&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9d48` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_ClefOptions(ClefOptions&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aa100` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aa538` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aa8cc` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aac2c` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aaf20` | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab258` | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab3b8` | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab5fc` | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab76c` | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab874` | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abf08` | `ENCODETEXT_SMUFL::CalcLeftAndRightSideBearings(short, unsigned short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac5fc` | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002acefc` | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b17ac` | `ENCODETEXT_SMUFL::DoFontGroup()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENCODETEXT_SMUFL.h`.

<!-- header: global/E/ENCODETEXT_SMUFL.h -->
```cpp
// Draft header for `ENCODETEXT_SMUFL`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENCODETEXT_DATA_BASE.h"

#pragma pack(push, 1)
class ENCODETEXT_SMUFL : public ENCODETEXT_DATA_BASE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x00d0;  // +0xd0, 2 bytes, observed accesses
    int16_t field_0x00d2;  // +0xd2, 2 bytes, observed accesses
    int32_t field_0x00d4;  // +0xd4, 4 bytes, observed accesses
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int16_t field_0x00f0;  // +0xf0, 2 bytes, observed accesses
    uint8_t unknown_0x00f2[6];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[16];
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    uint8_t unknown_0x0120[8];
    uint8_t field_0x0128;  // +0x128, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ENCODETEXT_SMUFL();  // slot 0
    virtual unknown_return_t PrepareForEncodeText(TEXT_ENCODING a1);  // slot 3
    virtual unknown_return_t EncodeRepeatText(TEXT_ENCODING a1);  // slot 8
    virtual unknown_return_t EncodeShapeText(TEXT_ENCODING a1);  // slot 14
    virtual unknown_return_t EncodeMeasureNumbers(TEXT_ENCODING a1);  // slot 16
    virtual unknown_return_t EncodeKeySymList(TEXT_ENCODING a1);  // slot 21
    virtual unknown_return_t EncodeFretStyleNames(TEXT_ENCODING a1);  // slot 23
    virtual unknown_return_t EncodePercussionLayouts(TEXT_ENCODING a1);  // slot 29
    virtual unknown_return_t EncodeNoteShapes(TEXT_ENCODING a1);  // slot 30
    virtual unknown_return_t EncodeEUniChar32(TEXT_ENCODING a1, TextType a2, TextContext a3, short a4, unsigned int& a5, bool* a6);  // slot 31
    virtual unknown_return_t FindSMuFLConversionData(short a1, unsigned int a2, TextContext a3, SMuFLConversionData& a4);  // slot 32
    virtual unknown_return_t DoOffsetMetrics(TextType a1);  // slot 33
    virtual unknown_return_t DoOffsetMetrics(TextType a1, SMuFLConversionData const& a2);  // slot 34
    virtual unknown_return_t DoClearMetrics(TextType a1);  // slot 35
    virtual unknown_return_t DoClearMetrics(TextType a1, SMuFLConversionData const& a2);  // slot 36
    virtual unknown_return_t DoFontGroup();  // slot 37
    virtual unknown_return_t CalcLeftAndRightSideBearings(short a1, unsigned short a2, unsigned int a3);  // slot 38
    // Constructors and destructor.
    ENCODETEXT_SMUFL();
    // Methods.
    unknown_return_t AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions& a1, MusicSymbolOptions& a2);
    unknown_return_t AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions& a1, MusicSymbolOptions& a2);
    unknown_return_t AdjustMetricsForGlobals_ClefOptions(ClefOptions& a1, short a2);
    unknown_return_t AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions& a1, MusicSymbolOptions& a2);
    unknown_return_t AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions& a1, MusicSymbolOptions& a2);
    unknown_return_t AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions& a1, MusicSymbolOptions& a2);
    unknown_return_t AdjustMetricsForGlobals_StemConnections(StemOptions& a1, int a2);
    unknown_return_t BuildLegacyToSMuFLMapWithData(FinUString const& a1, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>& a2);
    unknown_return_t CalcAlternateSearchFontID();
    unknown_return_t CharEncodeToSMuFL(short a1, FinUString const& a2, FinUString& a3, TextContext a4, bool* a5, std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>* a6);
    unknown_return_t ClearMetricsForGlobals_AlternateNotationOptions();
    unknown_return_t ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions& a1, MusicSymbolOptions& a2);
    unknown_return_t ClearMetricsForGlobals_FlagOptions();
    unknown_return_t ClearMetricsForGlobals_NoteRestOptions();
    unknown_return_t ClearMetricsForGlobals_RepeatOptions();
    unknown_return_t FontMatchesSearchFont(short a1);
    unknown_return_t GetNonSMuFLToSMuFLMapWithData(short a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00d2) == 0xd2, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(ENCODETEXT_SMUFL, field_0x0128) == 0x128, "");
#pragma clang diagnostic pop
```
