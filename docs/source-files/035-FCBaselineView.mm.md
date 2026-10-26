# FCBaselineView.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 35 of 635 · previous: [FINALEFILER.CPP](034-FINALEFILER.CPP.md) · next: [juce_audio_formats.mm](036-juce_audio_formats.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100098580` |
| End (exclusive) | `0x1000a4bfc` |
| Bytes | 50,812 |
| Functions | 353 (353 names) |
| Static initializer | `__GLOBAL__sub_I_FCBaselineView.mm` at `0x1000a49b0`, 588 bytes |
| Types | static initializer 1, constructor 19, destructor 12, method 103, operator 2, qualified function 2, C++ function 16, Objective-C method 151, block 5, template instantiation 5, library 37 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 355 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 190, file-local 163 |
| Main owners | `FCListBoxController` 88, `ENIGMAFILE` 76, `FinaleMusicView_LegacyMacImpl` 30, `FCBaselineView` 24, (unqualified) 22 |
| Cold parts at the end of the code | 2 (96 bytes) |
| Signatures | parameter types for 333, return types for 187; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCBaselineView`](objective-c-classes.md#class-FCBaselineView), [`FCListBoxController`](objective-c-classes.md#class-FCListBoxController), [`FCSpeedyKeymapCollection`](objective-c-classes.md#class-FCSpeedyKeymapCollection), [`FCSpeedyKeymapObject`](objective-c-classes.md#class-FCSpeedyKeymapObject), [`FCViewBasedListBoxController`](objective-c-classes.md#class-FCViewBasedListBoxController), [`FCViewBasedNotationListBoxController`](objective-c-classes.md#class-FCViewBasedNotationListBoxController) |
| Data placed here | 65 objects: block data 4, file-local static 27, function-local static 1, qualified variable 1, typeinfo 13, typeinfo name 12, vtable 7 |
| Data bytes | 1,413 exact, plus at most 617 more |
| Exception tables | 60 (1,936 bytes) |
| Objective-C metadata | `FCListBoxController` 17, `FCBaselineView` 14, `FCSpeedyKeymapObject` 12, `FCViewBasedListBoxController` 6, `FCViewBasedNotationListBoxController` 6, `FCSpeedyKeymapCollection` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100098580` | 124 | qualified function | hidden | `EngineInterface::HookUpDialogCallbacks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000985fc` | 96 | qualified function | hidden | `EngineInterface::InitCallbacks(EngineCallbacks const&)` | — | 1. `EngineCallbacks const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009865c` | 172 | library | hidden | `std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>& std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>::operator=<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), void>(EngineInterface::DialogResult (*&&)(EngineInterface::DialogData*))` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100098708` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__map_value_compare<EngineInterface::FinaleDialogIdentifiers, std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::less<EngineInterface::FinaleDialogIdentifiers>, true>, std::__1::allocator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100098748` | 364 | library | hidden | `std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>::swap(std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000988b4` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000988b8` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000988bc` | 52 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000988f0` | 24 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::__clone(std::__1::__function::__base<EngineInterface::DialogResult (EngineInterface::DialogData*)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100098908` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::destroy()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009890c` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::destroy_deallocate()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100098910` | 12 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::operator()(EngineInterface::DialogData*&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009891c` | 84 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100098970` | 12 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009897c` | 80 | library | hidden | `std::__1::shared_ptr<FinaleMusicView>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000989cc` | 676 | C++ function | hidden | `FSL_GetTextExtentPoint(EDC, unsigned short const*, unsigned long, FSL_SIZE&, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `unsigned short const*`<br>3. `unsigned long`<br>4. `FSL_SIZE&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100098c70` | 844 | C++ function | file-local | `FSLM_CreateCTLineRef(FinUString const&, FSL_DT_YALIGN, FinUString const&, double, unsigned short, ECOLOR const*, FSL_DT_TRUNCATE, double, double&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FSL_DT_YALIGN`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `double`<br>5. `unsigned short`<br>6. `ECOLOR const*`<br>7. `FSL_DT_TRUNCATE`<br>8. `double`<br>9. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100098fbc` | 144 | C++ function | hidden | `FSL_GetTextExtentPoint(EDC, char const*, unsigned long, FSL_SIZE&, bool, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `char const*`<br>3. `unsigned long`<br>4. `FSL_SIZE&`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009904c` | 148 | C++ function | hidden | `FSLM_GetTextExtentPoint(FinUString const&, __CTFont const*, FSL_SIZE&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `__CTFont const*`<br>3. `FSL_SIZE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000990e0` | 152 | C++ function | hidden | `FSLM_GetTextExtentPoint(FinUString const&, FinUString const&, double, FSL_SIZE&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `double`<br>4. `FSL_SIZE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099178` | 824 | C++ function | hidden | `FSL_DrawText(int, int, char const*, unsigned long, FSL_DT_YALIGN, bool, bool, SystemKerningSetting)` | — | 1. `int`<br>2. `int`<br>3. `char const*`<br>4. `unsigned long`<br>5. `FSL_DT_YALIGN`<br>6. `bool`<br>7. `bool`<br>8. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000994b0` | 132 | C++ function | hidden | `FSLM_DrawText(int, int, FinUString const&, FSL_DT_YALIGN, FinUString const&, double, unsigned short, ECOLOR const*, FSL_DT_TRUNCATE, int)` | — | 1. `int`<br>2. `int`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FSL_DT_YALIGN`<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>6. `double`<br>7. `unsigned short`<br>8. `ECOLOR const*`<br>9. `FSL_DT_TRUNCATE`<br>10. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099534` | 292 | C++ function | file-local | `FSLM_DrawCTLineRef(__CTLine const*, double, double)` | — | 1. `__CTLine const*`<br>2. `double`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099658` | 240 | C++ function | hidden | `FSL_DrawText(int, int, unsigned short const*, unsigned long, FSL_DT_YALIGN, bool, SystemKerningSetting)` | — | 1. `int`<br>2. `int`<br>3. `unsigned short const*`<br>4. `unsigned long`<br>5. `FSL_DT_YALIGN`<br>6. `bool`<br>7. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099748` | 108 | C++ function | hidden | `FSL_DrawText(int, int, FinUString const&, FSL_DT_YALIGN, bool, SystemKerningSetting)` | — | 1. `int`<br>2. `int`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FSL_DT_YALIGN`<br>5. `bool`<br>6. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000997b4` | 820 | C++ function | hidden | `FSL_DrawText(EDC, FinUString const&, EHRECT const&, FSL_DT_XALIGN, FSL_DT_YALIGN, FSL_DT_TRUNCATE, bool, SystemKerningSetting)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `FSL_DT_XALIGN`<br>5. `FSL_DT_YALIGN`<br>6. `FSL_DT_TRUNCATE`<br>7. `bool`<br>8. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099ae8` | 32 | C++ function | hidden | `FSL_GetMenuItemCount(EMENU)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099b08` | 140 | C++ function | hidden | `FSL_DrawLine(int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099b94` | 140 | C++ function | hidden | `FSL_DrawLine(int, int, int, int, EDC)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c20` | 8 | C++ function | hidden | `FSL_Beep()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c28` | 8 | method | hidden | `Target::GetTargetedObject() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c30` | 8 | method | hidden | `Target::SetNextTarget(Target*)` | — | 1. `Target*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c38` | 8 | method | hidden | `Target::SetPreviousTarget(Target*)` | — | 1. `Target*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c40` | 84 | constructor | hidden | `Target::Target(TextEdit*, EWND)` | none (constructor) | 1. `TextEdit*`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c94` | 120 | method | hidden | `ENIGMAFILE::GetFileSystemRepresentation()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099d0c` | 88 | method | hidden | `ENIGMAFILE::GetFullPathCharString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099d64` | 128 | method | hidden | `ENIGMAFILE::SetEnigmaFileInfoFromCFURLRef(__CFURL const*, __CFString const*)` | — | 1. `__CFURL const*`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099de4` | 100 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099e48` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099e4c` | 160 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(__CFURL const*)` | none (constructor) | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099eec` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(__CFURL const*)` | none (constructor) | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099ef0` | 292 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinUString const&, bool)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a014` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinUString const&, bool)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a018` | 252 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FSRef const&, HFSUniStr255 const&)` | none (constructor) | 1. `FSRef const&`<br>2. `HFSUniStr255 const&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a114` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FSRef const&, HFSUniStr255 const&)` | none (constructor) | 1. `FSRef const&`<br>2. `HFSUniStr255 const&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a118` | 160 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&, FileString const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a1b8` | 204 | method | hidden | `ENIGMAFILE::SetEnigmaFile(ENIGMAFILE const&, FileString const&, bool)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FileString const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a284` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&, FileString const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a288` | 232 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FolderSpec const&, FileString const&)` | none (constructor) | 1. `FolderSpec const&`<br>2. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a370` | 4 | destructor | hidden | `ENIGMAFILE::~ENIGMAFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a374` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FolderSpec const&, FileString const&)` | none (constructor) | 1. `FolderSpec const&`<br>2. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a378` | 180 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a42c` | 100 | method | hidden | `ENIGMAFILE::CopyFileURL() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a490` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a494` | 156 | operator | hidden | `ENIGMAFILE::operator=(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a530` | 164 | destructor | hidden | `ENIGMAFILE::~ENIGMAFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a5d4` | 20 | destructor | hidden | `ENIGMAFILE::~ENIGMAFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a5e8` | 672 | method | hidden | `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | — | 1. `EFILE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a888` | 24 | method | hidden | `ENIGMAFILE::OpenEnigmaFileFork(EFILE_MODE, bool)` | — | 1. `EFILE_MODE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a8a0` | 136 | method | hidden | `ENIGMAFILE::CloseEnigmaFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a928` | 16 | method | hidden | `ENIGMAFILE::IsOpen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a938` | 124 | method | hidden | `ENIGMAFILE::CreateParentDirectory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a9b4` | 208 | method | hidden | `ENIGMAFILE::GetParentEnigmaDir(ENIGMAFILE&) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009aa84` | 168 | method | hidden | `ENIGMAFILE::EnigmaFileExists() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ab2c` | 140 | method | hidden | `ENIGMAFILE::CreateEnigmaFolder(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009abb8` | 396 | method | hidden | `ENIGMAFILE::CreateEnigmaFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ad44` | 248 | method | hidden | `ENIGMAFILE::DeleteEnigmaFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ae3c` | 160 | method | hidden | `ENIGMAFILE::DeleteEnigmaFolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009aedc` | 72 | method | hidden | `ENIGMAFILE::GetEnigmaFilePos(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009af24` | 116 | method | hidden | `ENIGMAFILE::GetEnigmaFilePos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009af98` | 172 | method | hidden | `ENIGMAFILE::SetEnigmaFilePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b044` | 48 | method | hidden | `ENIGMAFILE::WriteEnigmaFileByte(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b074` | 204 | method | hidden | `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | — | 1. `void const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b140` | 328 | method | hidden | `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | — | 1. `void*`<br>2. `int`<br>3. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b288` | 84 | method | hidden | `ENIGMAFILE::IsEndOfFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b2dc` | 140 | method | hidden | `ENIGMAFILE::GetEnigmaFileLen(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b368` | 148 | method | hidden | `ENIGMAFILE::SeekEnigmaFileEOF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b3fc` | 88 | method | hidden | `ENIGMAFILE::SetFileName(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b454` | 152 | method | hidden | `ENIGMAFILE::SetFileName(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b4ec` | 300 | method | hidden | `ENIGMAFILE::SetFileName(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b618` | 112 | method | hidden | `ENIGMAFILE::SetFileName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b688` | 56 | method | hidden | `ENIGMAFILE::SetFileName(FileString const&)` | — | 1. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b6c0` | 104 | method | hidden | `ENIGMAFILE::GetFileName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b728` | 104 | method | hidden | `ENIGMAFILE::CopyFileName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b790` | 152 | method | hidden | `ENIGMAFILE::GetFileName(FileString&) const` | — | 1. `FileString&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b828` | 48 | method | hidden | `ENIGMAFILE::GetFileName(HFSUniStr255&) const` | — | 1. `HFSUniStr255&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b858` | 136 | method | hidden | `ENIGMAFILE::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b8e0` | 604 | method | hidden | `ENIGMAFILE::GetEnigmaTempFileName(FinUString, FinUString)` | — | 1. `FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bb3c` | 68 | method | hidden | `ENIGMAFILE::SetURL(__CFURL const*)` | — | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bb80` | 52 | method | hidden | `ENIGMAFILE::GetPathNameLen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bbb4` | 224 | method | hidden | `ENIGMAFILE::GetFullPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bc94` | 100 | method | hidden | `ENIGMAFILE::AppendPathComponent(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bcf8` | 92 | method | hidden | `ENIGMAFILE::GetPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bd54` | 84 | method | hidden | `ENIGMAFILE::SetPath(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bda8` | 116 | method | hidden | `ENIGMAFILE::IsSpecified(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009be1c` | 36 | method | hidden | `ENIGMAFILE::IsDirectory() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009be40` | 264 | method | hidden | `ENIGMAFILE::NewAlias() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bf48` | 52 | method | hidden | `ENIGMAFILE::GetFSRef(FSRef&, ENIGMAFILE::ERROR_REPORT_LEVEL) const` | — | 1. `FSRef&`<br>2. `ENIGMAFILE::ERROR_REPORT_LEVEL` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bf7c` | 68 | library | hidden | `std::__1::function<short (FSRef const*, FSRef const*, AliasRecord***)>::operator()(FSRef const*, FSRef const*, AliasRecord***) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009bfc0` | 72 | method | hidden | `ENIGMAFILE::SetFSRef(FSRef const&)` | — | 1. `FSRef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c008` | 180 | method | hidden | `ENIGMAFILE::SetFSRef(FSRef const&, HFSUniStr255 const&)` | — | 1. `FSRef const&`<br>2. `HFSUniStr255 const&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c0bc` | 240 | method | hidden | `ENIGMAFILE::SetFSRef(FSRef const&, FileString const&)` | — | 1. `FSRef const&`<br>2. `FileString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c1ac` | 140 | method | hidden | `ENIGMAFILE::GetParentRef(FSRef&) const` | — | 1. `FSRef&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c238` | 80 | method | hidden | `ENIGMAFILE::GetParentRefAndUniFileName(FSRef&, HFSUniStr255&) const` | — | 1. `FSRef&`<br>2. `HFSUniStr255&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c288` | 172 | method | hidden | `ENIGMAFILE::GetFinderInfo(FInfo&) const` | — | 1. `FInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c334` | 284 | method | hidden | `ENIGMAFILE::GetInitialFolder(FolderSpec&) const` | — | 1. `FolderSpec&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c450` | 236 | method | hidden | `ENIGMAFILE::EnigmaFileIsLocked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c53c` | 120 | method | hidden | `ENIGMAFILE::CopyEnigmaFile(ENIGMAFILE&, ENIGMAFILE&, COPY_EFILE_MODE, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `COPY_EFILE_MODE`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c5b4` | 40 | method | hidden | `ENIGMAFILE::RemoveAll(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c5dc` | 148 | method | hidden | `ENIGMAFILE::SetEnigmaFileInfoFromCFURLRef(__CFURL const*, bool, int, int)` | — | 1. `__CFURL const*`<br>2. `bool`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c670` | 164 | method | hidden | `ENIGMAFILE::RenameEnigmaFile(ENIGMAFILE&, ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c714` | 176 | C++ function | hidden | `IsFolderEmptyCocoa(FolderSpec const&)` | — | 1. `FolderSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c7c4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009c7f8` | 36 | constructor | hidden | `TableColumn::TableColumn()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c81c` | 72 | destructor | hidden | `TableColumn::~TableColumn()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c864` | 104 | method | hidden | `TableColumn::ClearData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c8cc` | 4 | destructor | hidden | `TableColumn::~TableColumn()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c8d0` | 20 | destructor | hidden | `TableColumn::~TableColumn()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c8e4` | 260 | constructor | hidden | `TableColumn::TableColumn(TableColumn const&)` | none (constructor) | 1. `TableColumn const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c9e8` | 136 | method | hidden | `TableColumn::SetText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ca70` | 140 | method | hidden | `TableColumn::SetTextUTF8(unsigned char const*)` | — | 1. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cafc` | 88 | method | hidden | `TableColumn::SetNSImageID(TableCellNSImageID)` | — | 1. `TableCellNSImageID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cb54` | 4 | destructor | hidden | `TableCellNSImageID::~TableCellNSImageID()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cb58` | 4 | constructor | hidden | `TableColumn::TableColumn(TableColumn const&)` | none (constructor) | 1. `TableColumn const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cb5c` | 248 | operator | hidden | `TableColumn::operator=(TableColumn const&)` | — | 1. `TableColumn const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cc54` | 28 | method | hidden | `TableColumn::GetText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cc70` | 28 | method | hidden | `TableColumn::GetTextUTF8() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cc8c` | 28 | method | hidden | `TableColumn::GetNSImageID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cca8` | 40 | method | hidden | `TableColumn::GetCBValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ccd0` | 72 | method | hidden | `TableColumn::SetCBValue(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cd18` | 124 | method | hidden | `TableColumn::SetUserData(void*, int)` | — | 1. `void*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cd94` | 60 | Objective-C method | file-local | `-[FCListBoxController init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cdd0` | 676 | Objective-C method | file-local | `-[FCListBoxController initListBoxController:dlgStuff:]` | `void` | initListBoxController: `id`<br>dlgStuff: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d074` | 8 | Objective-C method | file-local | `-[FCListBoxController setDlgTable:]` | `void` | setDlgTable: `struct UDlgTable *` (layout: [UDlgTable](record-layouts.md#layout-UDlgTable)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d07c` | 8 | Objective-C method | file-local | `-[FCListBoxController setSortableColumn:]` | `void` | setSortableColumn: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d084` | 232 | Objective-C method | file-local | `-[FCListBoxController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d16c` | 144 | Objective-C method | file-local | `-[FCListBoxController onDoubleClick:]` | `void` | onDoubleClick: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d1fc` | 20 | Objective-C method | file-local | `-[FCListBoxController getNextUniqueID]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d210` | 12 | Objective-C method | file-local | `-[FCListBoxController resetUniqueID]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d21c` | 32 | Objective-C method | file-local | `-[FCListBoxController indexToItemID:]` | `unsigned long long` | indexToItemID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d23c` | 132 | Objective-C method | file-local | `-[FCListBoxController itemIDToIndex:]` | `short` | itemIDToIndex: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d2c0` | 16 | Objective-C method | file-local | `-[FCListBoxController indexToColID:]` | `unsigned long long` | indexToColID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d2d0` | 16 | Objective-C method | file-local | `-[FCListBoxController colIDToIndex:]` | `short` | colIDToIndex: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d2e0` | 56 | Objective-C method | file-local | `-[FCListBoxController getItemType:col:]` | `int` | getItemType: `int`<br>col: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d318` | 4 | Objective-C method | file-local | `-[FCListBoxController getControlBounds:]` | `void` | getControlBounds: `struct EHRECT *` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d31c` | 16 | Objective-C method | file-local | `-[FCListBoxController updateTable]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d32c` | 64 | Objective-C method | file-local | `-[FCListBoxController appendRow:]` | `short` | appendRow: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d36c` | 120 | Objective-C method | file-local | `-[FCListBoxController addString:]` | `int` | addString: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d3e4` | 140 | Objective-C method | file-local | `-[FCListBoxController insertString:text:data:]` | `void` | insertString: `int`<br>text: `id`<br>data: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d470` | 160 | Objective-C method | file-local | `-[FCListBoxController getCellUserData:data:length:]` | `void` | getCellUserData: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>data: `void *`<br>length: `int *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d510` | 108 | Objective-C method | file-local | `-[FCListBoxController setCellUserData:data:length:]` | `void` | setCellUserData: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>data: `void *`<br>length: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d57c` | 60 | Objective-C method | file-local | `-[FCListBoxController getCellUserDataLength:]` | `int` | getCellUserDataLength: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d5b8` | 60 | Objective-C method | file-local | `-[FCListBoxController setListBoxItemData:data:]` | `void` | setListBoxItemData: `int`<br>data: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d5f4` | 120 | Objective-C method | file-local | `-[FCListBoxController getListBoxItemData:]` | `int` | getListBoxItemData: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d66c` | 212 | Objective-C method | file-local | `-[FCListBoxController setCellNSImageID:nsImageResID:]` | `void` | setCellNSImageID: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>nsImageResID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d740` | 76 | Objective-C method | file-local | `-[FCListBoxController getCellNSImageID:]` | `short` | getCellNSImageID: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d78c` | 40 | Objective-C method | file-local | `-[FCListBoxController getSelectRows]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d7b4` | 28 | Objective-C method | file-local | `-[FCListBoxController setSelectRows]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d7d0` | 416 | Objective-C method | file-local | `-[FCListBoxController setSelection:]` | `void` | setSelection: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d970` | 132 | Objective-C method | file-local | `-[FCListBoxController getSelection]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009d9f4` | 192 | Objective-C method | file-local | `-[FCListBoxController getListBoxString:text:size:]` | `void` | getListBoxString: `short`<br>text: `char *`<br>size: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009dab4` | 184 | Objective-C method | file-local | `-[FCListBoxController getListBoxString:text:]` | `void` | getListBoxString: `short`<br>text: `struct FinUString *` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009db6c` | 252 | Objective-C method | file-local | `-[FCListBoxController getCellText:outText:]` | `void` | getCellText: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>outText: `struct FinString *` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009dc68` | 100 | Objective-C method | file-local | `-[FCListBoxController setListBoxString:text:]` | `void` | setListBoxString: `short`<br>text: `const char *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009dccc` | 20 | Objective-C method | file-local | `-[FCListBoxController setCellText:text:]` | `void` | setCellText: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>text: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009dce0` | 332 | Objective-C method | file-local | `-[FCListBoxController setCellText:text:newRow:isUTF8:]` | `void` | setCellText: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>text: `id`<br>newRow: `bool`<br>isUTF8: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009de2c` | 180 | Objective-C method | file-local | `-[FCListBoxController setCell:italic:]` | `void` | setCell: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>italic: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009dee0` | 496 | Objective-C method | file-local | `-[FCListBoxController addRow:rowNum:]` | `short` | addRow: `short`<br>rowNum: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e0d0` | 252 | library | file-local | `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::push_back(TableColumn const&)` | — | 1. `TableColumn const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009e1cc` | 296 | template instantiation | hidden | `FinVector<TableRow>::InsertItems(int, int, TableRow const*)` | — | 1. `int`<br>2. `int`<br>3. `TableRow const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e2f4` | 144 | Objective-C method | file-local | `-[FCListBoxController deleteAllRows]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e384` | 104 | Objective-C method | file-local | `-[FCListBoxController deleteRows:rowCount:]` | `void` | deleteRows: `short`<br>rowCount: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e3ec` | 252 | Objective-C method | file-local | `-[FCListBoxController deleteRow:moveData:]` | `bool` | deleteRow: `short`<br>moveData: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e4e8` | 236 | template instantiation | hidden | `FinVector<TableRow>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e5d4` | 40 | Objective-C method | file-local | `-[FCListBoxController getRowCount]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e5fc` | 40 | Objective-C method | file-local | `-[FCListBoxController getColumnCount]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e624` | 84 | Objective-C method | file-local | `-[FCListBoxController getSelectionCount]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e678` | 268 | Objective-C method | file-local | `-[FCListBoxController getSelectedItems:count:]` | `short` | getSelectedItems: `int *`<br>count: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e784` | 352 | Objective-C method | file-local | `-[FCListBoxController getRowSelections:size:]` | `bool` | getRowSelections: `bool *`<br>size: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e8e4` | 212 | Objective-C method | file-local | `-[FCListBoxController compareRowSelectionRange:endIndex:]` | `bool` | compareRowSelectionRange: `short`<br>endIndex: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009e9b8` | 332 | Objective-C method | file-local | `-[FCListBoxController isRowSelected:]` | `bool` | isRowSelected: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009eb04` | 180 | Objective-C method | file-local | `-[FCListBoxController setRowSelectionRange:endIndex:]` | `bool` | setRowSelectionRange: `short`<br>endIndex: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ebb8` | 132 | Objective-C method | file-local | `-[FCListBoxController deselectAll]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ec3c` | 316 | Objective-C method | file-local | `-[FCListBoxController setEditCellsForColumn:canEdit:]` | `void` | setEditCellsForColumn: `short`<br>canEdit: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ed78` | 92 | Objective-C method | file-local | `-[FCListBoxController setCellCheckbox:checked:]` | `void` | setCellCheckbox: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>checked: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009edd4` | 148 | Objective-C method | file-local | `-[FCListBoxController getCellChecked:]` | `bool` | getCellChecked: `const struct UTableCell *` (layout: [UTableCell](record-layouts.md#layout-UTableCell)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ee68` | 204 | Objective-C method | file-local | `-[FCListBoxController setColumnTitleText:withFinUString:]` | `void` | setColumnTitleText: `short`<br>withFinUString: `const struct FinUString *` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ef34` | 244 | Objective-C method | file-local | `-[FCListBoxController setColumnTitleText:withFinString:]` | `void` | setColumnTitleText: `short`<br>withFinString: `const struct FinString *` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f028` | 52 | Objective-C method | file-local | `-[FCListBoxController getHeaderRowHeight]` | `unsigned short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f05c` | 144 | Objective-C method | file-local | `-[FCListBoxController setHeaderRowHeight:]` | `void` | setHeaderRowHeight: `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f0ec` | 56 | Objective-C method | file-local | `-[FCListBoxController setRowHeight:]` | `void` | setRowHeight: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f124` | 140 | Objective-C method | file-local | `-[FCListBoxController setRowHeight:height:]` | `void` | setRowHeight: `int`<br>height: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f1b0` | 168 | Objective-C method | file-local | `-[FCListBoxController setColumnWidth:]` | `void` | setColumnWidth: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f258` | 136 | Objective-C method | file-local | `-[FCListBoxController setColumnWidth:width:]` | `void` | setColumnWidth: `short`<br>width: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f2e0` | 152 | Objective-C method | file-local | `-[FCListBoxController setColumnJustfication:justification:]` | `void` | setColumnJustfication: `short`<br>justification: `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f378` | 404 | Objective-C method | file-local | `-[FCListBoxController addColumn:colNum:columnType:]` | `short` | addColumn: `short`<br>colNum: `short`<br>columnType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f50c` | 140 | Objective-C method | file-local | `-[FCListBoxController scrollToRow:]` | `void` | scrollToRow: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f598` | 184 | Objective-C method | file-local | `-[FCListBoxController forceVisibleRowCount:]` | `void` | forceVisibleRowCount: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f650` | 64 | Objective-C method | file-local | `-[FCListBoxController getListBoxTopItem]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f690` | 72 | Objective-C method | file-local | `-[FCListBoxController getListBoxBottomItem]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f6d8` | 60 | Objective-C method | file-local | `-[FCListBoxController setListBoxTopItem:]` | `void` | setListBoxTopItem: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f714` | 32 | Objective-C method | file-local | `-[FCListBoxController numberOfRowsInTableView:]` | `long long` | numberOfRowsInTableView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f734` | 84 | Objective-C method | file-local | `-[FCListBoxController tableView:heightOfRow:]` | `double` | tableView: `id`<br>heightOfRow: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f788` | 232 | Objective-C method | file-local | `-[FCListBoxController indexForColumnIdentifier:]` | `long long` | indexForColumnIdentifier: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009f870` | 856 | Objective-C method | file-local | `-[FCListBoxController tableView:objectValueForTableColumn:row:]` | `id` | tableView: `id`<br>objectValueForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009fbc8` | 628 | Objective-C method | file-local | `-[FCListBoxController tableView:setObjectValue:forTableColumn:row:]` | `void` | tableView: `id`<br>setObjectValue: `id`<br>forTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009fe3c` | 16 | Objective-C method | file-local | `-[FCListBoxController tableView:shouldEditTableColumn:row:]` | `bool` | tableView: `id`<br>shouldEditTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009fe4c` | 356 | Objective-C method | file-local | `-[FCListBoxController tableViewSelectionDidChange:]` | `void` | tableViewSelectionDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ffb0` | 628 | Objective-C method | file-local | `-[FCListBoxController tableView:didClickTableColumn:]` | `void` | tableView: `id`<br>didClickTableColumn: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0224` | 560 | block | file-local | `___53-[FCListBoxController tableView:didClickTableColumn:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0454` | 108 | Objective-C method | file-local | `-[FCListBoxController editingDidStart:]` | `void` | editingDidStart: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04c0` | 8 | Objective-C method | file-local | `-[FCListBoxController tableItemDataCallback]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04c8` | 8 | Objective-C method | file-local | `-[FCListBoxController setTableItemDataCallback:]` | `void` | setTableItemDataCallback: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04d0` | 8 | Objective-C method | file-local | `-[FCListBoxController editTableItemDataCallback]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04d8` | 8 | Objective-C method | file-local | `-[FCListBoxController setEditTableItemDataCallback:]` | `void` | setEditTableItemDataCallback: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04e0` | 8 | Objective-C method | file-local | `-[FCListBoxController listBox]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04e8` | 8 | Objective-C method | file-local | `-[FCListBoxController setListBox:]` | `void` | setListBox: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04f0` | 8 | Objective-C method | file-local | `-[FCListBoxController dlgStuff]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a04f8` | 8 | Objective-C method | file-local | `-[FCListBoxController setDlgStuff:]` | `void` | setDlgStuff: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0500` | 8 | Objective-C method | file-local | `-[FCListBoxController lastColumn]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0508` | 8 | Objective-C method | file-local | `-[FCListBoxController setLastColumn:]` | `void` | setLastColumn: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0510` | 20 | Objective-C method | file-local | `-[FCListBoxController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0524` | 48 | destructor | hidden | `FinVector<TableRow>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0554` | 20 | Objective-C method | file-local | `-[FCListBoxController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0568` | 576 | Objective-C method | file-local | `-[FCViewBasedListBoxController initListBoxController:dlgStuff:]` | `void` | initListBoxController: `id`<br>dlgStuff: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a07a8` | 68 | Objective-C method | file-local | `-[FCViewBasedListBoxController tableView:viewForTableColumn:row:]` | `id` | tableView: `id`<br>viewForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a07ec` | 88 | Objective-C method | file-local | `-[FCViewBasedListBoxController tableViewSelectionDidChange:]` | `void` | tableViewSelectionDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0844` | 124 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a08c0` | 80 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0910` | 372 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController setSelection:]` | `void` | setSelection: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0a84` | 104 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController deleteRows:rowCount:]` | `void` | deleteRows: `short`<br>rowCount: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0aec` | 168 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController deleteRow:moveData:]` | `bool` | deleteRow: `short`<br>moveData: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0b94` | 636 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController addRow:rowNum:]` | `short` | addRow: `short`<br>rowNum: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0e10` | 484 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController tableView:viewForTableColumn:row:]` | `id` | tableView: `id`<br>viewForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a0ff4` | 428 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController tableViewSelectionDidChange:]` | `void` | tableViewSelectionDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a11a0` | 4 | destructor | hidden | `TableCellNSImageID::~TableCellNSImageID()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a11a4` | 452 | template instantiation | hidden | `FinVector<TableRow>::AddItems(int, TableRow const*)` | — | 1. `int`<br>2. `TableRow const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1368` | 544 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value && is_constructible<TableRow, std::__1::iterator_traits<TableRow const*>::reference>::value, std::__1::__wrap_iter<TableRow*>>::type std::__1::vector<TableRow, std::__1::allocator<TableRow>>::insert<TableRow const*>(std::__1::__wrap_iter<TableRow const*>, TableRow const*, TableRow const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value && is_constructible<TableRow, std::__1::iterator_traits<TableRow const*>::reference>::value, std::__1::__wrap_iter<TableRow*>>::type` | 1. `std::__1::__wrap_iter<TableRow const*>`<br>2. `TableRow const*`<br>3. `TableRow const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1588` | 672 | library | hidden | `std::__1::vector<TableRow, std::__1::allocator<TableRow>>::insert(std::__1::__wrap_iter<TableRow const*>, unsigned long, TableRow const&)` | — | 1. `std::__1::__wrap_iter<TableRow const*>`<br>2. `unsigned long`<br>3. `TableRow const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1828` | 168 | library | hidden | `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::vector(std::__1::vector<TableColumn, std::__1::allocator<TableColumn>> const&)` | — | 1. `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a18d0` | 80 | library | hidden | `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1920` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value, void>::type std::__1::vector<TableRow, std::__1::allocator<TableRow>>::__construct_at_end<TableRow const*>(TableRow const*, TableRow const*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value, void>::type` | 1. `TableRow const*`<br>2. `TableRow const*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a19a0` | 264 | library | hidden | `std::__1::vector<TableRow, std::__1::allocator<TableRow>>::__move_range(TableRow*, TableRow*, TableRow*)` | — | 1. `TableRow*`<br>2. `TableRow*`<br>3. `TableRow*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1aa8` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value, void>::type std::__1::__split_buffer<TableRow, std::__1::allocator<TableRow>&>::__construct_at_end<TableRow const*>(TableRow const*, TableRow const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value, void>::type` | 1. `TableRow const*`<br>2. `TableRow const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1b24` | 264 | library | hidden | `std::__1::vector<TableRow, std::__1::allocator<TableRow>>::__swap_out_circular_buffer(std::__1::__split_buffer<TableRow, std::__1::allocator<TableRow>&>&, TableRow*)` | — | 1. `std::__1::__split_buffer<TableRow, std::__1::allocator<TableRow>&>&`<br>2. `TableRow*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1c2c` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableColumn*>::value && is_constructible<TableColumn, std::__1::iterator_traits<TableColumn*>::reference>::value, void>::type std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::assign<TableColumn*>(TableColumn*, TableColumn*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TableColumn*>::value && is_constructible<TableColumn, std::__1::iterator_traits<TableColumn*>::reference>::value, void>::type` | 1. `TableColumn*`<br>2. `TableColumn*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1dcc` | 48 | destructor | hidden | `FinVector<TableRow>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1dfc` | 12 | template instantiation | hidden | `FinVector<TableRow>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1e08` | 104 | library | hidden | `std::__1::__vector_base<TableRow, std::__1::allocator<TableRow>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a1e70` | 160 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection speedyKeymapWithKeymapFile:]` | `id` | speedyKeymapWithKeymapFile: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1f10` | 52 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection speedyKeymapWithKeymapURL:]` | `id` | speedyKeymapWithKeymapURL: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1f44` | 64 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection standardKeymap]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1f84` | 112 | block | file-local | `___42+[FCSpeedyKeymapCollection standardKeymap]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a1ff4` | 68 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection defaultSpeedyKeymapData]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2038` | 204 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection keymapObjectCollectionForData:]` | `id` | keymapObjectCollectionForData: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2104` | 68 | block | file-local | `___58+[FCSpeedyKeymapCollection keymapObjectCollectionForData:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2148` | 112 | Objective-C method | file-local | `-[FCSpeedyKeymapCollection populateSpeedyKeymap:]` | `void` | populateSpeedyKeymap: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a21b8` | 88 | block | file-local | `___49-[FCSpeedyKeymapCollection populateSpeedyKeymap:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2210` | 328 | template instantiation | hidden | `FinVector<SPEEDYKEY>::AddItem(SPEEDYKEY const&)` | — | 1. `SPEEDYKEY const&` (layout: [SPEEDYKEY](record-layouts.md#layout-SPEEDYKEY)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2358` | 12 | Objective-C method | file-local | `-[FCSpeedyKeymapCollection speedyKeymapCollection]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2364` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapCollection setSpeedyKeymapCollection:]` | `void` | setSpeedyKeymapCollection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a236c` | 332 | Objective-C method | file-local | `-[FCSpeedyKeymapObject initWithCoder:]` | `id` | initWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a24b8` | 488 | Objective-C method | file-local | `-[FCSpeedyKeymapObject encodeWithCoder:]` | `void` | encodeWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a26a0` | 520 | Objective-C method | file-local | `-[FCSpeedyKeymapObject dictionaryOfContents]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a28a8` | 428 | Objective-C method | file-local | `+[FCSpeedyKeymapObject keymapObjectWithDictionary:]` | `id` | keymapObjectWithDictionary: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2a54` | 216 | Objective-C method | file-local | `+[FCSpeedyKeymapObject keymapObjectWithSPEEDYKEY:]` | `id` | keymapObjectWithSPEEDYKEY: `struct SPEEDYKEY` (layout: [SPEEDYKEY](record-layouts.md#layout-SPEEDYKEY)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2b2c` | 168 | Objective-C method | file-local | `-[FCSpeedyKeymapObject speedyKeyForCurrentValues]` | `struct SPEEDYKEY` (layout: [SPEEDYKEY](record-layouts.md#layout-SPEEDYKEY)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2bd4` | 12 | Objective-C method | file-local | `-[FCSpeedyKeymapObject useUnmodifiedKey]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2be0` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setUseUnmodifiedKey:]` | `void` | setUseUnmodifiedKey: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2be8` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject VIRTUALKEY]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2bf0` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setVIRTUALKEY:]` | `void` | setVIRTUALKEY: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2bf8` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject optionDown]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c00` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setOptionDown:]` | `void` | setOptionDown: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c08` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject shiftDown]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c10` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setShiftDown:]` | `void` | setShiftDown: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c18` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject capslockDown]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c20` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setCapslockDown:]` | `void` | setCapslockDown: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c28` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject midiInput]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c30` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setMidiInput:]` | `void` | setMidiInput: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c38` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject speedyCommandID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c40` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setSpeedyCommandID:]` | `void` | setSpeedyCommandID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2c48` | 120 | library | hidden | `std::__1::__split_buffer<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SPEEDYKEY>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SPEEDYKEY>&` (layout: [SPEEDYKEY](record-layouts.md#layout-SPEEDYKEY)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a2cc0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a2d08` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a2d34` | 20 | constructor | hidden | `EngineCallbacks::EngineCallbacks()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2d48` | 160 | method | hidden | `EngineCallbacks::AddCallback(EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*))` | — | 1. `EngineInterface::FinaleDialogIdentifiers`<br>2. `EngineInterface::DialogResult (*)(EngineInterface::DialogData*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2de8` | 96 | method | hidden | `EngineCallbacks::GetCallbackWithID(EngineInterface::FinaleDialogIdentifiers) const` | — | 1. `EngineInterface::FinaleDialogIdentifiers`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2e48` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__tree_node<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__map_value_compare<EngineInterface::FinaleDialogIdentifiers, std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::less<EngineInterface::FinaleDialogIdentifiers>, true>, std::__1::allocator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>>>::__emplace_unique_key_args<EngineInterface::FinaleDialogIdentifiers, std::__1::piecewise_construct_t const&, std::__1::tuple<EngineInterface::FinaleDialogIdentifiers const&>, std::__1::tuple<>>(EngineInterface::FinaleDialogIdentifiers const&, std::__1::piecewise_construct_t const&, std::__1::tuple<EngineInterface::FinaleDialogIdentifiers const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a2f18` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__map_value_compare<EngineInterface::FinaleDialogIdentifiers, std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::less<EngineInterface::FinaleDialogIdentifiers>, true>, std::__1::allocator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a2f6c` | 88 | method | hidden | `FinaleMusicView_LegacyMacImpl::CreateFinaleMusicView(MusicWindowController*)` | — | 1. `MusicWindowController*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2fc4` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetDocumentID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2fcc` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2fd4` | 72 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a301c` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::DrawBackgroundAndPaperIfNeeded(bool, bool, EHRECT const&, EPAGERANGE const*)` | — | 1. `bool`<br>2. `bool`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a303c` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a305c` | 28 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3078` | 212 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetRequestedDrawRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a314c` | 208 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetDirtyRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a321c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::SetDirtyRect(EHRECT)` | — | 1. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3220` | 476 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `egraf::GScaling&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a33fc` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetCurrentPage() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a341c` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetCurrentMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a343c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetLayer() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3440` | 16 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetRebuildCode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3450` | 20 | method | hidden | `FinaleMusicView_LegacyMacImpl::SetRebuildCode(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3464` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetCurrentEnigmaPart() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a346c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::SetCurrentEnigmaPart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3470` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::CalcMusicOrigin() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3478` | 16 | method | hidden | `FinaleMusicView_LegacyMacImpl::IsActiveView() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3488` | 84 | method | hidden | `FinaleMusicView_LegacyMacImpl::VerifyIsActiveView() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a34dc` | 52 | method | hidden | `FinaleMusicView_LegacyMacImpl::IsResponsiveScrolling() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3510` | 52 | method | hidden | `FinaleMusicView_LegacyMacImpl::IsTiledDrawing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3544` | 52 | method | hidden | `FinaleMusicView_LegacyMacImpl::UseFullMarkerClipping() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3578` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::EraseToPage(short, EHRECT const&)` | — | 1. `short`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a357c` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::DrawMusicNotation(MusicViewParameters const*, EHRECT)` | — | 1. `MusicViewParameters const*`<br>2. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3584` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::BeginDraw(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a358c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::EndDraw()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3590` | 44 | destructor | hidden | `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a35bc` | 44 | destructor | hidden | `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a35e8` | 4 | method | hidden | `FinaleMusicView::InitializeEPageMgr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a35ec` | 8 | method | hidden | `FinaleMusicView::ForceEPageMgrLegacy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a35f4` | 224 | library | hidden | `std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::shared_ptr<FinaleMusicView_LegacyMacImpl>(FinaleMusicView_LegacyMacImpl*, std::__1::enable_if<__compatible_with<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>::value, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__nat>::type)` | — | 1. `FinaleMusicView_LegacyMacImpl*`<br>2. `std::__1::enable_if<__compatible_with<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>::value, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__nat>::type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a36d4` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::~__shared_ptr_pointer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a36d8` | 20 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::~__shared_ptr_pointer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a36ec` | 24 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a3704` | 84 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a3758` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000a375c` | 440 | Objective-C method | file-local | `-[FCBaselineView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3914` | 304 | Objective-C method | file-local | `-[FCBaselineView viewWillMoveToWindow:]` | `void` | viewWillMoveToWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3a44` | 480 | Objective-C method | file-local | `-[FCBaselineView updateTriangleBoxes]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3c24` | 144 | Objective-C method | file-local | `-[FCBaselineView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3cb4` | 192 | Objective-C method | file-local | `+[FCBaselineView getTriangleSize:height:]` | `void` | getTriangleSize: `int *`<br>height: `int *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3d74` | 8 | Objective-C method | file-local | `-[FCBaselineView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3d7c` | 8 | Objective-C method | file-local | `-[FCBaselineView isOpaque]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3d84` | 148 | Objective-C method | file-local | `-[FCBaselineView addOurTrackingArea]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3e18` | 68 | Objective-C method | file-local | `-[FCBaselineView removeOurTrackingArea]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3e5c` | 432 | Objective-C method | file-local | `-[FCBaselineView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a400c` | 512 | Objective-C method | file-local | `-[FCBaselineView scrollViewContentBoundsDidChange:]` | `void` | scrollViewContentBoundsDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a420c` | 20 | block | file-local | `___51-[FCBaselineView scrollViewContentBoundsDidChange:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4220` | 68 | Objective-C method | file-local | `-[FCBaselineView windowDidBecomeMain:]` | `void` | windowDidBecomeMain: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4264` | 44 | Objective-C method | file-local | `-[FCBaselineView windowDidResignMain:]` | `void` | windowDidResignMain: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4290` | 196 | Objective-C method | file-local | `-[FCBaselineView cursorUpdate:]` | `void` | cursorUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4354` | 56 | Objective-C method | file-local | `-[FCBaselineView mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a438c` | 300 | Objective-C method | file-local | `-[FCBaselineView myMouseEntered:]` | `void` | myMouseEntered: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a44b8` | 100 | Objective-C method | file-local | `-[FCBaselineView mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a451c` | 392 | Objective-C method | file-local | `-[FCBaselineView mouseMoved:]` | `void` | mouseMoved: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a46a4` | 500 | Objective-C method | file-local | `-[FCBaselineView mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4898` | 216 | Objective-C method | file-local | `-[FCBaselineView getNextMouseLocation:]` | `bool` | getNextMouseLocation: `struct EHPOINT *` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4970` | 16 | Objective-C method | file-local | `-[FCBaselineView portableWind]` | `struct BASELINE_WINDOW *` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4980` | 16 | Objective-C method | file-local | `-[FCBaselineView setPortableWind:]` | `void` | setPortableWind: `struct BASELINE_WINDOW *` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a4990` | 16 | Objective-C method | file-local | `-[FCBaselineView musView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a49a0` | 16 | Objective-C method | file-local | `-[FCBaselineView setMusView:]` | `void` | setMusView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a49b0` | 588 | static initializer | file-local | `__GLOBAL__sub_I_FCBaselineView.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:35` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b077fc` | 32 | cold clone | file-local | `ENIGMAFILE::NewAlias() const (.cold.1)`<br>part of `0x10009be40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10009be40; range-inference:35` |
| `0x100b0781c` | 64 | cold clone | file-local | `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const (.cold.1)`<br>part of `0x1000a3220` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000a3220; range-inference:35` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28319` | 54 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EngineInterface::DialogResult (*)(EngineInterface::DialogData*)` | used by code in this file only | 1 function (`std::__1::__function::__func<EngineInterface::DialogResult`) | `PFN15EngineInterface12DialogResultEPNS_10DialogDataEE` |
| `0x100c2834f` | 53 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EngineInterface::DialogResult (EngineInterface::DialogData*)` | lies between data placed in this file |  | `FN15EngineInterface12DialogResultEPNS_10DialogDataEE` |
| `0x100c28384` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENIGMAFILE` | most functions of `ENIGMAFILE` are here |  | `10ENIGMAFILE` |
| `0x100c283a6` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TableColumn` | most functions of `TableColumn` are here |  | `11TableColumn` |
| `0x100c283b4` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TableCellNSImageID` | most functions of `TableCellNSImageID` are here |  | `18TableCellNSImageID` |
| `0x100c283c9` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TableCellUserData` | lies between data placed in this file |  | `17TableCellUserData` |
| `0x100c283dd` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TableRow>` | most functions of `FinVector<TableRow>` are here |  | `9FinVectorI8TableRowE` |
| `0x100c283f3` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`EngineCallbacks::AddCallback`) |  |
| `0x100c283f4` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleMusicView_LegacyMacImpl` | most functions of `FinaleMusicView_LegacyMacImpl` are here |  | `29FinaleMusicView_LegacyMacImpl` |
| `0x100c28414` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleMusicView` | most functions of `FinaleMusicView` are here |  | `15FinaleMusicView` |
| `0x100c28426` | 53 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::enable_shared_from_this<FinaleMusicView>` | lies between data placed in this file |  | `NSt3__123enable_shared_from_thisI15FinaleMusicViewEE` |
| `0x100c2845b` | 142 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>` | most functions of `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>` are here |  | `NSt3__120__shared_ptr_pointerIP29FinaleMusicView_LegacyMacIm` |
| `0x100c284e9` | 91 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__get_deleter`) | `NSt3__110shared_ptrI29FinaleMusicView_LegacyMacImplE27__shar` |
| `0x1028cfe60` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>` | used by code in this file only | 3 functions (`std::__1::function<EngineInterface::DialogResult`, `std::__1::__function::__func<EngineInterface::DialogResult`, …) | 1 group, 9 slots; see Classes |
| `0x1028cfeb8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<EngineInterface::DialogResult (EngineInterface::DialogData*)>` | lies between data placed in this file |  | no base |
| `0x1028cfec8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<EngineInterface::DialogResult (EngineInterface::DialogData*)>` (public) |
| `0x1028cfee0` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::DialogResult (EngineInterface::DialogData*)` | lies between data placed in this file |  | function_type_info |
| `0x1028cfef0` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::DialogResult (*)(EngineInterface::DialogData*)` | used by code in this file only | 1 function (`std::__1::__function::__func<EngineInterface::DialogResult`) | pointer |
| `0x1028cff10` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ENIGMAFILE` | virtual functions of `ENIGMAFILE` are in this file | 10 functions (`ENIGMAFILE::ENIGMAFILE`, `ENIGMAFILE::ENIGMAFILE`, …) | 1 group, 15 slots; see Classes |
| `0x1028cff98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENIGMAFILE` | most functions of `ENIGMAFILE` are here |  | no base |
| `0x1028cffa8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TableColumn` | used by code in this file only | 6 functions (`TableColumn::TableColumn`, `TableColumn::~TableColumn`, …) | 1 group, 2 slots; see Classes |
| `0x1028cffc8` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32o_e11_q24?0816l` | used by code in this file only | 1 function (`-[FCListBoxController tableView:didClickTableColumn:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `q24@?0@8@16` |
| `0x1028cfff8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TableColumn` | most functions of `TableColumn` are here |  | no base |
| `0x1028d0008` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TableCellNSImageID` | used by code in this file only | 4 functions (`TableColumn::TableColumn`, `TableColumn::SetNSImageID`, …) | 1 group, 2 slots; see Classes |
| `0x1028d0028` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TableCellUserData` | lies between data placed in this file |  | no base |
| `0x1028d0038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TableCellNSImageID` | most functions of `TableCellNSImageID` are here |  | single base: `TableCellUserData` (public) |
| `0x1028d0050` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TableRow>` | used by code in this file only | 4 functions (`-[FCListBoxController .cxx_destruct]`, `FinVector<TableRow>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d0078` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TableRow>` | most functions of `FinVector<TableRow>` are here |  | no base |
| `0x1028d0088` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`+[FCSpeedyKeymapCollection standardKeymap]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___42+[FCSpeedyKeymapCollection standardKeymap]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028d00a8` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32o_e29_v32?0"NSDictionary"8Q16^B24l` | lies between data placed in this file | 2 functions (`+[FCSpeedyKeymapCollection keymapObjectCollectionForData:]`, `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v32@?0@"NSDictionary"8Q16^B24` |
| `0x1028d00d8` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e37_v32?0"FCSpeedyKeymapObject"8Q16^B24l` | used by code in this file only | 1 function (`-[FCSpeedyKeymapCollection populateSpeedyKeymap:]`) | 2 pointers: +0x10 string `v32@?0@"FCSpeedyKeymapObject"8Q16^B24`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x1028d00f8` | 264 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleMusicView_LegacyMacImpl` | used by code in this file only | 1 function (`FinaleMusicView_LegacyMacImpl::CreateFinaleMusicView`) | 1 group, 31 slots; see Classes |
| `0x1028d0200` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::enable_shared_from_this<FinaleMusicView>` | lies between data placed in this file |  | no base |
| `0x1028d0210` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleMusicView` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 131) | 3 functions (`GetDrawFinViewType`, `DrawFinView`, …) | multiple or virtual bases (1): `std::__1::enable_shared_from_this<FinaleMusicView>` (public, offset 8) |
| `0x1028d0238` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleMusicView_LegacyMacImpl` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 131) | 3 functions (`GetDrawFinViewType`, `DrawFinView`, …) | single base: `FinaleMusicView` (public) |
| `0x1028d0250` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>` | used by code in this file only | 1 function (`std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::shared_ptr<FinaleMusicView_LegacyMacImpl>`) | 1 group, 5 slots; see Classes |
| `0x1028d0288` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>` | most functions of `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029602d0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ENIGMAFILE::GetEnigmaTempFileName(FinUString, FinUString)::lastTick` | static in `ENIGMAFILE::GetEnigmaTempFileName(FinUString, FinUString)` | 1 function (`ENIGMAFILE::GetEnigmaTempFileName`): read 4 at +0x0; read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029602d8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42+[FCSpeedyKeymapCollection standardKeymap]E30standardKeymapCollectionObject` | used only by code in this file | 2 functions (`+[FCSpeedyKeymapCollection standardKeymap]`, `___42+[FCSpeedyKeymapCollection standardKeymap]_block_invoke`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029602e0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42+[FCSpeedyKeymapCollection standardKeymap]E9onceToken` | used only by code in this file | 1 function (`+[FCSpeedyKeymapCollection standardKeymap]`): read 8 at +0x0 | zero-filled |
| `0x1029602e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029602f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029603a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029603b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029603c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029603d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029603e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029603f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960438` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCBaselineView.mm`) | zero-filled |
| `0x102960450` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZGVZ41+[FCBaselineView getTriangleSize:height:]E13sTriangleSize` | used only by code in this file | 1 function (`+[FCBaselineView getTriangleSize:height:]`) | zero-filled |
| `0x102960458` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ41+[FCBaselineView getTriangleSize:height:]E13sTriangleSize.0` | used only by code in this file | 1 function (`+[FCBaselineView getTriangleSize:height:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102960460` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ41+[FCBaselineView getTriangleSize:height:]E13sTriangleSize.1` | used only by code in this file | 1 function (`+[FCBaselineView getTriangleSize:height:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>`

Vtable `0x1028cfe60`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<EngineInterface::DialogResult (EngineInterface::DialogData*)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::~__func()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::~__func()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::__clone() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::__clone(std::__1::__function::__base<EngineInterface::DialogResult (EngineInterface::DialogData*)>*) const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::destroy()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::destroy_deallocate()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::operator()(EngineInterface::DialogData*&&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::target(std::type_info const&) const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::target_type() const` | [35](035-FCBaselineView.mm.md) |

</details>
### `ENIGMAFILE`

Vtable `0x1028cff10`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ENIGMAFILE::~ENIGMAFILE()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `ENIGMAFILE::~ENIGMAFILE()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](035-FCBaselineView.mm.md) |

</details>
### `TableColumn`

Vtable `0x1028cffa8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TableColumn::~TableColumn()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `TableColumn::~TableColumn()` | [35](035-FCBaselineView.mm.md) |

</details>
### `TableCellNSImageID`

Vtable `0x1028d0008`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `TableCellUserData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TableCellNSImageID::~TableCellNSImageID()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `TableCellNSImageID::~TableCellNSImageID()` | [35](035-FCBaselineView.mm.md) |

</details>
### `FinVector<TableRow>`

Vtable `0x1028d0050`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TableRow>::~FinVector()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `FinVector<TableRow>::~FinVector()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 2 | function `FinVector<TableRow>::SetSize(int)` | [35](035-FCBaselineView.mm.md) |

</details>
### `FinaleMusicView_LegacyMacImpl`

Vtable `0x1028d00f8`, 264 bytes, 1 group(s), 31 slot(s). Typeinfo: single base: `FinaleMusicView` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 2 | function `FinaleMusicView_LegacyMacImpl::GetDocumentID() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `FinaleMusicView_LegacyMacImpl::GetViewID() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `FinaleMusicView_LegacyMacImpl::GetViewStyle() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `FinaleMusicView_LegacyMacImpl::DrawBackgroundAndPaperIfNeeded(bool, bool, EHRECT const&, EPAGERANGE const*)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `FinaleMusicView_LegacyMacImpl::GetViewPercent() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `FinaleMusicView_LegacyMacImpl::GetViewRect() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `FinaleMusicView_LegacyMacImpl::GetRequestedDrawRect() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 9 | function `FinaleMusicView_LegacyMacImpl::GetDirtyRect() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 10 | function `FinaleMusicView_LegacyMacImpl::SetDirtyRect(EHRECT)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 12 | function `FinaleMusicView_LegacyMacImpl::GetCurrentPage() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `FinaleMusicView_LegacyMacImpl::GetCurrentMeasure() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 14 | function `FinaleMusicView_LegacyMacImpl::GetLayer() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 15 | function `FinaleMusicView_LegacyMacImpl::GetRebuildCode() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 16 | function `FinaleMusicView_LegacyMacImpl::SetRebuildCode(unsigned short)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 17 | function `FinaleMusicView_LegacyMacImpl::GetCurrentEnigmaPart() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 18 | function `FinaleMusicView_LegacyMacImpl::SetCurrentEnigmaPart(short)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 19 | function `FinaleMusicView_LegacyMacImpl::CalcMusicOrigin() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 20 | function `FinaleMusicView_LegacyMacImpl::IsActiveView() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 21 | function `FinaleMusicView_LegacyMacImpl::VerifyIsActiveView() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 22 | function `FinaleMusicView_LegacyMacImpl::IsResponsiveScrolling() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 23 | function `FinaleMusicView_LegacyMacImpl::IsTiledDrawing() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 24 | function `FinaleMusicView_LegacyMacImpl::UseFullMarkerClipping() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 25 | function `FinaleMusicView_LegacyMacImpl::EraseToPage(short, EHRECT const&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 26 | function `FinaleMusicView_LegacyMacImpl::DrawMusicNotation(MusicViewParameters const*, EHRECT)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 27 | function `FinaleMusicView_LegacyMacImpl::BeginDraw(bool)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 28 | function `FinaleMusicView_LegacyMacImpl::EndDraw()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 29 | function `FinaleMusicView::InitializeEPageMgr()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 30 | function `FinaleMusicView::ForceEPageMgrLegacy()` | [35](035-FCBaselineView.mm.md) |

</details>
### `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>`

Vtable `0x1028d0250`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::~__shared_ptr_pointer()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::~__shared_ptr_pointer()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__on_zero_shared()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__get_deleter(std::type_info const&) const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__on_zero_shared_weak()` | [35](035-FCBaselineView.mm.md) |

</details>
