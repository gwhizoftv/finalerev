# HARDMESSAGE.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 10 of 635 · previous: [FINFOCUS.CPP](009-FINFOCUS.CPP.md) · next: [FCPlaybackPalette.mm](011-FCPlaybackPalette.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10001ef08` |
| End (exclusive) | `0x10001f868` |
| Bytes | 2,400 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_HARDMESSAGE.CPP` at `0x10001f828`, 64 bytes |
| Types | static initializer 1, method 2, qualified function 1, C++ function 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 2 |
| Main owners | (unqualified) 12, `MSGBARSTATE` 2, `CTimeLimiter` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 2, function-local static 1, guard variable 1 |
| Data bytes | 0 exact, plus at most 64 more |
| Exception tables | 2 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10001ef08` | 272 | C++ function | hidden | `CopyMessageText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f018` | 232 | C++ function | hidden | `HardMessage(int, ...)` | — | 1. `int`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f100` | 252 | C++ function | file-local | `SetMessageData(__CFString const*, char*, unsigned long)` | — | 1. `__CFString const*`<br>2. `char*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f1fc` | 116 | C++ function | hidden | `HardMessage(char const*, ...)` | — | 1. `char const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f270` | 228 | C++ function | hidden | `HardMessage(unsigned short const*, ...)` | — | 1. `unsigned short const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f354` | 20 | C++ function | hidden | `ExitMsgBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f368` | 12 | C++ function | hidden | `HardResetMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f374` | 564 | C++ function | hidden | `SetMsgBarMeterLimit(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f5a8` | 52 | C++ function | hidden | `GetMsgBarMeterLimit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f5dc` | 216 | C++ function | hidden | `SetMsgBarMeterValue(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f6b4` | 52 | C++ function | hidden | `GetMsgBarMeterValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f6e8` | 88 | qualified function | hidden | `CTimeLimiter::IsTime()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f740` | 184 | method | hidden | `MSGBARSTATE::GetMsgBarState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f7f8` | 48 | method | hidden | `MSGBARSTATE::SetMsgBarState() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |
| `0x10001f828` | 64 | static initializer | file-local | `__GLOBAL__sub_I_HARDMESSAGE.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:10` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295c5b8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `MessageTextString` | used only by code in this file | 5 functions (`CopyMessageText`, `SetMessageData`, …): read 4 at +0x8; read 8 at +0x10 | zero-filled |
| `0x10295c5d8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `MessageIsUTF8` | used only by code in this file | 2 functions (`CopyMessageText`, `SetMessageData`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295c5e0` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `SetMsgBarMeterValue(int)::limiter` | static in `SetMsgBarMeterValue(int)` | 1 function (`SetMsgBarMeterValue`): write 16 at +0x0 | zero-filled |
| `0x10295c5f0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for SetMsgBarMeterValue(int)::limiter` | static in `SetMsgBarMeterValue(int)` | 1 function (`SetMsgBarMeterValue`) | zero-filled |
