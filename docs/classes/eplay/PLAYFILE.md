# `eplay::PLAYFILE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,144 bytes | |
| Polymorphic | yes: vtable `0x1028e2a78`, 15 slots in its first group | decoded vtable |
| Base classes | `ENIGMAFILE` (public) | typeinfo |
| Functions | 8 in 5 file ranges | [128](../../source-files/128-OPNPLAMB.CPP.md) (2), [185](../../source-files/185-MIDIFILE.CPP.md) (2), [337](../../source-files/337-PLAYDISK.CPP.md) (2), [40](../../source-files/040-MACFILE.CPP.md) (1), [327](../../source-files/327-EdbPlay.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 2 | read 2×4; write 2×4 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0470` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0470` **slot** | observed accesses |
| `0x0474` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0474` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ETFFILE::~ETFFILE()` | [185](../../source-files/185-MIDIFILE.CPP.md) |
| 1 | function `ETFFILE::~ETFFILE()` | [185](../../source-files/185-MIDIFILE.CPP.md) |
| 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](../../source-files/035-FCBaselineView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b94f4` | `eplay::PLAYFILE::GetPlaybackFileName(eplay::PLAYMODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [40](../../source-files/040-MACFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x100232458` | `eplay::PLAYFILE::GetPlayPacket(eplay::GPP_COMMAND, eplay::PLAYPACKET&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002325d8` | `eplay::PLAYFILE::LoadPlayDiskBuffers()` | method | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100339350` | `eplay::PLAYFILE::~PLAYFILE()` | destructor | none | none | [185](../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c580` | `eplay::PLAYFILE::PLAYFILE()` | constructor | none | none | [185](../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1005ba7c4` | `eplay::PLAYFILE::LoadPlayFileFromPlayList()` | method | `unknown_return_t` **slot** | none | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005e1240` | `eplay::PLAYFILE::do_InitDiskPlayback(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e1354` | `eplay::PLAYFILE::InitDiskPlayback(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PLAYFILE.h`.

<!-- header: eplay/PLAYFILE.h -->
```cpp
// Draft header for `eplay::PLAYFILE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENIGMAFILE.h"

namespace eplay {
#pragma pack(push, 1)
class PLAYFILE : public ENIGMAFILE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[1030];
    int32_t field_0x0470;  // +0x470, 4 bytes, observed accesses
    int32_t field_0x0474;  // +0x474, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PLAYFILE();  // slot 0
    // Constructors and destructor.
    PLAYFILE();
    // Methods.
    unknown_return_t GetPlayPacket(eplay::GPP_COMMAND a1, eplay::PLAYPACKET& a2);
    unknown_return_t GetPlaybackFileName(eplay::PLAYMODE a1);
    unknown_return_t InitDiskPlayback(bool a1, bool a2, bool a3);
    unknown_return_t LoadPlayDiskBuffers();
    unknown_return_t LoadPlayFileFromPlayList();
    unknown_return_t do_InitDiskPlayback(bool a1, bool a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::PLAYFILE, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(eplay::PLAYFILE, field_0x0470) == 0x470, "");
static_assert(__builtin_offsetof(eplay::PLAYFILE, field_0x0474) == 0x474, "");
#pragma clang diagnostic pop
```
