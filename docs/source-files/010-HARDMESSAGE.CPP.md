# HARDMESSAGE.CPP

[Index](../SOURCE-FILES.md) · range 10 of 635 · previous: [FINFOCUS.CPP](009-FINFOCUS.CPP.md) · next: [FCPlaybackPalette.mm](011-FCPlaybackPalette.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10001ef08` |
| End (exclusive) | `0x10001f868` |
| Bytes | 2,400 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_HARDMESSAGE.CPP` at `0x10001f828`, 64 bytes |
| Types | static initializer 1, method 2, qualified function 1, C++ function 11 |
| Linkage | hidden 13, file-local 2 |
| Main owners | (unqualified) 12, `MSGBARSTATE` 2, `CTimeLimiter` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10001ef08` | 272 | C++ function | hidden | `CopyMessageText()` |
| `0x10001f018` | 232 | C++ function | hidden | `HardMessage(int, ...)` |
| `0x10001f100` | 252 | C++ function | file-local | `SetMessageData(__CFString const*, char*, unsigned long)` |
| `0x10001f1fc` | 116 | C++ function | hidden | `HardMessage(char const*, ...)` |
| `0x10001f270` | 228 | C++ function | hidden | `HardMessage(unsigned short const*, ...)` |
| `0x10001f354` | 20 | C++ function | hidden | `ExitMsgBar()` |
| `0x10001f368` | 12 | C++ function | hidden | `HardResetMessage()` |
| `0x10001f374` | 564 | C++ function | hidden | `SetMsgBarMeterLimit(int)` |
| `0x10001f5a8` | 52 | C++ function | hidden | `GetMsgBarMeterLimit()` |
| `0x10001f5dc` | 216 | C++ function | hidden | `SetMsgBarMeterValue(int)` |
| `0x10001f6b4` | 52 | C++ function | hidden | `GetMsgBarMeterValue()` |
| `0x10001f6e8` | 88 | qualified function | hidden | `CTimeLimiter::IsTime()` |
| `0x10001f740` | 184 | method | hidden | `MSGBARSTATE::GetMsgBarState()` |
| `0x10001f7f8` | 48 | method | hidden | `MSGBARSTATE::SetMsgBarState() const` |
| `0x10001f828` | 64 | static initializer | file-local | `__GLOBAL__sub_I_HARDMESSAGE.CPP` |
