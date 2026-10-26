# `ftool::chord_tool::ChordMenu`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [290](../../source-files/290-LyricsMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e5b34` | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [290](../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e6434` | `ftool::chord_tool::ChordMenu::LinkChord(int)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [290](../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:290` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/chord_tool.ChordMenu.h`.

<!-- header: ftool/chord_tool.ChordMenu.h -->
```cpp
// Draft header for `ftool::chord_tool::ChordMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace chord_tool {
#pragma pack(push, 1)
class ChordMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    // Methods.
    unknown_return_t Command(TM_MENU_DATA const& a1);
    unknown_return_t LinkChord(int a1);
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::chord_tool::ChordMenu, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
