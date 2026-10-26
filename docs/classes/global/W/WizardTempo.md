# `WizardTempo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [339](../../../source-files/339-WizardTempo.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 4 | read 4×7; read 8×1; write 4×1; write 8×1 | 7 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | read 2×1; read 4×3 | 4 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005eec14` | `WizardTempo::WizardTempo()` | constructor | none | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec48` | `WizardTempo::IsInRange() const` | method | `unknown_return_t` **slot** | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec6c` | `WizardTempo::GetBaseNotePosition() const` | method | `unknown_return_t` **slot** | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec74` | `WizardTempo::SetBaseNoteByPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eeca0` | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef610` | `WizardTempo::BuildExpressionStringSMuFL(WizardTempo::DefaultCategoryFontInfo const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef8e4` | `WizardTempo::BuildExpressionString(WizardTempo::DefaultCategoryFontInfo const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005efbd4` | `WizardTempo::SetupTempoInDoc() const` | method | `unknown_return_t` **slot** | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005efdec` | `WizardTempo::SetupTempoTextExpression(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eff3c` | `WizardTempo::SetupExprAssignment(unsigned short, MarkingCategory const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005effb8` | `WizardTempo::SetupExprAlignment(TextExpression&, MarkingCategory const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/W/WizardTempo.h`.

<!-- header: global/W/WizardTempo.h -->
```cpp
// Draft header for `WizardTempo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class WizardTempo {
public:
    // Nested types named in signatures.
    class DefaultCategoryFontInfo;
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[31];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    // Constructors and destructor.
    WizardTempo();
    // Methods.
    unknown_return_t BuildExpressionString(WizardTempo::DefaultCategoryFontInfo const& a1) const;
    unknown_return_t BuildExpressionStringSMuFL(WizardTempo::DefaultCategoryFontInfo const& a1) const;
    unknown_return_t GetBaseNotePosition() const;
    unknown_return_t GetDotFirstOffsetTrackingForTextWithFontSize(short a1);
    unknown_return_t IsInRange() const;
    unknown_return_t SetBaseNoteByPos(int a1);
    unknown_return_t SetupExprAlignment(TextExpression& a1, MarkingCategory const& a2) const;
    unknown_return_t SetupExprAssignment(unsigned short a1, MarkingCategory const& a2) const;
    unknown_return_t SetupTempoInDoc() const;
    unknown_return_t SetupTempoTextExpression(FinUString const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(WizardTempo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(WizardTempo, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(WizardTempo, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
