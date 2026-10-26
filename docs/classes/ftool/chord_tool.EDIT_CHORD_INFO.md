# `ftool::chord_tool::EDIT_CHORD_INFO`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 1 file range | [558](../../source-files/558-ChordKeydown.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×22; write 8×2 | 11 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×8; write 2×2 | 7 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 2 | read 2×15; read 4×1 | 10 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×16 | 11 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 4 | read 4×6 | 6 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100926bb8` | `ftool::chord_tool::EDIT_CHORD_INFO::~EDIT_CHORD_INFO()` | destructor | none | none | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926bf4` | `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText(edraw::IMTRACKER const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926c54` | `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926ed8` | `ftool::chord_tool::EDIT_CHORD_INFO::InsertText(__CFAttributedString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926f50` | `ftool::chord_tool::EDIT_CHORD_INFO::InsertText(__CFString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926fbc` | `ftool::chord_tool::EDIT_CHORD_INFO::SetupInitialChordText(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927388` | `ftool::chord_tool::EDIT_CHORD_INFO::ReHighlightEditText(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009273f0` | `ftool::chord_tool::EDIT_CHORD_INFO::SetupEditTextPaint()` | method | `unknown_return_t` **slot** | none | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927470` | `ftool::chord_tool::EDIT_CHORD_INFO::CloseEditText(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927564` | `ftool::chord_tool::EDIT_CHORD_INFO::SaveEditText(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927840` | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextClick(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009278b4` | `ftool::chord_tool::EDIT_CHORD_INFO::DoCloseByKey(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009278e8` | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChordHorizontally(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927964` | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChord(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009279c8` | `ftool::chord_tool::EDIT_CHORD_INFO::GetCurrentChordYPos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927a14` | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChordVertically(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927b28` | `ftool::chord_tool::EDIT_CHORD_INFO::UpdateCursor()` | method | `unknown_return_t` **slot** | none | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927c5c` | `ftool::chord_tool::EDIT_CHORD_INFO::InterceptSpecialKeydown(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927d44` | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextKey(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/chord_tool.EDIT_CHORD_INFO.h`.

<!-- header: ftool/chord_tool.EDIT_CHORD_INFO.h -->
```cpp
// Draft header for `ftool::chord_tool::EDIT_CHORD_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace chord_tool {
#pragma pack(push, 1)
class EDIT_CHORD_INFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[30];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    // Constructors and destructor.
    ~EDIT_CHORD_INFO();
    // Methods.
    unknown_return_t CloseEditText(bool a1, bool a2);
    unknown_return_t DoCloseByKey(int a1);
    unknown_return_t DoEditTextClick(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoEditTextKey(TM_KEYDOWN_DATA const& a1);
    unknown_return_t GetCurrentChordYPos(bool a1);
    unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3);
    unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3);
    unknown_return_t InterceptSpecialKeydown(TM_KEYDOWN_DATA const& a1);
    unknown_return_t MoveEditChord(bool a1, bool a2);
    unknown_return_t MoveEditChordHorizontally(TM_KEYDOWN_DATA const& a1);
    unknown_return_t MoveEditChordVertically(int a1);
    unknown_return_t OpenEditText(edraw::IMTRACKER const& a1, int a2);
    unknown_return_t OpenEditText(int a1, int a2);
    unknown_return_t ReHighlightEditText(bool a1);
    unknown_return_t SaveEditText(bool a1);
    unknown_return_t SetupEditTextPaint();
    unknown_return_t SetupInitialChordText(int a1, int a2);
    unknown_return_t UpdateCursor();
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::chord_tool::EDIT_CHORD_INFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ftool::chord_tool::EDIT_CHORD_INFO, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ftool::chord_tool::EDIT_CHORD_INFO, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ftool::chord_tool::EDIT_CHORD_INFO, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(ftool::chord_tool::EDIT_CHORD_INFO, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
