# MasterVolumeController.cpp

[Index](../SOURCE-FILES.md) · range 378 of 635 · previous: [HPTechniqueFilterMarkup.cpp](377-HPTechniqueFilterMarkup.cpp.md) · next: [SMPOptionsMarkup.cpp](379-SMPOptionsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10066d284` |
| End (exclusive) | `0x10066df38` |
| Bytes | 3,252 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_MasterVolumeController.cpp` at `0x10066dd10`, 552 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 6, qualified function 4, library 4 |
| Linkage | hidden 15, file-local 4 |
| Main owners | `CSfntCmapFmtSixSubtable` 10, `MasterVolumeController` 4, `std::__1` 1, `std::length_error` 1, `std::__1::back_insert_iterator<std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10066d284` | 76 | constructor | hidden | `CSfntCmapFmtSixSubtable::CSfntCmapFmtSixSubtable(unsigned short, unsigned short)` |
| `0x10066d2d0` | 60 | destructor | hidden | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` |
| `0x10066d30c` | 4 | destructor | hidden | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` |
| `0x10066d310` | 20 | destructor | hidden | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` |
| `0x10066d324` | 108 | method | hidden | `CSfntCmapFmtSixSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` |
| `0x10066d390` | 424 | method | hidden | `CSfntCmapFmtSixSubtable::ReadFromStream(CStream*)` |
| `0x10066d538` | 180 | method | hidden | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x10066d5ec` | 176 | method | hidden | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x10066d69c` | 328 | method | hidden | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` |
| `0x10066d7e4` | 424 | method | hidden | `CSfntCmapFmtSixSubtable::DumpTable()` |
| `0x10066d98c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10066d9d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10066da00` | 256 | library | file-local | `std::__1::back_insert_iterator<std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>>::operator=(unsigned short&&)` |
| `0x10066db00` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, bool> std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__emplace_hint_unique_key_args<unsigned short, unsigned short>(std::__1::__tree_const_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, unsigned short const&, unsigned short&&)` |
| `0x10066db84` | 72 | qualified function | hidden | `MasterVolumeController::GetInstance()` |
| `0x10066dbcc` | 168 | qualified function | hidden | `MasterVolumeController::CoordinateVolumeSliders()` |
| `0x10066dc74` | 84 | qualified function | hidden | `MasterVolumeController::SetMixerMasterVolumeSliderPos(float)` |
| `0x10066dcc8` | 72 | qualified function | hidden | `MasterVolumeController::MixerMasterVolumeChanged(short)` |
| `0x10066dd10` | 552 | static initializer | file-local | `__GLOBAL__sub_I_MasterVolumeController.cpp` |
