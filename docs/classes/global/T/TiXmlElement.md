# `TiXmlElement`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 5, constructor 2, template instantiation 1 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 192 bytes (allocation) | `operator new(192)` before its constructor |
| Polymorphic | yes: vtable `0x1028ed0e0`, 19 slots in its first group | decoded vtable |
| Base classes | `TiXmlNode` (public) | typeinfo |
| Functions | 21 in 5 file ranges | [287](../../../source-files/287-FRETEDITDLG.CPP.md) (14), [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [206](../../../source-files/206-HPPreferences.cpp.md) (1), [233](../../../source-files/233-NoteAlter.cpp.md) (1) |
| Declared in the header | 20 functions; 1 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×4 | 4 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TiXmlElement::~TiXmlElement()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 1 | function `TiXmlElement::~TiXmlElement()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 2 | function `TiXmlElement::Print(__sFILE*, int) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 3 | function `TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 4 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 6 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 7 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 8 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 9 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 10 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 12 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 13 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 14 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 15 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 16 | function `TiXmlElement::Clone() const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 17 | function `TiXmlElement::Accept(TiXmlVisitor*) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 18 | function `TiXmlElement::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TiXmlElement::ToElement()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `TiXmlElement::ToElement() const` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100374084` | `TiXmlElement::QueryStringAttribute(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004069e4` | `int TiXmlElement::QueryValueAttribute<bool>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool*) const` | template instantiation | `int` | `a1`, `a2` **slots** (not declared: it is an instantiation of a member template) | [233](../../../source-files/233-NoteAlter.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd720` | `TiXmlElement::TiXmlElement(char const*)` | constructor | none | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd7d0` | `TiXmlElement::CopyTo(TiXmlElement*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd8e8` | `TiXmlElement::ClearThis()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd988` | `TiXmlElement::~TiXmlElement()` | destructor | none | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd9dc` | `TiXmlElement::Attribute(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dda70` | `TiXmlElement::QueryIntAttribute(char const*, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddad8` | `TiXmlElement::QueryBooleanAttribute(char const*, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddc6c` | `TiXmlElement::SetAttribute(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dde10` | `TiXmlElement::SetBooleanAttribute(char const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dde58` | `TiXmlElement::SetAttribute(char const*, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dde8c` | `TiXmlElement::SetAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddec0` | `TiXmlElement::Print(__sFILE*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de104` | `TiXmlElement::Accept(TiXmlVisitor*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de18c` | `TiXmlElement::Clone() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007274d4` | `TiXmlElement::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007279a8` | `TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727da8` | `TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlElement.h`.

<!-- header: global/T/TiXmlElement.h -->
```cpp
// Draft header for `TiXmlElement`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TiXmlNode.h"

#pragma pack(push, 1)
class TiXmlElement : public TiXmlNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[48];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t unknown_0x00b0[8];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TiXmlElement();  // slot 0
    virtual unknown_return_t Print(__sFILE* a1, int a2) const;  // slot 2
    virtual unknown_return_t Parse(char const* a1, TiXmlParsingData* a2, TiXmlEncoding a3);  // slot 3
    virtual unknown_return_t ToElement();  // slot 5
    virtual unknown_return_t ToElement() const;  // slot 11
    virtual unknown_return_t Clone() const;  // slot 16
    virtual unknown_return_t Accept(TiXmlVisitor* a1) const;  // slot 17
    virtual unknown_return_t StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2);  // slot 18
    // Constructors and destructor.
    TiXmlElement(char const* a1);
    // Methods.
    unknown_return_t Attribute(char const* a1) const;
    unknown_return_t ClearThis();
    unknown_return_t CopyTo(TiXmlElement* a1) const;
    unknown_return_t QueryBooleanAttribute(char const* a1, bool* a2) const;
    unknown_return_t QueryIntAttribute(char const* a1, int* a2) const;
    unknown_return_t QueryStringAttribute(char const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2) const;
    unknown_return_t ReadValue(char const* a1, TiXmlParsingData* a2, TiXmlEncoding a3);
    unknown_return_t SetAttribute(char const* a1, char const* a2);
    unknown_return_t SetAttribute(char const* a1, int a2);
    unknown_return_t SetAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t SetBooleanAttribute(char const* a1, bool a2);
    // int TiXmlElement::QueryValueAttribute<bool>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool*) const: not declared because it is an instantiation of a member template.
};
#pragma pack(pop)

static_assert(sizeof(TiXmlElement) == 192, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlElement, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(TiXmlElement, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TiXmlElement, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(TiXmlElement, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(TiXmlElement, field_0x00b8) == 0xb8, "");
#pragma clang diagnostic pop
```
