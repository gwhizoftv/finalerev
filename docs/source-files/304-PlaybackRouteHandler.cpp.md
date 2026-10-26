# PlaybackRouteHandler.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 304 of 635 · previous: [TextblokMarkup.cpp](303-TextblokMarkup.cpp.md) · next: [TextsMarkup.cpp](305-TextsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005171e8` |
| End (exclusive) | `0x10051c4f4` |
| Bytes | 21,260 |
| Functions | 100 (104 names) |
| Static initializer | `__GLOBAL__sub_I_PlaybackRouteHandler.cpp` at `0x10051c2cc`, 552 bytes |
| Types | static initializer 1, constructor 7, destructor 6, method 73, operator 3, C++ function 1, template instantiation 6, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 102 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 97, file-local 3 |
| Main owners | `PlaybackRouteHandler` 32, `PlaybackRouteSoundHandler` 23, `PlaybackRouteVirtInstPluginHandler` 16, `PlaybackRouteMIDIHandler` 13, `FinVector<BankSetupData>` 5 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 100, return types for 15; see [record layouts](record-layouts.md) |
| Data placed here | 39 objects: file-local static 21, function-local static 3, guard variable 3, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 1,043 exact, plus at most 584 more |
| Exception tables | 37 (1,256 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005171e8` | 236 | constructor | hidden | `PlaybackRouteHandler::PlaybackRouteHandler(short, bool)` | none (constructor) | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005172d4` | 40 | destructor | hidden | `SlotSetupData::~SlotSetupData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005172fc` | 56 | destructor | hidden | `BankSetupData::~BankSetupData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517334` | 428 | method | hidden | `PlaybackRouteHandler::MakePlaybackRouteHandler(FCInstrumentData const*, short, bool)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005174e0` | 264 | C++ function | file-local | `GetVirtInstPluginFileInfo(VirtInstPluginFileInfo&, ComplexID, bool)` | — | 1. `VirtInstPluginFileInfo&`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005175e8` | 4 | constructor | hidden | `PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler(VirtInstPluginFileInfo const&, short, bool)` | none (constructor) | 1. `VirtInstPluginFileInfo const&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005175ec` | 104 | constructor | hidden | `PlaybackRouteSoundHandler::PlaybackRouteSoundHandler(FCSound const*, short, bool)` | none (constructor) | 1. `FCSound const*`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517654` | 4 | constructor | hidden | `PlaybackRouteMIDIHandler::PlaybackRouteMIDIHandler(FIN_PATCH const&, bool, short, int, bool)` | none (constructor) | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>2. `bool`<br>3. `short`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517658` | 500 | method | hidden | `PlaybackRouteHandler::MakePlaybackRouteHandler(ScoreManagerTreeNode*, short)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051784c` | 420 | method | hidden | `PlaybackRouteHandler::LoadExistingSetup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005179f0` | 760 | method | hidden | `PlaybackRouteHandler::ExtractPlaybackRouteData(FC_PlaySpec&, FinVector<short>&)` | — | 1. `FC_PlaySpec&`<br>2. `FinVector<short>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517ce8` | 184 | method | hidden | `PlaybackRouteHandler::SetupNewPlaybackRoute()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517da0` | 376 | method | hidden | `PlaybackRouteHandler::FindBank(short, int&) const` | — | 1. `short`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517f18` | 96 | method | hidden | `PlaybackRouteHandler::IsBankCompatible(BankSetupData const&) const` | — | 1. `BankSetupData const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517f78` | 376 | method | hidden | `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | — | 1. `int`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005180f0` | 416 | operator | hidden | `FinVector<BankSetupData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518290` | 192 | method | hidden | `PlaybackRouteHandler::AddSlot()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518350` | 488 | method | hidden | `PlaybackRouteHandler::CreatePlaybackRoute(short&) const` | — | 1. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518538` | 288 | template instantiation | hidden | `FinVector<SlotSetupData>::AddItem(SlotSetupData const&)` | — | 1. `SlotSetupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518658` | 188 | template instantiation | hidden | `FinVector<BankSetupData>::GetItem(int, BankSetupData&) const` | — | 1. `int`<br>2. `BankSetupData&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518714` | 128 | template instantiation | hidden | `FinVector<SlotSetupData>::GetItem(int, SlotSetupData&) const` | — | 1. `int`<br>2. `SlotSetupData&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518794` | 128 | template instantiation | hidden | `FinVector<SlotSetupData>::PutItem(int, SlotSetupData const&)` | — | 1. `int`<br>2. `SlotSetupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518814` | 188 | template instantiation | hidden | `FinVector<BankSetupData>::PutItem(int, BankSetupData const&)` | — | 1. `int`<br>2. `BankSetupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005188d0` | 416 | operator | hidden | `FinVector<BankSetupData>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518a70` | 404 | method | hidden | `PlaybackRouteHandler::AddBank(int&, short, short)` | — | 1. `int&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518c04` | 412 | template instantiation | hidden | `FinVector<BankSetupData>::AddItem(BankSetupData const&)` | — | 1. `BankSetupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518da0` | 12 | method | hidden | `PlaybackRouteHandler::GetSoundUUID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518dac` | 492 | method | hidden | `PlaybackRouteHandler::UpdateStaffOrStylePlaybackRoute(short, bool, short, short)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518f98` | 112 | method | hidden | `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | — | 1. `BankSetupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519008` | 552 | method | hidden | `PlaybackRouteHandler::SetupPlaybackRoute(ScoreManagerTreeNode*, short&, bool, bool)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short&`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519230` | 488 | method | hidden | `PlaybackRouteHandler::UpdateNodePlaybackRoute(ScoreManagerTreeNode&, short, short&)` | — | 1. `ScoreManagerTreeNode&`<br>2. `short`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519418` | 432 | method | hidden | `PlaybackRouteHandler::UpdateLayerPlaybackRoute(short&, short, short, bool, short)` | — | 1. `short&`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005195c8` | 244 | method | hidden | `PlaybackRouteHandler::UpdateNodeBank(ScoreManagerTreeNode*, short)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005196bc` | 456 | method | hidden | `PlaybackRouteHandler::UpdateNodePercMIDIMap(ScoreManagerTreeNode*, int)` | — | 1. `ScoreManagerTreeNode*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519884` | 120 | method | hidden | `PlaybackRouteHandler::RemoveNodeDevice(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005198fc` | 204 | method | hidden | `PlaybackRouteHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005199c8` | 8 | method | hidden | `PlaybackRouteHandler::GetNeedNewRoute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005199d0` | 432 | method | hidden | `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519b80` | 156 | method | hidden | `PlaybackRouteHandler::SetLayerPlaybackRouteToMatching(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519c1c` | 120 | method | hidden | `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519c94` | 144 | method | hidden | `PlaybackRouteHandler::CreateNewStaffOrStylePlaybackRoute(short, bool, int, bool)` | — | 1. `short`<br>2. `bool`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519d24` | 140 | constructor | hidden | `PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler(VirtInstPluginFileInfo const&, short, bool)` | none (constructor) | 1. `VirtInstPluginFileInfo const&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519db0` | 216 | constructor | hidden | `PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler(ComplexID, short, bool)` | none (constructor) | 1. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519e88` | 92 | method | hidden | `PlaybackRouteVirtInstPluginHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519ee4` | 256 | method | hidden | `PlaybackRouteVirtInstPluginHandler::BuildBankList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519fe4` | 220 | method | hidden | `PlaybackRouteVirtInstPluginHandler::AddSoftSynthBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a0c0` | 336 | method | hidden | `PlaybackRouteVirtInstPluginHandler::AddVirtInstBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a210` | 264 | method | hidden | `PlaybackRouteVirtInstPluginHandler::AddMissingPluginBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a318` | 108 | method | hidden | `PlaybackRouteVirtInstPluginHandler::IsBankCompatible(BankSetupData const&) const` | — | 1. `BankSetupData const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a384` | 644 | method | hidden | `PlaybackRouteVirtInstPluginHandler::ProcessSlotForKontakt(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a608` | 716 | method | hidden | `PlaybackRouteVirtInstPluginHandler::ProcessSlotForAria(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a8d4` | 284 | method | hidden | `PlaybackRouteVirtInstPluginHandler::WarnForMissingPlugin() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a9f0` | 176 | method | hidden | `PlaybackRouteVirtInstPluginHandler::LoadVirtInstPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aaa0` | 56 | method | hidden | `PlaybackRouteVirtInstPluginHandler::AddBank(int&, short, short)` | — | 1. `int&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aad8` | 204 | method | hidden | `PlaybackRouteSoundHandler::LoadSoundIntoPlayer(NamedPlaybackRoute const&)` | — | 1. `NamedPlaybackRoute const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aba4` | 228 | method | hidden | `PlaybackRouteSoundHandler::LoadEnsemblePresetIntoPlayer(ComplexID const&, FinString const&, unsigned int, short)` | — | 1. `ComplexID const&` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `unsigned int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051ac88` | 312 | method | hidden | `PlaybackRouteSoundHandler::LoadSoundIntoPlayer(ComplexID const&, int, FinString const&, short, short, int)` | — | 1. `ComplexID const&` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `short`<br>5. `short`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051adc0` | 188 | method | hidden | `PlaybackRouteSoundHandler::UnloadSoundFromPlayer(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051ae7c` | 32 | method | hidden | `PlaybackRouteSoundHandler::IsSoundAnAriaEnsemble() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051ae9c` | 16 | method | hidden | `PlaybackRouteSoundHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | — | 1. `FC_PlaySpec const&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aeac` | 220 | method | hidden | `PlaybackRouteSoundHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051af88` | 312 | method | hidden | `PlaybackRouteSoundHandler::UpdatePlaybackRoute(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b0c0` | 608 | method | hidden | `PlaybackRouteSoundHandler::SetupSlotAndChannel(int, short&)` | — | 1. `int`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b320` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051b3bc` | 32 | method | hidden | `PlaybackRouteSoundHandler::GetMaxNumChannels() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b3dc` | 8 | method | hidden | `PlaybackRouteHandler::GetMaxNumChannels() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b3e4` | 84 | method | hidden | `PlaybackRouteSoundHandler::GetPluginID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b438` | 16 | method | hidden | `PlaybackRouteVirtInstPluginHandler::GetPluginID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b448` | 28 | method | hidden | `PlaybackRouteSoundHandler::IsEnsembleRoute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b464` | 36 | method | hidden | `PlaybackRouteSoundHandler::GetFinPatch(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b488` | 8 | method | hidden | `PlaybackRouteHandler::GetFinPatch(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b490` | 32 | method | hidden | `PlaybackRouteSoundHandler::GetSampleFileName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b4b0` | 24 | method | hidden | `PlaybackRouteSoundHandler::GetPercussionMapName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b4c8` | 32 | method | hidden | `PlaybackRouteSoundHandler::GetPercussionMapFileName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b4e8` | 28 | method | hidden | `PlaybackRouteSoundHandler::GetSoundUUID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b504` | 164 | method | hidden | `PlaybackRouteSoundHandler::GetNeedNewRoute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b5a8` | 876 | method | hidden | `PlaybackRouteSoundHandler::UpdateExistingPlaybackRoute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b914` | 184 | method | hidden | `PlaybackRouteSoundHandler::UpdatePlaybackRouteWithSound(NamedPlaybackRoute&, short, short)` | — | 1. `NamedPlaybackRoute&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b9cc` | 320 | operator | hidden | `FinVector<SlotSetupData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bb0c` | 140 | constructor | hidden | `PlaybackRouteMIDIHandler::PlaybackRouteMIDIHandler(FIN_PATCH const&, bool, short, int, bool)` | none (constructor) | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>2. `bool`<br>3. `short`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bb98` | 352 | method | hidden | `PlaybackRouteMIDIHandler::BuildBankList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bcf8` | 72 | method | hidden | `PlaybackRouteMIDIHandler::IsBankCompatible(BankSetupData const&) const` | — | 1. `BankSetupData const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bd40` | 88 | method | hidden | `PlaybackRouteMIDIHandler::GetFinPatch(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bd98` | 112 | method | hidden | `PlaybackRouteMIDIHandler::GetMIDISound(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051be08` | 152 | method | hidden | `PlaybackRouteMIDIHandler::GetPercussionMapName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bea0` | 108 | method | hidden | `PlaybackRouteMIDIHandler::GetPercussionMapFileName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bf0c` | 232 | method | hidden | `PlaybackRouteMIDIHandler::GetRouteName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bff4` | 24 | method | hidden | `PlaybackRouteMIDIHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | — | 1. `FC_PlaySpec const&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c00c` | 8 | method | hidden | `PlaybackRouteHandler::GetPercussionMapName(short) const`<br>also `PlaybackRouteHandler::GetRouteName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c014` | 12 | method | hidden | `PlaybackRouteHandler::GetPercussionMapFileName(short) const`<br>also `PlaybackRouteHandler::GetSampleFileName() const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c020` | 12 | method | hidden | `PlaybackRouteHandler::GetPluginID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c02c` | 48 | destructor | hidden | `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()`<br>also `PlaybackRouteVirtInstPluginHandler::~PlaybackRouteVirtInstPluginHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c05c` | 52 | destructor | hidden | `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()`<br>also `PlaybackRouteVirtInstPluginHandler::~PlaybackRouteVirtInstPluginHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c090` | 12 | method | hidden | `PlaybackRouteVirtInstPluginHandler::GetRouteName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c09c` | 4 | destructor | hidden | `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c0a0` | 20 | destructor | hidden | `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c0b4` | 8 | method | hidden | `PlaybackRouteMIDIHandler::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c0bc` | 420 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<SlotSetupData*>::value && is_constructible<SlotSetupData, std::__1::iterator_traits<SlotSetupData*>::reference>::value, void>::type std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::assign<SlotSetupData*>(SlotSetupData*, SlotSetupData*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<SlotSetupData*>::value && is_constructible<SlotSetupData, std::__1::iterator_traits<SlotSetupData*>::reference>::value, void>::type` | 1. `SlotSetupData*`<br>2. `SlotSetupData*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051c260` | 108 | library | hidden | `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051c2cc` | 552 | static initializer | file-local | `__GLOBAL__sub_I_PlaybackRouteHandler.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:304` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12ab0` | 104 | cold clone | file-local | `PlaybackRouteSoundHandler::SetupSlotAndChannel(int, short&) (.cold.1)`<br>part of `0x10051b0c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10051b0c0; range-inference:304` |
| `0x100b12b18` | 64 | cold clone | file-local | `PlaybackRouteSoundHandler::SetupSlotAndChannel(int, short&) (.cold.2)`<br>part of `0x10051b0c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10051b0c0; range-inference:304` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102868cd1` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlaybackRouteHandler` | most functions of `PlaybackRouteHandler` are here |  | `20PlaybackRouteHandler` |
| `0x102868ce8` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlaybackRouteVirtInstPluginHandler` | most functions of `PlaybackRouteVirtInstPluginHandler` are here |  | `34PlaybackRouteVirtInstPluginHandler` |
| `0x102868d0d` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlaybackRouteSoundHandler` | most functions of `PlaybackRouteSoundHandler` are here |  | `25PlaybackRouteSoundHandler` |
| `0x102868d29` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlaybackRouteMIDIHandler` | most functions of `PlaybackRouteMIDIHandler` are here |  | `24PlaybackRouteMIDIHandler` |
| `0x1028ef428` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PlaybackRouteHandler` | virtual functions of `PlaybackRouteHandler` are in this file | 2 functions (`PlaybackRouteHandler::PlaybackRouteHandler`, `PlaybackRouteHandler::~PlaybackRouteHandler`) | 1 group, 24 slots; see Classes |
| `0x1028ef4f8` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PlaybackRouteVirtInstPluginHandler` | virtual functions of `PlaybackRouteVirtInstPluginHandler` are in this file | 6 functions (`PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler`, `PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler`, …) | 1 group, 24 slots; see Classes |
| `0x1028ef5c8` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PlaybackRouteSoundHandler` | used by code in this file only | 3 functions (`PlaybackRouteHandler::MakePlaybackRouteHandler`, `PlaybackRouteSoundHandler::PlaybackRouteSoundHandler`, …) | 1 group, 24 slots; see Classes |
| `0x1028ef698` | 216 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PlaybackRouteMIDIHandler` | used by code in this file only | 1 function (`PlaybackRouteMIDIHandler::PlaybackRouteMIDIHandler`) | 1 group, 25 slots; see Classes |
| `0x1028ef770` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlaybackRouteHandler` | most functions of `PlaybackRouteHandler` are here |  | no base |
| `0x1028ef780` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlaybackRouteVirtInstPluginHandler` | most functions of `PlaybackRouteVirtInstPluginHandler` are here |  | single base: `PlaybackRouteHandler` (public) |
| `0x1028ef798` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlaybackRouteSoundHandler` | most functions of `PlaybackRouteSoundHandler` are here |  | single base: `PlaybackRouteVirtInstPluginHandler` (public) |
| `0x1028ef7b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlaybackRouteMIDIHandler` | most functions of `PlaybackRouteMIDIHandler` are here |  | single base: `PlaybackRouteHandler` (public) |
| `0x102958448` | ≤ 88 | `__DATA,__data` | function-local static | hidden | `FinVector<BankSetupData>::operator[](int)::dummy` | static in `FinVector<BankSetupData>::operator[](int)` | 1 function (`FinVector<BankSetupData>::operator[]`): write 2 at +0x0; write 8 at +0x4; write 1 at +0xc; write 16 at +0xc; write 4 at +0xe; write 1 at +0x12; … |  |
| `0x1029584a0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<BankSetupData>::operator[](int)::dummy` | static in `FinVector<BankSetupData>::operator[](int)` | 1 function (`FinVector<BankSetupData>::operator[]`) |  |
| `0x1029584a8` | ≤ 88 | `__DATA,__data` | function-local static | hidden | `FinVector<BankSetupData>::operator[](int) const::dummy` | static in `FinVector<BankSetupData>::operator[](int) const` | 1 function (`FinVector<BankSetupData>::operator[]`): write 2 at +0x0; write 8 at +0x4; write 1 at +0xc; write 16 at +0xc; write 4 at +0xe; write 1 at +0x12; … |  |
| `0x102958500` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<BankSetupData>::operator[](int) const::dummy` | static in `FinVector<BankSetupData>::operator[](int) const` | 1 function (`FinVector<BankSetupData>::operator[]`) |  |
| `0x102958508` | ≤ 40 | `__DATA,__data` | function-local static | hidden | `FinVector<SlotSetupData>::operator[](int)::dummy` | static in `FinVector<SlotSetupData>::operator[](int)` | 1 function (`FinVector<SlotSetupData>::operator[]`): write 2 at +0x6 |  |
| `0x102958530` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<SlotSetupData>::operator[](int)::dummy` | static in `FinVector<SlotSetupData>::operator[](int)` | 1 function (`FinVector<SlotSetupData>::operator[]`) |  |
| `0x102b766f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`) | zero-filled |
| `0x102b76710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b767a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b767b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b767c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b767d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b767e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b767f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `PlaybackRouteHandler`

Vtable `0x1028ef428`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `PlaybackRouteHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 3 | function `PlaybackRouteHandler::AddBank(int&, short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 4 | function `PlaybackRouteHandler::GetFinPatch(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 5 | function `PlaybackRouteHandler::GetPercussionMapName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 6 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 9 | external `___cxa_pure_virtual` |  |
| 0 (0) | 10 | function `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 12 | function `PlaybackRouteHandler::GetNeedNewRoute(short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 13 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 14 | function `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 15 | function `PlaybackRouteHandler::GetPercussionMapName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 16 | function `PlaybackRouteHandler::GetPluginID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 19 | function `PlaybackRouteHandler::IsBankCompatible(BankSetupData const&) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 20 | function `PlaybackRouteHandler::GetMaxNumChannels() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 21 | function `PlaybackRouteHandler::GetSoundUUID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 23 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `PlaybackRouteVirtInstPluginHandler`

Vtable `0x1028ef4f8`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: single base: `PlaybackRouteHandler` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 1 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 2 | function `PlaybackRouteVirtInstPluginHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 3 | function `PlaybackRouteVirtInstPluginHandler::AddBank(int&, short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 4 | function `PlaybackRouteHandler::GetFinPatch(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 5 | function `PlaybackRouteHandler::GetPercussionMapName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 6 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 9 | function `PlaybackRouteVirtInstPluginHandler::BuildBankList()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 10 | function `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 12 | function `PlaybackRouteHandler::GetNeedNewRoute(short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 13 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 14 | function `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 15 | function `PlaybackRouteVirtInstPluginHandler::GetRouteName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 16 | function `PlaybackRouteVirtInstPluginHandler::GetPluginID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 19 | function `PlaybackRouteVirtInstPluginHandler::IsBankCompatible(BankSetupData const&) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 20 | function `PlaybackRouteHandler::GetMaxNumChannels() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 21 | function `PlaybackRouteHandler::GetSoundUUID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 23 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `PlaybackRouteSoundHandler`

Vtable `0x1028ef5c8`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: single base: `PlaybackRouteVirtInstPluginHandler` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 1 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 2 | function `PlaybackRouteSoundHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 3 | function `PlaybackRouteVirtInstPluginHandler::AddBank(int&, short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 4 | function `PlaybackRouteSoundHandler::GetFinPatch(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 5 | function `PlaybackRouteSoundHandler::GetPercussionMapName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 6 | function `PlaybackRouteSoundHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 7 | function `PlaybackRouteSoundHandler::UpdateExistingPlaybackRoute(short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 8 | function `PlaybackRouteSoundHandler::LoadSoundIntoPlayer(NamedPlaybackRoute const&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 9 | function `PlaybackRouteVirtInstPluginHandler::BuildBankList()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 10 | function `PlaybackRouteSoundHandler::UpdatePlaybackRoute(short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 12 | function `PlaybackRouteSoundHandler::GetNeedNewRoute(short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 13 | function `PlaybackRouteSoundHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 14 | function `PlaybackRouteSoundHandler::SetupSlotAndChannel(int, short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 15 | function `PlaybackRouteVirtInstPluginHandler::GetRouteName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 16 | function `PlaybackRouteSoundHandler::GetPluginID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 17 | function `PlaybackRouteSoundHandler::IsEnsembleRoute() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 18 | function `PlaybackRouteSoundHandler::GetSampleFileName() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 19 | function `PlaybackRouteVirtInstPluginHandler::IsBankCompatible(BankSetupData const&) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 20 | function `PlaybackRouteSoundHandler::GetMaxNumChannels() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 21 | function `PlaybackRouteSoundHandler::GetSoundUUID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 23 | function `PlaybackRouteSoundHandler::IsSoundAnAriaEnsemble() const` | [304](304-PlaybackRouteHandler.cpp.md) |

</details>
### `PlaybackRouteMIDIHandler`

Vtable `0x1028ef698`, 216 bytes, 1 group(s), 25 slot(s). Typeinfo: single base: `PlaybackRouteHandler` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 1 | function `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 2 | function `PlaybackRouteHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 3 | function `PlaybackRouteHandler::AddBank(int&, short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 4 | function `PlaybackRouteMIDIHandler::GetFinPatch(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 5 | function `PlaybackRouteMIDIHandler::GetPercussionMapName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 6 | function `PlaybackRouteMIDIHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 9 | function `PlaybackRouteMIDIHandler::BuildBankList()` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 10 | function `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 12 | function `PlaybackRouteHandler::GetNeedNewRoute(short)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 13 | function `PlaybackRouteMIDIHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 14 | function `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 15 | function `PlaybackRouteMIDIHandler::GetRouteName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 16 | function `PlaybackRouteHandler::GetPluginID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 19 | function `PlaybackRouteMIDIHandler::IsBankCompatible(BankSetupData const&) const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 20 | function `PlaybackRouteHandler::GetMaxNumChannels() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 21 | function `PlaybackRouteHandler::GetSoundUUID() const` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](304-PlaybackRouteHandler.cpp.md) |
| 0 (0) | 23 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 24 | function `PlaybackRouteMIDIHandler::GetBank() const` | [304](304-PlaybackRouteHandler.cpp.md) |

</details>
