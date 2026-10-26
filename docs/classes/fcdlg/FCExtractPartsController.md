# `fcdlg::FCExtractPartsController`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 384 bytes (allocation) | `operator new(384)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 1 file range | [532](../../source-files/532-ExtractParts.cpp.md) (18) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×11; write 8×1 | 9 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0068` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0074` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0078` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x0090` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 2 | read 2×2; write 16×1 | 3 | `int16_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a6` | 2 | read 2×5; write 2×1 | 5 | `int16_t` **slot** | `field_0x00a6` **slot** | observed accesses |
| `0x00a8` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x0158` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0178` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0178` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008b204c` | `fcdlg::FCExtractPartsController::Init()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b217c` | `fcdlg::FCExtractPartsController::OpenPartFiles() const` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b22d0` | `fcdlg::FCExtractPartsController::DoOK()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2494` | `fcdlg::FCExtractPartsController::DoExtpartsGenerate()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b24ec` | `fcdlg::FCExtractPartsController::DoExtpartsManageParts()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2580` | `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2f48` | `fcdlg::FCExtractPartsController::FCExtractPartsController(fcdlg::FCExtractPartsDlg&)` | constructor | none | `a1` **slots** | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3054` | `fcdlg::FCExtractPartsController::InitLinkedPartsControls()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b30dc` | `fcdlg::FCExtractPartsController::SetFileNameEditText()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b318c` | `fcdlg::FCExtractPartsController::GeneratePartFiles()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b333c` | `fcdlg::FCExtractPartsController::GetNameFromScore(FinString)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3728` | `fcdlg::FCExtractPartsController::GetFileNameEditText()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3830` | `fcdlg::FCExtractPartsController::GeneratePartFile()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3a48` | `fcdlg::FCExtractPartsController::SetStaffAttributes() const` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3afc` | `fcdlg::FCExtractPartsController::SavePartFile()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4048` | `fcdlg::FCExtractPartsController::GetPartFileName()` | method | `unknown_return_t` **slot** | none | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b47c8` | `fcdlg::FCExtractPartsController::GetPartFirstStaffNum(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b49e4` | `fcdlg::FCExtractPartsController::GetPartFirstSlotNum(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCExtractPartsController.h`.

<!-- header: fcdlg/FCExtractPartsController.h -->
```cpp
// Draft header for `fcdlg::FCExtractPartsController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCExtractPartsController {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[88];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    uint8_t unknown_0x0072[2];
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[1];
    int32_t field_0x007a;  // +0x7a, 4 bytes, observed accesses
    uint8_t unknown_0x007e[18];
    int32_t field_0x0090;  // +0x90, 4 bytes, observed accesses
    uint8_t unknown_0x0094[4];
    int16_t field_0x0098;  // +0x98, 2 bytes, observed accesses
    uint8_t unknown_0x009a[6];
    uint8_t field_0x00a0;  // +0xa0, 1 bytes, observed accesses
    uint8_t unknown_0x00a1[5];
    int16_t field_0x00a6;  // +0xa6, 2 bytes, observed accesses
    int16_t field_0x00a8;  // +0xa8, 2 bytes, observed accesses
    uint8_t unknown_0x00aa[174];
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    uint8_t unknown_0x0160[24];
    int64_t field_0x0178;  // +0x178, 8 bytes, observed accesses
    // Constructors and destructor.
    FCExtractPartsController(fcdlg::FCExtractPartsDlg& a1);
    // Methods.
    unknown_return_t DoExtpartsGenerate();
    unknown_return_t DoExtpartsManageParts();
    unknown_return_t DoExtpartsSaveIn();
    unknown_return_t DoOK();
    unknown_return_t GeneratePartFile();
    unknown_return_t GeneratePartFiles();
    unknown_return_t GetFileNameEditText();
    unknown_return_t GetNameFromScore(FinString a1);
    unknown_return_t GetPartFileName();
    unknown_return_t GetPartFirstSlotNum(short& a1);
    unknown_return_t GetPartFirstStaffNum(short& a1);
    unknown_return_t Init();
    unknown_return_t InitLinkedPartsControls();
    unknown_return_t OpenPartFiles() const;
    unknown_return_t SavePartFile();
    unknown_return_t SetFileNameEditText();
    unknown_return_t SetStaffAttributes() const;
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::FCExtractPartsController) == 384, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x00a6) == 0xa6, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(fcdlg::FCExtractPartsController, field_0x0178) == 0x178, "");
#pragma clang diagnostic pop
```
