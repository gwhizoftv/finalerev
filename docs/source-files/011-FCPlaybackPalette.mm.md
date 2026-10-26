# FCPlaybackPalette.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 11 of 635 · previous: [HARDMESSAGE.CPP](010-HARDMESSAGE.CPP.md) · next: [AUEditWindowCocoaController.mm](012-AUEditWindowCocoaController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10001f868` |
| End (exclusive) | `0x1000234ac` |
| Bytes | 15,428 |
| Functions | 117 (117 names) |
| Static initializer | `__GLOBAL__sub_I_FCPlaybackPalette.mm` at `0x100023250`, 604 bytes |
| Types | static initializer 1, destructor 3, method 3, C++ function 45, C function 5, Objective-C method 53, block 3, template instantiation 1, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 121 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 52, file-local 65 |
| Main owners | (unqualified) 54, `FCTransposeDlgController` 35, `FCPlaybackPaletteController` 15, `PROGRESSDATA` 3, `FileString` 2 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 110, return types for 57; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCPlaybackPalette`](objective-c-classes.md#class-FCPlaybackPalette), [`FCPlaybackPaletteController`](objective-c-classes.md#class-FCPlaybackPaletteController), [`FCTransposeDlgController`](objective-c-classes.md#class-FCTransposeDlgController), [`MCPrintAccessoryStaticTextField`](objective-c-classes.md#class-MCPrintAccessoryStaticTextField) |
| Data placed here | 33 objects: block data 3, file-local static 25, function-local static 1, global 1, guard variable 1, typeinfo 1, vtable 1 |
| Data bytes | 56 exact, plus at most 1,184 more |
| Exception tables | 19 (588 bytes) |
| Objective-C metadata | `FCTransposeDlgController` 22, `FCPlaybackPaletteController` 7, `MCPrintAccessoryStaticTextField` 4, `FCPlaybackPalette` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10001f868` | 132 | Objective-C method | file-local | `-[FCTransposeDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10001f8ec` | 52 | Objective-C method | file-local | `-[FCTransposeDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10001f920` | 516 | Objective-C method | file-local | `-[FCTransposeDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10001fb24` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10001fbc0` | 148 | Objective-C method | file-local | `-[FCTransposeDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10001fc54` | 968 | Objective-C method | file-local | `-[FCTransposeDlgController populateValues]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002001c` | 72 | Objective-C method | file-local | `-[FCTransposeDlgController findChromaticIndexWith:andAlt:]` | `short` | findChromaticIndexWith: `short`<br>andAlt: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020064` | 92 | Objective-C method | file-local | `-[FCTransposeDlgController findChromaticIntervalWith:]` | `short` | findChromaticIntervalWith: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000200c0` | 68 | Objective-C method | file-local | `-[FCTransposeDlgController onDirectionMatrixValueChanged:]` | `void` | onDirectionMatrixValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020104` | 280 | Objective-C method | file-local | `-[FCTransposeDlgController onMethodMatrixValueChanged:]` | `void` | onMethodMatrixValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002021c` | 176 | Objective-C method | file-local | `-[FCTransposeDlgController onPopUpButtonValueChanged:]` | `void` | onPopUpButtonValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000202cc` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000202dc` | 732 | Objective-C method | file-local | `-[FCTransposeDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000205b8` | 12 | Objective-C method | file-local | `-[FCTransposeDlgController helpButtonClicked:]` | `void` | helpButtonClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000205c4` | 380 | Objective-C method | file-local | `-[FCTransposeDlgController loadIntervalTransposeDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020740` | 408 | Objective-C method | file-local | `-[FCTransposeDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000208d8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController directionUp]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000208e8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setDirectionUp:]` | `void` | setDirectionUp: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000208f8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController steps]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020908` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setSteps:]` | `void` | setSteps: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020918` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController diaStep]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020928` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setDiaStep:]` | `void` | setDiaStep: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020938` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController direction]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020948` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setDirection:]` | `void` | setDirection: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020958` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController alt]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020968` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setAlt:]` | `void` | setAlt: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020978` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController octaves]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020988` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setOctaves:]` | `void` | setOctaves: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020998` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController isDiatonic]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000209a8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setIsDiatonic:]` | `void` | setIsDiatonic: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000209b8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController showKeepButton]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000209c8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setShowKeepButton:]` | `void` | setShowKeepButton: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000209d8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController keep]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000209e8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController setKeep:]` | `void` | setKeep: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000209f8` | 16 | Objective-C method | file-local | `-[FCTransposeDlgController lastValidOctavesValue]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a08` | 12 | Objective-C method | file-local | `-[FCTransposeDlgController setLastValidOctavesValue:]` | `void` | setLastValidOctavesValue: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a24` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a3c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a48` | 40 | C++ function | hidden | `esprintf(char*, unsigned long, char const*, ...)` | — | 1. `char*`<br>2. `unsigned long`<br>3. `char const*`<br>4. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a70` | 4 | C++ function | hidden | `evsprintf(char*, unsigned long, char const*, char*)` | — | 1. `char*`<br>2. `unsigned long`<br>3. `char const*`<br>4. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a74` | 32 | C++ function | hidden | `estrchr(unsigned short*, unsigned short)` | — | 1. `unsigned short*`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020a94` | 32 | C++ function | hidden | `estrchr(unsigned short const*, unsigned short)` | — | 1. `unsigned short const*`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020ab4` | 64 | C++ function | hidden | `estrrchr(unsigned short*, unsigned short)` | — | 1. `unsigned short*`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020af4` | 132 | C++ function | hidden | `estrcmp(unsigned short const*, unsigned short const*)` | — | 1. `unsigned short const*`<br>2. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020b78` | 224 | C++ function | hidden | `estrncmp(unsigned short const*, unsigned short const*, unsigned long)` | — | 1. `unsigned short const*`<br>2. `unsigned short const*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020c58` | 4 | C++ function | hidden | `etoupper(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020c5c` | 28 | C++ function | hidden | `eislower(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020c78` | 28 | C++ function | hidden | `eisalpha(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020c94` | 28 | C++ function | hidden | `eisspace(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020cb0` | 28 | C++ function | hidden | `eisspace(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020ccc` | 16 | C++ function | hidden | `estrcpy(unsigned short*, unsigned long, unsigned short const*)` | — | 1. `unsigned short*`<br>2. `unsigned long`<br>3. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020cdc` | 96 | C++ function | hidden | `estrncpy(unsigned short*, unsigned long, unsigned short const*, unsigned long)` | — | 1. `unsigned short*`<br>2. `unsigned long`<br>3. `unsigned short const*`<br>4. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020d3c` | 36 | C++ function | hidden | `estrcat(unsigned short*, unsigned long, unsigned short const*)` | — | 1. `unsigned short*`<br>2. `unsigned long`<br>3. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020d60` | 64 | C++ function | hidden | `estrncat(unsigned short*, unsigned long, unsigned short const*, unsigned long)` | — | 1. `unsigned short*`<br>2. `unsigned long`<br>3. `unsigned short const*`<br>4. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020da0` | 248 | C++ function | hidden | `esprintf(unsigned short*, unsigned long, unsigned short const*, ...)` | — | 1. `unsigned short*`<br>2. `unsigned long`<br>3. `unsigned short const*`<br>4. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020e98` | 112 | C++ function | hidden | `HardGetString(int, char*, int)` | — | 1. `int`<br>2. `char*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020f08` | 184 | C++ function | hidden | `HardGetString(int, unsigned short*, int)` | — | 1. `int`<br>2. `unsigned short*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100020fc0` | 128 | C++ function | hidden | `HardGetString(int, FinUString&)` | — | 1. `int`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021040` | 216 | C++ function | hidden | `HardGetString(int, FinString&)` | — | 1. `int`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021118` | 152 | C++ function | hidden | `HardSort(void*, unsigned int, unsigned int, int (*)(void const*, void const*))` | — | 1. `void*`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `int (*)(void const*, void const*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000211b0` | 12 | C++ function | file-local | `HardSortCompare(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000211bc` | 16 | C++ function | hidden | `TwobyteSortCmpProc(short const*, short const*)` | — | 1. `short const*`<br>2. `short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000211cc` | 392 | C++ function | hidden | `ReportEnigmaError(ENIGMA_ERROR)` | — | 1. `ENIGMA_ERROR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021354` | 264 | C++ function | file-local | `EnigmaErrNumToString(ENIGMA_ERROR, char*, short)` | — | 1. `ENIGMA_ERROR`<br>2. `char*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002145c` | 408 | C++ function | hidden | `ReportEnigmaMarkupError(ENIGMA_ERROR, FinUString const&)` | — | 1. `ENIGMA_ERROR`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000215f4` | 532 | C++ function | hidden | `ReportEnigmaFileError(ENIGMA_ERROR, ENIGMAFILE const&)` | — | 1. `ENIGMA_ERROR`<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021808` | 320 | C++ function | hidden | `ReportEnigmaFileError(ENIGMA_ERROR, ENIGMAFILE const&, ENIGMAFILE const&)` | — | 1. `ENIGMA_ERROR`<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021948` | 448 | C++ function | hidden | `FinMessageBox(EWND, unsigned short, int, ...)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short`<br>3. `int`<br>4. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021b08` | 144 | C++ function | hidden | `MenuCheck(EMENU, int, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021b98` | 232 | C++ function | hidden | `MenuEnable(EMENU, int, bool, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021c80` | 20 | C++ function | hidden | `MenuEnableSelf(EWND, short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021c94` | 176 | C++ function | hidden | `SetEMenuItemText(EMENU, int, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021d44` | 52 | C++ function | hidden | `GetDoubleClickTimeTicks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021d78` | 204 | C++ function | hidden | `FinDebugString(char const*, ...)` | — | 1. `char const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021e44` | 184 | C++ function | hidden | `FinDebugString(unsigned short const*, ...)` | — | 1. `unsigned short const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021efc` | 152 | C++ function | hidden | `FinDebugString(FinUString, ...)` | — | 1. `FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100021f94` | 184 | C++ function | hidden | `GetHFileInDataFolder(FileString const&)` | — | 1. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002204c` | 352 | C++ function | hidden | `FinDebugStringFile(char const*, char const*, ...)` | — | 1. `char const*`<br>2. `char const*`<br>3. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000221ac` | 4 | destructor | hidden | `FileString::~FileString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000221b0` | 48 | destructor | hidden | `StDisableSpinCursor::~StDisableSpinCursor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000221e0` | 20 | destructor | hidden | `FileString::~FileString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000221f4` | 148 | Objective-C method | file-local | `-[MCPrintAccessoryStaticTextField setEnabled:]` | `void` | setEnabled: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022288` | 528 | method | hidden | `PROGRESSDATA::EditProgress(unsigned short, short, short, short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022498` | 300 | method | hidden | `PROGRESSDATA::StartMassEdit(FINREGION const*, int)` | — | 1. `FINREGION const*` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000225c4` | 124 | method | hidden | `PROGRESSDATA::EndMassEdit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022640` | 48 | C++ function | hidden | `GetActiveDocumentWnd(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022670` | 28 | C++ function | hidden | `HasActiveDocumentWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002268c` | 52 | Objective-C method | file-local | `-[FCPlaybackPalette cancelOperation:]` | `void` | cancelOperation: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000226c0` | 60 | Objective-C method | file-local | `-[FCPlaybackPalette zoom:]` | `void` | zoom: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000226fc` | 16 | C++ function | hidden | `GetPlaybackPaletteRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002270c` | 16 | C++ function | hidden | `SetPlaybackPaletteRect(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x10002271c` | 132 | Objective-C method | file-local | `-[FCPlaybackPaletteController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000227a0` | 116 | Objective-C method | file-local | `-[FCPlaybackPaletteController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022814` | 48 | Objective-C method | file-local | `-[FCPlaybackPaletteController resyncReWireData:]` | `void` | resyncReWireData: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022844` | 500 | Objective-C method | file-local | `-[FCPlaybackPaletteController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022a38` | 260 | block | file-local | `___44-[FCPlaybackPaletteController windowDidLoad]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022b3c` | 212 | block | file-local | `___44-[FCPlaybackPaletteController windowDidLoad]_block_invoke_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022c10` | 52 | C++ function | hidden | `OnRewirePlayPositionChange(double, void*)` | — | 1. `double`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022c44` | 60 | C function | hidden | `___copy_helper_block_e8_32r40r` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022c80` | 48 | C function | hidden | `___destroy_helper_block_e8_32r40r` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022cb0` | 160 | Objective-C method | file-local | `-[FCPlaybackPaletteController windowDidResize:]` | `void` | windowDidResize: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022d50` | 160 | Objective-C method | file-local | `-[FCPlaybackPaletteController windowDidMove:]` | `void` | windowDidMove: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022df0` | 416 | Objective-C method | file-local | `-[FCPlaybackPaletteController applicationDidChangeScreenParameters:]` | `void` | applicationDidChangeScreenParameters: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022f90` | 128 | Objective-C method | file-local | `-[FCPlaybackPaletteController saveWindowLocation]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023010` | 48 | Objective-C method | file-local | `-[FCPlaybackPaletteController windowRectIsValid:]` | `bool` | windowRectIsValid: `struct EHRECT *` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023040` | 16 | Objective-C method | file-local | `-[FCPlaybackPaletteController resyncMidiPlaybackButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023050` | 16 | Objective-C method | file-local | `-[FCPlaybackPaletteController setResyncMidiPlaybackButton:]` | `void` | setResyncMidiPlaybackButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023060` | 16 | Objective-C method | file-local | `-[FCPlaybackPaletteController deviceToReWireHostButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023070` | 16 | Objective-C method | file-local | `-[FCPlaybackPaletteController setDeviceToReWireHostButton:]` | `void` | setDeviceToReWireHostButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023080` | 16 | Objective-C method | file-local | `-[FCPlaybackPaletteController playbackTransportControlsEnclosingView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100023090` | 16 | Objective-C method | file-local | `-[FCPlaybackPaletteController setPlaybackTransportControlsEnclosingView:]` | `void` | setPlaybackTransportControlsEnclosingView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000230a0` | 16 | block | file-local | `invocation function for block in OnRewirePlayPositionChange(double, void*)` | — | 1. `double`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000230b0` | 300 | template instantiation | hidden | `SignalBase<double>::connect(void (*)(double, void*), void*)` | — | 1. `void (*)(double, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000231dc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100023224` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100023250` | 604 | static initializer | file-local | `__GLOBAL__sub_I_FCPlaybackPalette.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:11` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0660c` | 80 | cold clone | file-local | `-[FCTransposeDlgController windowDidLoad].cold.1`<br>part of `0x10001f920` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10001f920; range-inference:11` |
| `0x100b0665c` | 52 | cold clone | file-local | `-[FCTransposeDlgController windowDidLoad].cold.2`<br>part of `0x10001f920` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10001f920; range-inference:11` |
| `0x100b06690` | 80 | cold clone | file-local | `-[FCTransposeDlgController onOK:].cold.1`<br>part of `0x1000202dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000202dc; range-inference:11` |
| `0x100b066e0` | 52 | cold clone | file-local | `-[FCTransposeDlgController onOK:].cold.2`<br>part of `0x1000202dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000202dc; range-inference:11` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028cd520` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FileString` | virtual functions of `FileString` are in this file | 52 functions (`FinDebugStringFile`, `CFURLCreateWithXMLMidNamSearch`, …) | 1 group, 2 slots; see Classes |
| `0x1028cd540` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FileString` | most functions of `FileString` are here |  | single base: `FinUString` (public) |
| `0x1028cd558` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`-[FCPlaybackPaletteController windowDidLoad]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___44-[FCPlaybackPaletteController windowDidLoad]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028cd578` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_48_e8_32r40r_e5_v8?0l` | used by code in this file only | 1 function (`___44-[FCPlaybackPaletteController windowDidLoad]_block_invoke`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32r40r`; +0x18 function `___destroy_helper_block_e8_32r40r`; +0x20 string `v8@?0` |
| `0x1028cd5a8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.110` | used only by code in this file | 1 function (`OnRewirePlayPositionChange`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in OnRewirePlayPositionChange(double, void*)`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102953688` | ≤ 648 | `__DATA,__data` | global | hidden | `_g_IntervalArray` | used by code in this file only | 2 functions (`-[FCTransposeDlgController findChromaticIndexWith:andAlt:]`, `-[FCTransposeDlgController findChromaticIntervalWith:]`): read 8 at +0x0; read 8 at +0x8; read 8 at +0x10; read 8 at +0x18 |  |
| `0x10295c5f8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `HardSortCompareFunc` | used only by code in this file | 2 functions (`HardSort`, `HardSortCompare`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295c600` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `PROGRESSDATA::EditProgress(unsigned short, short, short, short, short)::limiter` | static in `PROGRESSDATA::EditProgress(unsigned short, short, short, short, short)` | 1 function (`PROGRESSDATA::EditProgress`): write 16 at +0x0 | zero-filled |
| `0x10295c610` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for PROGRESSDATA::EditProgress(unsigned short, short, short, short, short)::limiter` | static in `PROGRESSDATA::EditProgress(unsigned short, short, short, short, short)` | 1 function (`PROGRESSDATA::EditProgress`) | zero-filled |
| `0x10295c618` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gProgressNestCount` | used only by code in this file | 2 functions (`PROGRESSDATA::StartMassEdit`, `PROGRESSDATA::EndMassEdit`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10295c620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c760` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`) | zero-filled |
| `0x10295c778` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPlaybackPalette.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295c790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `playbackPaletteRect` | used only by code in this file | 5 functions (`GetPlaybackPaletteRect`, `SetPlaybackPaletteRect`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FileString`

Vtable `0x1028cd520`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinUString` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FileString::~FileString()` | [11](011-FCPlaybackPalette.mm.md) |
| 0 (0) | 1 | function `FileString::~FileString()` | [11](011-FCPlaybackPalette.mm.md) |

</details>
