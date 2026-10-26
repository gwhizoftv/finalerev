# ScoreManagerTree.cpp

[Index](../SOURCE-FILES.md) · range 256 of 635 · previous: [MoviePlayerVolumeMarkup.cpp](255-MoviePlayerVolumeMarkup.cpp.md) · next: [PerformanceLogger.cpp](257-PerformanceLogger.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10044b104` |
| End (exclusive) | `0x10045080c` |
| Bytes | 22,280 |
| Functions | 119 (134 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerTree.cpp` at `0x10045079c`, 112 bytes |
| Types | static initializer 1, constructor 6, destructor 5, method 83, library 24 |
| Linkage | hidden 114, file-local 5 |
| Main owners | `ScoreManagerTreeNode` 32, `ScoreManagerInstrumentChangeNode` 18, `ScoreManagerStaffNode` 16, `ScoreManagerInstrumentNode` 15, `ScoreManagerLayerNode` 13 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10044b104` | 4 | library | hidden | `std::__1::deque<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::~deque()` |
| `0x10044b108` | 124 | constructor | hidden | `ScoreManagerTreeNode::ScoreManagerTreeNode(ScoreManagerTreeNode*, FCInstrumentData const*)` |
| `0x10044b184` | 4 | constructor | hidden | `ScoreManagerTreeNode::ScoreManagerTreeNode(ScoreManagerTreeNode*, FCInstrumentData const*)` |
| `0x10044b188` | 188 | destructor | hidden | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` |
| `0x10044b244` | 4 | destructor | hidden | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` |
| `0x10044b248` | 20 | destructor | hidden | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` |
| `0x10044b25c` | 684 | method | hidden | `ScoreManagerTreeNode::UpdatePluginBankList() const` |
| `0x10044b508` | 8 | method | hidden | `ScoreManagerTreeNode::SetChildren(std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&)` |
| `0x10044b510` | 152 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::operator=(std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&)` |
| `0x10044b5a8` | 68 | method | hidden | `ScoreManagerTreeNode::AddChild(ScoreManagerTreeNode*)` |
| `0x10044b5ec` | 120 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::push_back(ScoreManagerTreeNode* const&)`<br>also `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::push_back(ScoreManagerTreeNode*&&)` |
| `0x10044b664` | 124 | library | file-local | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>::operator+(long) const` |
| `0x10044b6e0` | 32 | method | hidden | `ScoreManagerTreeNode::GetStaffNumber(bool) const` |
| `0x10044b700` | 188 | method | hidden | `ScoreManagerTreeNode::GetRawDeviceList()` |
| `0x10044b7bc` | 180 | library | hidden | `std::__1::deque<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::push_back(VirtInstPluginFileInfo const&)` |
| `0x10044b870` | 436 | method | hidden | `ScoreManagerTreeNode::GetBanksForDevice()` |
| `0x10044ba24` | 152 | method | hidden | `ScoreManagerTreeNode::GetVolume() const` |
| `0x10044babc` | 152 | method | hidden | `ScoreManagerTreeNode::GetPan() const` |
| `0x10044bb54` | 240 | method | hidden | `ScoreManagerTreeNode::GetRecordVirtChannel() const` |
| `0x10044bc44` | 200 | method | hidden | `ScoreManagerTreeNode::GetProgramChange() const` |
| `0x10044bd0c` | 284 | method | hidden | `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` |
| `0x10044be28` | 164 | method | hidden | `ScoreManagerTreeNode::AreDevicesDifferent(FinUString const&, FinUString const&, ComplexID, ComplexID) const` |
| `0x10044becc` | 636 | method | hidden | `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` |
| `0x10044c148` | 12 | method | hidden | `ScoreManagerTreeNode::GetMixedStr()` |
| `0x10044c154` | 272 | method | hidden | `ScoreManagerTreeNode::GetChannel(bool) const` |
| `0x10044c264` | 224 | method | hidden | `ScoreManagerTreeNode::GetBank() const` |
| `0x10044c344` | 164 | method | hidden | `ScoreManagerTreeNode::IsPercussion() const` |
| `0x10044c3e8` | 212 | method | hidden | `ScoreManagerTreeNode::GetPlaybackRoute() const` |
| `0x10044c4bc` | 468 | method | hidden | `ScoreManagerTreeNode::IsDeviceMissing()` |
| `0x10044c690` | 68 | method | hidden | `ScoreManagerTreeNode::GetNeedsRebuildAfterDeviceChange()` |
| `0x10044c6d4` | 240 | method | hidden | `ScoreManagerTreeNode::GetSoundForRawDevice()` |
| `0x10044c7c4` | 12 | method | hidden | `ScoreManagerTreeNode::GetEditPlayerStr()` |
| `0x10044c7d0` | 828 | method | hidden | `ScoreManagerTreeNode::GetSound()` |
| `0x10044cb0c` | 104 | method | hidden | `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` |
| `0x10044cb74` | 12 | method | hidden | `ScoreManagerTreeNode::GetMissingStr()` |
| `0x10044cb80` | 136 | method | hidden | `ScoreManagerTreeNode::UpdateForAccidentalsChange() const` |
| `0x10044cc08` | 36 | constructor | hidden | `ScoreManagerInstrumentNode::ScoreManagerInstrumentNode(ScoreManagerTreeNode*, FCInstrumentData const*)` |
| `0x10044cc2c` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetStaves() const` |
| `0x10044cd34` | 220 | method | hidden | `ScoreManagerInstrumentNode::GetStaffNodeAtIndex(int) const` |
| `0x10044ce10` | 460 | method | hidden | `ScoreManagerInstrumentNode::GetDevice(FinUString&, ComplexID&, bool) const` |
| `0x10044cfdc` | 112 | method | hidden | `ScoreManagerInstrumentNode::GetStaffNumber(bool) const` |
| `0x10044d04c` | 104 | method | hidden | `ScoreManagerInstrumentNode::GetStyleNumber() const` |
| `0x10044d0b4` | 148 | method | hidden | `ScoreManagerInstrumentNode::GetSound()` |
| `0x10044d148` | 248 | method | hidden | `ScoreManagerInstrumentNode::GetBank() const` |
| `0x10044d240` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetMute() const` |
| `0x10044d348` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetSolo() const` |
| `0x10044d450` | 264 | method | hidden | `ScoreManagerInstrumentNode::GetRecord() const` |
| `0x10044d558` | 200 | method | hidden | `ScoreManagerInstrumentNode::GetVolume() const` |
| `0x10044d620` | 200 | method | hidden | `ScoreManagerInstrumentNode::GetPan() const` |
| `0x10044d6e8` | 316 | method | hidden | `ScoreManagerInstrumentNode::CreateDefaultGroup()` |
| `0x10044d824` | 56 | constructor | hidden | `ScoreManagerStaffNode::ScoreManagerStaffNode(ScoreManagerTreeNode*, FCInstrumentData const*, short, short)` |
| `0x10044d85c` | 100 | method | hidden | `ScoreManagerStaffNode::GetStaves() const` |
| `0x10044d8c0` | 48 | method | hidden | `ScoreManagerStaffNode::GetStaffSlot() const` |
| `0x10044d8f0` | 240 | method | hidden | `ScoreManagerStaffNode::GetChannel(bool) const` |
| `0x10044d9e0` | 476 | method | hidden | `ScoreManagerStaffNode::GetSound()` |
| `0x10044dbbc` | 96 | method | hidden | `ScoreManagerStaffNode::GetPlaybackRoute() const` |
| `0x10044dc1c` | 76 | method | hidden | `ScoreManagerStaffNode::IsPercussion() const` |
| `0x10044dc68` | 68 | method | hidden | `ScoreManagerStaffNode::GetMute() const` |
| `0x10044dcac` | 68 | method | hidden | `ScoreManagerStaffNode::GetSolo() const` |
| `0x10044dcf0` | 68 | method | hidden | `ScoreManagerStaffNode::GetRecord() const` |
| `0x10044dd34` | 72 | method | hidden | `ScoreManagerStaffNode::GetRecordVirtChannel() const` |
| `0x10044dd7c` | 100 | method | hidden | `ScoreManagerStaffNode::GetProgramChange() const` |
| `0x10044dde0` | 80 | method | hidden | `ScoreManagerStaffNode::GetFinPatch(FIN_PATCH&) const` |
| `0x10044de30` | 272 | method | hidden | `ScoreManagerStaffNode::GetBank() const` |
| `0x10044df40` | 288 | method | hidden | `ScoreManagerStaffNode::GetBankFromLayers() const` |
| `0x10044e060` | 80 | constructor | hidden | `ScoreManagerInstrumentChangeNode::ScoreManagerInstrumentChangeNode(ScoreManagerTreeNode*, FCInstrumentData const*, short, short, short, bool)` |
| `0x10044e0b0` | 136 | method | hidden | `ScoreManagerInstrumentChangeNode::GetHideKeySigsShowAccis() const` |
| `0x10044e138` | 600 | method | hidden | `ScoreManagerInstrumentChangeNode::GetSound()` |
| `0x10044e390` | 160 | method | hidden | `ScoreManagerInstrumentChangeNode::GetBank() const` |
| `0x10044e430` | 100 | method | hidden | `ScoreManagerInstrumentChangeNode::GetChannel(bool) const` |
| `0x10044e494` | 56 | method | hidden | `ScoreManagerInstrumentChangeNode::GetPlaybackRoute() const` |
| `0x10044e4cc` | 68 | method | hidden | `ScoreManagerInstrumentChangeNode::GetMute() const` |
| `0x10044e510` | 68 | method | hidden | `ScoreManagerInstrumentChangeNode::GetSolo() const` |
| `0x10044e554` | 68 | method | hidden | `ScoreManagerInstrumentChangeNode::GetRecord() const` |
| `0x10044e598` | 72 | method | hidden | `ScoreManagerInstrumentChangeNode::GetRecordVirtChannel() const` |
| `0x10044e5e0` | 88 | method | hidden | `ScoreManagerInstrumentChangeNode::GetProgramChange() const` |
| `0x10044e638` | 84 | method | hidden | `ScoreManagerInstrumentChangeNode::GetFinPatch(FIN_PATCH&) const` |
| `0x10044e68c` | 76 | method | hidden | `ScoreManagerInstrumentChangeNode::IsPercussion() const` |
| `0x10044e6d8` | 48 | constructor | hidden | `ScoreManagerLayerNode::ScoreManagerLayerNode(ScoreManagerTreeNode*, FCInstrumentData const*, short)` |
| `0x10044e708` | 492 | method | hidden | `ScoreManagerLayerNode::GetSound()` |
| `0x10044e8f4` | 24 | method | hidden | `ScoreManagerLayerNode::GetStyleNumber() const` |
| `0x10044e90c` | 180 | method | hidden | `ScoreManagerLayerNode::GetChannel(bool) const` |
| `0x10044e9c0` | 144 | method | hidden | `ScoreManagerLayerNode::GetPlaybackRoute() const` |
| `0x10044ea50` | 76 | method | hidden | `ScoreManagerLayerNode::IsPercussion() const` |
| `0x10044ea9c` | 108 | method | hidden | `ScoreManagerLayerNode::GetMute() const` |
| `0x10044eb08` | 120 | method | hidden | `ScoreManagerLayerNode::GetSolo() const` |
| `0x10044eb80` | 104 | method | hidden | `ScoreManagerLayerNode::GetRecord() const` |
| `0x10044ebe8` | 104 | method | hidden | `ScoreManagerLayerNode::GetRecordVirtChannel() const` |
| `0x10044ec50` | 136 | method | hidden | `ScoreManagerLayerNode::GetProgramChange() const` |
| `0x10044ecd8` | 116 | method | hidden | `ScoreManagerLayerNode::GetFinPatch(FIN_PATCH&) const` |
| `0x10044ed4c` | 212 | method | hidden | `ScoreManagerLayerNode::GetBank() const` |
| `0x10044ee20` | 4 | destructor | hidden | `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()`<br>also `ScoreManagerInstrumentNode::~ScoreManagerInstrumentNode()`<br>also `ScoreManagerLayerNode::~ScoreManagerLayerNode()`<br>also `ScoreManagerStaffNode::~ScoreManagerStaffNode()` |
| `0x10044ee24` | 20 | destructor | hidden | `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()`<br>also `ScoreManagerInstrumentNode::~ScoreManagerInstrumentNode()`<br>also `ScoreManagerLayerNode::~ScoreManagerLayerNode()`<br>also `ScoreManagerStaffNode::~ScoreManagerStaffNode()` |
| `0x10044ee38` | 8 | method | hidden | `ScoreManagerInstrumentNode::GetGroupNumber() const`<br>also `ScoreManagerLayerNode::GetLayer() const`<br>also `ScoreManagerStaffNode::GetStaffNumber(bool) const` |
| `0x10044ee40` | 8 | method | hidden | `ScoreManagerStaffNode::GetStyleNumber() const` |
| `0x10044ee48` | 16 | method | hidden | `ScoreManagerTreeNode::GetStaves() const` |
| `0x10044ee58` | 52 | method | hidden | `ScoreManagerInstrumentChangeNode::GetStaffNumber(bool) const` |
| `0x10044ee8c` | 28 | method | hidden | `ScoreManagerInstrumentChangeNode::GetStyleNumber() const` |
| `0x10044eea8` | 8 | method | hidden | `ScoreManagerInstrumentChangeNode::GetStartMeasure() const` |
| `0x10044eeb0` | 72 | library | hidden | `std::__1::__deque_base<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::~__deque_base()` |
| `0x10044eef8` | 288 | library | hidden | `std::__1::__deque_base<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::clear()` |
| `0x10044f018` | 168 | library | hidden | `std::__1::deque<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::push_back(ScoreManagerPluginBanks const&)` |
| `0x10044f0c0` | 808 | library | hidden | `std::__1::deque<ScoreManagerPluginBanks, std::__1::allocator<ScoreManagerPluginBanks>>::__add_back_capacity()` |
| `0x10044f3e8` | 292 | library | hidden | `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>&>::push_back(ScoreManagerPluginBanks*&&)`<br>also `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>>::push_back(ScoreManagerPluginBanks*&&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>&>::push_back(VirtInstPluginFileInfo*&&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>>::push_back(VirtInstPluginFileInfo*&&)` |
| `0x10044f50c` | 296 | library | hidden | `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>&>::push_front(ScoreManagerPluginBanks* const&)`<br>also `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>>::push_front(ScoreManagerPluginBanks*&&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>&>::push_front(VirtInstPluginFileInfo* const&)`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>>::push_front(VirtInstPluginFileInfo*&&)` |
| `0x10044f634` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10044f67c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10044f6a8` | 176 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::deque(std::__1::deque<short, std::__1::allocator<short>> const&)` |
| `0x10044f758` | 108 | library | hidden | `std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::list(std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>> const&)` |
| `0x10044f7c4` | 112 | library | hidden | `std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::push_back(VirtInstPluginFileInfo const&)` |
| `0x10044f834` | 416 | library | hidden | `void std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::assign<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::enable_if<__is_cpp17_random_access_iterator<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>::value, void>::type*)` |
| `0x10044f9d4` | 280 | library | hidden | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l> std::__1::copy<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l, ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>)` |
| `0x10044faec` | 348 | library | hidden | `void std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__append<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>, std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>>::value, void>::type*)` |
| `0x10044fc48` | 312 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__erase_to_end(std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const&, ScoreManagerTreeNode* const* const*, long, 512l>)` |
| `0x10044fd80` | 252 | library | hidden | `std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l> std::__1::copy<ScoreManagerTreeNode* const*, ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>(ScoreManagerTreeNode* const*, ScoreManagerTreeNode* const*, std::__1::__deque_iterator<ScoreManagerTreeNode*, ScoreManagerTreeNode**, ScoreManagerTreeNode*&, ScoreManagerTreeNode***, long, 512l>, std::__1::enable_if<__is_cpp17_random_access_iterator<ScoreManagerTreeNode* const*>::value, void>::type*)` |
| `0x10044fe7c` | 1,432 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__add_back_capacity(unsigned long)` |
| `0x100450414` | 96 | library | file-local | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__maybe_remove_back_spare(bool)` |
| `0x100450474` | 808 | library | hidden | `std::__1::deque<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::__add_back_capacity()` |
| `0x10045079c` | 112 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerTree.cpp` |
