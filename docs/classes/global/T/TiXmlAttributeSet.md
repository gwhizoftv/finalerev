# `TiXmlAttributeSet`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 1 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 96 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [287](../../../source-files/287-FRETEDITDLG.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0037` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0037` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x004f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x004f` **slot** | observed accesses |
| `0x0050` | 8 | read 8×4; write 8×3 | 3 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004dd55c` | `TiXmlAttributeSet::Find(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dda0c` | `TiXmlAttributeSet::Find(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddcf0` | `TiXmlAttributeSet::FindOrCreate(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddd80` | `TiXmlAttributeSet::FindOrCreate(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df298` | `TiXmlAttributeSet::~TiXmlAttributeSet()` | destructor | none | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df2e8` | `TiXmlAttributeSet::Add(TiXmlAttribute*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlAttributeSet.h`.

<!-- header: global/T/TiXmlAttributeSet.h -->
```cpp
// Draft header for `TiXmlAttributeSet`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TiXmlAttributeSet {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[15];
    uint8_t field_0x0037;  // +0x37, 1 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[15];
    uint8_t field_0x004f;  // +0x4f, 1 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    // Constructors and destructor.
    ~TiXmlAttributeSet();
    // Methods.
    unknown_return_t Add(TiXmlAttribute* a1);
    unknown_return_t Find(char const* a1) const;
    unknown_return_t Find(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t FindOrCreate(char const* a1);
    unknown_return_t FindOrCreate(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x0037) == 0x37, "");
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x004f) == 0x4f, "");
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(TiXmlAttributeSet, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
