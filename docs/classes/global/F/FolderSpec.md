# `FolderSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 4, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 9 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [13](../../../source-files/013-MusicWindowController.mm.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; write 8×4 | 7 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 1 | write 1×5 | 5 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100029e48` | `FolderSpec::FolderSpec(FSRef&)` | constructor | none | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100029ea8` | `FolderSpec::SetFromCFURLRef(__CFURL const* const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100029ef8` | `FolderSpec::FolderSpec(__CFURL const* const&)` | constructor | none | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100029f24` | `FolderSpec::~FolderSpec()` | destructor | none | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100029f58` | `FolderSpec::CopyCFURLRef() const` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100029fbc` | `FolderSpec::FolderSpec(FolderSpec const&)` | constructor | none | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100029fec` | `FolderSpec::operator=(FolderSpec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002a028` | `FolderSpec::GetPath() const` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002a1fc` | `FolderSpec::VerifyDirectory()` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002a294` | `FolderSpec::IsEmpty() const` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002a298` | `FolderSpec::GetFSRef(FSRef&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FolderSpec.h`.

<!-- header: global/F/FolderSpec.h -->
```cpp
// Draft header for `FolderSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FolderSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    // Constructors and destructor.
    FolderSpec(FSRef& a1);
    FolderSpec(__CFURL const* const& a1);
    ~FolderSpec();
    FolderSpec(FolderSpec const& a1);
    // Methods.
    unknown_return_t CopyCFURLRef() const;
    unknown_return_t GetFSRef(FSRef& a1) const;
    unknown_return_t GetPath() const;
    unknown_return_t IsEmpty() const;
    unknown_return_t SetFromCFURLRef(__CFURL const* const& a1);
    unknown_return_t VerifyDirectory();
    unknown_return_t operator=(FolderSpec const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FolderSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FolderSpec, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
