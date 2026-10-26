# `STYLE_RUN_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 2, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f3558`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<STYLERUN>` (public) | typeinfo |
| Functions | 15 in 1 file range | [337](../../../source-files/337-PLAYDISK.CPP.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | [337](../../../source-files/337-PLAYDISK.CPP.md) |
| 1 | function `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | [337](../../../source-files/337-PLAYDISK.CPP.md) |
| 2 | function `FinVector<STYLERUN>::SetSize(int)` | [337](../../../source-files/337-PLAYDISK.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005de0c4` | `STYLE_RUN_LIST::STYLE_RUN_LIST()` | constructor | none | none | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de0e0` | `STYLE_RUN_LIST::STYLE_RUN_LIST(STYLE_RUN_LIST const&)` | constructor | none | `a1` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de128` | `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | destructor | none | none | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de1b0` | `STYLE_RUN_LIST::operator=(STYLE_RUN_LIST const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de1e8` | `STYLE_RUN_LIST::SetLocalStyles(TEXT_STYLE_LIST&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de1f0` | `STYLE_RUN_LIST::AdjustTextIndexes(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de268` | `STYLE_RUN_LIST::FindStyleRun(int, bool, STYLERUN*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de3b8` | `STYLE_RUN_LIST::AddRun(int, STYLESCOPE, short, STYLETYPE, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de6c0` | `STYLE_RUN_LIST::DeleteRun(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de974` | `STYLE_RUN_LIST::GetStyleRefCount(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de9cc` | `STYLE_RUN_LIST::DuplicateRun(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dea8c` | `STYLE_RUN_LIST::DeleteRunRange(int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005debb8` | `STYLE_RUN_LIST::CondenseRuns(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dec74` | `STYLE_RUN_LIST::CondenseTextRegionRuns(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ded60` | `STYLE_RUN_LIST::GetStyle(int, STYLERUN*, TEXTSTYLE_LISTELEM&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [337](../../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:337` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STYLE_RUN_LIST.h`.

<!-- header: global/S/STYLE_RUN_LIST.h -->
```cpp
// Draft header for `STYLE_RUN_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STYLE_RUN_LIST {
public:
    // Bases from typeinfo, not written here: FinVector<STYLERUN> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~STYLE_RUN_LIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<STYLERUN>::SetSize(int)`
    // Constructors and destructor.
    STYLE_RUN_LIST();
    STYLE_RUN_LIST(STYLE_RUN_LIST const& a1);
    // Methods.
    unknown_return_t AddRun(int a1, STYLESCOPE a2, short a3, STYLETYPE a4, bool a5, bool a6, int a7);
    unknown_return_t AdjustTextIndexes(int a1, int a2, int a3);
    unknown_return_t CondenseRuns(int a1, int a2);
    unknown_return_t CondenseTextRegionRuns(int a1, int a2);
    unknown_return_t DeleteRun(int a1);
    unknown_return_t DeleteRunRange(int a1, int a2, bool a3, bool a4);
    unknown_return_t DuplicateRun(int a1, bool a2);
    unknown_return_t FindStyleRun(int a1, bool a2, STYLERUN* a3) const;
    unknown_return_t GetStyle(int a1, STYLERUN* a2, TEXTSTYLE_LISTELEM& a3) const;
    unknown_return_t GetStyleRefCount(short a1);
    unknown_return_t SetLocalStyles(TEXT_STYLE_LIST& a1);
    unknown_return_t operator=(STYLE_RUN_LIST const& a1);
};
#pragma pack(pop)
```
