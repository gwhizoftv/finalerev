# `MappingsMarkupReader`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [213](../../../source-files/213-MappingsMarkup.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10039fd3c` | `MappingsMarkupReader::GetInstance()` | method | `unknown_return_t` **slot** | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039fd94` | `MappingsMarkupReader::ClearMaps()` | method | `unknown_return_t` **slot** | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039fe00` | `MappingsMarkupReader::HasMoveMappings()` | method | `unknown_return_t` **slot** | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039fe20` | `MappingsMarkupReader::GetMoveMapForTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039fe90` | `MappingsMarkupReader::HasEnumMappings()` | method | `unknown_return_t` **slot** | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039feb0` | `MappingsMarkupReader::GetEnumMapForTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039ff20` | `MappingsMarkupReader::HasSwitchMappings()` | method | `unknown_return_t` **slot** | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039ff40` | `MappingsMarkupReader::CountSwitchMappingsForParent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039ff90` | `MappingsMarkupReader::ApplySwitchMapping(MarkupElement&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x1003a0104` | `MappingsMarkupReader::DoApplySwitchMapping(MarkupElement&, MappingsMarkupReader::SwitchData const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x1003a01f0` | `MappingsMarkupReader::MapGroupOutOfRange(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x1003a03a0` | `MappingsMarkupReader::CreateMappingsFromGroup(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x1003a0798` | `MappingsMarkupReader::AddToMoveMap(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x1003a0f68` | `MappingsMarkupReader::AddToSwitchMap(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x1003a18f8` | `MappingsMarkupReader::AddToEnumMap(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfc48` | `MappingsMarkupReader::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MappingsMarkupReader.h`.

<!-- header: global/M/MappingsMarkupReader.h -->
```cpp
// Draft header for `MappingsMarkupReader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MappingsMarkupReader {
public:
    // Nested types named in signatures.
    class SwitchData;
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddToEnumMap(MarkupElement const& a1);
    unknown_return_t AddToMoveMap(MarkupElement const& a1);
    unknown_return_t AddToSwitchMap(MarkupElement const& a1);
    unknown_return_t ApplySwitchMapping(MarkupElement& a1, int a2) const;
    unknown_return_t ClearMaps();
    unknown_return_t CountSwitchMappingsForParent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1) const;
    unknown_return_t CreateMappingsFromGroup(MarkupElement const& a1, void* a2);
    unknown_return_t DoApplySwitchMapping(MarkupElement& a1, MappingsMarkupReader::SwitchData const& a2) const;
    unknown_return_t GetEnumMapForTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t GetInstance();
    unknown_return_t GetMoveMapForTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t HasEnumMappings();
    unknown_return_t HasMoveMappings();
    unknown_return_t HasSwitchMappings();
    unknown_return_t MapGroupOutOfRange(MarkupElement const& a1);
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bbfc48`
};
#pragma pack(pop)
```
