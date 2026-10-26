# `FIN_PATCH`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 4 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-FIN_PATCH)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×1; read 2×1; write 1×1; write 2×2 | 5 | `short` | `patchAndPatchType` | record layout field 1: `short` |
| `0x0002` | 2 | read 1×3; read 2×1; write 1×1; write 2×2 | 5 | `short` | `bankData` | record layout field 2: `short` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100178b28` | `FIN_PATCH::operator=(FIN_PATCH const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b44` | `FIN_PATCH::GetPatchType() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b4c` | `FIN_PATCH::SetPatchType(PATCH_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b54` | `FIN_PATCH::GetPatchPC() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b5c` | `FIN_PATCH::SetPatchPC(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b64` | `FIN_PATCH::GetPatchMSB() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b6c` | `FIN_PATCH::SetPatchMSB(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b74` | `FIN_PATCH::GetPatchLSB() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b7c` | `FIN_PATCH::SetPatchLSB(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b84` | `FIN_PATCH::SetFinPatch(PATCH_TYPE, unsigned char, unsigned char, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178bcc` | `FIN_PATCH::GetFinPatchText(FinString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FIN_PATCH.h`.

<!-- header: global/F/FIN_PATCH.h -->
```cpp
// Draft header for `FIN_PATCH`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FIN_PATCH {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short patchAndPatchType;  // +0x0, 2 bytes, record layout field 1: `short`
    short bankData;  // +0x2, 2 bytes, record layout field 2: `short`
    // Methods.
    unknown_return_t GetFinPatchText(FinString& a1) const;
    unknown_return_t GetPatchLSB() const;
    unknown_return_t GetPatchMSB() const;
    unknown_return_t GetPatchPC() const;
    unknown_return_t GetPatchType() const;
    unknown_return_t SetFinPatch(PATCH_TYPE a1, unsigned char a2, unsigned char a3, unsigned char a4);
    unknown_return_t SetPatchLSB(unsigned char a1);
    unknown_return_t SetPatchMSB(unsigned char a1);
    unknown_return_t SetPatchPC(unsigned char a1);
    unknown_return_t SetPatchType(PATCH_TYPE a1);
    unknown_return_t operator=(FIN_PATCH const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FIN_PATCH) == 4, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FIN_PATCH, patchAndPatchType) == 0x0, "");
static_assert(__builtin_offsetof(FIN_PATCH, bankData) == 0x2, "");
#pragma clang diagnostic pop
```
