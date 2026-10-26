# `FCCommandShortcut`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (exact) | `std::vector<FCCommandShortcut>` holds `SIZE_MAX / 12` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1; write 8×2 | 3 | `unsigned int` | `commandID` | record layout field 1: `unsigned int` |
| `0x0004` | 4 | read 4×3; write 4×2 | 3 | `int` | `key` | record layout field 2: `int` |
| `0x0008` | 1 | read 1×2; write 1×3 | 5 | `bool` | `ctrl` | record layout field 3: `bool` |
| `0x0009` | 1 | read 1×2; write 1×3 | 5 | `bool` | `alt` | record layout field 4: `bool` |
| `0x000a` | 1 | read 1×2; write 1×3 | 5 | `bool` | `shift` | record layout field 5: `bool` |
| `0x000b` | 1 | read 1×2; write 1×3 | 5 | `bool` | `macCtrl` | record layout field 6: `bool` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10030afb8` | `FCCommandShortcut::FCCommandShortcut(TM_KEYDOWN_DATA const&)` | constructor | none | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030b01c` | `FCCommandShortcut::GetVirtualKeyFromKeyCode(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030b044` | `FCCommandShortcut::FCCommandShortcut(FCCommandShortcut const&)` | constructor | none | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030b070` | `FCCommandShortcut::operator=(FCCommandShortcut const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030b0b8` | `FCCommandShortcut::KeystrokeString(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030b570` | `FCCommandShortcut::GetKeyCodeFromVirtualKey(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030d604` | `FCCommandShortcut::MacSetMenuItemKeyShort(EMENU, unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCCommandShortcut.h`.

<!-- header: global/F/FCCommandShortcut.h -->
```cpp
// Draft header for `FCCommandShortcut`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCCommandShortcut {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    unsigned int commandID;  // +0x0, 4 bytes, record layout field 1: `unsigned int`
    int key;  // +0x4, 4 bytes, record layout field 2: `int`
    bool ctrl;  // +0x8, 1 bytes, record layout field 3: `bool`
    bool alt;  // +0x9, 1 bytes, record layout field 4: `bool`
    bool shift;  // +0xa, 1 bytes, record layout field 5: `bool`
    bool macCtrl;  // +0xb, 1 bytes, record layout field 6: `bool`
    // Constructors and destructor.
    FCCommandShortcut(TM_KEYDOWN_DATA const& a1);
    FCCommandShortcut(FCCommandShortcut const& a1);
    // Methods.
    unknown_return_t GetKeyCodeFromVirtualKey(int a1);
    unknown_return_t GetVirtualKeyFromKeyCode(char a1);
    unknown_return_t KeystrokeString(FinUString& a1) const;
    unknown_return_t MacSetMenuItemKeyShort(EMENU a1, unsigned short a2, bool a3) const;
    unknown_return_t operator=(FCCommandShortcut const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FCCommandShortcut) == 12, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCCommandShortcut, commandID) == 0x0, "");
static_assert(__builtin_offsetof(FCCommandShortcut, key) == 0x4, "");
static_assert(__builtin_offsetof(FCCommandShortcut, ctrl) == 0x8, "");
static_assert(__builtin_offsetof(FCCommandShortcut, alt) == 0x9, "");
static_assert(__builtin_offsetof(FCCommandShortcut, shift) == 0xa, "");
static_assert(__builtin_offsetof(FCCommandShortcut, macCtrl) == 0xb, "");
#pragma clang diagnostic pop
```
