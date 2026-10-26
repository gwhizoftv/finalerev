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
