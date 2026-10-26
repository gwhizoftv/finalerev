# juce_audio_basics.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 495 of 635 · previous: [PBCNTLS.CPP](494-PBCNTLS.CPP.md) · next: [NotesAndRestsPage.cpp](496-NotesAndRestsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100828950` |
| End (exclusive) | `0x10082922c` |
| Bytes | 2,268 |
| Functions | 25 (26 names) |
| Static initializer | `__GLOBAL__sub_I_juce_audio_basics.mm` at `0x100829200`, 44 bytes |
| Types | static initializer 1, library 24 |
| Origins (including cold parts) | [JUCE](../THIRD-PARTY.md#juce) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 24, file-local 1 |
| Main owners | `juce::FloatVectorOperations` 5, `juce::MidiBuffer` 5, `juce::MidiBuffer::Iterator` 3, `juce::MidiMessage` 3, `juce::AudioBuffer<float>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 25, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: function-local static 2, qualified variable 1 |
| Data bytes | 0 exact, plus at most 148 more |
| Exception tables | 3 (68 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100828950` | 16 | library | hidden | `juce::MidiBuffer::Iterator::Iterator(juce::MidiBuffer const&)` | — | 1. `juce::MidiBuffer const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828960` | 196 | library | hidden | `juce::MidiBuffer::Iterator::getNextEvent(juce::MidiMessage&, int&)` | — | 1. `juce::MidiMessage&`<br>2. `int&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828a24` | 52 | library | hidden | `juce::MidiMessage::~MidiMessage()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828a58` | 4 | library | hidden | `juce::MidiBuffer::Iterator::~Iterator()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828a5c` | 32 | library | hidden | `juce::FloatVectorOperations::clear(float*, int)` | — | 1. `float*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828a7c` | 8 | library | hidden | `juce::FloatVectorOperations::copy(float*, float const*, int)` | — | 1. `float*`<br>2. `float const*`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828a84` | 56 | library | hidden | `juce::FloatVectorOperations::multiply(float*, float, int)` | — | 1. `float*`<br>2. `float`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828abc` | 40 | library | hidden | `juce::FloatVectorOperations::convertFixedToFloat(float*, int const*, float, int)` | — | 1. `float*`<br>2. `int const*`<br>3. `float`<br>4. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828ae4` | 88 | library | hidden | `juce::FloatVectorOperations::findMinAndMax(float const*, int)` | — | 1. `float const*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828b3c` | 16 | library | hidden | `juce::MidiBuffer::MidiBuffer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828b4c` | 40 | library | hidden | `juce::MidiBuffer::~MidiBuffer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828b74` | 8 | library | hidden | `juce::MidiBuffer::clear()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828b7c` | 40 | library | hidden | `juce::MidiBuffer::ensureSize(unsigned long)` | — | 1. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828ba4` | 376 | library | hidden | `juce::MidiBuffer::addEvent(void const*, int, int)` | — | 1. `void const*`<br>2. `int`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828d1c` | 176 | library | hidden | `juce::Array<unsigned char, juce::DummyCriticalSection, 0>::insertMultiple(int, unsigned char, int)` | — | 1. `int`<br>2. `unsigned char`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828dcc` | 20 | library | hidden | `juce::MidiMessage::MidiMessage(int, double)` | — | 1. `int`<br>2. `double` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828de0` | 48 | library | hidden | `juce::MidiMessage::getVelocity() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100828e10` | 536 | library | hidden | `juce::AudioBuffer<float>::setSize(int, int, bool, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100829028` | 92 | library | hidden | `juce::AudioBuffer<float>::clear()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100829084` | 88 | library | hidden | `juce::AudioBuffer<float>::copyFrom(int, int, juce::AudioBuffer<float> const&, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `juce::AudioBuffer<float> const&`<br>4. `int`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x1008290dc` | 88 | library | hidden | `juce::ArrayAllocationBase<unsigned char, juce::DummyCriticalSection>::setAllocatedSize(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100829134` | 60 | library | hidden | `juce::HeapBlock<char, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<unsigned char, false>::realloc(unsigned long, unsigned long)` | — | 1. `unsigned long`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100829170` | 80 | library | hidden | `juce::HeapBlock<char, true>::allocate(unsigned long, bool)` | — | 1. `unsigned long`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x1008291c0` | 64 | library | hidden | `juce::HeapBlock<char, true>::malloc(unsigned long, unsigned long)` | — | 1. `unsigned long`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |
| `0x100829200` | 44 | static initializer | file-local | `__GLOBAL__sub_I_juce_audio_basics.mm` | `void` | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x100828950-0x10082922c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102872b00` | ≤ 132 | `__TEXT,__const` | function-local static | file-local | `juce::MidiMessage::getMessageLengthFromFirstByte(unsigned char)::messageLengths` | used only by code in this file | 1 function (`juce::MidiBuffer::addEvent`) |  |
| `0x102b92398` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_audio_basics.mm`) | zero-filled |
| `0x102b923a0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `juce::(anonymous namespace)::allChannels` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_audio_basics.mm`): write 8 at +0x0 | zero-filled |
