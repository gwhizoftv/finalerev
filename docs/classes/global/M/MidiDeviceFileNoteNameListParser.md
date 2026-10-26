# `MidiDeviceFileNoteNameListParser`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102900740`, 2 slots in its first group | decoded vtable |
| Base classes | `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` (public) | typeinfo |
| Functions | 5 in 1 file range | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) |
| 1 | function `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c392c` | `MidiDeviceFileNoteNameListParser::~MidiDeviceFileNoteNameListParser()` | destructor | none | none | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3a14` | `MidiDeviceFileNoteNameListParser::StartElement(char const*, char const**)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c4058` | `MidiDeviceFileNoteNameListParser::EndElement(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c415c` | `MidiDeviceFileNoteNameListParser::Characters(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c57c8` | `MidiDeviceFileNoteNameListParser::MidiDeviceFileNoteNameListParser()` | constructor | none | none | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MidiDeviceFileNoteNameListParser.h`.

<!-- header: global/M/MidiDeviceFileNoteNameListParser.h -->
```cpp
// Draft header for `MidiDeviceFileNoteNameListParser`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MidiDeviceFileNoteNameListParser {
public:
    // Bases from typeinfo, not written here: PercXMLParseTemplate<MidiDeviceFileNoteNameListParser> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MidiDeviceFileNoteNameListParser();  // slot 0
    // Constructors and destructor.
    MidiDeviceFileNoteNameListParser();
    // Methods.
    unknown_return_t Characters(char const* a1, int a2);
    unknown_return_t EndElement(char const* a1);
    unknown_return_t StartElement(char const* a1, char const** a2);
};
#pragma pack(pop)
```
