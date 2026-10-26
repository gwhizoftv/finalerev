# INITENIGMA.CPP

[Index](../SOURCE-FILES.md) · range 52 of 635 · previous: [ABORT.CPP](051-ABORT.CPP.md) · next: [FCMultiMeasureRestDlgController.mm](053-FCMultiMeasureRestDlgController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000dceb0` |
| End (exclusive) | `0x1000ddd60` |
| Bytes | 3,760 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_INITENIGMA.CPP` at `0x1000ddb20`, 576 bytes |
| Types | static initializer 1, constructor 5, destructor 3, method 6, C++ function 4, Objective-C method 6 |
| Linkage | hidden 16, file-local 9 |
| Main owners | `CUnicode` 8, `NSFileManager(FCExtensions)` 5, (unqualified) 5, `FinaleFolderSpecLocationsTest` 4, `AudioSettings` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000dceb0` | 268 | method | hidden | `AudioSettings::ReadAudioSettingsFromPrefs(AudioSettings&)` |
| `0x1000dcfbc` | 120 | method | hidden | `AudioSettings::WriteAudioSettingsToPrefs(AudioSettings const&)` |
| `0x1000dd034` | 68 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) URLForAudioSupportDirectoryInDomain:create:error:]` |
| `0x1000dd078` | 196 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) setPermissions:ofItemAtURL:]` |
| `0x1000dd13c` | 76 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) permissionsOfItemAtURL:]` |
| `0x1000dd188` | 236 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) setCreator:andType:ofItemAtURL:]` |
| `0x1000dd274` | 136 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) creator:andType:ofItemAtURL:]` |
| `0x1000dd2fc` | 44 | Objective-C method | file-local | `+[NSGraphicsContext(FCExtensions) currentCGContext]` |
| `0x1000dd328` | 160 | method | hidden | `CUnicode::init(unsigned char const*, unsigned int)` |
| `0x1000dd3c8` | 56 | constructor | hidden | `CUnicode::CUnicode(unsigned char const*, unsigned int, bool)` |
| `0x1000dd400` | 164 | method | hidden | `CUnicode::init(char const*, unsigned long, unsigned int)` |
| `0x1000dd4a4` | 92 | constructor | hidden | `CUnicode::CUnicode(char const*, unsigned int, bool)` |
| `0x1000dd500` | 80 | constructor | hidden | `CUnicode::CUnicode(char, unsigned int, bool)` |
| `0x1000dd550` | 116 | constructor | hidden | `CUnicode::CUnicode(unsigned short const*, unsigned long, bool)` |
| `0x1000dd5c4` | 56 | destructor | hidden | `CUnicode::~CUnicode()` |
| `0x1000dd5fc` | 44 | method | hidden | `CUnicode::CreateCFString()` |
| `0x1000dd628` | 48 | C++ function | hidden | `InitENIGMA()` |
| `0x1000dd658` | 552 | C++ function | hidden | `SetUpEnvironmentGlobals()` |
| `0x1000dd880` | 48 | destructor | hidden | `FinaleFolderSpecLocationsTest::~FinaleFolderSpecLocationsTest()` |
| `0x1000dd8b0` | 52 | method | hidden | `FinaleFolderSpecLocationsTest::run(TestResult&)` |
| `0x1000dd8e4` | 228 | C++ function | file-local | `ShowFolderSpec(unsigned int)` |
| `0x1000dd9c8` | 188 | C++ function | file-local | `ShowFolderSpec(EFOLDER)` |
| `0x1000dda84` | 48 | destructor | hidden | `FinaleFolderSpecLocationsTest::~FinaleFolderSpecLocationsTest()` |
| `0x1000ddab4` | 108 | constructor | hidden | `FinaleFolderSpecLocationsTest::FinaleFolderSpecLocationsTest()` |
| `0x1000ddb20` | 576 | static initializer | file-local | `__GLOBAL__sub_I_INITENIGMA.CPP` |
