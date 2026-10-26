# EdbPlay.CPP

[Index](../SOURCE-FILES.md) · range 327 of 635 · previous: [MarkupTagMap.cpp](326-MarkupTagMap.cpp.md) · next: [ScoreManagerController.cpp](328-ScoreManagerController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005ba338` |
| End (exclusive) | `0x1005bcaf0` |
| Bytes | 10,168 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_EdbPlay.CPP` at `0x1005bc870`, 640 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 5, namespace function 4, library 2 |
| Linkage | hidden 14, file-local 1 |
| Main owners | `eplay::FinPlayList` 5, `eplay` 4, `FinalePlayListTest` 2, `std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>` 2, `eplay::PLAYFILE` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005ba338` | 56 | destructor | hidden | `eplay::FinPlayList::~FinPlayList()` |
| `0x1005ba370` | 64 | namespace function | hidden | `eplay::InitPlayList()` |
| `0x1005ba3b0` | 64 | namespace function | hidden | `eplay::ClosePlayList()` |
| `0x1005ba3f0` | 20 | namespace function | hidden | `eplay::LogPacketToPlayList(eplay::PLAYPACKET const&, bool)` |
| `0x1005ba404` | 428 | method | hidden | `eplay::FinPlayList::LogPacketToPlayList(eplay::PLAYPACKET const&, bool)` |
| `0x1005ba5b0` | 16 | namespace function | hidden | `eplay::DeletePacketFromPlayList(eplay::PLAYPACKET const&)` |
| `0x1005ba5c0` | 412 | method | hidden | `eplay::FinPlayList::DeletePacketFromPlayList(eplay::PLAYPACKET const&)` |
| `0x1005ba75c` | 104 | method | hidden | `eplay::FinPlayList::GetNextPlayRecord(std::__1::__map_const_iterator<std::__1::__tree_const_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>>&, eplay::FinPlayback&) const` |
| `0x1005ba7c4` | 1,304 | method | hidden | `eplay::PLAYFILE::LoadPlayFileFromPlayList()` |
| `0x1005bacdc` | 6,588 | method | hidden | `FinalePlayListTest::run(TestResult&)` |
| `0x1005bc698` | 56 | destructor | hidden | `eplay::FinPlayList::~FinPlayList()` |
| `0x1005bc6d0` | 108 | constructor | hidden | `FinalePlayListTest::FinalePlayListTest()` |
| `0x1005bc73c` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>::__emplace_unique_key_args<eplay::FinPlayKey, std::__1::pair<eplay::FinPlayKey, eplay::FinPlayback>>(eplay::FinPlayKey const&, std::__1::pair<eplay::FinPlayKey, eplay::FinPlayback>&&)` |
| `0x1005bc7d0` | 160 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>::__find_equal<eplay::FinPlayKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, eplay::FinPlayKey const&)` |
| `0x1005bc870` | 640 | static initializer | file-local | `__GLOBAL__sub_I_EdbPlay.CPP` |
