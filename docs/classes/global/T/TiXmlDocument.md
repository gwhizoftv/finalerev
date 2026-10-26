# `TiXmlDocument`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 5, constructor 4 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 144 bytes (allocation) | `operator new(144)` before its constructor |
| Polymorphic | yes: vtable `0x1028fc150`, 19 slots in its first group | decoded vtable |
| Base classes | `TiXmlNode` (public) | typeinfo |
| Functions | 17 in 4 file ranges | [287](../../../source-files/287-FRETEDITDLG.CPP.md) (11), [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [206](../../../source-files/206-HPPreferences.cpp.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 1 | read 1×8; write 1×9 | 7 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0064` | 4 | read 4×1; write 4×9 | 6 | `int32_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x007f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x007f` **slot** | observed accesses |
| `0x0080` | 8 | read 4×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x008c` | 1 | read 1×2; write 1×3 | 5 | `uint8_t` **slot** | `field_0x008c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TiXmlDocument::~TiXmlDocument()` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 1 | function `TiXmlDocument::~TiXmlDocument()` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 2 | function `TiXmlDocument::Print(__sFILE*, int) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 3 | function `TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 6 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 7 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 8 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 9 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 10 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 11 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 12 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 13 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 14 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 15 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 16 | function `TiXmlDocument::Clone() const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 17 | function `TiXmlDocument::Accept(TiXmlVisitor*) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 18 | function `TiXmlDocument::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TiXmlDocument::ToDocument()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `TiXmlDocument::ToDocument() const` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100375050` | `TiXmlDocument::~TiXmlDocument()` | destructor | none | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de1f0` | `TiXmlDocument::TiXmlDocument()` | constructor | none | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de2b4` | `TiXmlDocument::TiXmlDocument(char const*)` | constructor | none | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de37c` | `TiXmlDocument::CopyTo(TiXmlDocument*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de424` | `TiXmlDocument::LoadFile(TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de440` | `TiXmlDocument::LoadFile(char const*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de520` | `TiXmlDocument::SaveFile(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de574` | `TiXmlDocument::LoadFile(__sFILE*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de6e0` | `TiXmlDocument::SaveFile(__sFILE*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de754` | `TiXmlDocument::Clone() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de7a4` | `TiXmlDocument::Print(__sFILE*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de800` | `TiXmlDocument::Accept(TiXmlVisitor*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726dcc` | `TiXmlDocument::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726fc0` | `TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727290` | `TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlDocument.h`.

<!-- header: global/T/TiXmlDocument.h -->
```cpp
// Draft header for `TiXmlDocument`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TiXmlNode.h"

#pragma pack(push, 1)
class TiXmlDocument : public TiXmlNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    uint8_t unknown_0x0061[3];
    int32_t field_0x0064;  // +0x64, 4 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[15];
    uint8_t field_0x007f;  // +0x7f, 1 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t field_0x008c;  // +0x8c, 1 bytes, observed accesses
    uint8_t unknown_0x008d[3];
    // Virtual functions in vtable slot order.
    virtual ~TiXmlDocument();  // slot 0
    virtual unknown_return_t Print(__sFILE* a1, int a2) const;  // slot 2
    virtual unknown_return_t Parse(char const* a1, TiXmlParsingData* a2, TiXmlEncoding a3);  // slot 3
    virtual unknown_return_t ToDocument();  // slot 4
    virtual unknown_return_t ToDocument() const;  // slot 10
    virtual unknown_return_t Clone() const;  // slot 16
    virtual unknown_return_t Accept(TiXmlVisitor* a1) const;  // slot 17
    virtual unknown_return_t StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2);  // slot 18
    // Constructors and destructor.
    TiXmlDocument();
    TiXmlDocument(char const* a1);
    // Methods.
    unknown_return_t CopyTo(TiXmlDocument* a1) const;
    unknown_return_t LoadFile(TiXmlEncoding a1);
    unknown_return_t LoadFile(__sFILE* a1, TiXmlEncoding a2);
    unknown_return_t LoadFile(char const* a1, TiXmlEncoding a2);
    unknown_return_t SaveFile(__sFILE* a1) const;
    unknown_return_t SaveFile(char const* a1) const;
    unknown_return_t SetError(int a1, char const* a2, TiXmlParsingData* a3, TiXmlEncoding a4);
};
#pragma pack(pop)

static_assert(sizeof(TiXmlDocument) == 144, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlDocument, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(TiXmlDocument, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(TiXmlDocument, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TiXmlDocument, field_0x007f) == 0x7f, "");
static_assert(__builtin_offsetof(TiXmlDocument, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(TiXmlDocument, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(TiXmlDocument, field_0x008c) == 0x8c, "");
#pragma clang diagnostic pop
```
