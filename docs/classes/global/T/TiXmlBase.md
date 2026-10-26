# `TiXmlBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 9 in 2 file ranges | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (8), [287](../../../source-files/287-FRETEDITDLG.CPP.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0017` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004dd068` | `TiXmlBase::EncodeString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726288` | `TiXmlBase::ConvertUTF32ToUTF8(unsigned long, char*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007264b0` | `TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007265d4` | `TiXmlBase::StreamWhiteSpace(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007266b4` | `TiXmlBase::StreamTo(std::__1::basic_istream<char, std::__1::char_traits<char>>*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x10072674c` | `TiXmlBase::ReadName(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726830` | `TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726a38` | `TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726adc` | `TiXmlBase::ReadText(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, bool, char const*, bool, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286ed60` | `TiXmlBase::utf8ByteTable` | ≤ 1,024 | `__TEXT,__const` |
| `0x102958404` | `TiXmlBase::condenseWhiteSpace` | ≤ 4 | `__DATA,__data` |
| `0x102959460` | `TiXmlBase::entity` | ≤ 80 | `__DATA,__data` |
| `0x10295b660` | `TiXmlBase::errorString` | ≤ 128 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlBase.h`.

<!-- header: global/T/TiXmlBase.h -->
```cpp
// Draft header for `TiXmlBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TiXmlBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[11];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    virtual ~TiXmlBase();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t ConvertUTF32ToUTF8(unsigned long a1, char* a2, int* a3);
    unknown_return_t EncodeString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2);
    unknown_return_t GetEntity(char const* a1, char* a2, int* a3, TiXmlEncoding a4);
    unknown_return_t ReadName(char const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2, TiXmlEncoding a3);
    unknown_return_t ReadText(char const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2, bool a3, char const* a4, bool a5, TiXmlEncoding a6);
    unknown_return_t SkipWhiteSpace(char const* a1, TiXmlEncoding a2);
    unknown_return_t StreamTo(std::__1::basic_istream<char, std::__1::char_traits<char>>* a1, int a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a3);
    unknown_return_t StreamWhiteSpace(std::__1::basic_istream<char, std::__1::char_traits<char>>* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* a2);
    unknown_return_t StringEqual(char const* a1, char const* a2, bool a3, TiXmlEncoding a4);
    // Static members.
    static uint8_t utf8ByteTable[1024];  // 1,024 bytes at most, at `0x10286ed60`
    static int32_t condenseWhiteSpace;  // 4 bytes at most, at `0x102958404`
    static uint8_t entity[80];  // 80 bytes at most, at `0x102959460`
    static uint8_t errorString[128];  // 128 bytes at most, at `0x10295b660`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlBase, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TiXmlBase, field_0x0017) == 0x17, "");
#pragma clang diagnostic pop
```
