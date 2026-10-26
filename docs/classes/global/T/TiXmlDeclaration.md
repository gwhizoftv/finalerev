# `TiXmlDeclaration`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 5, constructor 2 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 168 bytes (allocation) | `operator new(168)` before its constructor |
| Polymorphic | yes: vtable `0x1028ed230`, 20 slots in its first group | decoded vtable |
| Base classes | `TiXmlNode` (public) | typeinfo |
| Functions | 11 in 3 file ranges | [287](../../../source-files/287-FRETEDITDLG.CPP.md) (7), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (2) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | read 8×1; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0077` | 1 | read 1×3 | 2 | `uint8_t` **slot** | `field_0x0077` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x008f` | 1 | read 1×3 | 2 | `uint8_t` **slot** | `field_0x008f` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TiXmlDeclaration::~TiXmlDeclaration()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 1 | function `TiXmlDeclaration::~TiXmlDeclaration()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 2 | function `TiXmlDeclaration::Print(__sFILE*, int) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 3 | function `TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 4 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 5 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 6 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 7 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 8 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 10 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 11 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 12 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 13 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 14 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `TiXmlDeclaration::Clone() const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 17 | function `TiXmlDeclaration::Accept(TiXmlVisitor*) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 18 | function `TiXmlDeclaration::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 19 | function `TiXmlDeclaration::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TiXmlDeclaration::ToDeclaration()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `TiXmlDeclaration::ToDeclaration() const` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004ded68` | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)` | constructor | none | `a1`, `a2`, `a3` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dee44` | `TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deeac` | `TiXmlDeclaration::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df0f0` | `TiXmlDeclaration::Accept(TiXmlVisitor*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df108` | `TiXmlDeclaration::Clone() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df350` | `TiXmlDeclaration::~TiXmlDeclaration()` | destructor | none | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df368` | `TiXmlDeclaration::Print(__sFILE*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728848` | `TiXmlDeclaration::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728900` | `TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlDeclaration.h`.

<!-- header: global/T/TiXmlDeclaration.h -->
```cpp
// Draft header for `TiXmlDeclaration`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TiXmlNode.h"

#pragma pack(push, 1)
class TiXmlDeclaration : public TiXmlNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[7];
    uint8_t field_0x0077;  // +0x77, 1 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t unknown_0x0088[7];
    uint8_t field_0x008f;  // +0x8f, 1 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TiXmlDeclaration();  // slot 0
    virtual unknown_return_t Print(__sFILE* a1, int a2) const;  // slot 2
    virtual unknown_return_t Parse(char const* a1, TiXmlParsingData* a2, TiXmlEncoding a3);  // slot 3
    virtual unknown_return_t ToDeclaration();  // slot 9
    virtual unknown_return_t ToDeclaration() const;  // slot 15
    virtual unknown_return_t Clone() const;  // slot 16
    virtual unknown_return_t Accept(TiXmlVisitor* a1) const;  // slot 17
    virtual unknown_return_t StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2);  // slot 18
    virtual unknown_return_t Print(__sFILE* a1, int a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a3) const;  // slot 19
    // Constructors and destructor.
    TiXmlDeclaration(char const* a1, char const* a2, char const* a3);
    // Methods.
    unknown_return_t CopyTo(TiXmlDeclaration* a1) const;
};
#pragma pack(pop)

static_assert(sizeof(TiXmlDeclaration) == 168, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0077) == 0x77, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x008f) == 0x8f, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(TiXmlDeclaration, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
