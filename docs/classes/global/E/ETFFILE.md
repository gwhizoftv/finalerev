# `ETFFILE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e8fb0`, 15 slots in its first group | decoded vtable |
| Base classes | `ENIGMAFILE` (public) | typeinfo |
| Functions | 4 in 3 file ranges | [112](../../../source-files/112-ETFFMTS.CPP.md) (2), [47](../../../source-files/047-FloatWindowHandler.cpp.md) (1), [185](../../../source-files/185-MIDIFILE.CPP.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ETFFILE::~ETFFILE()` | [185](../../../source-files/185-MIDIFILE.CPP.md) |
| 1 | function `ETFFILE::~ETFFILE()` | [185](../../../source-files/185-MIDIFILE.CPP.md) |
| 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d38f8` | `ETFFILE::WriteETFString(char const*, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [47](../../../source-files/047-FloatWindowHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:47` |
| `0x1001ed3a8` | `ETFFILE::WhichOtherFormat(short, unsigned short, short, FinVersion const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [112](../../../source-files/112-ETFFMTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x1001edf90` | `ETFFILE::WhichDetailFormat(short, short, FinVersion const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [112](../../../source-files/112-ETFFMTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x100339350` | `ETFFILE::~ETFFILE()` | destructor | none | none | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ETFFILE.h`.

<!-- header: global/E/ETFFILE.h -->
```cpp
// Draft header for `ETFFILE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENIGMAFILE.h"

#pragma pack(push, 1)
class ETFFILE : public ENIGMAFILE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ETFFILE();  // slot 0
    // Methods.
    unknown_return_t WhichDetailFormat(short a1, short a2, FinVersion const& a3, FinVersion const& a4);
    unknown_return_t WhichOtherFormat(short a1, unsigned short a2, short a3, FinVersion const& a4, FinVersion const& a5);
    unknown_return_t WriteETFString(char const* a1, int a2, bool a3);
};
#pragma pack(pop)
```
