# juce_audio_formats.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 36 of 635 · previous: [FCBaselineView.mm](035-FCBaselineView.mm.md) · next: [ToolPaletteWindowController.mm](037-ToolPaletteWindowController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000a4bfc` |
| End (exclusive) | `0x1000ad3c0` |
| Bytes | 34,756 |
| Functions | 194 (194 names) |
| Static initializer | `__GLOBAL__sub_I_juce_audio_formats.mm` at `0x1000ad3b4`, 12 bytes |
| Types | static initializer 1, Objective-C method 47, library 146 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 47, [JUCE](../THIRD-PARTY.md#juce) 147 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 145, file-local 49 |
| Main owners | `FCDurationPaletteView` 47, `juce::MemoryMappedAiffReader` 15, `juce::AiffAudioFormat` 12, `juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>` 10, `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>` 8 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 194, return types for 102; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCDurationPaletteView`](objective-c-classes.md#class-FCDurationPaletteView) |
| Data placed here | 31 objects: function-local static 1, qualified variable 1, typeinfo 10, typeinfo name 9, vtable 10 |
| Data bytes | 1,147 exact, plus at most 88 more |
| Exception tables | 21 (1,452 bytes) |
| Objective-C metadata | `FCDurationPaletteView` 22 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000a4bfc` | 88 | Objective-C method | file-local | `-[FCDurationPaletteView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a4c54` | 100 | Objective-C method | file-local | `-[FCDurationPaletteView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a4cb8` | 376 | Objective-C method | file-local | `-[FCDurationPaletteView initializeValues]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a4e30` | 584 | Objective-C method | file-local | `-[FCDurationPaletteView setupPaletteButtons]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5078` | 40 | Objective-C method | file-local | `-[FCDurationPaletteView getColumnCount]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a50a0` | 20 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonCount]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a50b4` | 140 | Objective-C method | file-local | `-[FCDurationPaletteView noteInPaletteClicked:]` | `void` | noteInPaletteClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5140` | 428 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonAsSelectedForDuration:]` | `void` | setButtonAsSelectedForDuration: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a52ec` | 80 | Objective-C method | file-local | `-[FCDurationPaletteView deselectAllButtons]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a533c` | 448 | Objective-C method | file-local | `-[FCDurationPaletteView enableEDUField:withTotalDuration:]` | `void` | enableEDUField: `bool`<br>withTotalDuration: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a54fc` | 228 | Objective-C method | file-local | `-[FCDurationPaletteView getEDUForButtonIndex:andIsDotted:]` | `int` | getEDUForButtonIndex: `long long`<br>andIsDotted: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a55e0` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView maxNotesInPalette]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a55f0` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setMaxNotesInPalette:]` | `void` | setMaxNotesInPalette: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5600` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nBaseID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5610` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNBaseID:]` | `void` | setNBaseID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5620` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nMaxID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5630` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNMaxID:]` | `void` | setNMaxID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5640` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nBaseDotID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5650` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNBaseDotID:]` | `void` | setNBaseDotID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5660` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nMaxDotID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5670` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNMaxDotID:]` | `void` | setNMaxDotID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5680` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView chosenButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5690` | 12 | Objective-C method | file-local | `-[FCDurationPaletteView setChosenButton:]` | `void` | setChosenButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a569c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView selectNearestEDU]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a56ac` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setSelectNearestEDU:]` | `void` | setSelectNearestEDU: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a56bc` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nTotalColumnCount]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a56cc` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNTotalColumnCount:]` | `void` | setNTotalColumnCount: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a56dc` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nTotalButtonCount]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a56ec` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNTotalButtonCount:]` | `void` | setNTotalButtonCount: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a56fc` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView buttonWidth]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a570c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonWidth:]` | `void` | setButtonWidth: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a571c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView buttonHeight]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a572c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonHeight:]` | `void` | setButtonHeight: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a573c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView buttonWidthOffset]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a574c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonWidthOffset:]` | `void` | setButtonWidthOffset: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a575c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView buttonHeightOffset]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a576c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonHeightOffset:]` | `void` | setButtonHeightOffset: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a577c` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView buttonPaletteArray]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a578c` | 12 | Objective-C method | file-local | `-[FCDurationPaletteView setButtonPaletteArray:]` | `void` | setButtonPaletteArray: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5798` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView nFirstControlEDU]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a57a8` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setNFirstControlEDU:]` | `void` | setNFirstControlEDU: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a57b8` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView isStandardMode]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a57c8` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setIsStandardMode:]` | `void` | setIsStandardMode: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a57d8` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView dummyPlaceholderID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a57e8` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView setDummyPlaceholderID:]` | `void` | setDummyPlaceholderID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a57f8` | 16 | Objective-C method | file-local | `-[FCDurationPaletteView delegate]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5808` | 12 | Objective-C method | file-local | `-[FCDurationPaletteView setDelegate:]` | `void` | setDelegate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:36` |
| `0x1000a5814` | 136 | library | hidden | `juce::AudioFormat::AudioFormat(juce::StringRef, juce::StringRef)` | — | 1. `juce::StringRef`<br>2. `juce::StringRef` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a589c` | 4 | library | hidden | `juce::AudioFormat::~AudioFormat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a58a0` | 4 | library | hidden | `juce::AudioFormat::~AudioFormat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a58a4` | 132 | library | hidden | `juce::AudioFormat::canHandleFile(juce::File const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5928` | 8 | library | hidden | `juce::AudioFormat::isCompressed()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5930` | 8 | library | hidden | `juce::AudioFormat::getQualityOptions()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5938` | 8 | library | hidden | `juce::AudioFormat::createMemoryMappedReader(juce::File const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5940` | 4 | library | hidden | `juce::AiffAudioFormat::AiffAudioFormat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5944` | 80 | library | hidden | `juce::AudioFormatReader::~AudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5994` | 4 | library | hidden | `juce::AudioFormatReader::~AudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5998` | 4 | library | hidden | `juce::AudioFormatReader::~AudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a599c` | 384 | library | hidden | `juce::AudioFormatReader::read(int* const*, int, long long, int, bool)` | — | 1. `int* const*`<br>2. `int`<br>3. `long long`<br>4. `int`<br>5. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5b1c` | 636 | library | hidden | `juce::AudioFormatReader::read(juce::AudioBuffer<float>*, int, int, long long, bool, bool)` | — | 1. `juce::AudioBuffer<float>*`<br>2. `int`<br>3. `int`<br>4. `long long`<br>5. `bool`<br>6. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5d98` | 492 | library | hidden | `juce::AudioFormatReader::readMaxLevels(long long, long long, juce::Range<float>*, int)` | — | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5f84` | 40 | library | hidden | `juce::AudioBuffer<float>::~AudioBuffer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a5fac` | 184 | library | hidden | `juce::AudioFormatReader::readMaxLevels(long long, long long, float&, float&, float&, float&)` | — | 1. `long long`<br>2. `long long`<br>3. `float&`<br>4. `float&`<br>5. `float&`<br>6. `float&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6064` | 288 | library | hidden | `juce::MemoryMappedAudioFormatReader::MemoryMappedAudioFormatReader(juce::File const&, juce::AudioFormatReader const&, long long, long long, int)` | — | 1. `juce::File const&`<br>2. `juce::AudioFormatReader const&`<br>3. `long long`<br>4. `long long`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6184` | 72 | library | hidden | `juce::AudioFormatWriter::~AudioFormatWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a61cc` | 4 | library | hidden | `juce::AudioFormatWriter::~AudioFormatWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a61d0` | 4 | library | hidden | `juce::AudioFormatWriter::~AudioFormatWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a61d4` | 192 | library | hidden | `juce::AudioFormatWriter::writeFromAudioSampleBuffer(juce::AudioBuffer<float> const&, int, int)` | — | 1. `juce::AudioBuffer<float> const&`<br>2. `int`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6294` | 656 | library | hidden | `juce::AudioFormatWriter::writeFromFloatArrays(float const* const*, int, int)` | — | 1. `float const* const*`<br>2. `int`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6524` | 8 | library | hidden | `juce::AudioFormatWriter::flush()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a652c` | 116 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::ThreadedWriter(juce::AudioFormatWriter*, juce::TimeSliceThread&, int)` | — | 1. `juce::AudioFormatWriter*`<br>2. `juce::TimeSliceThread&`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a65a0` | 4 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::ThreadedWriter(juce::AudioFormatWriter*, juce::TimeSliceThread&, int)` | — | 1. `juce::AudioFormatWriter*`<br>2. `juce::TimeSliceThread&`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a65a4` | 52 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::~ThreadedWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a65d8` | 8 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::write(float const* const*, int)` | — | 1. `float const* const*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a65e0` | 296 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::write(float const* const*, int)` | — | 1. `float const* const*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6708` | 48 | library | hidden | `juce::TimeSliceClient::~TimeSliceClient()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6738` | 96 | library | hidden | `juce::AiffAudioFormat::AiffAudioFormat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6798` | 64 | library | hidden | `juce::AiffAudioFormat::~AiffAudioFormat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a67d8` | 64 | library | hidden | `juce::AiffAudioFormat::~AiffAudioFormat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6818` | 104 | library | hidden | `juce::AiffAudioFormat::getPossibleSampleRates()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6880` | 96 | library | hidden | `juce::AiffAudioFormat::getPossibleBitDepths()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a68e0` | 8 | library | hidden | `juce::AiffAudioFormat::canDoStereo()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a68e8` | 8 | library | hidden | `juce::AiffAudioFormat::canDoMono()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a68f0` | 140 | library | hidden | `juce::AiffAudioFormat::canHandleFile(juce::File const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a697c` | 132 | library | hidden | `juce::AiffAudioFormat::createReaderFor(juce::InputStream*, bool)` | — | 1. `juce::InputStream*`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6a00` | 200 | library | hidden | `juce::AiffAudioFormat::createMemoryMappedReader(juce::File const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6ac8` | 4 | library | hidden | `juce::AiffAudioFormatReader::~AiffAudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6acc` | 224 | library | hidden | `juce::AiffAudioFormat::createWriterFor(juce::OutputStream*, double, unsigned int, int, juce::StringPairArray const&, int)` | — | 1. `juce::OutputStream*`<br>2. `double`<br>3. `unsigned int`<br>4. `int`<br>5. `juce::StringPairArray const&`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6bac` | 260 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::Buffer(juce::TimeSliceThread&, juce::AudioFormatWriter*, int, int)` | — | 1. `juce::TimeSliceThread&`<br>2. `juce::AudioFormatWriter*`<br>3. `int`<br>4. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6cb0` | 52 | library | hidden | `juce::ScopedPointer<juce::AudioFormatWriter>::~ScopedPointer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6ce4` | 4 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::~Buffer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6ce8` | 20 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::~Buffer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6cfc` | 4 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::useTimeSlice()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6d00` | 192 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::~Buffer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6dc0` | 384 | library | hidden | `juce::AudioFormatWriter::ThreadedWriter::Buffer::writePendingData()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a6f40` | 3,880 | library | hidden | `juce::AiffAudioFormatReader::AiffAudioFormatReader(juce::InputStream*)` | — | 1. `juce::InputStream*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a7e68` | 1,076 | library | hidden | `juce::AiffFileHelpers::InstChunk::copyTo(juce::StringPairArray&) const` | — | 1. `juce::StringPairArray&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a829c` | 512 | library | hidden | `juce::AiffFileHelpers::BASCChunk::addToMetadata(juce::StringPairArray&) const` | — | 1. `juce::StringPairArray&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a849c` | 20 | library | hidden | `juce::AiffAudioFormatReader::~AiffAudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a84b0` | 436 | library | hidden | `juce::AiffAudioFormatReader::readSamples(int**, int, int, long long, int)` | — | 1. `int**`<br>2. `int`<br>3. `int`<br>4. `long long`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8664` | 220 | library | hidden | `juce::AiffFileHelpers::BASCChunk::BASCChunk(juce::InputStream&)` | — | 1. `juce::InputStream&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8740` | 152 | library | hidden | `juce::AiffFileHelpers::BASCChunk::setBoolFlag(juce::StringPairArray&, char const*, bool) const` | — | 1. `juce::StringPairArray&`<br>2. `char const*`<br>3. `bool`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a87d8` | 108 | library | file-local | `juce::AiffFileHelpers::CATEChunk::isValidTag(char const*)` | — | 1. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8844` | 184 | library | hidden | `void juce::AiffAudioFormatReader::copySampleData<juce::AudioData::LittleEndian>(unsigned int, bool, int* const*, int, int, void const*, int, int)` | `void` | 1. `unsigned int`<br>2. `bool`<br>3. `int* const*`<br>4. `int`<br>5. `int`<br>6. `void const*`<br>7. `int`<br>8. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a88fc` | 184 | library | hidden | `void juce::AiffAudioFormatReader::copySampleData<juce::AudioData::BigEndian>(unsigned int, bool, int* const*, int, int, void const*, int, int)` | `void` | 1. `unsigned int`<br>2. `bool`<br>3. `int* const*`<br>4. `int`<br>5. `int`<br>6. `void const*`<br>7. `int`<br>8. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a89b4` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int8, juce::AudioData::LittleEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8a70` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int16, juce::AudioData::LittleEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8b2c` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int24, juce::AudioData::LittleEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8bec` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Float32, juce::AudioData::LittleEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8cac` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int32, juce::AudioData::LittleEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8d6c` | 184 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8e24` | 180 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8ed8` | 260 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a8fdc` | 152 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9074` | 168 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a911c` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int8, juce::AudioData::BigEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a91d8` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int16, juce::AudioData::BigEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9294` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int24, juce::AudioData::BigEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9354` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Float32, juce::AudioData::BigEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9414` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Int32, juce::AudioData::Int32, juce::AudioData::BigEndian>::read<int>(int* const*, int, int, void const*, int, int)` | `void` | 1. `int* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a94d4` | 184 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a958c` | 192 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a964c` | 260 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9750` | 160 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a97f0` | 180 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a98a4` | 68 | library | hidden | `juce::MemoryMappedAiffReader::~MemoryMappedAiffReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a98e8` | 72 | library | hidden | `juce::MemoryMappedAiffReader::~MemoryMappedAiffReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9930` | 192 | library | hidden | `juce::MemoryMappedAiffReader::readMaxLevels(long long, long long, juce::Range<float>*, int)` | — | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a99f0` | 296 | library | hidden | `juce::MemoryMappedAiffReader::readSamples(int**, int, int, long long, int)` | — | 1. `int**`<br>2. `int`<br>3. `int`<br>4. `long long`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9b18` | 444 | library | hidden | `juce::MemoryMappedAiffReader::getSample(long long, float*) const` | — | 1. `long long`<br>2. `float*`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9cd4` | 124 | library | hidden | `void juce::MemoryMappedAiffReader::scanMinAndMax<juce::AudioData::UInt8>(long long, long long, juce::Range<float>*, int) const` | `void` | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9d50` | 124 | library | hidden | `void juce::MemoryMappedAiffReader::scanMinAndMax<juce::AudioData::Int16>(long long, long long, juce::Range<float>*, int) const` | `void` | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9dcc` | 124 | library | hidden | `void juce::MemoryMappedAiffReader::scanMinAndMax<juce::AudioData::Int24>(long long, long long, juce::Range<float>*, int) const` | `void` | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9e48` | 124 | library | hidden | `void juce::MemoryMappedAiffReader::scanMinAndMax<juce::AudioData::Float32>(long long, long long, juce::Range<float>*, int) const` | `void` | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9ec4` | 124 | library | hidden | `void juce::MemoryMappedAiffReader::scanMinAndMax<juce::AudioData::Int32>(long long, long long, juce::Range<float>*, int) const` | `void` | 1. `long long`<br>2. `long long`<br>3. `juce::Range<float>*`<br>4. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9f40` | 180 | library | hidden | `juce::Range<float> juce::MemoryMappedAiffReader::scanMinAndMaxForChannel<juce::AudioData::UInt8>(int, long long, long long) const` | `juce::Range<float>` | 1. `int`<br>2. `long long`<br>3. `long long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000a9ff4` | 136 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa07c` | 136 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa104` | 180 | library | hidden | `juce::Range<float> juce::MemoryMappedAiffReader::scanMinAndMaxForChannel<juce::AudioData::Int16>(int, long long, long long) const` | `juce::Range<float>` | 1. `int`<br>2. `long long`<br>3. `long long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa1b8` | 132 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa23c` | 140 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa2c8` | 180 | library | hidden | `juce::Range<float> juce::MemoryMappedAiffReader::scanMinAndMaxForChannel<juce::AudioData::Int24>(int, long long, long long) const` | `juce::Range<float>` | 1. `int`<br>2. `long long`<br>3. `long long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa37c` | 176 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa42c` | 176 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa4dc` | 180 | library | hidden | `juce::Range<float> juce::MemoryMappedAiffReader::scanMinAndMaxForChannel<juce::AudioData::Float32>(int, long long, long long) const` | `juce::Range<float>` | 1. `int`<br>2. `long long`<br>3. `long long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa590` | 100 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa5f4` | 116 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa668` | 180 | library | hidden | `juce::Range<float> juce::MemoryMappedAiffReader::scanMinAndMaxForChannel<juce::AudioData::Int32>(int, long long, long long) const` | `juce::Range<float>` | 1. `int`<br>2. `long long`<br>3. `long long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa71c` | 124 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa798` | 132 | library | hidden | `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>::findMinAndMax(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa81c` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::UInt8, juce::AudioData::LittleEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa8d8` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Int16, juce::AudioData::LittleEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aa994` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Int24, juce::AudioData::LittleEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aaa54` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Float32, juce::AudioData::LittleEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aab14` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Int32, juce::AudioData::LittleEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aabd4` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::UInt8, juce::AudioData::BigEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aac90` | 188 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Int16, juce::AudioData::BigEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aad4c` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Int24, juce::AudioData::BigEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aae0c` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Float32, juce::AudioData::BigEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aaecc` | 192 | library | hidden | `void juce::AudioFormatReader::ReadHelper<juce::AudioData::Float32, juce::AudioData::Int32, juce::AudioData::BigEndian>::read<float>(float* const*, int, int, void const*, int, int)` | `void` | 1. `float* const*`<br>2. `int`<br>3. `int`<br>4. `void const*`<br>5. `int`<br>6. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000aaf8c` | 204 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab058` | 192 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab118` | 248 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab210` | 192 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::LittleEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab2d0` | 204 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::UInt8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab39c` | 208 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab46c` | 248 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab564` | 200 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Float32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ab62c` | 3,088 | library | hidden | `juce::AiffAudioFormatWriter::AiffAudioFormatWriter(juce::OutputStream*, double, unsigned int, unsigned int, juce::StringPairArray const&)` | — | 1. `juce::OutputStream*`<br>2. `double`<br>3. `unsigned int`<br>4. `unsigned int`<br>5. `juce::StringPairArray const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac23c` | 440 | library | hidden | `juce::AiffFileHelpers::InstChunk::create(juce::MemoryBlock&, juce::StringPairArray const&)` | — | 1. `juce::MemoryBlock&`<br>2. `juce::StringPairArray const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac3f4` | 868 | library | hidden | `juce::AiffAudioFormatWriter::writeHeader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac758` | 4 | library | hidden | `juce::AiffAudioFormatWriter::~AiffAudioFormatWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac75c` | 20 | library | hidden | `juce::AiffAudioFormatWriter::~AiffAudioFormatWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac770` | 348 | library | hidden | `juce::AiffAudioFormatWriter::write(int const**, int)` | — | 1. `int const**`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac8cc` | 132 | library | hidden | `juce::AiffFileHelpers::InstChunk::getValue8(juce::StringPairArray const&, char const*, char const*)` | — | 1. `juce::StringPairArray const&`<br>2. `char const*`<br>3. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac950` | 136 | library | hidden | `juce::AiffFileHelpers::InstChunk::getValue16(juce::StringPairArray const&, char const*, char const*)` | — | 1. `juce::StringPairArray const&`<br>2. `char const*`<br>3. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ac9d8` | 204 | library | hidden | `juce::AiffAudioFormatWriter::~AiffAudioFormatWriter()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000acaa4` | 192 | library | hidden | `juce::AudioFormatWriter::WriteHelper<juce::AudioData::Int8, juce::AudioData::Int32, juce::AudioData::BigEndian>::write(void*, int, int const* const*, int, int)` | — | 1. `void*`<br>2. `int`<br>3. `int const* const*`<br>4. `int`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000acb64` | 216 | library | hidden | `juce::AudioFormatWriter::WriteHelper<juce::AudioData::Int16, juce::AudioData::Int32, juce::AudioData::BigEndian>::write(void*, int, int const* const*, int, int)` | — | 1. `void*`<br>2. `int`<br>3. `int const* const*`<br>4. `int`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000acc3c` | 240 | library | hidden | `juce::AudioFormatWriter::WriteHelper<juce::AudioData::Int24, juce::AudioData::Int32, juce::AudioData::BigEndian>::write(void*, int, int const* const*, int, int)` | — | 1. `void*`<br>2. `int`<br>3. `int const* const*`<br>4. `int`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000acd2c` | 216 | library | hidden | `juce::AudioFormatWriter::WriteHelper<juce::AudioData::Int32, juce::AudioData::Int32, juce::AudioData::BigEndian>::write(void*, int, int const* const*, int, int)` | — | 1. `void*`<br>2. `int`<br>3. `int const* const*`<br>4. `int`<br>5. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ace04` | 188 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int8, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000acec0` | 164 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int16, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000acf64` | 268 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int24, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad070` | 148 | library | hidden | `void juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::BigEndian, juce::AudioData::Interleaved, juce::AudioData::NonConst>::convertSamples<juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>>(juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>, int) const` | `void` | 1. `juce::AudioData::Pointer<juce::AudioData::Int32, juce::AudioData::NativeEndian, juce::AudioData::NonInterleaved, juce::AudioData::Const>`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad104` | 68 | library | hidden | `juce::AudioBuffer<float>::AudioBuffer(int, int)` | — | 1. `int`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad148` | 184 | library | hidden | `juce::AudioBuffer<float>::allocateData()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad200` | 40 | library | hidden | `juce::HeapBlock<char, true>::~HeapBlock()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad228` | 48 | library | hidden | `juce::HeapBlockHelper::ThrowOnFail<true>::checkPointer(void*)` | — | 1. `void*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad258` | 92 | library | hidden | `juce::Array<int, juce::DummyCriticalSection, 0>::Array<int>(int const*)` | — | 1. `int const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad2b4` | 108 | library | hidden | `juce::Array<int, juce::DummyCriticalSection, 0>::add(int const&)` | — | 1. `int const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad320` | 88 | library | hidden | `juce::ArrayAllocationBase<int, juce::DummyCriticalSection>::setAllocatedSize(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad378` | 60 | library | hidden | `juce::HeapBlock<int, false>::realloc(unsigned long, unsigned long)` | — | 1. `unsigned long`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |
| `0x1000ad3b4` | 12 | static initializer | file-local | `__GLOBAL__sub_I_juce_audio_formats.mm` | `void` | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1000a5814-0x1000ad3c0` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c285ac` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AudioFormat` | most functions of `juce::AudioFormat` are here |  | `N4juce11AudioFormatE` |
| `0x100c285c1` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AudioFormatReader` | most functions of `juce::AudioFormatReader` are here |  | `N4juce17AudioFormatReaderE` |
| `0x100c285df` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AudioFormatWriter` | most functions of `juce::AudioFormatWriter` are here |  | `N4juce17AudioFormatWriterE` |
| `0x100c285fa` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AiffAudioFormat` | most functions of `juce::AiffAudioFormat` are here |  | `N4juce15AiffAudioFormatE` |
| `0x100c28614` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::MemoryMappedAudioFormatReader` | lies between data placed in this file (other evidence, “most functions of `juce::MemoryMappedAudioFormatReader` are here”, pointed to range 635) |  | `N4juce29MemoryMappedAudioFormatReaderE` |
| `0x100c2863b` | 50 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AudioFormatWriter::ThreadedWriter::Buffer` | most functions of `juce::AudioFormatWriter::ThreadedWriter::Buffer` are here |  | `N4juce17AudioFormatWriter14ThreadedWriter6BufferE` |
| `0x100c2866d` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AiffAudioFormatReader` | most functions of `juce::AiffAudioFormatReader` are here |  | `N4juce21AiffAudioFormatReaderE` |
| `0x100c2868c` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::MemoryMappedAiffReader` | most functions of `juce::MemoryMappedAiffReader` are here |  | `N4juce22MemoryMappedAiffReaderE` |
| `0x100c286ac` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::AiffAudioFormatWriter` | most functions of `juce::AiffAudioFormatWriter` are here |  | `N4juce21AiffAudioFormatWriterE` |
| `0x1028d02a0` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AudioFormat` | used by code in this file only | 3 functions (`juce::AudioFormat::AudioFormat`, `juce::AiffAudioFormat::~AiffAudioFormat`, …) | 1 group, 12 slots; see Classes |
| `0x1028d0310` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AudioFormatReader` | used by code in this file only | 3 functions (`juce::AudioFormatReader::~AudioFormatReader`, `juce::MemoryMappedAudioFormatReader::MemoryMappedAudioFormatReader`, …) | 1 group, 5 slots; see Classes |
| `0x1028d0348` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::MemoryMappedAudioFormatReader` | used by code in this file only | 3 functions (`juce::MemoryMappedAudioFormatReader::MemoryMappedAudioFormatReader`, `juce::MemoryMappedAiffReader::~MemoryMappedAiffReader`, …) | 1 group, 6 slots; see Classes |
| `0x1028d0388` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AudioFormatWriter` | used by code in this file only | 3 functions (`juce::AudioFormatWriter::~AudioFormatWriter`, `juce::AiffAudioFormatWriter::AiffAudioFormatWriter`, …) | 1 group, 4 slots; see Classes |
| `0x1028d03b8` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AiffAudioFormat` | used by code in this file only | 1 function (`juce::AiffAudioFormat::AiffAudioFormat`) | 1 group, 12 slots; see Classes |
| `0x1028d0428` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AudioFormat` | most functions of `juce::AudioFormat` are here |  | no base |
| `0x1028d0438` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AudioFormatReader` | most functions of `juce::AudioFormatReader` are here |  | no base |
| `0x1028d0448` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AudioFormatWriter` | most functions of `juce::AudioFormatWriter` are here |  | no base |
| `0x1028d0458` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::TimeSliceClient` | lies between data placed in this file (other evidence, “most functions of `juce::TimeSliceClient` are here”, pointed to range 635) |  | no base |
| `0x1028d0468` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AiffAudioFormat` | most functions of `juce::AiffAudioFormat` are here |  | single base: `juce::AudioFormat` (public) |
| `0x1028d0480` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::MemoryMappedAudioFormatReader` | lies between data placed in this file (other evidence, “most functions of `juce::MemoryMappedAudioFormatReader` are here”, pointed to range 635) |  | single base: `juce::AudioFormatReader` (public) |
| `0x1028d0498` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AudioFormatWriter::ThreadedWriter::Buffer` | used by code in this file only | 2 functions (`juce::AudioFormatWriter::ThreadedWriter::Buffer::Buffer`, `juce::AudioFormatWriter::ThreadedWriter::Buffer::~Buffer`) | 1 group, 3 slots; see Classes |
| `0x1028d04c0` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AudioFormatWriter::ThreadedWriter::Buffer` | most functions of `juce::AudioFormatWriter::ThreadedWriter::Buffer` are here |  | multiple or virtual bases (1): `juce::TimeSliceClient` (non-public, offset 0) |
| `0x1028d04e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::TimeSliceClient` | used by code in this file only | 3 functions (`juce::TimeSliceClient::~TimeSliceClient`, `juce::AudioFormatWriter::ThreadedWriter::Buffer::Buffer`, …) | 1 group, 3 slots; see Classes |
| `0x1028d0510` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AiffAudioFormatReader` | used by code in this file only | 1 function (`juce::AiffAudioFormatReader::AiffAudioFormatReader`) | 1 group, 5 slots; see Classes |
| `0x1028d0548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AiffAudioFormatReader` | most functions of `juce::AiffAudioFormatReader` are here |  | single base: `juce::AudioFormatReader` (public) |
| `0x1028d0560` | ≤ 80 | `__DATA_CONST,__const` | function-local static | file-local | `juce::AiffFileHelpers::CATEChunk::isAppleGenre(juce::String const&)::appleGenres` | used only by code in this file | 1 function (`juce::AiffAudioFormatReader::AiffAudioFormatReader`) | 10 pointers: +0x0 string `Rock/Blues`; +0x8 string `Electronic/Dance`; +0x10 string `Jazz`; … 7 more |
| `0x1028d05b0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::MemoryMappedAiffReader` | used by code in this file only | 1 function (`juce::AiffAudioFormat::createMemoryMappedReader`) | 1 group, 6 slots; see Classes |
| `0x1028d05f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::MemoryMappedAiffReader` | most functions of `juce::MemoryMappedAiffReader` are here |  | single base: `juce::MemoryMappedAudioFormatReader` (public) |
| `0x1028d0608` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::AiffAudioFormatWriter` | used by code in this file only | 2 functions (`juce::AiffAudioFormatWriter::AiffAudioFormatWriter`, `juce::AiffAudioFormatWriter::~AiffAudioFormatWriter`) | 1 group, 4 slots; see Classes |
| `0x1028d0638` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::AiffAudioFormatWriter` | most functions of `juce::AiffAudioFormatWriter` are here |  | single base: `juce::AudioFormatWriter` (public) |
| `0x102960468` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_audio_formats.mm`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `juce::AudioFormat`

Vtable `0x1028d02a0`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AudioFormat::~AudioFormat()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AudioFormat::~AudioFormat()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::AudioFormat::canHandleFile(juce::File const&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | function `juce::AudioFormat::isCompressed()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 8 | function `juce::AudioFormat::getQualityOptions()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 9 | external `___cxa_pure_virtual` |  |
| 0 (0) | 10 | function `juce::AudioFormat::createMemoryMappedReader(juce::File const&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |

</details>
### `juce::AudioFormatReader`

Vtable `0x1028d0310`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AudioFormatReader::~AudioFormatReader()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AudioFormatReader::~AudioFormatReader()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, juce::Range<float>*, int)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, float&, float&, float&, float&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |

</details>
### `juce::MemoryMappedAudioFormatReader`

Vtable `0x1028d0348`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `juce::AudioFormatReader` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::MemoryMappedAudioFormatReader::~MemoryMappedAudioFormatReader()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `juce::MemoryMappedAudioFormatReader::~MemoryMappedAudioFormatReader()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, juce::Range<float>*, int)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, float&, float&, float&, float&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |

</details>
### `juce::AudioFormatWriter`

Vtable `0x1028d0388`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AudioFormatWriter::~AudioFormatWriter()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AudioFormatWriter::~AudioFormatWriter()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | function `juce::AudioFormatWriter::flush()` | [36](036-juce_audio_formats.mm.md) |

</details>
### `juce::AiffAudioFormat`

Vtable `0x1028d03b8`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: single base: `juce::AudioFormat` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AiffAudioFormat::~AiffAudioFormat()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AiffAudioFormat::~AiffAudioFormat()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::AiffAudioFormat::canHandleFile(juce::File const&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | function `juce::AiffAudioFormat::getPossibleSampleRates()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 4 | function `juce::AiffAudioFormat::getPossibleBitDepths()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 5 | function `juce::AiffAudioFormat::canDoStereo()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 6 | function `juce::AiffAudioFormat::canDoMono()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 7 | function `juce::AudioFormat::isCompressed()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 8 | function `juce::AudioFormat::getQualityOptions()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 9 | function `juce::AiffAudioFormat::createReaderFor(juce::InputStream*, bool)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 10 | function `juce::AiffAudioFormat::createMemoryMappedReader(juce::File const&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 11 | function `juce::AiffAudioFormat::createWriterFor(juce::OutputStream*, double, unsigned int, int, juce::StringPairArray const&, int)` | [36](036-juce_audio_formats.mm.md) |

</details>
### `juce::AudioFormatWriter::ThreadedWriter::Buffer`

Vtable `0x1028d0498`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: multiple or virtual bases (1): `juce::TimeSliceClient` (non-public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AudioFormatWriter::ThreadedWriter::Buffer::~Buffer()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AudioFormatWriter::ThreadedWriter::Buffer::~Buffer()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::AudioFormatWriter::ThreadedWriter::Buffer::useTimeSlice()` | [36](036-juce_audio_formats.mm.md) |

</details>
### `juce::TimeSliceClient`

Vtable `0x1028d04e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::TimeSliceClient::~TimeSliceClient()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `juce::TimeSliceClient::~TimeSliceClient()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |

</details>
### `juce::AiffAudioFormatReader`

Vtable `0x1028d0510`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `juce::AudioFormatReader` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AiffAudioFormatReader::~AiffAudioFormatReader()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AiffAudioFormatReader::~AiffAudioFormatReader()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, juce::Range<float>*, int)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, float&, float&, float&, float&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 4 | function `juce::AiffAudioFormatReader::readSamples(int**, int, int, long long, int)` | [36](036-juce_audio_formats.mm.md) |

</details>
### `juce::MemoryMappedAiffReader`

Vtable `0x1028d05b0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `juce::MemoryMappedAudioFormatReader` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::MemoryMappedAiffReader::~MemoryMappedAiffReader()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::MemoryMappedAiffReader::~MemoryMappedAiffReader()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::MemoryMappedAiffReader::readMaxLevels(long long, long long, juce::Range<float>*, int)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | function `juce::AudioFormatReader::readMaxLevels(long long, long long, float&, float&, float&, float&)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 4 | function `juce::MemoryMappedAiffReader::readSamples(int**, int, int, long long, int)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 5 | function `juce::MemoryMappedAiffReader::getSample(long long, float*) const` | [36](036-juce_audio_formats.mm.md) |

</details>
### `juce::AiffAudioFormatWriter`

Vtable `0x1028d0608`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `juce::AudioFormatWriter` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::AiffAudioFormatWriter::~AiffAudioFormatWriter()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 1 | function `juce::AiffAudioFormatWriter::~AiffAudioFormatWriter()` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 2 | function `juce::AiffAudioFormatWriter::write(int const**, int)` | [36](036-juce_audio_formats.mm.md) |
| 0 (0) | 3 | function `juce::AudioFormatWriter::flush()` | [36](036-juce_audio_formats.mm.md) |

</details>
