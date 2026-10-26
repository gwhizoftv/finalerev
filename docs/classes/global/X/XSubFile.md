# `XSubFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 268 bytes | |
| Polymorphic | yes: vtable `0x1028e26f8`, 10 slots in its first group | decoded vtable |
| Base classes | `XFile` (public) | typeinfo |
| Functions | 6 in 1 file range | [182](../../../source-files/182-BeamAltMarkup.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0108` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0108` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `XFile::OpenFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 1 | function `XFile::CloseFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 2 | function `XFile::ReadFile(int, void*)` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 3 | function `XSubFile::WriteFile(int, void const*)` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 4 | function `XSubFile::DeleteFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 5 | function `XSubFile::SetFilePos(int)` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 6 | function `XSubFile::GetFilePos()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 7 | function `XSubFile::~XSubFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 8 | function `XSubFile::~XSubFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 9 | function `XSubFile::GetEOF() const` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100334854` | `XSubFile::SetFilePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334898` | `XSubFile::GetFilePos()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348e0` | `XSubFile::GetEOF() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348e8` | `XSubFile::DeleteFile()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348f0` | `XSubFile::WriteFile(int, void const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334bb0` | `XSubFile::~XSubFile()` | destructor | none | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/X/XSubFile.h`.

<!-- header: global/X/XSubFile.h -->
```cpp
// Draft header for `XSubFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/X/XFile.h"

#pragma pack(push, 1)
class XSubFile : public XFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0108;  // +0x108, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t WriteFile(int a1, void const* a2);  // slot 3
    virtual unknown_return_t DeleteFile();  // slot 4
    virtual unknown_return_t SetFilePos(int a1);  // slot 5
    virtual unknown_return_t GetFilePos();  // slot 6
    virtual ~XSubFile();  // slot 7
    virtual unknown_return_t GetEOF() const;  // slot 9
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(XSubFile, field_0x0108) == 0x108, "");
#pragma clang diagnostic pop
```
