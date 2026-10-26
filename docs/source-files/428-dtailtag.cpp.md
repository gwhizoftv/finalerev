# dtailtag.cpp

[Index](../SOURCE-FILES.md) · range 428 of 635 · previous: [FDLGUTIL.CPP](427-FDLGUTIL.CPP.md) · next: [JuceAudioRecorder.cpp](429-JuceAudioRecorder.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100725690` |
| End (exclusive) | `0x100726288` |
| Bytes | 3,064 |
| Functions | 21 (21 names) |
| Static initializer | `__GLOBAL__sub_I_dtailtag.cpp` at `0x10072624c`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 1, method 9, namespace function 8 |
| Linkage | hidden 16, file-local 5 |
| Main owners | `ahLibFConv::MMFile` 10, `edb` 8, `edb::FinaleCheckOldDetailTagsTest` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100725690` | 56 | constructor | hidden | `ahLibFConv::MMFile::MMFile(ahLibFConv::ahFile&)` |
| `0x1007256c8` | 48 | destructor | hidden | `ahLibFConv::MMFile::~MMFile()` |
| `0x1007256f8` | 248 | method | hidden | `ahLibFConv::MMFile::CreateChunk(ahLibFConv::MMFILEHDR*, int)` |
| `0x1007257f0` | 56 | method | hidden | `ahLibFConv::MMFile::GetPos()` |
| `0x100725828` | 284 | method | hidden | `ahLibFConv::MMFile::Ascend(ahLibFConv::MMFILEHDR*, int)` |
| `0x100725944` | 120 | method | hidden | `ahLibFConv::MMFile::BufferRead(ahLibFConv::MMFILEHDR*)` |
| `0x1007259bc` | 124 | method | hidden | `ahLibFConv::MMFile::SetPos(int)` |
| `0x100725a38` | 592 | method | hidden | `ahLibFConv::MMFile::Descend(ahLibFConv::MMFILEHDR*, ahLibFConv::MMFILEHDR*, int)` |
| `0x100725c88` | 136 | method | hidden | `ahLibFConv::MMFile::Read(void*, int)` |
| `0x100725d10` | 8 | method | hidden | `ahLibFConv::MMFile::Write(void const*, int)` |
| `0x100725d18` | 212 | namespace function | hidden | `edb::OldToNewDetailTag(short, bool)` |
| `0x100725dec` | 132 | namespace function | file-local | `edb::InitDetailTagLists()` |
| `0x100725e70` | 16 | namespace function | file-local | `edb::OldNewSearchFunc(void const*, void const*, void const*)` |
| `0x100725e80` | 156 | namespace function | hidden | `edb::GetOldDetailTag(int)` |
| `0x100725f1c` | 116 | namespace function | hidden | `edb::GetOldDetailTagCount()` |
| `0x100725f90` | 156 | namespace function | hidden | `edb::NewToOldDetailTag(short, bool)` |
| `0x10072602c` | 404 | method | hidden | `edb::FinaleCheckOldDetailTagsTest::run(TestResult&)` |
| `0x1007261c0` | 16 | namespace function | file-local | `edb::OldNewCmpFunc(void const*, void const*)` |
| `0x1007261d0` | 16 | namespace function | file-local | `edb::NewOldCmpFunc(void const*, void const*)` |
| `0x1007261e0` | 108 | constructor | hidden | `edb::FinaleCheckOldDetailTagsTest::FinaleCheckOldDetailTagsTest()` |
| `0x10072624c` | 60 | static initializer | file-local | `__GLOBAL__sub_I_dtailtag.cpp` |
