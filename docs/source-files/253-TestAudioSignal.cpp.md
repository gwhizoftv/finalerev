# TestAudioSignal.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 253 of 635 · previous: [ClickGenerator.cpp](252-ClickGenerator.cpp.md) · next: [PanBehavior.cpp](254-PanBehavior.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004485c0` |
| End (exclusive) | `0x100448a4c` |
| Bytes | 1,164 |
| Functions | 5 (5 names) |
| Static initializer | `__GLOBAL__sub_I_TestAudioSignal.cpp` at `0x100448a40`, 12 bytes |
| Types | static initializer 1, constructor 2, method 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 5 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 4, file-local 1 |
| Main owners | `TestAudioSignal` 4, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 5, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 1, typeinfo 1, typeinfo name 1 |
| Data bytes | 34 exact, plus at most 1 more |
| Exception tables | 1 (12 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004485c0` | 116 | constructor | hidden | `TestAudioSignal::TestAudioSignal()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:253` |
| `0x100448634` | 912 | method | hidden | `TestAudioSignal::Prepare(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:253` |
| `0x1004489c4` | 4 | constructor | hidden | `TestAudioSignal::TestAudioSignal()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:253` |
| `0x1004489c8` | 120 | method | hidden | `TestAudioSignal::AddToBuffer(juce::AudioBuffer<float>&, bool&)` | — | 1. `juce::AudioBuffer<float>&`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:253` |
| `0x100448a40` | 12 | static initializer | file-local | `__GLOBAL__sub_I_TestAudioSignal.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:253` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286584a` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TestAudioSignal` | most functions of `TestAudioSignal` are here |  | `15TestAudioSignal` |
| `0x1028e9e80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TestAudioSignal` | most functions of `TestAudioSignal` are here |  | no base |
| `0x102b73408` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestAudioSignal.cpp`) | zero-filled |
