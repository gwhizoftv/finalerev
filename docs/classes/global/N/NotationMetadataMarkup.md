# `NotationMetadataMarkup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e0b28`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 2 file ranges | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `NotationMetadataMarkup::~NotationMetadataMarkup()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1007a7128` | `NotationMetadataMarkup::WriteMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a7344` | `NotationMetadataMarkup::StreamKeySignatureMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a74b0` | `NotationMetadataMarkup::StreamTempoDurationMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a7764` | `NotationMetadataMarkup::StreamContentCreatorString(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NotationMetadataMarkup.h`.

<!-- header: global/N/NotationMetadataMarkup.h -->
```cpp
// Draft header for `NotationMetadataMarkup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NotationMetadataMarkup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~NotationMetadataMarkup();  // slot 0
    // Methods.
    unknown_return_t StreamContentCreatorString(std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t StreamKeySignatureMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t StreamTempoDurationMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t WriteMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
};
#pragma pack(pop)
```
