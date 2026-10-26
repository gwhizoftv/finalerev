# SEDOER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 226 of 635 · previous: [PlaybackOptions.cpp](225-PlaybackOptions.cpp.md) · next: [TextRepeatDefMarkup.cpp](227-TextRepeatDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003f1c5c` |
| End (exclusive) | `0x1003f5df4` |
| Bytes | 16,792 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_SEDOER.CPP` at `0x1003f5ba0`, 596 bytes |
| Types | static initializer 1, method 7, C++ function 2, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 22 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 8, file-local 6 |
| Main owners | (unqualified) 7, `STGRAF` 2, `LTGRAF` 2, `TENTRY` 1, `ENOTE` 1 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 10, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 7 (868 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003f1c5c` | 8,744 | method | hidden | `STGRAF::SimpleEntryWorker(short, short, short, short, SIMPLE_ENTRY_DATA const&, EKeySig const&, TIMESIG const&, GFHOLD&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `SIMPLE_ENTRY_DATA const&`<br>6. `EKeySig const&`<br>7. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>8. `GFHOLD&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f3e84` | 916 | C++ function | file-local | `GetSimpleEntryScaleTone(short, short, short, EHPOINT const&, EKeySig const&, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>5. `EKeySig const&`<br>6. `short&`<br>7. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f4218` | 1,160 | method | hidden | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `EKeySig const&`<br>5. `StaffSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f46a0` | 316 | method | hidden | `LTGRAF::CheckSimpleDuration(int, TIMESIG const&, short, bool) const` | — | 1. `int`<br>2. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f47dc` | 748 | method | hidden | `ENOTE::DoSimpleEntryAccidentalTask(unsigned int, EKeySig const&, FETCH_TCD_PARAMS const&, TENTRY*)` | — | 1. `unsigned int`<br>2. `EKeySig const&`<br>3. `FETCH_TCD_PARAMS const&`<br>4. `TENTRY*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f4ac8` | 1,672 | method | hidden | `TGRAF::SimpleTuplet(short, short, short, bool, TIMESIG const&, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5150` | 1,584 | method | hidden | `STGRAF::SimpleEntrySearch(short, short, short, unsigned short, short, SIMPLE_ENTRY_DATA const&, eEntryInfo&, int, EKeySig const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `short`<br>6. `SIMPLE_ENTRY_DATA const&`<br>7. `eEntryInfo&`<br>8. `int`<br>9. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5780` | 712 | method | hidden | `LTGRAF::GetEntryFontScaling(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5a48` | 296 | C++ function | hidden | `MidiPlayer_MessageHandler(FINTOOLMSG, long)` | — | 1. `FINTOOLMSG`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5b70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5b80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5b90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5b98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5ba0` | 596 | static initializer | file-local | `__GLOBAL__sub_I_SEDOER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:226` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0f5a8` | 36 | cold clone | file-local | `STGRAF::SimpleEntryWorker(short, short, short, short, SIMPLE_ENTRY_DATA const&, EKeySig const&, TIMESIG const&, GFHOLD&) (.cold.1)`<br>part of `0x1003f1c5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f1c5c; range-inference:226` |
| `0x100b0f5cc` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.1)`<br>part of `0x1003f4218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f4218; range-inference:226` |
| `0x100b0f5f0` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.2)`<br>part of `0x1003f4218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f4218; range-inference:226` |
| `0x100b0f614` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.3)`<br>part of `0x1003f4218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f4218; range-inference:226` |
| `0x100b0f638` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.4)`<br>part of `0x1003f4218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f4218; range-inference:226` |
| `0x100b0f65c` | 36 | cold clone | file-local | `LTGRAF::CheckSimpleDuration(int, TIMESIG const&, short, bool) const (.cold.1)`<br>part of `0x1003f46a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f46a0; range-inference:226` |
| `0x100b0f680` | 36 | cold clone | file-local | `TGRAF::SimpleTuplet(short, short, short, bool, TIMESIG const&, bool) (.cold.1)`<br>part of `0x1003f4ac8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f4ac8; range-inference:226` |
| `0x100b0f6a4` | 36 | cold clone | file-local | `LTGRAF::GetEntryFontScaling(short) const (.cold.1)`<br>part of `0x1003f5780` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f5780; range-inference:226` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b718f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b71908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b719a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b719b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b719c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b719d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b719e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b719f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71a48` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEDOER.CPP`) | zero-filled |
| `0x102b71a62` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `pauseMIDIPlayer` | used only by code in this file | 1 function (`MidiPlayer_MessageHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
