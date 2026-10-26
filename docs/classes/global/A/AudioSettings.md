# `AudioSettings`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 521 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 2 file ranges | [100](../../../source-files/100-FETCHTCD.CPP.md) (6), [52](../../../source-files/052-INITENIGMA.CPP.md) (2) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×1; write 32×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0100` | 1 | write 1×1; write 32×1 | 2 | `uint8_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0200` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0200` **slot** | observed accesses |
| `0x0208` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0208` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000dceb0` | `AudioSettings::ReadAudioSettingsFromPrefs(AudioSettings&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dcfbc` | `AudioSettings::WriteAudioSettingsToPrefs(AudioSettings const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1001c3a14` | `AudioSettings::AudioSettings()` | constructor | none | none | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3a28` | `AudioSettings::operator=(AudioSettings const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3a70` | `AudioSettings::UpdateGlobalFromCurrentSystem()` | method | `unknown_return_t` **slot** | none | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3b1c` | `AudioSettings::SetAudioSettings(AudioSettings const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3bfc` | `AudioSettings::GetAudioSettings(AudioSettings&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3c08` | `AudioSettings::SetAudioSettingsFromPrefs()` | method | `unknown_return_t` **slot** | none | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbcd20` | `AudioSettings::gAudioSettings` | ≤ 528 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioSettings.h`.

<!-- header: global/A/AudioSettings.h -->
```cpp
// Draft header for `AudioSettings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AudioSettings {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[255];
    uint8_t field_0x0100;  // +0x100, 1 bytes, observed accesses
    uint8_t unknown_0x0101[255];
    int64_t field_0x0200;  // +0x200, 8 bytes, observed accesses
    uint8_t field_0x0208;  // +0x208, 1 bytes, observed accesses
    // Constructors and destructor.
    AudioSettings();
    // Methods.
    unknown_return_t GetAudioSettings(AudioSettings& a1);
    unknown_return_t ReadAudioSettingsFromPrefs(AudioSettings& a1);
    unknown_return_t SetAudioSettings(AudioSettings const& a1);
    unknown_return_t SetAudioSettingsFromPrefs();
    unknown_return_t UpdateGlobalFromCurrentSystem();
    unknown_return_t WriteAudioSettingsToPrefs(AudioSettings const& a1);
    unknown_return_t operator=(AudioSettings const& a1);
    // Static members.
    static uint8_t gAudioSettings[528];  // 528 bytes at most, at `0x102bbcd20`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AudioSettings, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AudioSettings, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(AudioSettings, field_0x0200) == 0x200, "");
static_assert(__builtin_offsetof(AudioSettings, field_0x0208) == 0x208, "");
#pragma clang diagnostic pop
```
