# `WizardKeySig`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [615](../../../source-files/615-TBROTS.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×14; write 8×1 | 10 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a7e038` | `WizardKeySig::WizardKeySig()` | constructor | none | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e084` | `WizardKeySig::~WizardKeySig()` | destructor | none | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e0b0` | `WizardKeySig::RedrawFrame() const` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e0dc` | `WizardKeySig::DoFrameScroll(unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e0f0` | `WizardKeySig::DoPopup(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e138` | `WizardKeySig::InitKeySig(EDLG, short, ECNTL)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e220` | `WizardKeySig::SetupKeySigInDoc() const` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2bc` | `WizardKeySig::GetHideKeySigShowAccis() const` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2d0` | `WizardKeySig::SetHideKeySigShowAccis(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2dc` | `WizardKeySig::GetIsKeyless() const` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/W/WizardKeySig.h`.

<!-- header: global/W/WizardKeySig.h -->
```cpp
// Draft header for `WizardKeySig`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class WizardKeySig {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    WizardKeySig();
    ~WizardKeySig();
    // Methods.
    unknown_return_t DoFrameScroll(unsigned int a1, unsigned int a2);
    unknown_return_t DoPopup(EDLG a1, short a2);
    unknown_return_t GetHideKeySigShowAccis() const;
    unknown_return_t GetIsKeyless() const;
    unknown_return_t InitKeySig(EDLG a1, short a2, ECNTL a3);
    unknown_return_t RedrawFrame() const;
    unknown_return_t SetHideKeySigShowAccis(bool a1);
    unknown_return_t SetupKeySigInDoc() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(WizardKeySig, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
