# `humanplayback::PreferencesRoot`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 30, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028e4938`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 31 in 2 file ranges | [206](../../source-files/206-HPPreferences.cpp.md) (30), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 31 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x001c` | 2 | read 1×6; read 2×13; write 2×13 | 19 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 1×1; read 2×3; write 2×2 | 4 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `humanplayback::PreferencesRoot::~PreferencesRoot()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100372770` | `humanplayback::PreferencesRoot::IsOptimizeVelocityForGarritan() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037277c` | `humanplayback::PreferencesRoot::SetOptimizeVelocityForGarritan(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037279c` | `humanplayback::PreferencesRoot::IsAutomaticDimimuendo() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727a8` | `humanplayback::PreferencesRoot::SetAutomaticDimimuendo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727c8` | `humanplayback::PreferencesRoot::IsHumanizeRollsAndTrills() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727d4` | `humanplayback::PreferencesRoot::SetHumanizeRollsAndTrills(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727f4` | `humanplayback::PreferencesRoot::IsShakesUsePitchBend() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372800` | `humanplayback::PreferencesRoot::SetShakesUsePitchBend(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372820` | `humanplayback::PreferencesRoot::IsGPOEnhancedJazzTonguing() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037282c` | `humanplayback::PreferencesRoot::SetGPOEnhancedJazzTonguing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037284c` | `humanplayback::PreferencesRoot::IsGPOEnhancedPercRollsUsingCC() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372858` | `humanplayback::PreferencesRoot::SetGPOEnhancedPercRollsUsingCC(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372878` | `humanplayback::PreferencesRoot::IsGPOEnhancedStringWindTrillsUsingCC() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372884` | `humanplayback::PreferencesRoot::SetGPOEnhancedStringWindTrillsUsingCC(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728a4` | `humanplayback::PreferencesRoot::IsGPOApplySpecialsToKontakt2() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728b0` | `humanplayback::PreferencesRoot::SetGPOApplySpecialsToKontakt2(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728d0` | `humanplayback::PreferencesRoot::IsTimingKeptSafe() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728dc` | `humanplayback::PreferencesRoot::SetKeepTimingSafe(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728fc` | `humanplayback::PreferencesRoot::IsGarritanSoloStringsOptimize() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372908` | `humanplayback::PreferencesRoot::SetGarritanSoloStringsOptimize(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372928` | `humanplayback::PreferencesRoot::IsDelayGliss() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372934` | `humanplayback::PreferencesRoot::SetDelayGliss(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372954` | `humanplayback::PreferencesRoot::IsRitardandoBeforeFermata() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372960` | `humanplayback::PreferencesRoot::SetRitardandoBeforeFermata(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372980` | `humanplayback::PreferencesRoot::IsGarritanSoloStringsAutoVibrato() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037298c` | `humanplayback::PreferencesRoot::SetGarritanSoloStringsAutoVibrato(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729ac` | `humanplayback::PreferencesRoot::IsAttachedToFile() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729b8` | `humanplayback::PreferencesRoot::SetAttachedToFile(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729cc` | `humanplayback::PreferencesRoot::IsLocked() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729d8` | `humanplayback::PreferencesRoot::SetLocked(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/PreferencesRoot.h`.

<!-- header: humanplayback/PreferencesRoot.h -->
```cpp
// Draft header for `humanplayback::PreferencesRoot`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class PreferencesRoot {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[20];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PreferencesRoot();  // slot 0
    // Methods.
    unknown_return_t IsAttachedToFile() const;
    unknown_return_t IsAutomaticDimimuendo() const;
    unknown_return_t IsDelayGliss() const;
    unknown_return_t IsGPOApplySpecialsToKontakt2() const;
    unknown_return_t IsGPOEnhancedJazzTonguing() const;
    unknown_return_t IsGPOEnhancedPercRollsUsingCC() const;
    unknown_return_t IsGPOEnhancedStringWindTrillsUsingCC() const;
    unknown_return_t IsGarritanSoloStringsAutoVibrato() const;
    unknown_return_t IsGarritanSoloStringsOptimize() const;
    unknown_return_t IsHumanizeRollsAndTrills() const;
    unknown_return_t IsLocked() const;
    unknown_return_t IsOptimizeVelocityForGarritan() const;
    unknown_return_t IsRitardandoBeforeFermata() const;
    unknown_return_t IsShakesUsePitchBend() const;
    unknown_return_t IsTimingKeptSafe() const;
    unknown_return_t SetAttachedToFile(bool a1);
    unknown_return_t SetAutomaticDimimuendo(bool a1);
    unknown_return_t SetDelayGliss(bool a1);
    unknown_return_t SetGPOApplySpecialsToKontakt2(bool a1);
    unknown_return_t SetGPOEnhancedJazzTonguing(bool a1);
    unknown_return_t SetGPOEnhancedPercRollsUsingCC(bool a1);
    unknown_return_t SetGPOEnhancedStringWindTrillsUsingCC(bool a1);
    unknown_return_t SetGarritanSoloStringsAutoVibrato(bool a1);
    unknown_return_t SetGarritanSoloStringsOptimize(bool a1);
    unknown_return_t SetHumanizeRollsAndTrills(bool a1);
    unknown_return_t SetKeepTimingSafe(bool a1);
    unknown_return_t SetLocked(bool a1);
    unknown_return_t SetOptimizeVelocityForGarritan(bool a1);
    unknown_return_t SetRitardandoBeforeFermata(bool a1);
    unknown_return_t SetShakesUsePitchBend(bool a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::PreferencesRoot, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(humanplayback::PreferencesRoot, field_0x001e) == 0x1e, "");
#pragma clang diagnostic pop
```
