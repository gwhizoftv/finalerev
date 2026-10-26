# `SmartShapeType`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [263](../../../source-files/263-MergerReportDialog.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004676e0` | `SmartShapeType::IsSmartShapeSlur() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046aaec` | `SmartShapeType::GetSmartShapeAttachability(SS_ATTACHABILITY&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ab80` | `SmartShapeType::AreAttachmentLinesSupported() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046abc4` | `SmartShapeType::GetToolFromShapeType() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartShapeType.h`.

<!-- header: global/S/SmartShapeType.h -->
```cpp
// Draft header for `SmartShapeType`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SmartShapeType {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[3];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    // Methods.
    unknown_return_t AreAttachmentLinesSupported() const;
    unknown_return_t GetSmartShapeAttachability(SS_ATTACHABILITY& a1) const;
    unknown_return_t GetToolFromShapeType() const;
    unknown_return_t IsSmartShapeSlur() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SmartShapeType, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SmartShapeType, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
