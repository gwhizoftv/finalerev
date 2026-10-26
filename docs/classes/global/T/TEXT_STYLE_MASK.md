# `TEXT_STYLE_MASK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029056a0`, 2 slots in its first group | decoded vtable |
| Base classes | `BitVector` (public) | typeinfo |
| Functions | 12 in 4 file ranges | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) (9), [275](../../../source-files/275-MMROTS.CPP.md) (1), [530](../../../source-files/530-EXDATA.CPP.md) (1), [615](../../../source-files/615-TBROTS.CPP.md) (1) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()` | [275](../../../source-files/275-MMROTS.CPP.md) |
| 1 | function `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()` | [275](../../../source-files/275-MMROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004b31c0` | `TEXT_STYLE_MASK::~TEXT_STYLE_MASK()` | destructor | none | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004f0818` | `TEXT_STYLE_MASK::SetAllEFXFaceBits(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0880` | `TEXT_STYLE_MASK::SetAllEnigmaFontBits(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0924` | `TEXT_STYLE_MASK::AreAllEFXFaceBitsOn() const` | method | `unknown_return_t` **slot** | none | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0990` | `TEXT_STYLE_MASK::GetEFXBits() const` | method | `unknown_return_t` **slot** | none | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f09fc` | `TEXT_STYLE_MASK::ApplyStyle(TEXTSTYLE&, TEXTSTYLE const&, APPLY_STYLE_MODE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0a14` | `TEXT_STYLE_MASK::CopyStyle(TEXTSTYLE&, TEXTSTYLE const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0b74` | `TEXT_STYLE_MASK::ApplyStyleAdd(TEXTSTYLE&, TEXTSTYLE const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0c14` | `TEXT_STYLE_MASK::DiffStyles(TEXTSTYLE const&, TEXTSTYLE const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0d34` | `TEXT_STYLE_MASK::DiffStyles(ENIGMAFONT const&, ENIGMAFONT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1008a5604` | `TEXT_STYLE_MASK::TEXT_STYLE_MASK()` | constructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100a85a00` | `TEXT_STYLE_MASK::TEXT_STYLE_MASK(bool)` | constructor | none | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXT_STYLE_MASK.h`.

<!-- header: global/T/TEXT_STYLE_MASK.h -->
```cpp
// Draft header for `TEXT_STYLE_MASK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/B/BitVector.h"

#pragma pack(push, 1)
class TEXT_STYLE_MASK : public BitVector {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~TEXT_STYLE_MASK();  // slot 0
    // Constructors and destructor.
    TEXT_STYLE_MASK();
    TEXT_STYLE_MASK(bool a1);
    // Methods.
    unknown_return_t ApplyStyle(TEXTSTYLE& a1, TEXTSTYLE const& a2, APPLY_STYLE_MODE a3) const;
    unknown_return_t ApplyStyleAdd(TEXTSTYLE& a1, TEXTSTYLE const& a2) const;
    unknown_return_t AreAllEFXFaceBitsOn() const;
    unknown_return_t CopyStyle(TEXTSTYLE& a1, TEXTSTYLE const& a2) const;
    unknown_return_t DiffStyles(ENIGMAFONT const& a1, ENIGMAFONT const& a2, bool a3);
    unknown_return_t DiffStyles(TEXTSTYLE const& a1, TEXTSTYLE const& a2, bool a3);
    unknown_return_t GetEFXBits() const;
    unknown_return_t SetAllEFXFaceBits(bool a1);
    unknown_return_t SetAllEnigmaFontBits(bool a1);
};
#pragma pack(pop)
```
