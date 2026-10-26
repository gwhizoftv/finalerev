# SPFRAME.CPP

[Index](../SOURCE-FILES.md) · range 218 of 635 · previous: [LIBROTS.CPP](217-LIBROTS.CPP.md) · next: [RepeatOptions.cpp](219-RepeatOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003c0fb0` |
| End (exclusive) | `0x1003c3bb4` |
| Bytes | 11,268 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_SPFRAME.CPP` at `0x1003c3964`, 592 bytes |
| Types | static initializer 1, constructor 2, method 12, namespace function 1, C function 4 |
| Linkage | hidden 14, file-local 6 |
| Main owners | `SPEEDYFRAME` 10, (unqualified) 5, `SpeedyStaffSpec` 4, `edlg` 1 |
| Cold parts at the end of the code | 30 (1,080 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003c0fb0` | 276 | method | hidden | `SPEEDYFRAME::LoadFrame(short, short, bool, short&, short&)` |
| `0x1003c10c4` | 152 | method | hidden | `SPEEDYFRAME::CheckSpacing()` |
| `0x1003c115c` | 1,836 | method | hidden | `SPEEDYFRAME::OpenFrame(bool, short&, short&)` |
| `0x1003c1888` | 732 | method | hidden | `SPEEDYFRAME::InitGlobals(short, short)` |
| `0x1003c1b64` | 1,736 | method | hidden | `SPEEDYFRAME::SaveFrame(bool)` |
| `0x1003c222c` | 248 | namespace function | file-local | `edlg::SaveFrameBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1003c2324` | 428 | method | hidden | `SPEEDYFRAME::TransposeIntervalAdjust(bool)` |
| `0x1003c24d0` | 544 | method | hidden | `SPEEDYFRAME::StoreFrame(short, short, bool) const` |
| `0x1003c26f0` | 2,656 | method | hidden | `SPEEDYFRAME::fr_chunk(short, short, short)` |
| `0x1003c3150` | 244 | method | hidden | `SPEEDYFRAME::CloseFrameAndUpdateSpacing(bool, bool)` |
| `0x1003c3244` | 500 | method | hidden | `SPEEDYFRAME::ActivateFrame(bool)` |
| `0x1003c3438` | 160 | method | hidden | `SpeedyStaffSpec::LocateStaffLine(int, short, int) const` |
| `0x1003c34d8` | 916 | method | hidden | `SpeedyStaffSpec::FindLineOrSpace(int, int, short) const` |
| `0x1003c386c` | 196 | constructor | hidden | `SpeedyStaffSpec::SpeedyStaffSpec(short, short, int)` |
| `0x1003c3930` | 4 | constructor | hidden | `SpeedyStaffSpec::SpeedyStaffSpec(short, short, int)` |
| `0x1003c3934` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003c3944` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003c3954` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1003c395c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1003c3964` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SPFRAME.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0ec0c` | 36 | cold clone | file-local | `SPEEDYFRAME::OpenFrame(bool, short&, short&) (.cold.1)`<br>part of `0x1003c115c` |
| `0x100b0ec30` | 36 | cold clone | file-local | `SPEEDYFRAME::InitGlobals(short, short) (.cold.1)`<br>part of `0x1003c1888` |
| `0x100b0ec54` | 36 | cold clone | file-local | `SPEEDYFRAME::InitGlobals(short, short) (.cold.2)`<br>part of `0x1003c1888` |
| `0x100b0ec78` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.1)`<br>part of `0x1003c1b64` |
| `0x100b0ec9c` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.2)`<br>part of `0x1003c1b64` |
| `0x100b0ecc0` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.3)`<br>part of `0x1003c1b64` |
| `0x100b0ece4` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.4)`<br>part of `0x1003c1b64` |
| `0x100b0ed08` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.5)`<br>part of `0x1003c1b64` |
| `0x100b0ed2c` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.6)`<br>part of `0x1003c1b64` |
| `0x100b0ed50` | 36 | cold clone | file-local | `SPEEDYFRAME::TransposeIntervalAdjust(bool) (.cold.1)`<br>part of `0x1003c2324` |
| `0x100b0ed74` | 36 | cold clone | file-local | `SPEEDYFRAME::TransposeIntervalAdjust(bool) (.cold.2)`<br>part of `0x1003c2324` |
| `0x100b0ed98` | 36 | cold clone | file-local | `SPEEDYFRAME::StoreFrame(short, short, bool) const (.cold.1)`<br>part of `0x1003c24d0` |
| `0x100b0edbc` | 36 | cold clone | file-local | `SPEEDYFRAME::StoreFrame(short, short, bool) const (.cold.2)`<br>part of `0x1003c24d0` |
| `0x100b0ede0` | 36 | cold clone | file-local | `SPEEDYFRAME::StoreFrame(short, short, bool) const (.cold.3)`<br>part of `0x1003c24d0` |
| `0x100b0ee04` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.1)`<br>part of `0x1003c26f0` |
| `0x100b0ee28` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.2)`<br>part of `0x1003c26f0` |
| `0x100b0ee4c` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.3)`<br>part of `0x1003c26f0` |
| `0x100b0ee70` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.4)`<br>part of `0x1003c26f0` |
| `0x100b0ee94` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.5)`<br>part of `0x1003c26f0` |
| `0x100b0eeb8` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.6)`<br>part of `0x1003c26f0` |
| `0x100b0eedc` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.7)`<br>part of `0x1003c26f0` |
| `0x100b0ef00` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.8)`<br>part of `0x1003c26f0` |
| `0x100b0ef24` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.9)`<br>part of `0x1003c26f0` |
| `0x100b0ef48` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.10)`<br>part of `0x1003c26f0` |
| `0x100b0ef6c` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.11)`<br>part of `0x1003c26f0` |
| `0x100b0ef90` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.12)`<br>part of `0x1003c26f0` |
| `0x100b0efb4` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.13)`<br>part of `0x1003c26f0` |
| `0x100b0efd8` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.14)`<br>part of `0x1003c26f0` |
| `0x100b0effc` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.15)`<br>part of `0x1003c26f0` |
| `0x100b0f020` | 36 | cold clone | file-local | `SPEEDYFRAME::ActivateFrame(bool) (.cold.1)`<br>part of `0x1003c3244` |
