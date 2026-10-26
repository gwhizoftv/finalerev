# `TiXmlAttribute`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | yes: vtable `0x1028fc108`, 4 slots in its first group | decoded vtable |
| Base classes | `TiXmlBase` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (3), [287](../../../source-files/287-FRETEDITDLG.CPP.md) (2) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0037` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0037` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×4 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x004f` | 1 | read 1×6 | 3 | `uint8_t` **slot** | `field_0x004f` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TiXmlAttribute::~TiXmlAttribute()` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 1 | function `TiXmlAttribute::~TiXmlAttribute()` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 2 | function `TiXmlAttribute::Print(__sFILE*, int) const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 3 | function `TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004ddb14` | `TiXmlAttribute::QueryBooleanValue(bool*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de878` | `TiXmlAttribute::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728444` | `TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728ca8` | `TiXmlAttribute::~TiXmlAttribute()` | destructor | none | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728d40` | `TiXmlAttribute::Print(__sFILE*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlAttribute.h`.

<!-- header: global/T/TiXmlAttribute.h -->
```cpp
// Draft header for `TiXmlAttribute`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TiXmlBase.h"

#pragma pack(push, 1)
class TiXmlAttribute : public TiXmlBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[15];
    uint8_t field_0x0037;  // +0x37, 1 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[7];
    uint8_t field_0x004f;  // +0x4f, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TiXmlAttribute();  // slot 0
    virtual unknown_return_t Print(__sFILE* a1, int a2) const;  // slot 2
    virtual unknown_return_t Parse(char const* a1, TiXmlParsingData* a2, TiXmlEncoding a3);  // slot 3
    // Methods.
    unknown_return_t Print(__sFILE* a1, int a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a3) const;
    unknown_return_t QueryBooleanValue(bool* a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlAttribute, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TiXmlAttribute, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TiXmlAttribute, field_0x0037) == 0x37, "");
static_assert(__builtin_offsetof(TiXmlAttribute, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(TiXmlAttribute, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(TiXmlAttribute, field_0x004f) == 0x4f, "");
#pragma clang diagnostic pop
```
