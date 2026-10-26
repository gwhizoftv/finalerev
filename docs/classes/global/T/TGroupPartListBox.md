# `TGroupPartListBox`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100729234` | `TGroupPartListBox::InsertItem(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729400` | `TGroupPartListBox::CountInstruments() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729474` | `TGroupPartListBox::GetData(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729478` | `TGroupPartListBox::DeleteItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729480` | `TGroupPartListBox::Clear()` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TGroupPartListBox.h`.

<!-- header: global/T/TGroupPartListBox.h -->
```cpp
// Draft header for `TGroupPartListBox`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TGroupPartListBox {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t Clear();
    unknown_return_t CountInstruments() const;
    unknown_return_t DeleteItem(int a1);
    unknown_return_t GetData(short a1) const;
    unknown_return_t InsertItem(int a1, int a2);
};
#pragma pack(pop)
```
