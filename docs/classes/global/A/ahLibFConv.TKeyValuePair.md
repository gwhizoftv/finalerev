# `ahLibFConv::TKeyValuePair`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10082922c` | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&)` | constructor | none | `a1` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008297e4` | `ahLibFConv::TKeyValuePair::TextStr()` | method | `unknown_return_t` **slot** | none | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829dac` | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::TKeyValuePair const&)` | constructor | none | `a1` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829df4` | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | constructor | none | `a1`, `a2` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.TKeyValuePair.h`.

<!-- header: global/A/ahLibFConv.TKeyValuePair.h -->
```cpp
// Draft header for `ahLibFConv::TKeyValuePair`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::TKeyValuePair {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[32];
    // Constructors and destructor.
    TKeyValuePair(ahLibFConv::CharString const& a1);
    TKeyValuePair(ahLibFConv::TKeyValuePair const& a1);
    TKeyValuePair(ahLibFConv::CharString const& a1, ahLibFConv::CharString const& a2);
    // Methods.
    unknown_return_t TextStr();
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::TKeyValuePair) == 32, "size from allocation evidence");
```
