# AudioFileSignalProcessor.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 498 of 635 · previous: [ScoreMergerWrapper.cpp](497-ScoreMergerWrapper.cpp.md) · next: [STFSTYLE.CPP](499-STFSTYLE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10082d9c8` |
| End (exclusive) | `0x10082ddcc` |
| Bytes | 1,028 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_AudioFileSignalProcessor.cpp` at `0x10082ddc0`, 12 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 11 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 1 |
| Main owners | `NetworkConnection` 7, `AudioFileSignalProcessor` 3, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 11, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 1, guard variable 1, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 143 exact, plus at most 32 more |
| Exception tables | 1 (12 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10082d9c8` | 88 | constructor | hidden | `NetworkConnection::NetworkConnection(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082da20` | 56 | destructor | hidden | `NetworkConnection::~NetworkConnection()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082da58` | 56 | destructor | hidden | `NetworkConnection::~NetworkConnection()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082da90` | 192 | method | hidden | `NetworkConnection::Open(int, unsigned short)` | — | 1. `int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082db50` | 68 | method | hidden | `NetworkConnection::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082db94` | 180 | method | hidden | `NetworkConnection::Send(int&, char const*, int, int)` | — | 1. `int&`<br>2. `char const*`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082dc48` | 180 | method | hidden | `NetworkConnection::Receive(int&, char*, int, int)` | — | 1. `int&`<br>2. `char*`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082dcfc` | 140 | method | hidden | `AudioFileSignalProcessor::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082dd88` | 36 | method | hidden | `AudioFileSignalProcessor::ResetAudioFileSchema()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082ddac` | 20 | method | hidden | `AudioFileSignalProcessor::processBlock(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082ddc0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioFileSignalProcessor.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:498` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102872cd7` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NetworkConnection` | most functions of `NetworkConnection` are here |  | `17NetworkConnection` |
| `0x102872ceb` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AudioFileSignalProcessor` | most functions of `AudioFileSignalProcessor` are here |  | `24AudioFileSignalProcessor` |
| `0x102902f80` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NetworkConnection` | used by code in this file only | 3 functions (`NetworkConnection::NetworkConnection`, `NetworkConnection::~NetworkConnection`, …) | 1 group, 2 slots; see Classes |
| `0x102902fa0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NetworkConnection` | most functions of `NetworkConnection` are here |  | no base |
| `0x102902fb0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AudioFileSignalProcessor` | used by code in this file only | 1 function (`AudioFileSignalProcessor::GetInstance`) | 1 group, 2 slots; see Classes |
| `0x102902fd0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AudioFileSignalProcessor` | most functions of `AudioFileSignalProcessor` are here |  | no base |
| `0x102b926b8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioFileSignalProcessor.cpp`) | zero-filled |
| `0x102b926c0` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `AudioFileSignalProcessor::GetInstance()::theAudioFileSignalProcessor` | static in `AudioFileSignalProcessor::GetInstance()` | 1 function (`AudioFileSignalProcessor::GetInstance`): write 16 at +0x0; write 8 at +0x8 | zero-filled |
| `0x102b926d0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for AudioFileSignalProcessor::GetInstance()::theAudioFileSignalProcessor` | static in `AudioFileSignalProcessor::GetInstance()` | 1 function (`AudioFileSignalProcessor::GetInstance`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `NetworkConnection`

Vtable `0x102902f80`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NetworkConnection::~NetworkConnection()` | [498](498-AudioFileSignalProcessor.cpp.md) |
| 0 (0) | 1 | function `NetworkConnection::~NetworkConnection()` | [498](498-AudioFileSignalProcessor.cpp.md) |

</details>
### `AudioFileSignalProcessor`

Vtable `0x102902fb0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
