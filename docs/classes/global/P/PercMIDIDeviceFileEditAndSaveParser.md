# `PercMIDIDeviceFileEditAndSaveParser`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029007f0`, 2 slots in its first group | decoded vtable |
| Base classes | `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` (public) | typeinfo |
| Functions | 7 in 1 file range | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) |
| 1 | function `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c287c` | `PercMIDIDeviceFileEditAndSaveParser::StartElement(char const*, char const**)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2d64` | `PercMIDIDeviceFileEditAndSaveParser::Write(char const*, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c3004` | `PercMIDIDeviceFileEditAndSaveParser::WritePercMapItems(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c31d0` | `PercMIDIDeviceFileEditAndSaveParser::EndElement(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c35d0` | `PercMIDIDeviceFileEditAndSaveParser::Characters(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c55f4` | `PercMIDIDeviceFileEditAndSaveParser::~PercMIDIDeviceFileEditAndSaveParser()` | destructor | none | none | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c5964` | `PercMIDIDeviceFileEditAndSaveParser::PercMIDIDeviceFileEditAndSaveParser(bool, FinUString const&, PercussionMIDIMap&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercMIDIDeviceFileEditAndSaveParser.h`.

<!-- header: global/P/PercMIDIDeviceFileEditAndSaveParser.h -->
```cpp
// Draft header for `PercMIDIDeviceFileEditAndSaveParser`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercMIDIDeviceFileEditAndSaveParser {
public:
    // Bases from typeinfo, not written here: PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~PercMIDIDeviceFileEditAndSaveParser();  // slot 0
    // Constructors and destructor.
    PercMIDIDeviceFileEditAndSaveParser(bool a1, FinUString const& a2, PercussionMIDIMap& a3);
    // Methods.
    unknown_return_t Characters(char const* a1, int a2);
    unknown_return_t EndElement(char const* a1);
    unknown_return_t StartElement(char const* a1, char const** a2);
    unknown_return_t Write(char const* a1, ...);
    unknown_return_t WritePercMapItems(int a1);
};
#pragma pack(pop)
```
