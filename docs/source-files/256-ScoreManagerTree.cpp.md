# ScoreManagerTree.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 256 of 635 · previous: [MoviePlayerVolumeMarkup.cpp](255-MoviePlayerVolumeMarkup.cpp.md) · next: [PerformanceLogger.cpp](257-PerformanceLogger.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10044b104` |
| End (exclusive) | `0x10045080c` |
| Bytes | 22,280 |
| Functions | 119 (134 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerTree.cpp` at `0x10045079c`, 112 bytes |
| Types | static initializer 1, constructor 6, destructor 5, method 83, library 24 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 119 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 114, file-local 5 |
| Main owners | `ScoreManagerTreeNode` 32, `ScoreManagerInstrumentChangeNode` 18, `ScoreManagerStaffNode` 16, `ScoreManagerInstrumentNode` 15, `ScoreManagerLayerNode` 13 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 119, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 17 objects: file-local static 2, typeinfo 5, typeinfo name 5, vtable 5 |
| Data bytes | 1,287 exact, plus at most 72 more |
| Exception tables | 25 (912 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10044b104` | 4 | library | hidden | `std::__1::deque<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::~deque()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044b108` | 124 | constructor | hidden | `ScoreManagerTreeNode::ScoreManagerTreeNode(ScoreManagerTreeNode*, FCInstrumentData const*)` | none (constructor) | 1. `ScoreManagerTreeNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b184` | 4 | constructor | hidden | `ScoreManagerTreeNode::ScoreManagerTreeNode(ScoreManagerTreeNode*, FCInstrumentData const*)` | none (constructor) | 1. `ScoreManagerTreeNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b188` | 188 | destructor | hidden | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b244` | 4 | destructor | hidden | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b248` | 20 | destructor | hidden | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b25c` | 684 | method | hidden | `ScoreManagerTreeNode::UpdatePluginBankList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b508` | 8 | method | hidden | `ScoreManagerTreeNode::SetChildren(std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&)` | — | 1. `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b510` | 152 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::operator=(std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&)` | — | 1. `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044b5a8` | 68 | method | hidden | `ScoreManagerTreeNode::AddChild(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b5ec` | 120 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::push_back(ScoreManagerTreeNode* const&)`<br>also `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::push_back(ScoreManagerTreeNode*&&)` | — | 1. `ScoreManagerTreeNode* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044b664` | 124 | library | file-local | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>::operator+(long) const` | — | 1. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044b6e0` | 32 | method | hidden | `ScoreManagerTreeNode::GetStaffNumber(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b700` | 188 | method | hidden | `ScoreManagerTreeNode::GetRawDeviceList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b7bc` | 180 | library | hidden | `std::__1::deque<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::push_back(VirtInstPluginFileInfo const&)` | — | 1. `VirtInstPluginFileInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044b870` | 436 | method | hidden | `ScoreManagerTreeNode::GetBanksForDevice()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ba24` | 152 | method | hidden | `ScoreManagerTreeNode::GetVolume() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044babc` | 152 | method | hidden | `ScoreManagerTreeNode::GetPan() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044bb54` | 240 | method | hidden | `ScoreManagerTreeNode::GetRecordVirtChannel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044bc44` | 200 | method | hidden | `ScoreManagerTreeNode::GetProgramChange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044bd0c` | 284 | method | hidden | `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044be28` | 164 | method | hidden | `ScoreManagerTreeNode::AreDevicesDifferent(FinUString const&, FinUString const&, ComplexID, ComplexID) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>4. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044becc` | 636 | method | hidden | `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `ComplexID&` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c148` | 12 | method | hidden | `ScoreManagerTreeNode::GetMixedStr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c154` | 272 | method | hidden | `ScoreManagerTreeNode::GetChannel(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c264` | 224 | method | hidden | `ScoreManagerTreeNode::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c344` | 164 | method | hidden | `ScoreManagerTreeNode::IsPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c3e8` | 212 | method | hidden | `ScoreManagerTreeNode::GetPlaybackRoute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c4bc` | 468 | method | hidden | `ScoreManagerTreeNode::IsDeviceMissing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c690` | 68 | method | hidden | `ScoreManagerTreeNode::GetNeedsRebuildAfterDeviceChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c6d4` | 240 | method | hidden | `ScoreManagerTreeNode::GetSoundForRawDevice()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c7c4` | 12 | method | hidden | `ScoreManagerTreeNode::GetEditPlayerStr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c7d0` | 828 | method | hidden | `ScoreManagerTreeNode::GetSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cb0c` | 104 | method | hidden | `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cb74` | 12 | method | hidden | `ScoreManagerTreeNode::GetMissingStr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cb80` | 136 | method | hidden | `ScoreManagerTreeNode::UpdateForAccidentalsChange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cc08` | 36 | constructor | hidden | `ScoreManagerInstrumentNode::ScoreManagerInstrumentNode(ScoreManagerTreeNode*, FCInstrumentData const*)` | none (constructor) | 1. `ScoreManagerTreeNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cc2c` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetStaves() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cd34` | 220 | method | hidden | `ScoreManagerInstrumentNode::GetStaffNodeAtIndex(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ce10` | 460 | method | hidden | `ScoreManagerInstrumentNode::GetDevice(FinUString&, ComplexID&, bool) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `ComplexID&` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cfdc` | 112 | method | hidden | `ScoreManagerInstrumentNode::GetStaffNumber(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d04c` | 104 | method | hidden | `ScoreManagerInstrumentNode::GetStyleNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d0b4` | 148 | method | hidden | `ScoreManagerInstrumentNode::GetSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d148` | 248 | method | hidden | `ScoreManagerInstrumentNode::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d240` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetMute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d348` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d450` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetRecord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d558` | 200 | method | hidden | `ScoreManagerInstrumentNode::GetVolume() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d620` | 200 | method | hidden | `ScoreManagerInstrumentNode::GetPan() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d6e8` | 316 | method | hidden | `ScoreManagerInstrumentNode::CreateDefaultGroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d824` | 56 | constructor | hidden | `ScoreManagerStaffNode::ScoreManagerStaffNode(ScoreManagerTreeNode*, FCInstrumentData const*, short, short)` | none (constructor) | 1. `ScoreManagerTreeNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d85c` | 100 | method | hidden | `ScoreManagerStaffNode::GetStaves() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d8c0` | 48 | method | hidden | `ScoreManagerStaffNode::GetStaffSlot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d8f0` | 240 | method | hidden | `ScoreManagerStaffNode::GetChannel(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d9e0` | 476 | method | hidden | `ScoreManagerStaffNode::GetSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dbbc` | 96 | method | hidden | `ScoreManagerStaffNode::GetPlaybackRoute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dc1c` | 76 | method | hidden | `ScoreManagerStaffNode::IsPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dc68` | 68 | method | hidden | `ScoreManagerStaffNode::GetMute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dcac` | 68 | method | hidden | `ScoreManagerStaffNode::GetSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dcf0` | 68 | method | hidden | `ScoreManagerStaffNode::GetRecord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dd34` | 72 | method | hidden | `ScoreManagerStaffNode::GetRecordVirtChannel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dd7c` | 100 | method | hidden | `ScoreManagerStaffNode::GetProgramChange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dde0` | 80 | method | hidden | `ScoreManagerStaffNode::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044de30` | 272 | method | hidden | `ScoreManagerStaffNode::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044df40` | 288 | method | hidden | `ScoreManagerStaffNode::GetBankFromLayers() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e060` | 80 | constructor | hidden | `ScoreManagerInstrumentChangeNode::ScoreManagerInstrumentChangeNode(ScoreManagerTreeNode*, FCInstrumentData const*, short, short, short, bool)` | none (constructor) | 1. `ScoreManagerTreeNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e0b0` | 136 | method | hidden | `ScoreManagerInstrumentChangeNode::GetHideKeySigsShowAccis() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e138` | 600 | method | hidden | `ScoreManagerInstrumentChangeNode::GetSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e390` | 160 | method | hidden | `ScoreManagerInstrumentChangeNode::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e430` | 100 | method | hidden | `ScoreManagerInstrumentChangeNode::GetChannel(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e494` | 56 | method | hidden | `ScoreManagerInstrumentChangeNode::GetPlaybackRoute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e4cc` | 68 | method | hidden | `ScoreManagerInstrumentChangeNode::GetMute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e510` | 68 | method | hidden | `ScoreManagerInstrumentChangeNode::GetSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e554` | 68 | method | hidden | `ScoreManagerInstrumentChangeNode::GetRecord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e598` | 72 | method | hidden | `ScoreManagerInstrumentChangeNode::GetRecordVirtChannel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e5e0` | 88 | method | hidden | `ScoreManagerInstrumentChangeNode::GetProgramChange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e638` | 84 | method | hidden | `ScoreManagerInstrumentChangeNode::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e68c` | 76 | method | hidden | `ScoreManagerInstrumentChangeNode::IsPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e6d8` | 48 | constructor | hidden | `ScoreManagerLayerNode::ScoreManagerLayerNode(ScoreManagerTreeNode*, FCInstrumentData const*, short)` | none (constructor) | 1. `ScoreManagerTreeNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e708` | 492 | method | hidden | `ScoreManagerLayerNode::GetSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e8f4` | 24 | method | hidden | `ScoreManagerLayerNode::GetStyleNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e90c` | 180 | method | hidden | `ScoreManagerLayerNode::GetChannel(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e9c0` | 144 | method | hidden | `ScoreManagerLayerNode::GetPlaybackRoute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ea50` | 76 | method | hidden | `ScoreManagerLayerNode::IsPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ea9c` | 108 | method | hidden | `ScoreManagerLayerNode::GetMute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044eb08` | 120 | method | hidden | `ScoreManagerLayerNode::GetSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044eb80` | 104 | method | hidden | `ScoreManagerLayerNode::GetRecord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ebe8` | 104 | method | hidden | `ScoreManagerLayerNode::GetRecordVirtChannel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ec50` | 136 | method | hidden | `ScoreManagerLayerNode::GetProgramChange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ecd8` | 116 | method | hidden | `ScoreManagerLayerNode::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ed4c` | 212 | method | hidden | `ScoreManagerLayerNode::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee20` | 4 | destructor | hidden | `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()`<br>also `ScoreManagerInstrumentNode::~ScoreManagerInstrumentNode()`<br>also `ScoreManagerLayerNode::~ScoreManagerLayerNode()`<br>also `ScoreManagerStaffNode::~ScoreManagerStaffNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee24` | 20 | destructor | hidden | `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()`<br>also `ScoreManagerInstrumentNode::~ScoreManagerInstrumentNode()`<br>also `ScoreManagerLayerNode::~ScoreManagerLayerNode()`<br>also `ScoreManagerStaffNode::~ScoreManagerStaffNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee38` | 8 | method | hidden | `ScoreManagerInstrumentNode::GetGroupNumber() const`<br>also `ScoreManagerLayerNode::GetLayer() const`<br>also `ScoreManagerStaffNode::GetStaffNumber(bool) const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee40` | 8 | method | hidden | `ScoreManagerStaffNode::GetStyleNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee48` | 16 | method | hidden | `ScoreManagerTreeNode::GetStaves() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee58` | 52 | method | hidden | `ScoreManagerInstrumentChangeNode::GetStaffNumber(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee8c` | 28 | method | hidden | `ScoreManagerInstrumentChangeNode::GetStyleNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044eea8` | 8 | method | hidden | `ScoreManagerInstrumentChangeNode::GetStartMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044eeb0` | 72 | library | hidden | `std::__1::__deque_base<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044eef8` | 288 | library | hidden | `std::__1::__deque_base<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f018` | 168 | library | hidden | `std::__1::deque<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::push_back(ScoreManagerPluginBanks const&)` | — | 1. `ScoreManagerPluginBanks const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f0c0` | 808 | library | hidden | `std::__1::deque<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f3e8` | 292 | library | hidden | `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>&>::push_back(ScoreManagerPluginBanks*&&)`<br>also `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>>::push_back(ScoreManagerPluginBanks*&&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>&>::push_back(VirtInstPluginFileInfo*&&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>>::push_back(VirtInstPluginFileInfo*&&)` | — | 1. `ScoreManagerPluginBanks*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f50c` | 296 | library | hidden | `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>&>::push_front(ScoreManagerPluginBanks* const&)`<br>also `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>>::push_front(ScoreManagerPluginBanks*&&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>&>::push_front(VirtInstPluginFileInfo* const&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>>::push_front(VirtInstPluginFileInfo*&&)` | — | 1. `ScoreManagerPluginBanks* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f634` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f67c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f6a8` | 176 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::deque(std::__1::deque<short, std::__1::allocator<short>> const&)` | — | 1. `std::__1::deque<short, std::__1::allocator<short>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f758` | 108 | library | hidden | `std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::list(std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>> const&)` | — | 1. `std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f7c4` | 112 | library | hidden | `std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::push_back(VirtInstPluginFileInfo const&)` | — | 1. `VirtInstPluginFileInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f834` | 416 | library | hidden | `void std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::assign<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::enable_if<__is_cpp17_random_access_iterator<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>::value, void>::type*)` | `void` | 1. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>`<br>2. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>`<br>3. `std::__1::enable_if<__is_cpp17_random_access_iterator<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044f9d4` | 280 | library | hidden | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l> std::__1::copy<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l, ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>)` | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>` | 1. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>`<br>2. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>`<br>3. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044faec` | 348 | library | hidden | `void std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__append<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>::value, void>::type*)` | `void` | 1. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>`<br>2. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>`<br>3. `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044fc48` | 312 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__erase_to_end(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>)` | — | 1. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044fd80` | 252 | library | hidden | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l> std::__1::copy<ScoreManagerTreeNode* const*, ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>(ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const*, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>, std::__1::enable_if<__is_cpp17_random_access_iterator<ScoreManagerTreeNode* const*>::value, void>::type*)` | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>` | 1. `ScoreManagerTreeNode* const*`<br>2. `ScoreManagerTreeNode* const*`<br>3. `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<ScoreManagerTreeNode* const*>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044fe7c` | 1,432 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__add_back_capacity(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100450414` | 96 | library | file-local | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__maybe_remove_back_spare(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100450474` | 808 | library | hidden | `std::__1::deque<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10045079c` | 112 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerTree.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:256` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102865930` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerTreeNode` | most functions of `ScoreManagerTreeNode` are here |  | `20ScoreManagerTreeNode` |
| `0x102865947` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerInstrumentNode` | most functions of `ScoreManagerInstrumentNode` are here |  | `26ScoreManagerInstrumentNode` |
| `0x102865964` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerStaffNode` | most functions of `ScoreManagerStaffNode` are here |  | `21ScoreManagerStaffNode` |
| `0x10286597c` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerInstrumentChangeNode` | most functions of `ScoreManagerInstrumentChangeNode` are here |  | `32ScoreManagerInstrumentChangeNode` |
| `0x10286599f` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerLayerNode` | most functions of `ScoreManagerLayerNode` are here |  | `21ScoreManagerLayerNode` |
| `0x1028ea080` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerTreeNode` | used by code in this file only | 2 functions (`ScoreManagerTreeNode::ScoreManagerTreeNode`, `ScoreManagerTreeNode::~ScoreManagerTreeNode`) | 1 group, 24 slots; see Classes |
| `0x1028ea150` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerTreeNode` | most functions of `ScoreManagerTreeNode` are here | 16 functions (`ScoreManagerInstrumentsView::UpdateNodeDisplayName`, `ScoreManagerTreeNode::GetSound`, …) | no base |
| `0x1028ea160` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerInstrumentNode` | used by code in this file only | 1 function (`ScoreManagerInstrumentNode::ScoreManagerInstrumentNode`) | 1 group, 24 slots; see Classes |
| `0x1028ea230` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerStaffNode` | used by code in this file only | 1 function (`ScoreManagerStaffNode::ScoreManagerStaffNode`) | 1 group, 24 slots; see Classes |
| `0x1028ea300` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerInstrumentChangeNode` | used by code in this file only | 1 function (`ScoreManagerInstrumentChangeNode::ScoreManagerInstrumentChangeNode`) | 1 group, 24 slots; see Classes |
| `0x1028ea3d0` | 208 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerLayerNode` | used by code in this file only | 1 function (`ScoreManagerLayerNode::ScoreManagerLayerNode`) | 1 group, 24 slots; see Classes |
| `0x1028ea4a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerInstrumentNode` | most functions of `ScoreManagerInstrumentNode` are here | 4 functions (`ScoreManagerInstrumentsController::EditStaffName`, `ScoreManagerInstrumentsController::ApplyScoreOrder`, …) | single base: `ScoreManagerTreeNode` (public) |
| `0x1028ea4b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerStaffNode` | most functions of `ScoreManagerStaffNode` are here | 5 functions (`ScoreManagerInstrumentsView::UpdateNodeDisplayName`, `ScoreManagerInstrumentNode::GetStaves`, …) | single base: `ScoreManagerTreeNode` (public) |
| `0x1028ea4d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerInstrumentChangeNode` | most functions of `ScoreManagerInstrumentChangeNode` are here | 4 functions (`ScoreManagerTreeNode::GetSound`, `ScoreManagerInstrumentsController::OnDeleteTreeNode`, …) | single base: `ScoreManagerTreeNode` (public) |
| `0x1028ea4e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerLayerNode` | most functions of `ScoreManagerLayerNode` are here | 6 functions (`ScoreManagerStaffNode::GetBankFromLayers`, `PlaybackRouteHandler::UpdateNodePercMIDIMap`, …) | single base: `ScoreManagerTreeNode` (public) |
| `0x102b73410` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerTree.cpp`) | zero-filled |
| `0x102b73428` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `PluginBankList` | used only by code in this file | 3 functions (`ScoreManagerTreeNode::UpdatePluginBankList`, `ScoreManagerTreeNode::GetBanksForDevice`, …): write 32 at +0x0; read 16 at +0x8; read 8 at +0x20; write 16 at +0x20; read 8 at +0x28 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ScoreManagerTreeNode`

Vtable `0x1028ea080`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerTreeNode::GetStaves() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 3 | function `ScoreManagerTreeNode::GetStaffNumber(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 4 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 10 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 14 | function `ScoreManagerTreeNode::GetRecordVirtChannel() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 15 | function `ScoreManagerTreeNode::GetProgramChange() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 16 | function `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 17 | function `ScoreManagerTreeNode::GetSound()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 20 | function `ScoreManagerTreeNode::GetChannel(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 21 | function `ScoreManagerTreeNode::GetBank() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 22 | function `ScoreManagerTreeNode::IsPercussion() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 23 | function `ScoreManagerTreeNode::GetPlaybackRoute() const` | [256](256-ScoreManagerTree.cpp.md) |

</details>
### `ScoreManagerInstrumentNode`

Vtable `0x1028ea160`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: single base: `ScoreManagerTreeNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerInstrumentNode::GetStaves() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 3 | function `ScoreManagerInstrumentNode::GetStaffNumber(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 4 | function `ScoreManagerInstrumentNode::GetStyleNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 5 | function `ScoreManagerInstrumentNode::GetGroupNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 8 | function `ScoreManagerInstrumentNode::GetMute() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 9 | function `ScoreManagerInstrumentNode::GetSolo() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 10 | function `ScoreManagerInstrumentNode::GetRecord() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 12 | function `ScoreManagerInstrumentNode::GetVolume() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 13 | function `ScoreManagerInstrumentNode::GetPan() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 14 | function `ScoreManagerTreeNode::GetRecordVirtChannel() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 15 | function `ScoreManagerTreeNode::GetProgramChange() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 16 | function `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 17 | function `ScoreManagerInstrumentNode::GetSound()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerInstrumentNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 20 | function `ScoreManagerTreeNode::GetChannel(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 21 | function `ScoreManagerInstrumentNode::GetBank() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 22 | function `ScoreManagerTreeNode::IsPercussion() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 23 | function `ScoreManagerTreeNode::GetPlaybackRoute() const` | [256](256-ScoreManagerTree.cpp.md) |

</details>
### `ScoreManagerStaffNode`

Vtable `0x1028ea230`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: single base: `ScoreManagerTreeNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerStaffNode::GetStaves() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 3 | function `ScoreManagerInstrumentNode::GetGroupNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 4 | function `ScoreManagerStaffNode::GetStyleNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 8 | function `ScoreManagerStaffNode::GetMute() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 9 | function `ScoreManagerStaffNode::GetSolo() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 10 | function `ScoreManagerStaffNode::GetRecord() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 14 | function `ScoreManagerStaffNode::GetRecordVirtChannel() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 15 | function `ScoreManagerStaffNode::GetProgramChange() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 16 | function `ScoreManagerStaffNode::GetFinPatch(FIN_PATCH&) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 17 | function `ScoreManagerStaffNode::GetSound()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 20 | function `ScoreManagerStaffNode::GetChannel(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 21 | function `ScoreManagerStaffNode::GetBank() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 22 | function `ScoreManagerStaffNode::IsPercussion() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 23 | function `ScoreManagerStaffNode::GetPlaybackRoute() const` | [256](256-ScoreManagerTree.cpp.md) |

</details>
### `ScoreManagerInstrumentChangeNode`

Vtable `0x1028ea300`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: single base: `ScoreManagerTreeNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerTreeNode::GetStaves() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 3 | function `ScoreManagerInstrumentChangeNode::GetStaffNumber(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 4 | function `ScoreManagerInstrumentChangeNode::GetStyleNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `ScoreManagerInstrumentChangeNode::GetStartMeasure() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 8 | function `ScoreManagerInstrumentChangeNode::GetMute() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 9 | function `ScoreManagerInstrumentChangeNode::GetSolo() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 10 | function `ScoreManagerInstrumentChangeNode::GetRecord() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 11 | function `ScoreManagerInstrumentChangeNode::GetHideKeySigsShowAccis() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 14 | function `ScoreManagerInstrumentChangeNode::GetRecordVirtChannel() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 15 | function `ScoreManagerInstrumentChangeNode::GetProgramChange() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 16 | function `ScoreManagerInstrumentChangeNode::GetFinPatch(FIN_PATCH&) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 17 | function `ScoreManagerInstrumentChangeNode::GetSound()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 20 | function `ScoreManagerInstrumentChangeNode::GetChannel(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 21 | function `ScoreManagerInstrumentChangeNode::GetBank() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 22 | function `ScoreManagerInstrumentChangeNode::IsPercussion() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 23 | function `ScoreManagerInstrumentChangeNode::GetPlaybackRoute() const` | [256](256-ScoreManagerTree.cpp.md) |

</details>
### `ScoreManagerLayerNode`

Vtable `0x1028ea3d0`, 208 bytes, 1 group(s), 24 slot(s). Typeinfo: single base: `ScoreManagerTreeNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerTreeNode::GetStaves() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 3 | function `ScoreManagerTreeNode::GetStaffNumber(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 4 | function `ScoreManagerLayerNode::GetStyleNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 7 | function `ScoreManagerInstrumentNode::GetGroupNumber() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 8 | function `ScoreManagerLayerNode::GetMute() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 9 | function `ScoreManagerLayerNode::GetSolo() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 10 | function `ScoreManagerLayerNode::GetRecord() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 14 | function `ScoreManagerLayerNode::GetRecordVirtChannel() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 15 | function `ScoreManagerLayerNode::GetProgramChange() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 16 | function `ScoreManagerLayerNode::GetFinPatch(FIN_PATCH&) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 17 | function `ScoreManagerLayerNode::GetSound()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 20 | function `ScoreManagerLayerNode::GetChannel(bool) const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 21 | function `ScoreManagerLayerNode::GetBank() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 22 | function `ScoreManagerLayerNode::IsPercussion() const` | [256](256-ScoreManagerTree.cpp.md) |
| 0 (0) | 23 | function `ScoreManagerLayerNode::GetPlaybackRoute() const` | [256](256-ScoreManagerTree.cpp.md) |

</details>
