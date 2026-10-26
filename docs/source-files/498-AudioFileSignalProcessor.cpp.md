# AudioFileSignalProcessor.cpp

[Index](../SOURCE-FILES.md) · range 498 of 635 · previous: [ScoreMergerWrapper.cpp](497-ScoreMergerWrapper.cpp.md) · next: [STFSTYLE.CPP](499-STFSTYLE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10082d9c8` |
| End (exclusive) | `0x10082ddcc` |
| Bytes | 1,028 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_AudioFileSignalProcessor.cpp` at `0x10082ddc0`, 12 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 7 |
| Linkage | hidden 10, file-local 1 |
| Main owners | `NetworkConnection` 7, `AudioFileSignalProcessor` 3, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10082d9c8` | 88 | constructor | hidden | `NetworkConnection::NetworkConnection(char const*)` |
| `0x10082da20` | 56 | destructor | hidden | `NetworkConnection::~NetworkConnection()` |
| `0x10082da58` | 56 | destructor | hidden | `NetworkConnection::~NetworkConnection()` |
| `0x10082da90` | 192 | method | hidden | `NetworkConnection::Open(int, unsigned short)` |
| `0x10082db50` | 68 | method | hidden | `NetworkConnection::Close()` |
| `0x10082db94` | 180 | method | hidden | `NetworkConnection::Send(int&, char const*, int, int)` |
| `0x10082dc48` | 180 | method | hidden | `NetworkConnection::Receive(int&, char*, int, int)` |
| `0x10082dcfc` | 140 | method | hidden | `AudioFileSignalProcessor::GetInstance()` |
| `0x10082dd88` | 36 | method | hidden | `AudioFileSignalProcessor::ResetAudioFileSchema()` |
| `0x10082ddac` | 20 | method | hidden | `AudioFileSignalProcessor::processBlock(juce::AudioBuffer<float>&)` |
| `0x10082ddc0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioFileSignalProcessor.cpp` |
