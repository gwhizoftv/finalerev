# JuceAudioRecordingMech.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 135 of 635 · previous: [UniversalString.cpp](134-UniversalString.cpp.md) · next: [RECORD.CPP](136-RECORD.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10025e0a0` |
| End (exclusive) | `0x10025e3c8` |
| Bytes | 808 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_JuceAudioRecordingMech.cpp` at `0x10025e394`, 52 bytes |
| Types | static initializer 1, destructor 2, method 9, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 13 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 2 |
| Main owners | `JuceAudioRecordingMech` 11, `std::__1::unique_ptr<JuceAudioRecordingMech, std::__1::default_delete<JuceAudioRecordingMech>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: file-local static 1, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 73 exact, plus at most 16 more |
| Exception tables | 2 (32 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10025e0a0` | 48 | method | hidden | `JuceAudioRecordingMech::DeleteCurrentRecordFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e0d0` | 60 | destructor | hidden | `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e10c` | 60 | destructor | hidden | `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e148` | 40 | method | hidden | `JuceAudioRecordingMech::UpdateToCurrentAudioDeviceSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e170` | 64 | method | hidden | `JuceAudioRecordingMech::Initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e1b0` | 104 | method | hidden | `JuceAudioRecordingMech::SetRecordFile(juce::File const&)` | — | 1. `juce::File const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e218` | 68 | method | hidden | `JuceAudioRecordingMech::EndRecording()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e25c` | 48 | method | hidden | `JuceAudioRecordingMech::StartRecording()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e28c` | 36 | method | hidden | `JuceAudioRecordingMech::UpdateBuffer(juce::AudioBuffer<float> const&)` | — | 1. `juce::AudioBuffer<float> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e2b0` | 56 | library | file-local | `std::__1::unique_ptr<JuceAudioRecordingMech, std::__1::default_delete<JuceAudioRecordingMech>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025e2e8` | 140 | method | hidden | `JuceAudioRecordingMech::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e374` | 32 | method | hidden | `JuceAudioRecordingMech::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e394` | 52 | static initializer | file-local | `__GLOBAL__sub_I_JuceAudioRecordingMech.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:135` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ba82` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for JuceAudioRecordingMech` | most functions of `JuceAudioRecordingMech` are here |  | `22JuceAudioRecordingMech` |
| `0x1028db718` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for JuceAudioRecordingMech` | used by code in this file only | 3 functions (`JuceAudioRecordingMech::~JuceAudioRecordingMech`, `JuceAudioRecordingMech::~JuceAudioRecordingMech`, …) | 1 group, 2 slots; see Classes |
| `0x1028db738` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for JuceAudioRecordingMech` | most functions of `JuceAudioRecordingMech` are here |  | no base |
| `0x1029e9f70` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_JuceAudioRecordingMech.cpp`) | zero-filled |
| `0x1029e9f78` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `theInstancePtr` | used only by code in this file | 3 functions (`JuceAudioRecordingMech::GetInstance`, `JuceAudioRecordingMech::DestroyInstance`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `JuceAudioRecordingMech`

Vtable `0x1028db718`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | [135](135-JuceAudioRecordingMech.cpp.md) |
| 0 (0) | 1 | function `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | [135](135-JuceAudioRecordingMech.cpp.md) |

</details>
