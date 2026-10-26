# `TiXmlComment`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 4 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ed188`, 19 slots in its first group | decoded vtable |
| Base classes | `TiXmlNode` (public) | typeinfo |
| Functions | 8 in 3 file ranges | [287](../../../source-files/287-FRETEDITDLG.CPP.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (2) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TiXmlComment::~TiXmlComment()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 1 | function `TiXmlComment::~TiXmlComment()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 2 | function `TiXmlComment::Print(__sFILE*, int) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 3 | function `TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 4 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 5 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 8 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 9 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 10 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 11 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 13 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 14 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 15 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 16 | function `TiXmlComment::Clone() const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 17 | function `TiXmlComment::Accept(TiXmlVisitor*) const` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 18 | function `TiXmlComment::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TiXmlComment::ToComment()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `TiXmlComment::ToComment() const` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004dea98` | `TiXmlComment::Print(__sFILE*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deb1c` | `TiXmlComment::Accept(TiXmlVisitor*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deb34` | `TiXmlComment::Clone() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df330` | `TiXmlComment::~TiXmlComment()` | destructor | none | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007281cc` | `TiXmlComment::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007282ec` | `TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlComment.h`.

<!-- header: global/T/TiXmlComment.h -->
```cpp
// Draft header for `TiXmlComment`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TiXmlNode.h"

#pragma pack(push, 1)
class TiXmlComment : public TiXmlNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~TiXmlComment();  // slot 0
    virtual unknown_return_t Print(__sFILE* a1, int a2) const;  // slot 2
    virtual unknown_return_t Parse(char const* a1, TiXmlParsingData* a2, TiXmlEncoding a3);  // slot 3
    virtual unknown_return_t ToComment();  // slot 6
    virtual unknown_return_t ToComment() const;  // slot 12
    virtual unknown_return_t Clone() const;  // slot 16
    virtual unknown_return_t Accept(TiXmlVisitor* a1) const;  // slot 17
    virtual unknown_return_t StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2);  // slot 18
};
#pragma pack(pop)
```
