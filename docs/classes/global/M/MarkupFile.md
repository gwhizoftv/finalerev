# `MarkupFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10074b3e0` | `MarkupFile::GetEnigmaFile(ENIGMAFILE const&, FinUString const&, ENIGMAFILE&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b4bc` | `MarkupFile::GetFullPathAsPosixUTF8(ENIGMAFILE const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b514` | `MarkupFile::GetUTF8Path(ENIGMAFILE const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b5cc` | `MarkupFile::InitializeMarkupFolder(ENIGMAFILE&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b6dc` | `MarkupFile::N4MCrypt(unsigned char*, int, unsigned int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupFile.h`.

<!-- header: global/M/MarkupFile.h -->
```cpp
// Draft header for `MarkupFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[11];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Methods.
    unknown_return_t GetEnigmaFile(ENIGMAFILE const& a1, FinUString const& a2, ENIGMAFILE& a3);
    unknown_return_t GetFullPathAsPosixUTF8(ENIGMAFILE const& a1);
    unknown_return_t GetUTF8Path(ENIGMAFILE const& a1);
    unknown_return_t InitializeMarkupFolder(ENIGMAFILE& a1);
    unknown_return_t N4MCrypt(unsigned char* a1, int a2, unsigned int a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupFile, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MarkupFile, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
