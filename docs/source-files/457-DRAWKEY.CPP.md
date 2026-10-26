# DRAWKEY.CPP

[Index](../SOURCE-FILES.md) · range 457 of 635 · previous: [LyricOnPageEdit.cpp](456-LyricOnPageEdit.cpp.md) · next: [DRWRPTXT.CPP](458-DRWRPTXT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100788994` |
| End (exclusive) | `0x10078f3d4` |
| Bytes | 27,200 |
| Functions | 78 (80 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWKEY.CPP` at `0x10078f190`, 580 bytes |
| Types | static initializer 1, constructor 4, destructor 8, method 55, C function 8, template instantiation 2 |
| Linkage | hidden 69, file-local 9 |
| Main owners | `ahLibFConv::ahAudioFileFormat` 26, `ahLibFConv::ahAudioFileFormat_MPEG` 16, `ahLibFConv::ahAudioFileFormat_AIFF` 10, (unqualified) 9, `ahLibFConv::ahAudioFileFormat_WAVE` 7 |
| Cold parts at the end of the code | 20 (720 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100788994` | 4,084 | method | hidden | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const` |
| `0x100789988` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100789998` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007899a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007899b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007899b8` | 144 | constructor | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::ahAudioFileFormat_WAVE()` |
| `0x100789a48` | 160 | constructor | hidden | `ahLibFConv::ahAudioFileFormat::ahAudioFileFormat()` |
| `0x100789ae8` | 152 | destructor | hidden | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` |
| `0x100789b80` | 640 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::FormatIsSupported(ahLibFConv::ahFile&, bool)` |
| `0x100789e00` | 408 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::ReadHeader(ahLibFConv::MMFile*, tWAVEFORMATEX*, int, unsigned char*)` |
| `0x100789f98` | 404 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::WriteHeader(ahLibFConv::MMFile*, tWAVEFORMATEX*, unsigned char*)` |
| `0x10078a12c` | 432 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::Create(ahLibFConv::ahFile&, int, float, int)` |
| `0x10078a2dc` | 252 | method | hidden | `ahLibFConv::ahAudioFileFormat::Create(ahLibFConv::ahFile&, int, float, int)` |
| `0x10078a3d8` | 48 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahAudioBufferConverter>(ahLibFConv::ahAudioBufferConverter*&)` |
| `0x10078a408` | 560 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::Open(ahLibFConv::ahFile&)` |
| `0x10078a638` | 264 | method | hidden | `ahLibFConv::ahAudioFileFormat_WAVE::Close()` |
| `0x10078a740` | 48 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::MMFile>(ahLibFConv::MMFile*&)` |
| `0x10078a770` | 96 | method | hidden | `ahLibFConv::ahAudioFileFormat::Close()` |
| `0x10078a7d0` | 816 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::FormatIsSupported(ahLibFConv::ahFile&, bool)` |
| `0x10078ab00` | 124 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::tenbytefloat2int(unsigned char*)` |
| `0x10078ab7c` | 304 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::ReadHeader()` |
| `0x10078acac` | 256 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::WriteHeader()` |
| `0x10078adac` | 168 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::int2tenbytefloat(int, unsigned char*)` |
| `0x10078ae54` | 464 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::Create(ahLibFConv::ahFile&, int, float, int)` |
| `0x10078b024` | 460 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::Open(ahLibFConv::ahFile&)` |
| `0x10078b1f0` | 328 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::Close()` |
| `0x10078b338` | 124 | constructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::ahAudioFileFormat_MPEG()` |
| `0x10078b3b4` | 100 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` |
| `0x10078b418` | 4 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` |
| `0x10078b41c` | 20 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` |
| `0x10078b430` | 132 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::FormatIsSupported(ahLibFConv::ahFile&, bool)` |
| `0x10078b4b4` | 244 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Create(ahLibFConv::ahFile&, int, float, int)` |
| `0x10078b5a8` | 436 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Open(ahLibFConv::ahFile&)` |
| `0x10078b75c` | 680 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::lame_decode_initfile()` |
| `0x10078ba04` | 380 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Close()` |
| `0x10078bb80` | 408 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Read(ahLibFConv::ahAudioBuffer&, int)` |
| `0x10078bd18` | 228 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::lame_decode_fromfile()` |
| `0x10078bdfc` | 532 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Write(ahLibFConv::ahAudioBuffer&, int)` |
| `0x10078c010` | 392 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Skip(int)` |
| `0x10078c198` | 96 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::Seek(int)` |
| `0x10078c1f8` | 128 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::is_syncword_mp123(void const*)` |
| `0x10078c278` | 4 | destructor | hidden | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` |
| `0x10078c27c` | 20 | destructor | hidden | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` |
| `0x10078c290` | 428 | method | hidden | `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromFile(ahLibFConv::ahFile&, bool)` |
| `0x10078c43c` | 296 | method | hidden | `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromType(int)` |
| `0x10078c564` | 132 | method | hidden | `ahLibFConv::ahAudioFileFormat::FormatIsSupported(ahLibFConv::ahFile&, bool)` |
| `0x10078c5e8` | 256 | method | hidden | `ahLibFConv::ahAudioFileFormat::Open(ahLibFConv::ahFile&)` |
| `0x10078c6e8` | 264 | method | hidden | `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` |
| `0x10078c7f0` | 264 | method | hidden | `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` |
| `0x10078c8f8` | 120 | method | hidden | `ahLibFConv::ahAudioFileFormat::Skip(int)` |
| `0x10078c970` | 124 | method | hidden | `ahLibFConv::ahAudioFileFormat::Seek(int)` |
| `0x10078c9ec` | 120 | method | hidden | `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` |
| `0x10078ca64` | 260 | method | hidden | `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` |
| `0x10078cb68` | 164 | method | hidden | `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` |
| `0x10078cc0c` | 160 | method | hidden | `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` |
| `0x10078ccac` | 112 | method | hidden | `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` |
| `0x10078cd1c` | 112 | method | hidden | `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` |
| `0x10078cd8c` | 4 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()`<br>also `ahLibFConv::ahAudioFileFormat_WAVE::~ahAudioFileFormat_WAVE()` |
| `0x10078cd90` | 20 | destructor | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()`<br>also `ahLibFConv::ahAudioFileFormat_WAVE::~ahAudioFileFormat_WAVE()` |
| `0x10078cda4` | 48 | method | hidden | `ahLibFConv::ahAudioFileFormat::IsOpen() const` |
| `0x10078cdd4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` |
| `0x10078cddc` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` |
| `0x10078cde4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetSampleType() const` |
| `0x10078cdec` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` |
| `0x10078cdf4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` |
| `0x10078cdfc` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat_MPEG::GetFormatType() const` |
| `0x10078ce04` | 648 | method | hidden | `EKeySig::ShouldCancelOldKey(KeySignature const&, bool) const` |
| `0x10078d08c` | 280 | method | hidden | `EKeySig::ShouldCancelLinearKey(EKeySig const&) const` |
| `0x10078d1a4` | 384 | method | hidden | `EKeySig::ShouldCancelNonLinearKey(EKeySig const&) const` |
| `0x10078d324` | 40 | method | hidden | `EKeySig::ShouldDrawAccidentals() const` |
| `0x10078d34c` | 4,356 | method | hidden | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&)` |
| `0x10078e450` | 3,236 | method | hidden | `EKeySig::DrawKeySignature(short, KeySignature const&, short, short, bool, int, int, bool, bool, short, bool*, int, int, Efix32BoundRect*) const` |
| `0x10078f0f4` | 108 | constructor | hidden | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest()` |
| `0x10078f160` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10078f170` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10078f180` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10078f188` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10078f190` | 580 | static initializer | file-local | `__GLOBAL__sub_I_DRAWKEY.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1881c` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.1)`<br>part of `0x100788994` |
| `0x100b18840` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.2)`<br>part of `0x100788994` |
| `0x100b18864` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.3)`<br>part of `0x100788994` |
| `0x100b18888` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.4)`<br>part of `0x100788994` |
| `0x100b188ac` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.5)`<br>part of `0x100788994` |
| `0x100b188d0` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.6)`<br>part of `0x100788994` |
| `0x100b188f4` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.7)`<br>part of `0x100788994` |
| `0x100b18918` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.8)`<br>part of `0x100788994` |
| `0x100b1893c` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.9)`<br>part of `0x100788994` |
| `0x100b18960` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.10)`<br>part of `0x100788994` |
| `0x100b18984` | 36 | cold clone | file-local | `TIMESIG::DrawTimeSig(short, short, bool, int, int, bool, short, int, int, Efix32BoundRect*) const (.cold.11)`<br>part of `0x100788994` |
| `0x100b189a8` | 36 | cold clone | file-local | `EKeySig::ShouldCancelOldKey(KeySignature const&, bool) const (.cold.1)`<br>part of `0x10078ce04` |
| `0x100b189cc` | 36 | cold clone | file-local | `EKeySig::ShouldCancelLinearKey(EKeySig const&) const (.cold.1)`<br>part of `0x10078d08c` |
| `0x100b189f0` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.1)`<br>part of `0x10078d34c` |
| `0x100b18a14` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.2)`<br>part of `0x10078d34c` |
| `0x100b18a38` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.3)`<br>part of `0x10078d34c` |
| `0x100b18a5c` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.4)`<br>part of `0x10078d34c` |
| `0x100b18a80` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.5)`<br>part of `0x10078d34c` |
| `0x100b18aa4` | 36 | cold clone | file-local | `FinaletestShouldCancelOldKeyReturnsExpectedValuesForKeylessTest::run(TestResult&) (.cold.6)`<br>part of `0x10078d34c` |
| `0x100b18ac8` | 36 | cold clone | file-local | `EKeySig::DrawKeySignature(short, KeySignature const&, short, short, bool, int, int, bool, bool, short, bool*, int, int, Efix32BoundRect*) const (.cold.1)`<br>part of `0x10078e450` |
