# `AudioFileSchema`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290e778`, 7 slots in its first group | decoded vtable |
| Base classes | `VolumeBehavior` (public, offset 0); `PanBehavior` (public, offset 32) | typeinfo |
| Functions | 24 in 1 file range | [587](../../../source-files/587-AudioFileSchema.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AudioFileSchema::~AudioFileSchema()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 1 | function `AudioFileSchema::~AudioFileSchema()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 2 | function `VolumeBehavior::SetVolume(float)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 3 | function `VolumeBehavior::SetSecondaryVolume(float)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 4 | function `PanBehavior::GetPan()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 5 | function `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 6 | function `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009d7410` | `AudioFileSchema::SetCurrentAudioFileSchema(AudioFileSchema*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7440` | `AudioFileSchema::GetCurrentAudioFileSchema()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d744c` | `AudioFileSchema::CullingAudioFileSchema(AudioFileSchema const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d748c` | `AudioFileSchema::StartAudioFileSchema()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d74a4` | `AudioFileSchema::PauseAudioFileSchema()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7f88` | `AudioFileSchema::ValidateAudioFileFormat(ahLibFConv::ahFile const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8020` | `AudioFileSchema::AudioFileSchema(float)` | constructor | none | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d809c` | `AudioFileSchema::~AudioFileSchema()` | destructor | none | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8400` | `AudioFileSchema::AddClip(unsigned int, ahLibFConv::ahFile const&, unsigned int, unsigned int, unsigned int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d85a0` | `AudioFileSchema::DeleteClip(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d86f0` | `AudioFileSchema::ClearClips()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8700` | `AudioFileSchema::UpdateClipSchemaStartTime(unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d878c` | `AudioFileSchema::UpdateClipSchemaStartTime_ms(unsigned int, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d87b4` | `AudioFileSchema::Prime(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8824` | `AudioFileSchema::Prime_ms(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d884c` | `AudioFileSchema::ReadNextSamples(juce::AudioBuffer<float>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d89a0` | `AudioFileSchema::GetSampleOverviewNumberOfChannels(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8a48` | `AudioFileSchema::GetSampleOverview_ClipRelative(unsigned int, std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8b24` | `AudioFileSchema::GetSampleOverview_ClipRelative_ms(unsigned int, std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8b60` | `AudioFileSchema::SetClipActive(unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8bec` | `AudioFileSchema::SetAllClipsActive(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8c4c` | `AudioFileSchema::SetGroupPan(int, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8ce0` | `AudioFileSchema::SetGroupVolume(int, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8d74` | `AudioFileSchema::GetLevel(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioFileSchema.h`.

<!-- header: global/A/AudioFileSchema.h -->
```cpp
// Draft header for `AudioFileSchema`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class AudioFileSchema {
public:
    // Bases from typeinfo, not written here: VolumeBehavior (public, offset 0); PanBehavior (public, offset 32).
    // Nested types named in signatures.
    class AudioFileClip;
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~AudioFileSchema();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `VolumeBehavior::SetVolume(float)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `VolumeBehavior::SetSecondaryVolume(float)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `PanBehavior::GetPan()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)`
    // Constructors and destructor.
    AudioFileSchema(float a1);
    // Methods.
    unknown_return_t AddClip(unsigned int a1, ahLibFConv::ahFile const& a2, unsigned int a3, unsigned int a4, unsigned int a5, int a6, bool a7);
    unknown_return_t ClearClips();
    unknown_return_t CullingAudioFileSchema(AudioFileSchema const* a1);
    unknown_return_t DeleteClip(unsigned int a1);
    unknown_return_t GetCurrentAudioFileSchema();
    unknown_return_t GetLevel(int a1, short a2);
    unknown_return_t GetSampleOverviewNumberOfChannels(unsigned int a1);
    unknown_return_t GetSampleOverview_ClipRelative(unsigned int a1, std::__1::valarray<float>& a2, std::__1::valarray<float>& a3, std::__1::valarray<float>& a4, int a5, unsigned int a6, unsigned int a7);
    unknown_return_t GetSampleOverview_ClipRelative_ms(unsigned int a1, std::__1::valarray<float>& a2, std::__1::valarray<float>& a3, std::__1::valarray<float>& a4, int a5, long a6, long a7);
    unknown_return_t PauseAudioFileSchema();
    unknown_return_t Prime(unsigned int a1);
    unknown_return_t Prime_ms(long a1);
    unknown_return_t ReadNextSamples(juce::AudioBuffer<float>& a1);
    unknown_return_t SetAllClipsActive(bool a1);
    unknown_return_t SetClipActive(unsigned int a1, bool a2);
    unknown_return_t SetCurrentAudioFileSchema(AudioFileSchema* a1);
    unknown_return_t SetGroupPan(int a1, float a2);
    unknown_return_t SetGroupVolume(int a1, float a2);
    unknown_return_t StartAudioFileSchema();
    unknown_return_t UpdateClipSchemaStartTime(unsigned int a1, unsigned int a2);
    unknown_return_t UpdateClipSchemaStartTime_ms(unsigned int a1, long a2);
    unknown_return_t ValidateAudioFileFormat(ahLibFConv::ahFile const& a1);
};
#pragma pack(pop)
```
