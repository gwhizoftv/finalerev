# `MappingsMarkupWriter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [213](../../../source-files/213-MappingsMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10039f890` | `MappingsMarkupWriter::GetInstance()` | qualified function | `unknown_return_t` **slot** | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039f8c0` | `MappingsMarkupWriter::WriteMappings(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039f954` | `MappingsMarkupWriter::Stream18To17(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |
| `0x10039fb78` | `MappingsMarkupWriter::AddMoveKeySig(FinString const&, MarkupElement&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfc40` | `MappingsMarkupWriter::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MappingsMarkupWriter.h`.

<!-- header: global/M/MappingsMarkupWriter.h -->
```cpp
// Draft header for `MappingsMarkupWriter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MappingsMarkupWriter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddMoveKeySig(FinString const& a1, MarkupElement& a2);
    unknown_return_t GetInstance();
    unknown_return_t Stream18To17(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t WriteMappings(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bbfc40`
};
#pragma pack(pop)
```
