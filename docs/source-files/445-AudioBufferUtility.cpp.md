# AudioBufferUtility.cpp

[Index](../SOURCE-FILES.md) · range 445 of 635 · previous: [MeasOssiaAssignMarkup.cpp](444-MeasOssiaAssignMarkup.cpp.md) · next: [DYNAMICS.CPP](446-DYNAMICS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10076a568` |
| End (exclusive) | `0x10076a934` |
| Bytes | 972 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_AudioBufferUtility.cpp` at `0x10076a928`, 12 bytes |
| Types | static initializer 1, C++ function 5, library 1 |
| Linkage | hidden 6, file-local 1 |
| Main owners | (unqualified) 6, `juce::AudioBuffer<float>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 7, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 1 object: qualified variable 1 |
| Data bytes | 0 exact, plus at most 7 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10076a568` | 256 | C++ function | hidden | `AdditiveMix(ahLibFConv::ahAudioBuffer&, ahLibFConv::ahAudioBuffer&, int, int, int, bool)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `ahLibFConv::ahAudioBuffer&`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `bool` |
| `0x10076a668` | 112 | C++ function | hidden | `AudioBufferSilence(ahLibFConv::ahAudioBuffer&)` | — | 1. `ahLibFConv::ahAudioBuffer&` |
| `0x10076a6d8` | 228 | C++ function | hidden | `AdditiveMix(juce::AudioBuffer<float>&, juce::AudioBuffer<float>&, int, int, int, bool)` | — | 1. `juce::AudioBuffer<float>&`<br>2. `juce::AudioBuffer<float>&`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `bool` |
| `0x10076a7bc` | 88 | C++ function | hidden | `UnguardedCopyBufferToBuffer(juce::AudioBuffer<float>&, ahLibFConv::ahAudioBuffer&)` | — | 1. `juce::AudioBuffer<float>&`<br>2. `ahLibFConv::ahAudioBuffer&` |
| `0x10076a814` | 100 | C++ function | hidden | `AudioBufferSilence(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` |
| `0x10076a878` | 176 | library | hidden | `juce::AudioBuffer<float>::allocateChannels(float* const*, int)` | — | 1. `float* const*`<br>2. `int` |
| `0x10076a928` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioBufferUtility.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8d6b1` | ≤ 7 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioBufferUtility.cpp`) | zero-filled |
