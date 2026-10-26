# `UMidiPatchGroupForMCMMixer`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ee080`, 7 slots in its first group | decoded vtable |
| Base classes | `UMidiPatchGroup` (public) | typeinfo |
| Functions | 6 in 1 file range | [293](../../../source-files/293-Mixer.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UMidiPatchGroupForMCMMixer::SyncCoreMIDIPatchPopup()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 1 | function `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 2 | function `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 3 | function `UMidiPatchGroupForMCMMixer::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 4 | function `UMidiPatchGroupForMCMMixer::SetEDLGItemVirtualChannel(short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 5 | function `UMidiPatchGroupForMCMMixer::OnWM_COMMAND(int, int, long, long)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 6 | function `UMidiPatchGroupForMCMMixer::UpdateCommandStatus(EHICommand const&)` | [293](../../../source-files/293-Mixer.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f2324` | `UMidiPatchGroupForMCMMixer::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f23f0` | `UMidiPatchGroupForMCMMixer::SetEDLGItemVirtualChannel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2524` | `UMidiPatchGroupForMCMMixer::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f28a0` | `UMidiPatchGroupForMCMMixer::UpdateCommandStatus(EHICommand const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2a1c` | `UMidiPatchGroupForMCMMixer::SyncCoreMIDIPatchPopup()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6388` | `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | destructor | none | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UMidiPatchGroupForMCMMixer.h`.

<!-- header: global/U/UMidiPatchGroupForMCMMixer.h -->
```cpp
// Draft header for `UMidiPatchGroupForMCMMixer`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UMidiPatchGroup.h"

#pragma pack(push, 1)
class UMidiPatchGroupForMCMMixer : public UMidiPatchGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual unknown_return_t SyncCoreMIDIPatchPopup();  // slot 0
    virtual ~UMidiPatchGroupForMCMMixer();  // slot 1
    virtual unknown_return_t Init(EDLG a1, fcdlg::FCFinaleDialog* a2, short a3, short a4, short a5, short a6, short a7, short a8, short a9, short a10, short a11, short a12, short a13, short a14, short a15, short a16, short a17, short a18, bool a19);  // slot 3
    virtual unknown_return_t SetEDLGItemVirtualChannel(short a1);  // slot 4
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 5
    virtual unknown_return_t UpdateCommandStatus(EHICommand const& a1);  // slot 6
};
#pragma pack(pop)
```
