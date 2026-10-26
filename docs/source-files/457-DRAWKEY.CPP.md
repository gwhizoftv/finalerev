# DRAWKEY.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 457 of 635 · previous: [LyricOnPageEdit.cpp](456-LyricOnPageEdit.cpp.md) · next: [DRWRPTXT.CPP](458-DRWRPTXT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100788994` |
| End (exclusive) | `0x10078f3d4` |
| Bytes | 27,200 |
| Functions | 78 (80 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWKEY.CPP` at `0x10078f190`, 580 bytes |
| Types | static initializer 1, constructor 4, destructor 8, method 55, C function 8, template instantiation 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 98 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 69, file-local 9 |
| Main owners | `ahLibFConv::ahAudioFileFormat` 26, `ahLibFConv::ahAudioFileFormat_MPEG` 16, `ahLibFConv::ahAudioFileFormat_AIFF` 10, (unqualified) 9, `ahLibFConv::ahAudioFileFormat_WAVE` 7 |
| Cold parts at the end of the code | 20 (720 bytes) |
| Signatures | parameter types for 70, return types for 15; see [record layouts](record-layouts.md) |
| Data placed here | 35 objects: file-local static 21, global 1, typeinfo 4, typeinfo name 4, vtable 5 |
| Data bytes | 1,079 exact, plus at most 360 more |
| Exception tables | 24 (1,916 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100788994` | 4,084 | method | hidden | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `int`<br>5. `int`<br>6. `bool`<br>7. `short`<br>8. `int`<br>9. `int`<br>10. `Efix32BoundRect*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789988` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789998` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x1007899a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x1007899b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x1007899b8` | 144 | constructor | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::ahAudioFileFormat_WAVE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789a48` | 160 | constructor | hidden | `ahLibFConv::ahAudioFileFormat::ahAudioFileFormat()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789ae8` | 152 | destructor | hidden | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789b80` | 640 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::FormatIsSupported(ahLibFConv::ahFile&, bool)` | — | 1. `ahLibFConv::ahFile&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789e00` | 408 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::ReadHeader(ahLibFConv::MMFile*, tWAVEFORMATEX*, int, unsigned char*)` | — | 1. `ahLibFConv::MMFile*`<br>2. `tWAVEFORMATEX*`<br>3. `int`<br>4. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789f98` | 404 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::WriteHeader(ahLibFConv::MMFile*, tWAVEFORMATEX*, unsigned char*)` | — | 1. `ahLibFConv::MMFile*`<br>2. `tWAVEFORMATEX*`<br>3. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a12c` | 432 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::Create(ahLibFConv::ahFile&, int, float, int)` | — | 1. `ahLibFConv::ahFile&`<br>2. `int`<br>3. `float`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a2dc` | 252 | method | hidden | `ahLibFConv::ahAudioFileFormat::Create(ahLibFConv::ahFile&, int, float, int)` | — | 1. `ahLibFConv::ahFile&`<br>2. `int`<br>3. `float`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a3d8` | 48 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahAudioBufferConverter>(ahLibFConv::ahAudioBufferConverter*&)` | `void` | 1. `ahLibFConv::ahAudioBufferConverter*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a408` | 560 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::Open(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a638` | 264 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a740` | 48 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::MMFile>(ahLibFConv::MMFile*&)` | `void` | 1. `ahLibFConv::MMFile*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a770` | 96 | method | hidden | `ahLibFConv::ahAudioFileFormat::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a7d0` | 816 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::FormatIsSupported(ahLibFConv::ahFile&, bool)` | — | 1. `ahLibFConv::ahFile&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ab00` | 124 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::tenbytefloat2int(unsigned char*)` | — | 1. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ab7c` | 304 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::ReadHeader()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078acac` | 256 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::WriteHeader()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078adac` | 168 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::int2tenbytefloat(int, unsigned char*)` | — | 1. `int`<br>2. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ae54` | 464 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::Create(ahLibFConv::ahFile&, int, float, int)` | — | 1. `ahLibFConv::ahFile&`<br>2. `int`<br>3. `float`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b024` | 460 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::Open(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b1f0` | 328 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b338` | 124 | constructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::ahAudioFileFormat_MPEG()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b3b4` | 100 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b418` | 4 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b41c` | 20 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b430` | 132 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::FormatIsSupported(ahLibFConv::ahFile&, bool)` | — | 1. `ahLibFConv::ahFile&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b4b4` | 244 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Create(ahLibFConv::ahFile&, int, float, int)` | — | 1. `ahLibFConv::ahFile&`<br>2. `int`<br>3. `float`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b5a8` | 436 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Open(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b75c` | 680 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::lame_decode_initfile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ba04` | 380 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078bb80` | 408 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Read(ahLibFConv::ahAudioBuffer&, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078bd18` | 228 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::lame_decode_fromfile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078bdfc` | 532 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Write(ahLibFConv::ahAudioBuffer&, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c010` | 392 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Skip(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c198` | 96 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Seek(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c1f8` | 128 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::is_syncword_mp123(void const*)` | — | 1. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c278` | 4 | destructor | hidden | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c27c` | 20 | destructor | hidden | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c290` | 428 | method | hidden | `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromFile(ahLibFConv::ahFile&, bool)` | — | 1. `ahLibFConv::ahFile&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c43c` | 296 | method | hidden | `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromType(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c564` | 132 | method | hidden | `ahLibFConv::ahAudioFileFormat::FormatIsSupported(ahLibFConv::ahFile&, bool)` | — | 1. `ahLibFConv::ahFile&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c5e8` | 256 | method | hidden | `ahLibFConv::ahAudioFileFormat::Open(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c6e8` | 264 | method | hidden | `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c7f0` | 264 | method | hidden | `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c8f8` | 120 | method | hidden | `ahLibFConv::ahAudioFileFormat::Skip(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c970` | 124 | method | hidden | `ahLibFConv::ahAudioFileFormat::Seek(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c9ec` | 120 | method | hidden | `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ca64` | 260 | method | hidden | `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | — | 1. `ahLibFConv::ahFile&`<br>2. `int`<br>3. `float`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cb68` | 164 | method | hidden | `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cc0c` | 160 | method | hidden | `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ccac` | 112 | method | hidden | `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cd1c` | 112 | method | hidden | `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cd8c` | 4 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()`<br>also `ahLibFConv::ahAudioFileFormat_WAVE::~ahAudioFileFormat_WAVE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cd90` | 20 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()`<br>also `ahLibFConv::ahAudioFileFormat_WAVE::~ahAudioFileFormat_WAVE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cda4` | 48 | method | hidden | `ahLibFConv::ahAudioFileFormat::IsOpen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdd4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cddc` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cde4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdec` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdf4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdfc` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::GetFormatType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ce04` | 648 | method | hidden | `EKeySig::ShouldCancelOldKey(KeySignature const&, bool) const` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d08c` | 280 | method | hidden | `EKeySig::ShouldCancelLinearKey(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d1a4` | 384 | method | hidden | `EKeySig::ShouldCancelNonLinearKey(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d324` | 40 | method | hidden | `EKeySig::ShouldDrawAccidentals() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d34c` | 4,356 | method | hidden | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078e450` | 3,236 | method | hidden | `EKeySig::DrawKeySignature(short, KeySignature const&, short, short, bool, int, int, bool, bool, short, bool*, int, int, Efix32BoundRect*) const` | — | 1. `short`<br>2. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `int`<br>7. `int`<br>8. `bool`<br>9. `bool`<br>10. `short`<br>11. `bool*`<br>12. `int`<br>13. `int`<br>14. `Efix32BoundRect*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078f0f4` | 108 | constructor | hidden | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078f160` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078f170` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078f180` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078f188` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078f190` | 580 | static initializer | file-local | `__GLOBAL__sub_I_DRAWKEY.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:457` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1881c` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.1)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b18840` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.2)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b18864` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.3)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b18888` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.4)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b188ac` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.5)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b188d0` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.6)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b188f4` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.7)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b18918` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.8)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b1893c` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.9)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b18960` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.10)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b18984` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.11)`<br>part of `0x100788994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100788994; range-inference:457` |
| `0x100b189a8` | 36 | cold clone | file-local | `EKeySig::ShouldCancelOldKey(KeySignature const&, bool) const (.cold.1)`<br>part of `0x10078ce04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078ce04; range-inference:457` |
| `0x100b189cc` | 36 | cold clone | file-local | `EKeySig::ShouldCancelLinearKey(EKeySig const&) const (.cold.1)`<br>part of `0x10078d08c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d08c; range-inference:457` |
| `0x100b189f0` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.1)`<br>part of `0x10078d34c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d34c; range-inference:457` |
| `0x100b18a14` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.2)`<br>part of `0x10078d34c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d34c; range-inference:457` |
| `0x100b18a38` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.3)`<br>part of `0x10078d34c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d34c; range-inference:457` |
| `0x100b18a5c` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.4)`<br>part of `0x10078d34c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d34c; range-inference:457` |
| `0x100b18a80` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.5)`<br>part of `0x10078d34c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d34c; range-inference:457` |
| `0x100b18aa4` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.6)`<br>part of `0x10078d34c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078d34c; range-inference:457` |
| `0x100b18ac8` | 36 | cold clone | file-local | `EKeySig::DrawKeySignature(short, KeySignature const&, short, short, bool, int, int, bool, bool, short, bool*, int, int, Efix32BoundRect*) const (.cold.1)`<br>part of `0x10078e450` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078e450; range-inference:457` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fdbc` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahAudioFileFormat_WAVE` | most functions of `ahLibFConv::ahAudioFileFormat_WAVE` are here |  | `N10ahLibFConv22ahAudioFileFormat_WAVEE` |
| `0x10286fde3` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahAudioFileFormat` | most functions of `ahLibFConv::ahAudioFileFormat` are here |  | `N10ahLibFConv17ahAudioFileFormatE` |
| `0x10286fe05` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahAudioFileFormat_AIFF` | most functions of `ahLibFConv::ahAudioFileFormat_AIFF` are here |  | `N10ahLibFConv22ahAudioFileFormat_AIFFE` |
| `0x10286fe2c` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahAudioFileFormat_MPEG` | most functions of `ahLibFConv::ahAudioFileFormat_MPEG` are here |  | `N10ahLibFConv22ahAudioFileFormat_MPEGE` |
| `0x1028fe2b0` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahAudioFileFormat_WAVE` | used by code in this file only | 1 function (`ahLibFConv::ahAudioFileFormat_WAVE::ahAudioFileFormat_WAVE`) | 1 group, 23 slots; see Classes |
| `0x1028fe378` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahAudioFileFormat_AIFF` | used by code in this file only | 2 functions (`ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromFile`, `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromType`) | 1 group, 23 slots; see Classes |
| `0x1028fe440` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahAudioFileFormat_MPEG` | used by code in this file only | 2 functions (`ahLibFConv::ahAudioFileFormat_MPEG::ahAudioFileFormat_MPEG`, `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG`) | 1 group, 23 slots; see Classes |
| `0x1028fe508` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahAudioFileFormat` | used by code in this file only | 2 functions (`ahLibFConv::ahAudioFileFormat::ahAudioFileFormat`, `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat`) | 1 group, 23 slots; see Classes |
| `0x1028fe5d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahAudioFileFormat` | most functions of `ahLibFConv::ahAudioFileFormat` are here |  | no base |
| `0x1028fe5e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahAudioFileFormat_WAVE` | most functions of `ahLibFConv::ahAudioFileFormat_WAVE` are here |  | single base: `ahLibFConv::ahAudioFileFormat` (public) |
| `0x1028fe5f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahAudioFileFormat_AIFF` | most functions of `ahLibFConv::ahAudioFileFormat_AIFF` are here |  | single base: `ahLibFConv::ahAudioFileFormat` (public) |
| `0x1028fe610` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahAudioFileFormat_MPEG` | most functions of `ahLibFConv::ahAudioFileFormat_MPEG` are here |  | single base: `ahLibFConv::ahAudioFileFormat` (public) |
| `0x1028fe628` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest` | used by code in this file only | 1 function (`FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest`) | 1 group, 3 slots; see Classes |
| `0x102b8e410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e4b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e4c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e4d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e4e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e4f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc4968` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWKEY.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ahLibFConv::ahAudioFileFormat_WAVE`

Vtable `0x1028fe2b0`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `ahLibFConv::ahAudioFileFormat` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 1 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 3 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 9 | function `ahLibFConv::ahAudioFileFormat_WAVE::Create(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 10 | function `ahLibFConv::ahAudioFileFormat_WAVE::Open(ahLibFConv::ahFile&)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 11 | function `ahLibFConv::ahAudioFileFormat_WAVE::Close()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 12 | function `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 13 | function `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 14 | function `ahLibFConv::ahAudioFileFormat::Skip(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 15 | function `ahLibFConv::ahAudioFileFormat::Seek(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 16 | function `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 17 | function `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 18 | function `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 19 | function `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 20 | function `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 21 | function `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 22 | function `ahLibFConv::ahAudioFileFormat_WAVE::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](457-DRAWKEY.CPP.md) |

</details>
### `ahLibFConv::ahAudioFileFormat_AIFF`

Vtable `0x1028fe378`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `ahLibFConv::ahAudioFileFormat` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 1 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 3 | function `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 9 | function `ahLibFConv::ahAudioFileFormat_AIFF::Create(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 10 | function `ahLibFConv::ahAudioFileFormat_AIFF::Open(ahLibFConv::ahFile&)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 11 | function `ahLibFConv::ahAudioFileFormat_AIFF::Close()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 12 | function `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 13 | function `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 14 | function `ahLibFConv::ahAudioFileFormat::Skip(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 15 | function `ahLibFConv::ahAudioFileFormat::Seek(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 16 | function `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 17 | function `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 18 | function `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 19 | function `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 20 | function `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 21 | function `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 22 | function `ahLibFConv::ahAudioFileFormat_AIFF::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](457-DRAWKEY.CPP.md) |

</details>
### `ahLibFConv::ahAudioFileFormat_MPEG`

Vtable `0x1028fe440`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `ahLibFConv::ahAudioFileFormat` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 1 | function `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 3 | function `ahLibFConv::ahAudioFileFormat_MPEG::GetFormatType() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 9 | function `ahLibFConv::ahAudioFileFormat_MPEG::Create(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 10 | function `ahLibFConv::ahAudioFileFormat_MPEG::Open(ahLibFConv::ahFile&)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 11 | function `ahLibFConv::ahAudioFileFormat_MPEG::Close()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 12 | function `ahLibFConv::ahAudioFileFormat_MPEG::Read(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 13 | function `ahLibFConv::ahAudioFileFormat_MPEG::Write(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 14 | function `ahLibFConv::ahAudioFileFormat_MPEG::Skip(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 15 | function `ahLibFConv::ahAudioFileFormat_MPEG::Seek(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 16 | function `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 17 | function `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 18 | function `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 19 | function `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 20 | function `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 21 | function `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 22 | function `ahLibFConv::ahAudioFileFormat_MPEG::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](457-DRAWKEY.CPP.md) |

</details>
### `ahLibFConv::ahAudioFileFormat`

Vtable `0x1028fe508`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 1 | function `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 3 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 9 | function `ahLibFConv::ahAudioFileFormat::Create(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 10 | function `ahLibFConv::ahAudioFileFormat::Open(ahLibFConv::ahFile&)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 11 | function `ahLibFConv::ahAudioFileFormat::Close()` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 12 | function `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 13 | function `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 14 | function `ahLibFConv::ahAudioFileFormat::Skip(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 15 | function `ahLibFConv::ahAudioFileFormat::Seek(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 16 | function `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 17 | function `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 18 | function `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 19 | function `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 20 | function `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 21 | function `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | [457](457-DRAWKEY.CPP.md) |
| 0 (0) | 22 | function `ahLibFConv::ahAudioFileFormat::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](457-DRAWKEY.CPP.md) |

</details>
### `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest`

Vtable `0x1028fe628`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&)` | [457](457-DRAWKEY.CPP.md) |

</details>
