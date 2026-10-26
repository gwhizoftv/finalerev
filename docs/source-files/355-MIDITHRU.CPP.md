# MIDITHRU.CPP

[Index](../SOURCE-FILES.md) · range 355 of 635 · previous: [LegacyGlobalLibraryReader.cpp](354-LegacyGlobalLibraryReader.cpp.md) · next: [ScoreManagerStaffItem.mm](356-ScoreManagerStaffItem.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100618428` |
| End (exclusive) | `0x100619828` |
| Bytes | 5,120 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_MIDITHRU.CPP` at `0x10061952c`, 764 bytes |
| Types | static initializer 1, C++ function 15, C function 1, library 10 |
| Linkage | hidden 20, file-local 7 |
| Main owners | (unqualified) 17, `std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>` 3, `std::__1::vector<int, std::__1::allocator<int>>` 2, `std::__1::map<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>` 1, `std::__1::multimap<int, int, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, int>>>` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100618428` | 48 | library | file-local | `std::__1::vector<int, std::__1::allocator<int>>::~vector()` |
| `0x100618458` | 40 | library | file-local | `std::__1::map<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>::~map()` |
| `0x100618480` | 40 | library | file-local | `std::__1::multimap<int, int, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, int>>>::~multimap()` |
| `0x1006184a8` | 188 | C++ function | hidden | `GetEchoPacket(emidi::MIDIPACKET&)` |
| `0x100618564` | 116 | C++ function | hidden | `GetMidiEchoVirtChannel(short)` |
| `0x1006185d8` | 256 | C++ function | file-local | `GetMidiEchoMidiKey(unsigned char&, short, short)` |
| `0x1006186d8` | 340 | C++ function | hidden | `GetSmartEchoTransposeMidiKey(unsigned char&, short)` |
| `0x10061882c` | 16 | C++ function | hidden | `GetMidiEchoTableVirtChannel(short)` |
| `0x10061883c` | 16 | C++ function | hidden | `SetMidiEchoTableVirtChannel(short, short)` |
| `0x10061884c` | 28 | C++ function | hidden | `SetMidiThruType(MIDI_THRU_TYPE, bool)` |
| `0x100618868` | 20 | C++ function | hidden | `UseMidiThru()` |
| `0x10061887c` | 12 | C++ function | hidden | `GetMidiThruType()` |
| `0x100618888` | 1,228 | C++ function | hidden | `UpdatePercussionMidiThru()` |
| `0x100618d54` | 532 | C++ function | hidden | `SetupMidiThruChannelsAndTransposition(short, short, short, short)` |
| `0x100618f68` | 12 | C++ function | hidden | `SetFixedEchoVirtChannel(short)` |
| `0x100618f74` | 12 | C++ function | hidden | `GetFixedEchoVirtChannel()` |
| `0x100618f80` | 12 | C++ function | hidden | `IsMidiEchoOn()` |
| `0x100618f8c` | 12 | C++ function | hidden | `SetMidiEchoOn(bool)` |
| `0x100618f98` | 104 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::vector(unsigned long)` |
| `0x100619000` | 152 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::__emplace_multi<std::__1::pair<int, int>>(std::__1::pair<int, int>&&)` |
| `0x100619098` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, unsigned char>>(unsigned short const&, std::__1::pair<unsigned short, unsigned char>&&)` |
| `0x100619168` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>::__emplace_unique_key_args<int, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>, std::__1::tuple<>>(int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>&&, std::__1::tuple<>&&)` |
| `0x100619244` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>)` |
| `0x100619428` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::_DetachedTreeCache::__advance()` |
| `0x100619488` | 148 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::__emplace_multi<std::__1::pair<unsigned short const, unsigned char> const&>(std::__1::pair<unsigned short const, unsigned char> const&)` |
| `0x10061951c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10061952c` | 764 | static initializer | file-local | `__GLOBAL__sub_I_MIDITHRU.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b15210` | 52 | cold clone | file-local | `GetSmartEchoTransposeMidiKey(unsigned char&, short) (.cold.1)`<br>part of `0x1006186d8` |
| `0x100b15244` | 52 | cold clone | file-local | `GetSmartEchoTransposeMidiKey(unsigned char&, short) (.cold.2)`<br>part of `0x1006186d8` |
