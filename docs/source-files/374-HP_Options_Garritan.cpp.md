# HP_Options_Garritan.cpp

[Index](../SOURCE-FILES.md) · range 374 of 635 · previous: [Chris.cpp](373-Chris.cpp.md) · next: [BeamChartMarkup.cpp](375-BeamChartMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10065c5d4` |
| End (exclusive) | `0x10065d8c0` |
| Bytes | 4,844 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Garritan.cpp` at `0x10065d6a8`, 536 bytes |
| Types | static initializer 1, method 15, qualified function 4, C++ function 5, Objective-C method 17 |
| Linkage | hidden 24, file-local 18 |
| Main owners | `HP_Garritan_Tab_Controller` 17, `TABALTER` 15, (unqualified) 6, `ahLibFConv` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 24 objects: file-local static 23, function-local static 1 |
| Data bytes | 0 exact, plus at most 412 more |
| Exception tables | 2 (140 bytes) |
| Objective-C metadata | `HP_Garritan_Tab_Controller` 10 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10065c5d4` | 136 | method | hidden | `TABALTER::LoadTabAlter(int, short)` |
| `0x10065c65c` | 24 | method | hidden | `TABALTER::LoadTabAlterByIncident(int, short)` |
| `0x10065c674` | 172 | method | hidden | `TABALTER::SaveTabAlter(int) const` |
| `0x10065c720` | 12 | method | hidden | `TABALTER::SaveTabAlterByIncident(int, short) const` |
| `0x10065c72c` | 36 | method | hidden | `TABALTER::SaveTabAlter() const` |
| `0x10065c750` | 40 | method | hidden | `TABALTER::SweepLoadTabAlter(int, short&)` |
| `0x10065c778` | 112 | method | hidden | `TABALTER::SweepAll(int&, short&)` |
| `0x10065c7e8` | 20 | method | hidden | `TABALTER::Delete(int)` |
| `0x10065c7fc` | 164 | method | hidden | `TABALTER::Delete(int, short)` |
| `0x10065c8a0` | 100 | method | hidden | `TABALTER::DeleteByIncident(int, short)` |
| `0x10065c904` | 16 | method | hidden | `TABALTER::Exist(int)` |
| `0x10065c914` | 176 | method | hidden | `TABALTER::FindLowestNoteID(int)` |
| `0x10065c9c4` | 180 | method | hidden | `TABALTER::FindHighestNoteID(int)` |
| `0x10065ca78` | 344 | method | hidden | `TABALTER::FindNextLowerNoteID(int, short)` |
| `0x10065cbd0` | 340 | method | hidden | `TABALTER::FindNextHigherNoteID(int, short)` |
| `0x10065cd24` | 12 | C++ function | hidden | `GetUseTabMidiChannels()` |
| `0x10065cd30` | 12 | C++ function | hidden | `SetUseTabMidiChannels(bool)` |
| `0x10065cd3c` | 60 | C++ function | hidden | `GetStringNumberFromVirtChannel(short)` |
| `0x10065cd78` | 20 | C++ function | hidden | `GetVirtChannelFromStringNumber(short)` |
| `0x10065cd8c` | 20 | C++ function | hidden | `SetVirtChannelFromStringNumber(short, short)` |
| `0x10065cda0` | 100 | qualified function | hidden | `ahLibFConv::delay(long)` |
| `0x10065ce04` | 452 | qualified function | hidden | `ahLibFConv::GetOSVersionString()` |
| `0x10065cfc8` | 468 | qualified function | hidden | `ahLibFConv::GetProcessorString()` |
| `0x10065d19c` | 116 | qualified function | hidden | `ahLibFConv::GetCPUSpeed()` |
| `0x10065d210` | 64 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller init]` |
| `0x10065d250` | 184 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller dealloc]` |
| `0x10065d308` | 284 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller SetPrefs:]` |
| `0x10065d424` | 184 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller LockPref:]` |
| `0x10065d4dc` | 292 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller UpdatePref]` |
| `0x10065d600` | 16 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller jazzTonguingCheck]` |
| `0x10065d610` | 12 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller setJazzTonguingCheck:]` |
| `0x10065d61c` | 16 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller rollCheck]` |
| `0x10065d62c` | 12 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller setRollCheck:]` |
| `0x10065d638` | 16 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller trillCheck]` |
| `0x10065d648` | 12 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller setTrillCheck:]` |
| `0x10065d654` | 16 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller K2Check]` |
| `0x10065d664` | 12 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller setK2Check:]` |
| `0x10065d670` | 16 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller optimizeCheck]` |
| `0x10065d680` | 12 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller setOptimizeCheck:]` |
| `0x10065d68c` | 16 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller vibCheck]` |
| `0x10065d69c` | 12 | Objective-C method | file-local | `-[HP_Garritan_Tab_Controller setVibCheck:]` |
| `0x10065d6a8` | 536 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Garritan.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102959140` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `useTabMidiChannels` | used only by code in this file | 2 functions (`GetUseTabMidiChannels`, `SetUseTabMidiChannels`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959142` | ≤ 50 | `__DATA,__data` | file-local static | file-local | `tabMidiChannels` | used only by code in this file | 3 functions (`GetStringNumberFromVirtChannel`, `GetVirtChannelFromStringNumber`, …) |  |
| `0x102b7d5e8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ahLibFConv::GetCPUSpeed()::result` | static in `ahLibFConv::GetCPUSpeed()` | 1 function (`ahLibFConv::GetCPUSpeed`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b7d5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d730` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Garritan.cpp`) | zero-filled |
