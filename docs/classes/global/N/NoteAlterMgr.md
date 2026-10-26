# `NoteAlterMgr`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e7958`, 14 slots in its first group | decoded vtable |
| Base classes | `NoteDetailsMgr` (public) | typeinfo |
| Functions | 13 in 11 file ranges | [224](../../../source-files/224-CCPIROTS.CPP.md) (2), [308](../../../source-files/308-DELTGFEN.CPP.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1), [112](../../../source-files/112-ETFFMTS.CPP.md) (1), [148](../../../source-files/148-TextEncoding.cpp.md) (1), [431](../../../source-files/431-FCPartDefinition.cpp.md) (1), [489](../../../source-files/489-MASSEDIT.CPP.md) (1), … |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 3 | function `NoteAlterMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 4 | function `NoteAlterMgr::CreateLibPacket()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 5 | function `NoteAlterMgr::WhichDetailFormat(short, FinVersion const&, FinVersion const&)` | [112](../../../source-files/112-ETFFMTS.CPP.md) |
| 6 | function `NoteAlterMgr::ClipEntryDetails(LIBFILE&, short, short, int, int)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 7 | function `NoteAlterMgr::PasteEntryDetails(LIBFILE&, int, int, int, MMMem const&, bool&, bool, bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 8 | function `NoteAlterMgr::CleanEntryDetails(int&, CLEANUP_STATS&)` | [600](../../../source-files/600-DCROTS.CPP.md) |
| 9 | function `NoteAlterMgr::DeleteEntryDetails(int)` | [308](../../../source-files/308-DELTGFEN.CPP.md) |
| 10 | function `NoteAlterMgr::RemoveAllForPart()` | [431](../../../source-files/431-FCPartDefinition.cpp.md) |
| 11 | function `NoteAlterMgr::DeleteNoteDetails(int, short, unsigned int&, unsigned short&)` | [308](../../../source-files/308-DELTGFEN.CPP.md) |
| 12 | function `NoteAlterMgr::MoveNoteDetails(int, MOVE_NOTE_DETAILS_TABLE const&)` | [630](../../../source-files/630-TRANMASK.CPP.md) |
| 13 | function `NoteAlterMgr::CopyTGFDetails(short, short, TENTRY const*, short, short, short, LTGRAF&, bool, TENTRY const*, TENTRY*, bool)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `NoteAlterMgr::~NoteAlterMgr()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10017a180` | `NoteAlterMgr::HasText()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1001ee1f8` | `NoteAlterMgr::WhichDetailFormat(short, FinVersion const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [112](../../../source-files/112-ETFFMTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x1002add0c` | `NoteAlterMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1003dd480` | `NoteAlterMgr::ClipEntryDetails(LIBFILE&, short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003ddfc0` | `NoteAlterMgr::PasteEntryDetails(LIBFILE&, int, int, int, MMMem const&, bool&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x10055c75c` | `NoteAlterMgr::DeleteEntryDetails(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055ca48` | `NoteAlterMgr::DeleteNoteDetails(int, short, unsigned int&, unsigned short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10073ad20` | `NoteAlterMgr::RemoveAllForPart()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10080add0` | `NoteAlterMgr::CopyTGFDetails(short, short, TENTRY const*, short, short, short, LTGRAF&, bool, TENTRY const*, TENTRY*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1009b8e88` | `NoteAlterMgr::CreateLibPacket()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x100a3ba84` | `NoteAlterMgr::CleanEntryDetails(int&, CLEANUP_STATS&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100aceb20` | `NoteAlterMgr::MoveNoteDetails(int, MOVE_NOTE_DETAILS_TABLE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteAlterMgr.h`.

<!-- header: global/N/NoteAlterMgr.h -->
```cpp
// Draft header for `NoteAlterMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteAlterMgr {
public:
    // Bases from typeinfo, not written here: NoteDetailsMgr (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NoteAlterMgr();  // slot 0
    virtual unknown_return_t HasText();  // slot 2
    virtual unknown_return_t EncodeText(TEXT_ENCODING a1, ENCODETEXT_DATA_BASE& a2);  // slot 3
    virtual unknown_return_t CreateLibPacket();  // slot 4
    virtual unknown_return_t WhichDetailFormat(short a1, FinVersion const& a2, FinVersion const& a3);  // slot 5
    virtual unknown_return_t ClipEntryDetails(LIBFILE& a1, short a2, short a3, int a4, int a5);  // slot 6
    virtual unknown_return_t PasteEntryDetails(LIBFILE& a1, int a2, int a3, int a4, MMMem const& a5, bool& a6, bool a7, bool a8);  // slot 7
    virtual unknown_return_t CleanEntryDetails(int& a1, CLEANUP_STATS& a2);  // slot 8
    virtual unknown_return_t DeleteEntryDetails(int a1);  // slot 9
    virtual unknown_return_t RemoveAllForPart();  // slot 10
    virtual unknown_return_t DeleteNoteDetails(int a1, short a2, unsigned int& a3, unsigned short& a4);  // slot 11
    virtual unknown_return_t MoveNoteDetails(int a1, MOVE_NOTE_DETAILS_TABLE const& a2);  // slot 12
    virtual unknown_return_t CopyTGFDetails(short a1, short a2, TENTRY const* a3, short a4, short a5, short a6, LTGRAF& a7, bool a8, TENTRY const* a9, TENTRY* a10, bool a11);  // slot 13
};
#pragma pack(pop)
```
