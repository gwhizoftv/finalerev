# `FinEditor`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1029004c0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 9 in 1 file range | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | read 1×1; write 1×2; write 2×2 | 4 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0009` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×3; write 16×2 | 7 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×3; write 16×2 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinEditor::~FinEditor()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 1 | function `FinEditor::~FinEditor()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007bf57c` | `FinEditor::FinEditor()` | constructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf5cc` | `FinEditor::~FinEditor()` | destructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf6b0` | `FinEditor::StartEdit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf77c` | `FinEditor::ClearUpdateList()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf78c` | `FinEditor::EndEdit(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf808` | `FinEditor::AddToUpdateList(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf810` | `FinEditor::AppendUpdateList(UpdateRectList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf890` | `FinEditor::SetUpdateList(UpdateRectList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf8b0` | `FinEditor::GetUpdateList()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinEditor.h`.

<!-- header: global/F/FinEditor.h -->
```cpp
// Draft header for `FinEditor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinEditor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinEditor();  // slot 0
    // Constructors and destructor.
    FinEditor();
    // Methods.
    unknown_return_t AddToUpdateList(Efix32BoundRect const& a1);
    unknown_return_t AppendUpdateList(UpdateRectList const& a1);
    unknown_return_t ClearUpdateList();
    unknown_return_t EndEdit(bool a1, bool a2);
    unknown_return_t GetUpdateList();
    unknown_return_t SetUpdateList(UpdateRectList const& a1);
    unknown_return_t StartEdit(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinEditor, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinEditor, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(FinEditor, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FinEditor, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FinEditor, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
