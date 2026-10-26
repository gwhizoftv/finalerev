# `edlg::BRACKETSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [159](../../source-files/159-CHRDPROC.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×12; read 16×3; write 32×1 | 9 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×12 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×15 | 9 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×12; write 2×5 | 8 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×12; write 2×4 | 6 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×4; write 2×3 | 4 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e7750` | `edlg::BRACKETSTUFF::BracketBoxProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7998` | `edlg::BRACKETSTUFF::InitBracketDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7b34` | `edlg::BRACKETSTUFF::ExtractBracketSettings()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7c58` | `edlg::BRACKETSTUFF::AddBracket()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7d34` | `edlg::BRACKETSTUFF::DeleteBracket()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7e68` | `edlg::BRACKETSTUFF::DoBracketNumberText()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7f2c` | `edlg::BRACKETSTUFF::InstallBracketSettings()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8080` | `edlg::BRACKETSTUFF::UpdateBracketNum() const` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8100` | `edlg::BRACKETSTUFF::InitBracket(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e81d4` | `edlg::BRACKETSTUFF::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/BRACKETSTUFF.h`.

<!-- header: edlg/BRACKETSTUFF.h -->
```cpp
// Draft header for `edlg::BRACKETSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class BRACKETSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    // Methods.
    unknown_return_t AddBracket();
    unknown_return_t BracketBoxProc(EDLG a1, unsigned int a2, long a3, long a4);
    unknown_return_t CheckDependencies() const;
    unknown_return_t DeleteBracket();
    unknown_return_t DoBracketNumberText();
    unknown_return_t ExtractBracketSettings();
    unknown_return_t InitBracket(short a1);
    unknown_return_t InitBracketDlg(EDLG a1);
    unknown_return_t InstallBracketSettings();
    unknown_return_t UpdateBracketNum() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::BRACKETSTUFF, field_0x0036) == 0x36, "");
#pragma clang diagnostic pop
```
