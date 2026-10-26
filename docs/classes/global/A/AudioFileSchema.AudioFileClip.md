# `AudioFileSchema::AudioFileClip`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 176 bytes (allocation) | `operator new(176)` before its constructor |
| Polymorphic | yes: vtable `0x10290e6e8`, 7 slots in its first group | decoded vtable |
| Base classes | `VolumeBehavior` (public, offset 0); `PanBehavior` (public, offset 32) | typeinfo |
| Functions | 8 in 1 file range | [587](../../../source-files/587-AudioFileSchema.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AudioFileSchema::AudioFileClip::~AudioFileClip()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 1 | function `AudioFileSchema::AudioFileClip::~AudioFileClip()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 2 | function `VolumeBehavior::SetVolume(float)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 3 | function `VolumeBehavior::SetSecondaryVolume(float)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 4 | function `PanBehavior::GetPan()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 5 | function `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 6 | function `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009d74b8` | `AudioFileSchema::AudioFileClip::AudioFileClip()` | constructor | none | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7564` | `AudioFileSchema::AudioFileClip::~AudioFileClip()` | destructor | none | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7610` | `AudioFileSchema::AudioFileClip::DoFileInitialization(ahLibFConv::ahFile const&, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d77c8` | `AudioFileSchema::AudioFileClip::SelfValidateState()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7838` | `AudioFileSchema::AudioFileClip::UnguardedPartialReadIntoBuffer(juce::AudioBuffer<float>&, unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7b24` | `AudioFileSchema::AudioFileClip::Prime(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7bc8` | `AudioFileSchema::AudioFileClip::ReadNextSamples(juce::AudioBuffer<float>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7ccc` | `AudioFileSchema::AudioFileClip::GetSampleOverview_ClipRelative(std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295ab58` | `AudioFileSchema::AudioFileClip::s_nextID` | ≤ 8 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioFileSchema.AudioFileClip.h`.

<!-- header: global/A/AudioFileSchema.AudioFileClip.h -->
```cpp
// Draft header for `AudioFileSchema::AudioFileClip`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/AudioFileSchema.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class AudioFileSchema::AudioFileClip {
public:
    // Bases from typeinfo, not written here: VolumeBehavior (public, offset 0); PanBehavior (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~AudioFileClip();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `VolumeBehavior::SetVolume(float)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `VolumeBehavior::SetSecondaryVolume(float)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `PanBehavior::GetPan()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)`
    // Constructors and destructor.
    AudioFileClip();
    // Methods.
    unknown_return_t DoFileInitialization(ahLibFConv::ahFile const& a1, float a2);
    unknown_return_t GetSampleOverview_ClipRelative(std::__1::valarray<float>& a1, std::__1::valarray<float>& a2, std::__1::valarray<float>& a3, int a4, unsigned int a5, unsigned int a6);
    unknown_return_t Prime(unsigned int a1);
    unknown_return_t ReadNextSamples(juce::AudioBuffer<float>& a1);
    unknown_return_t SelfValidateState();
    unknown_return_t UnguardedPartialReadIntoBuffer(juce::AudioBuffer<float>& a1, unsigned int a2, unsigned int a3);
    // Static members.
    static int64_t s_nextID;  // 8 bytes at most, at `0x10295ab58`
};
#pragma pack(pop)
```
