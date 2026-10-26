# `ENCODETEXT_DATA_BASE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 23, method 19, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 208 bytes | |
| Polymorphic | yes: vtable `0x1028dd300`, 37 slots in its first group | decoded vtable |
| Base classes | `TextChunkBaseClass` (public) | typeinfo |
| Functions | 42 in 5 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (20), [148](../../../source-files/148-TextEncoding.cpp.md) (14), [82](../../../source-files/082-PartFormatting.cpp.md) (6), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1), [217](../../../source-files/217-LIBROTS.CPP.md) (1) |
| Declared in the header | 42 functions; 0 commented out with a reason | |
| Fields | 29 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x009c` | 1 | read 1×16; write 1×1 | 10 | `uint8_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x009e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |
| `0x00a0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a4` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 1 | read 1×1; write 1×2; write 16×1 | 4 | `uint8_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c2` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x00c2` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 1 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 2 | function `ENCODETEXT_DATA_BASE::Call(short, short)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 3 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 10 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 15 | function `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 18 | function `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 19 | function `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 20 | function `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 21 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 25 | function `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 26 | function `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 27 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 30 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 31 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 32 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 33 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 34 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeDrumLibraryNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeFileInfoHeader(EnigmaFileHeader&, TEXT_ENCODING)` | destructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeFileInfoString(TEXT_ENCODING, short)` | destructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeFileInfoStrings(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeFretGroupNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeFretInstNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeFretStyleNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeKeySymList(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeLyricPunctuationString(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeMarkingCategoryNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeMeasureNumbers(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeNoteShapes(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodePercussionLayouts(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodePlaybackRouteNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeRepeatText(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeShapeExpressionText(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeShapeText(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeStaffListNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeStaffStyleNames(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ENCODETEXT_DATA_BASE::EncodeTextExpressions(TEXT_ENCODING)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `ENCODETEXT_DATA_BASE::DoClearMetrics(TextType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ENCODETEXT_DATA_BASE::DoClearMetrics(TextType, SMuFLConversionData const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ENCODETEXT_DATA_BASE::DoOffsetMetrics(TextType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ENCODETEXT_DATA_BASE::DoOffsetMetrics(TextType, SMuFLConversionData const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ENCODETEXT_DATA_BASE::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ENCODETEXT_DATA_BASE::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `ENCODETEXT_DATA_BASE::PrepareForEncodeText(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10029de34` | `ENCODETEXT_DATA_BASE::ENCODETEXT_DATA_BASE()` | constructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dfb4` | `ENCODETEXT_DATA_BASE::ResetTotalsAndItemsToEncode()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e1bc` | `ENCODETEXT_DATA_BASE::CalcTotals(int&, int&, int&, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e750` | `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` | destructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a0a4c` | `ENCODETEXT_DATA_BASE::EncodeText(TEXT_ENCODING, EnigmaFileHeader&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3628` | `ENCODETEXT_DATA_BASE::DoCharEncodeStatusDialog()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a4c5c` | `ENCODETEXT_DATA_BASE::Call(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a7620` | `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a81b4` | `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a83d4` | `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8500` | `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a87e0` | `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9024` | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac080` | `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1003bef2c` | `ENCODETEXT_DATA_BASE::ENCODETEXT_DATA_BASE(ENCODETEXT_DATA_BASE const&)` | constructor | none | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENCODETEXT_DATA_BASE.h`.

<!-- header: global/E/ENCODETEXT_DATA_BASE.h -->
```cpp
// Draft header for `ENCODETEXT_DATA_BASE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextChunkBaseClass.h"

#pragma pack(push, 1)
class ENCODETEXT_DATA_BASE : public TextChunkBaseClass {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int32_t field_0x0098;  // +0x98, 4 bytes, observed accesses
    uint8_t field_0x009c;  // +0x9c, 1 bytes, observed accesses
    uint8_t unknown_0x009d[1];
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    int32_t field_0x00a0;  // +0xa0, 4 bytes, observed accesses
    uint8_t field_0x00a4;  // +0xa4, 1 bytes, observed accesses
    uint8_t unknown_0x00a5[3];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    uint8_t field_0x00c0;  // +0xc0, 1 bytes, observed accesses
    uint8_t unknown_0x00c1[1];
    int16_t field_0x00c2;  // +0xc2, 2 bytes, observed accesses
    uint8_t unknown_0x00c4[4];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ENCODETEXT_DATA_BASE();  // slot 0
    virtual unknown_return_t Call(short a1, short a2);  // slot 2
    virtual unknown_return_t PrepareForEncodeText(TEXT_ENCODING a1);  // slot 3
    virtual unknown_return_t EncodeDrumLibraryNames(TEXT_ENCODING a1);  // slot 4
    virtual unknown_return_t EncodeFileInfoHeader(EnigmaFileHeader& a1, TEXT_ENCODING a2);  // slot 5
    virtual unknown_return_t EncodeFileInfoString(TEXT_ENCODING a1, short a2);  // slot 6
    virtual unknown_return_t EncodeFileInfoStrings(TEXT_ENCODING a1);  // slot 7
    virtual unknown_return_t EncodeFretGroupNames(TEXT_ENCODING a1);  // slot 8
    virtual unknown_return_t EncodeFretInstNames(TEXT_ENCODING a1);  // slot 9
    virtual unknown_return_t EncodeFretStyleNames(TEXT_ENCODING a1);  // slot 10
    virtual unknown_return_t EncodeKeySymList(TEXT_ENCODING a1);  // slot 11
    virtual unknown_return_t EncodeLyricPunctuationString(TEXT_ENCODING a1);  // slot 12
    virtual unknown_return_t EncodeMarkingCategoryNames(TEXT_ENCODING a1);  // slot 13
    virtual unknown_return_t EncodeMeasureNumbers(TEXT_ENCODING a1);  // slot 14
    virtual unknown_return_t EncodeArticulations(TEXT_ENCODING a1);  // slot 15
    virtual unknown_return_t EncodeNoteShapes(TEXT_ENCODING a1);  // slot 16
    virtual unknown_return_t EncodeChordSuffixes(TEXT_ENCODING a1);  // slot 17
    virtual unknown_return_t EncodeFretboards(TEXT_ENCODING a1);  // slot 18
    virtual unknown_return_t EncodeAccidentals(TEXT_ENCODING a1);  // slot 19
    virtual unknown_return_t EncodeNoteheads(TEXT_ENCODING a1);  // slot 20
    virtual unknown_return_t EncodePercussionLayouts(TEXT_ENCODING a1);  // slot 21
    virtual unknown_return_t EncodePlaybackRouteNames(TEXT_ENCODING a1);  // slot 22
    virtual unknown_return_t EncodeRepeatText(TEXT_ENCODING a1);  // slot 23
    virtual unknown_return_t EncodeShapeExpressionText(TEXT_ENCODING a1);  // slot 24
    virtual unknown_return_t EncodeGlobals(TEXT_ENCODING a1);  // slot 25
    virtual unknown_return_t EncodeSSLineStyles(TEXT_ENCODING a1);  // slot 26
    virtual unknown_return_t EncodeShapeText(TEXT_ENCODING a1);  // slot 27
    virtual unknown_return_t EncodeStaffListNames(TEXT_ENCODING a1);  // slot 28
    virtual unknown_return_t EncodeStaffStyleNames(TEXT_ENCODING a1);  // slot 29
    virtual unknown_return_t EncodeTextExpressions(TEXT_ENCODING a1);  // slot 30
    virtual unknown_return_t DoClearMetrics(TextType a1);  // slot 31
    virtual unknown_return_t DoClearMetrics(TextType a1, SMuFLConversionData const& a2);  // slot 32
    virtual unknown_return_t DoOffsetMetrics(TextType a1);  // slot 33
    virtual unknown_return_t DoOffsetMetrics(TextType a1, SMuFLConversionData const& a2);  // slot 34
    virtual unknown_return_t EncodeEUniChar32(TEXT_ENCODING a1, TextType a2, TextContext a3, short a4, unsigned int& a5, bool* a6);  // slot 35
    virtual unknown_return_t FindSMuFLConversionData(short a1, unsigned int a2, TextContext a3, SMuFLConversionData& a4);  // slot 36
    // Constructors and destructor.
    ENCODETEXT_DATA_BASE();
    ENCODETEXT_DATA_BASE(ENCODETEXT_DATA_BASE const& a1);
    // Methods.
    unknown_return_t CalcTotals(int& a1, int& a2, int& a3, int& a4, int& a5) const;
    unknown_return_t DoCharEncodeStatusDialog();
    unknown_return_t EncodeText(TEXT_ENCODING a1, EnigmaFileHeader& a2);
    unknown_return_t ResetTotalsAndItemsToEncode();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x009e) == 0x9e, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00c2) == 0xc2, "");
static_assert(__builtin_offsetof(ENCODETEXT_DATA_BASE, field_0x00c8) == 0xc8, "");
#pragma clang diagnostic pop
```
