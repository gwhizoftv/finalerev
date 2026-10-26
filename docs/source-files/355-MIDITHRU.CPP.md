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
| Signatures | parameter types for 26, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 31 |
| Data bytes | 0 exact, plus at most 980 more |
| Exception tables | 4 (140 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100618428` | 48 | library | file-local | `std::__1::vector<int, std::__1::allocator<int>>::~vector()` | — | none |
| `0x100618458` | 40 | library | file-local | `std::__1::map<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>::~map()` | — | none |
| `0x100618480` | 40 | library | file-local | `std::__1::multimap<int, int, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, int>>>::~multimap()` | — | none |
| `0x1006184a8` | 188 | C++ function | hidden | `GetEchoPacket(emidi::MIDIPACKET&)` | — | 1. `emidi::MIDIPACKET&` |
| `0x100618564` | 116 | C++ function | hidden | `GetMidiEchoVirtChannel(short)` | — | 1. `short` |
| `0x1006185d8` | 256 | C++ function | file-local | `GetMidiEchoMidiKey(unsigned char&, short, short)` | — | 1. `unsigned char&`<br>2. `short`<br>3. `short` |
| `0x1006186d8` | 340 | C++ function | hidden | `GetSmartEchoTransposeMidiKey(unsigned char&, short)` | — | 1. `unsigned char&`<br>2. `short` |
| `0x10061882c` | 16 | C++ function | hidden | `GetMidiEchoTableVirtChannel(short)` | — | 1. `short` |
| `0x10061883c` | 16 | C++ function | hidden | `SetMidiEchoTableVirtChannel(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10061884c` | 28 | C++ function | hidden | `SetMidiThruType(MIDI_THRU_TYPE, bool)` | — | 1. `MIDI_THRU_TYPE`<br>2. `bool` |
| `0x100618868` | 20 | C++ function | hidden | `UseMidiThru()` | — | none |
| `0x10061887c` | 12 | C++ function | hidden | `GetMidiThruType()` | — | none |
| `0x100618888` | 1,228 | C++ function | hidden | `UpdatePercussionMidiThru()` | — | none |
| `0x100618d54` | 532 | C++ function | hidden | `SetupMidiThruChannelsAndTransposition(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x100618f68` | 12 | C++ function | hidden | `SetFixedEchoVirtChannel(short)` | — | 1. `short` |
| `0x100618f74` | 12 | C++ function | hidden | `GetFixedEchoVirtChannel()` | — | none |
| `0x100618f80` | 12 | C++ function | hidden | `IsMidiEchoOn()` | — | none |
| `0x100618f8c` | 12 | C++ function | hidden | `SetMidiEchoOn(bool)` | — | 1. `bool` |
| `0x100618f98` | 104 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::vector(unsigned long)` | — | 1. `unsigned long` |
| `0x100619000` | 152 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::__emplace_multi<std::__1::pair<int, int>>(std::__1::pair<int, int>&&)` | `std::__1::__tree_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long>` | 1. `std::__1::pair<int, int>&&` |
| `0x100619098` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, unsigned char>>(unsigned short const&, std::__1::pair<unsigned short, unsigned char>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>, bool>` | 1. `unsigned short const&`<br>2. `std::__1::pair<unsigned short, unsigned char>&&` |
| `0x100619168` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>::__emplace_unique_key_args<int, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>, std::__1::tuple<>>(int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, void*>*, long>, bool>` | 1. `int const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<int const&>&&`<br>4. `std::__1::tuple<>&&` |
| `0x100619244` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>` |
| `0x100619428` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::_DetachedTreeCache::__advance()` | — | none |
| `0x100619488` | 148 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>::__emplace_multi<std::__1::pair<unsigned short const, unsigned char> const&>(std::__1::pair<unsigned short const, unsigned char> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned char>, void*>*, long>` | 1. `std::__1::pair<unsigned short const, unsigned char> const&` |
| `0x10061951c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10061952c` | 764 | static initializer | file-local | `__GLOBAL__sub_I_MIDITHRU.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b15210` | 52 | cold clone | file-local | `GetSmartEchoTransposeMidiKey(unsigned char&, short) (.cold.1)`<br>part of `0x1006186d8` |
| `0x100b15244` | 52 | cold clone | file-local | `GetSmartEchoTransposeMidiKey(unsigned char&, short) (.cold.2)`<br>part of `0x1006186d8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102958e78` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `MidiThruType` | used only by code in this file | 4 functions (`GetMidiEchoVirtChannel`, `SetMidiThruType`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958e7c` | ≤ 256 | `__DATA,__data` | file-local static | file-local | `SmartEchoVirtualChannel` | used only by code in this file | 2 functions (`GetMidiEchoVirtChannel`, `SetupMidiThruChannelsAndTransposition`) |  |
| `0x102b7ac18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`) | zero-filled |
| `0x102b7ac30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ac40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ac50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ac60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ac70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ac80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ac90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7aca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7acb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7acc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7acd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ace0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7acf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ad70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7ad80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gInputVirtChanToPercMapIndexMap` | used only by code in this file | 3 functions (`GetMidiEchoMidiKey`, `UpdatePercussionMidiThru`, …): read 8 at +0x0 | zero-filled |
| `0x102b7ad98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gOutputVirtChanToPercMapIndexMap` | used only by code in this file | 3 functions (`GetMidiEchoMidiKey`, `UpdatePercussionMidiThru`, …): read 8 at +0x0 | zero-filled |
| `0x102b7adb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gPMMIndex_PercNoteTypeToMIDIKeyMaps` | used only by code in this file | 3 functions (`GetMidiEchoMidiKey`, `UpdatePercussionMidiThru`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x102b7adc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gPMMIndexInputToOutputMMap` | used only by code in this file | 2 functions (`UpdatePercussionMidiThru`, `__GLOBAL__sub_I_MIDITHRU.CPP`): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x102b7ade0` | ≤ 256 | `__DATA,__bss` | file-local static | file-local | `SmartEchoTranspose` | used only by code in this file | 2 functions (`GetSmartEchoTransposeMidiKey`, `SetupMidiThruChannelsAndTransposition`) | zero-filled |
| `0x102b7aee0` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `FixedEchoVirtualChannel` | used only by code in this file | 3 functions (`GetMidiEchoVirtChannel`, `SetFixedEchoVirtChannel`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7aee2` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `MidiEchoIsOn` | used only by code in this file | 2 functions (`IsMidiEchoOn`, `SetMidiEchoOn`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
