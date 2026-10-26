# `FileNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [604](../../../source-files/604-DirectoryContentsList.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3; write 8×2 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a51e8c` | `FileNode::AddNewNode(FinString const&, FinString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a52070` | `FileNode::FileNode()` | constructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a520e0` | `FileNode::~FileNode()` | destructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521a4` | `FileNode::GetName() const` | method | `unknown_return_t` **slot** | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521ac` | `FileNode::GetDisplayName() const` | method | `unknown_return_t` **slot** | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521ec` | `FileNode::GetPath() const` | method | `unknown_return_t` **slot** | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FileNode.h`.

<!-- header: global/F/FileNode.h -->
```cpp
// Draft header for `FileNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FileNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    FileNode();
    ~FileNode();
    // Methods.
    unknown_return_t AddNewNode(FinString const& a1, FinString const& a2, bool a3);
    unknown_return_t GetDisplayName() const;
    unknown_return_t GetName() const;
    unknown_return_t GetPath() const;
};
#pragma pack(pop)

static_assert(sizeof(FileNode) == 24, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FileNode, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FileNode, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FileNode, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
