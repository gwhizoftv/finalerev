# CLICKOPT.CPP

[Index](../SOURCE-FILES.md) · range 278 of 635 · previous: [MIDIEDIT.CPP](277-MIDIEDIT.CPP.md) · next: [TestHelpersCppUnitLite.cpp](279-TestHelpersCppUnitLite.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c14c8` |
| End (exclusive) | `0x1004c2f54` |
| Bytes | 6,796 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_CLICKOPT.CPP` at `0x1004c2cf8`, 604 bytes |
| Types | static initializer 1, method 8, namespace function 4 |
| Linkage | hidden 9, file-local 4 |
| Main owners | `edlg` 4, `edlg::MIDIDATA_CLICK_STUFF` 4, `edlg::MIDINOTE_CLICK_STUFF` 4, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004c14c8` | 64 | namespace function | hidden | `edlg::ClickCountoffOptionsDialog(EWND)` |
| `0x1004c1508` | 2,808 | namespace function | file-local | `edlg::ClickCountoffOptionsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1004c2000` | 352 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::SetDlgClickData(EDLG, short, short, short, short, short) const` |
| `0x1004c2160` | 280 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::SetDlgClickData(EDLG, short, short, short, short) const` |
| `0x1004c2278` | 300 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::GetDlgClickData(EDLG, HYPERCLICK_TYPE)` |
| `0x1004c23a4` | 360 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::GetDlgClickData(EDLG, HYPERCLICK_TYPE)` |
| `0x1004c250c` | 336 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::GetOptionsClickData(HYPERCLICK_TYPE)` |
| `0x1004c265c` | 344 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::GetOptionsClickData(HYPERCLICK_TYPE)` |
| `0x1004c27b4` | 136 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::SetOptionsClickData(PlaybackOptions&, HYPERCLICK_TYPE) const` |
| `0x1004c283c` | 136 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::SetOptionsClickData(PlaybackOptions&, HYPERCLICK_TYPE) const` |
| `0x1004c28c4` | 788 | namespace function | file-local | `edlg::CheckDependencies(EDLG)` |
| `0x1004c2bd8` | 288 | namespace function | file-local | `edlg::SetDlgClickData(EDLG, HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE)` |
| `0x1004c2cf8` | 604 | static initializer | file-local | `__GLOBAL__sub_I_CLICKOPT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b11e9c` | 64 | cold clone | file-local | `edlg::ClickCountoffOptionsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1004c1508` |
