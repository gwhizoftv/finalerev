# SEDOER.CPP

[Index](../SOURCE-FILES.md) · range 226 of 635 · previous: [PlaybackOptions.cpp](225-PlaybackOptions.cpp.md) · next: [TextRepeatDefMarkup.cpp](227-TextRepeatDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003f1c5c` |
| End (exclusive) | `0x1003f5df4` |
| Bytes | 16,792 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_SEDOER.CPP` at `0x1003f5ba0`, 596 bytes |
| Types | static initializer 1, method 7, C++ function 2, C function 4 |
| Linkage | hidden 8, file-local 6 |
| Main owners | (unqualified) 7, `STGRAF` 2, `LTGRAF` 2, `TENTRY` 1, `ENOTE` 1 |
| Cold parts at the end of the code | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003f1c5c` | 8,744 | method | hidden | `STGRAF::SimpleEntryWorker(short, short, short, short, SIMPLE_ENTRY_DATA const&, EKeySig const&, TIMESIG const&, GFHOLD&)` |
| `0x1003f3e84` | 916 | C++ function | file-local | `GetSimpleEntryScaleTone(short, short, short, EHPOINT const&, EKeySig const&, short&, short&)` |
| `0x1003f4218` | 1,160 | method | hidden | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const` |
| `0x1003f46a0` | 316 | method | hidden | `LTGRAF::CheckSimpleDuration(int, TIMESIG const&, short, bool) const` |
| `0x1003f47dc` | 748 | method | hidden | `ENOTE::DoSimpleEntryAccidentalTask(unsigned int, EKeySig const&, FETCH_TCD_PARAMS const&, TENTRY*)` |
| `0x1003f4ac8` | 1,672 | method | hidden | `TGRAF::SimpleTuplet(short, short, short, bool, TIMESIG const&, bool)` |
| `0x1003f5150` | 1,584 | method | hidden | `STGRAF::SimpleEntrySearch(short, short, short, unsigned short, short, SIMPLE_ENTRY_DATA const&, eEntryInfo&, int, EKeySig const&)` |
| `0x1003f5780` | 712 | method | hidden | `LTGRAF::GetEntryFontScaling(short) const` |
| `0x1003f5a48` | 296 | C++ function | hidden | `MidiPlayer_MessageHandler(FINTOOLMSG, long)` |
| `0x1003f5b70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003f5b80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003f5b90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1003f5b98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1003f5ba0` | 596 | static initializer | file-local | `__GLOBAL__sub_I_SEDOER.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f5a8` | 36 | cold clone | file-local | `STGRAF::SimpleEntryWorker(short, short, short, short, SIMPLE_ENTRY_DATA const&, EKeySig const&, TIMESIG const&, GFHOLD&) (.cold.1)`<br>part of `0x1003f1c5c` |
| `0x100b0f5cc` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.1)`<br>part of `0x1003f4218` |
| `0x100b0f5f0` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.2)`<br>part of `0x1003f4218` |
| `0x100b0f614` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.3)`<br>part of `0x1003f4218` |
| `0x100b0f638` | 36 | cold clone | file-local | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const (.cold.4)`<br>part of `0x1003f4218` |
| `0x100b0f65c` | 36 | cold clone | file-local | `LTGRAF::CheckSimpleDuration(int, TIMESIG const&, short, bool) const (.cold.1)`<br>part of `0x1003f46a0` |
| `0x100b0f680` | 36 | cold clone | file-local | `TGRAF::SimpleTuplet(short, short, short, bool, TIMESIG const&, bool) (.cold.1)`<br>part of `0x1003f4ac8` |
| `0x100b0f6a4` | 36 | cold clone | file-local | `LTGRAF::GetEntryFontScaling(short) const (.cold.1)`<br>part of `0x1003f5780` |
