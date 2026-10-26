# NumericGlobalHandler.cpp

[Index](../SOURCE-FILES.md) · range 596 of 635 · previous: [TextSearchAndReplace.cpp](595-TextSearchAndReplace.cpp.md) · next: [BeatAttachment.cpp](597-BeatAttachment.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a054a8` |
| End (exclusive) | `0x100a27dc4` |
| Bytes | 141,596 |
| Functions | 385 (385 names) |
| Static initializer | `__GLOBAL__sub_I_NumericGlobalHandler.cpp` at `0x100a27b74`, 592 bytes |
| Types | static initializer 1, constructor 1, method 7, qualified function 372, C function 4 |
| Linkage | hidden 380, file-local 5 |
| Main owners | `NumericGlobalHandler` 372, `fcdlg::FCSimpleTupletDialog` 8, (unqualified) 5 |
| Cold parts at the end of the code | 610 (21,960 bytes) |
| Signatures | parameter types for 381, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 671 exact, plus at most 360 more |
| Exception tables | 360 (12,920 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100a054a8` | 60 | constructor | hidden | `fcdlg::FCSimpleTupletDialog::FCSimpleTupletDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x100a054e4` | 8 | method | hidden | `fcdlg::FCSimpleTupletDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` |
| `0x100a054ec` | 16 | method | hidden | `fcdlg::FCSimpleTupletDialog::Init(TupletDef&)` | — | 1. `TupletDef&` |
| `0x100a054fc` | 320 | method | hidden | `fcdlg::FCSimpleTupletDialog::OnInitDialog()` | — | none |
| `0x100a0563c` | 152 | method | hidden | `fcdlg::FCSimpleTupletDialog::DurToOffset(int)` | — | 1. `int` |
| `0x100a056d4` | 540 | method | hidden | `fcdlg::FCSimpleTupletDialog::OnOK()` | — | none |
| `0x100a058f0` | 100 | method | hidden | `fcdlg::FCSimpleTupletDialog::OnCancel()` | — | none |
| `0x100a05954` | 8 | method | hidden | `fcdlg::FCSimpleTupletDialog::SaveAsDefault()` | — | none |
| `0x100a0595c` | 812 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal01Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a05c88` | 908 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal01Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a06014` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal02Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a060fc` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal02Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a06200` | 820 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal03Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a06534` | 916 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal03Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a068c8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal04Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a06a00` | 332 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal04Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a06b4c` | 824 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal05Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a06e84` | 920 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal05Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0721c` | 200 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal06Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a072e4` | 224 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal06Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a073c4` | 216 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal07Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0749c` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal07Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0759c` | 204 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal08Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a07668` | 232 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal08Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a07750` | 408 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal09Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a078e8` | 496 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal09Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a07ad8` | 612 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal10Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a07d3c` | 720 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal10Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0800c` | 204 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal11Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a080d8` | 248 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal11Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a081d0` | 844 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal12Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0851c` | 720 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal12Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a087ec` | 200 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal12Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a088b4` | 220 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal12Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a08990` | 808 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal13Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a08cb8` | 928 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal13Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a09058` | 800 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal14Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a09378` | 900 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal14Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a096fc` | 596 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal15Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a09950` | 724 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal15Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a09c24` | 436 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal16Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a09dd8` | 508 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal16Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a09fd4` | 416 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal17Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0a174` | 508 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal17Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0a370` | 484 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal18Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0a554` | 504 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal18Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0a74c` | 444 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal18Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0a908` | 512 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal18Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0ab08` | 204 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal18Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0abd4` | 224 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal18Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0acb4` | 624 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal19Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0af24` | 724 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal19Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0b1f8` | 608 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal20Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0b458` | 700 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal20Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0b714` | 804 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal21Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0ba38` | 900 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal21Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0bdbc` | 636 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal22Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0c038` | 716 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal22Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0c304` | 808 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal23Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0c62c` | 912 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal23Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0c9bc` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal25Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0ca98` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal25Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0cb98` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal25Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0cc74` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal25Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0cd74` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0ceac` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0cff0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0d128` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0d26c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0d3a4` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0d4e8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0d620` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0d764` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0d89c` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0d9e0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci5(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0db18` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci5(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0dc5c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci6(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0dd94` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci6(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0ded8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci7(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0e010` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci7(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0e154` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci8(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0e28c` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci8(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0e3d0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci9(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0e508` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci9(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0e64c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci10(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0e784` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci10(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0e8c8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci11(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0ea00` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci11(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0eb44` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci12(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0ec7c` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci12(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0edc0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci13(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0eef8` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci13(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0f03c` | 240 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal26Inci14(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0f12c` | 244 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal26Inci14(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0f220` | 1,016 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0f618` | 1,128 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0fa80` | 192 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal29Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0fb40` | 212 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal29Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0fc14` | 192 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal30Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0fcd4` | 212 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal30Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0fda8` | 200 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal31Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a0fe70` | 220 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal31Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a0ff4c` | 420 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal34Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a100f0` | 492 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal34Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a102dc` | 228 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal35Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a103c0` | 268 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal35Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a104cc` | 440 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal36Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a10684` | 536 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal36Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1089c` | 424 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal37Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a10a44` | 528 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal37Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a10c54` | 412 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal38Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a10df0` | 496 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal38Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a10fe0` | 980 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal39Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a113b4` | 1,064 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal39Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a117dc` | 840 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal41Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a11b24` | 928 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal41Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a11ec4` | 304 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal41Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a11ff4` | 288 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal41Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a12114` | 908 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal41Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a124a0` | 952 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal41Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a12858` | 208 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal42Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a12928` | 248 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal42Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a12a20` | 484 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal43Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a12c04` | 500 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal43Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a12df8` | 1,256 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a132e0` | 1,348 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a13824` | 492 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal45Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a13a10` | 596 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal45Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a13c64` | 452 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal46Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a13e28` | 476 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal46Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14004` | 244 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal47Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a140f8` | 332 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal47Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14244` | 304 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a14374` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14474` | 256 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a14574` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14674` | 304 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a147a4` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a148a4` | 248 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1499c` | 248 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14a94` | 288 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a14bb4` | 268 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14cc0` | 288 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci5(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a14de0` | 268 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci5(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a14eec` | 248 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal48Inci6(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a14fe4` | 280 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal48Inci6(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a150fc` | 240 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal50Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a151ec` | 304 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal50Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1531c` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal51Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a15404` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal51Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a15508` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal52Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a15640` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal52Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a15784` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal52Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a158bc` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal52Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a15a00` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal53Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a15ae8` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal53Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a15bec` | 236 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal53Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a15cd8` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal53Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a15ddc` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal55Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a15ebc` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal55Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a16000` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal55Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a160e0` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal55Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a16224` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal55Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a16304` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal55Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a16448` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal55Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a16528` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal55Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1666c` | 208 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal55Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1673c` | 244 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal55Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a16830` | 444 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal57Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a169ec` | 516 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal57Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a16bf0` | 604 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal58Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a16e4c` | 696 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal58Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a17104` | 236 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal58Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a171f0` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal58Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a172f4` | 416 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal59Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a17494` | 524 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal59Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a176a0` | 320 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal60Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a177e0` | 352 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal60Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a17940` | 320 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal61Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a17a80` | 352 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal61Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a17be0` | 484 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal62Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a17dc4` | 564 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal62Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a17ff8` | 648 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal64Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a18280` | 724 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal64Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a18554` | 484 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal65Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a18738` | 564 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal65Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1896c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal66Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a18aa4` | 332 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal66Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a18bf0` | 620 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal67Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a18e5c` | 704 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal67Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1911c` | 416 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal68Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a192bc` | 492 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal68Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a194a8` | 600 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal69Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a19700` | 756 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal69Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a199f4` | 228 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal70Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a19ad8` | 256 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal70Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a19bd8` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal71Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a19cc0` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal71Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a19dc4` | 204 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal72Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a19e90` | 232 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal72Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a19f78` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal72Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1a058` | 244 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal72Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1a14c` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal73Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1a22c` | 252 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal73Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1a328` | 192 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal73Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1a3e8` | 212 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal73Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1a4bc` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal74Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1a59c` | 252 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal74Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1a698` | 424 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1a840` | 496 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1aa30` | 200 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1aaf8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1abdc` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1acb8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1ad9c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1ae78` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1af5c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1b038` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1b11c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci5(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1b1f8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci5(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1b2dc` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci6(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1b3b8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci6(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1b49c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci7(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1b578` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci7(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1b65c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci8(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1b738` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci8(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1b81c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci9(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1b8f8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci9(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1b9dc` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci10(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1bab8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci10(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1bb9c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci11(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1bc78` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci11(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1bd5c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci12(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1be38` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci12(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1bf1c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci13(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1bff8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci13(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1c0dc` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci14(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1c1b8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci14(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1c29c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci15(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1c378` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci15(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1c45c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci16(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1c538` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci16(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1c61c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci17(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1c6f8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci17(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1c7dc` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci18(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1c8b8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci18(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1c99c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci19(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1ca78` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci19(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1cb5c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci20(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1cc38` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci20(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1cd1c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci21(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1cdf8` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci21(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1cedc` | 208 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal75Inci22(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1cfac` | 220 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal75Inci22(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1d088` | 816 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal76Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1d3b8` | 928 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal76Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1d758` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal77Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1d838` | 236 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal77Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1d924` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal77Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1da04` | 252 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal77Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1db00` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal77Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1dbe0` | 252 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal77Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1dcdc` | 248 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal77Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1ddd4` | 276 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal77Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1dee8` | 192 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal77Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1dfa8` | 212 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal77Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1e07c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal79Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1e1b4` | 288 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal79Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1e2d4` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal80Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1e40c` | 288 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal80Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1e52c` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal81Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1e608` | 252 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal81Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1e704` | 248 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal82Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1e7fc` | 276 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal82Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1e910` | 420 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal83Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1eab4` | 492 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal83Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1eca0` | 240 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal84Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1ed90` | 268 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal84Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1ee9c` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal84Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1ef84` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal84Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1f088` | 256 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal84Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1f188` | 284 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal84Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1f2a4` | 248 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal84Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1f39c` | 276 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal84Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1f4b0` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal85Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1f590` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal85Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1f674` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal85Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1f754` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal85Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1f838` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal85Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1f918` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal85Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1f9fc` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal85Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1fadc` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal85Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1fbc0` | 216 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal86Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1fc98` | 236 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal86Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1fd84` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal86Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a1fe64` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal86Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a1ff68` | 228 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal86Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2004c` | 284 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal86Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a20168` | 228 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal86Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2024c` | 276 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal86Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a20360` | 212 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal86Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a20434` | 228 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal86Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a20518` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal87Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a20600` | 232 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal87Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a206e8` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal87Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a207d0` | 232 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal87Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a208b8` | 236 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a209a4` | 308 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a20ad8` | 228 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a20bbc` | 308 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a20cf0` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a20dd0` | 316 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a20f0c` | 256 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2100c` | 280 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21124` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a21204` | 308 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21338` | 228 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci5(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2141c` | 308 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci5(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21550` | 220 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci6(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2162c` | 300 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci6(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21758` | 256 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci7(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a21858` | 232 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci7(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21940` | 212 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci8(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a21a14` | 248 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci8(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21b0c` | 204 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal88Inci9(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a21bd8` | 232 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal88Inci9(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21cc0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a21df8` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a21f3c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a22074` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a221b8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a222f0` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a22434` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2256c` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a226b0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci4(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a227e8` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci4(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a2292c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci5(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a22a64` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci5(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a22ba8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci6(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a22ce0` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci6(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a22e24` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci7(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a22f5c` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci7(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a230a0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal90Inci8(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a231d8` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal90Inci8(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a2331c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal91Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a23454` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal91Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a23598` | 212 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal92Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a2366c` | 236 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal92Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a23758` | 672 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal93Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a239f8` | 776 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal93Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a23d00` | 224 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal94Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a23de0` | 252 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal94Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a23edc` | 272 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal94Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a23fec` | 328 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal94Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a24134` | 268 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal94Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a24240` | 316 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal94Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a2437c` | 468 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal97Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a24550` | 564 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal97Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a24784` | 244 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal97Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a24878` | 268 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal97Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a24984` | 208 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal97Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a24a54` | 240 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal97Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a24b44` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal98Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a24c7c` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal98Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a24dc0` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal98Inci1(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a24ef8` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal98Inci1(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a2503c` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal98Inci2(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a25174` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal98Inci2(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a252b8` | 312 | qualified function | hidden | `NumericGlobalHandler::GetDataFromGlobal98Inci3(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a253f0` | 324 | qualified function | hidden | `NumericGlobalHandler::SetDataFromGlobal98Inci3(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a25534` | 456 | qualified function | hidden | `NumericGlobalHandler::GetDataFromFinPrefCmper10Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a256fc` | 516 | qualified function | hidden | `NumericGlobalHandler::SetDataFromFinPrefCmper10Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a25900` | 400 | qualified function | hidden | `NumericGlobalHandler::GetDataFromFinPrefCmper11Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a25a90` | 504 | qualified function | hidden | `NumericGlobalHandler::SetDataFromFinPrefCmper11Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a25c88` | 232 | qualified function | hidden | `NumericGlobalHandler::GetDataFromFinPrefCmper12Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a25d70` | 260 | qualified function | hidden | `NumericGlobalHandler::SetDataFromFinPrefCmper12Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a25e74` | 192 | qualified function | hidden | `NumericGlobalHandler::GetDataFromFinPrefCmper13Inci0(OTHERBLOCK&)` | — | 1. `OTHERBLOCK&` |
| `0x100a25f34` | 212 | qualified function | hidden | `NumericGlobalHandler::SetDataFromFinPrefCmper13Inci0(OTHERBLOCK const&)` | — | 1. `OTHERBLOCK const&` |
| `0x100a26008` | 3,484 | qualified function | hidden | `NumericGlobalHandler::FX_LoadEData(short, EDataID const&, OTHERBLOCK*, int&, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `OTHERBLOCK*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100a26da4` | 3,488 | qualified function | hidden | `NumericGlobalHandler::FX_SaveEData(short, EDataID const&, OTHERBLOCK const*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `OTHERBLOCK const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100a27b44` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100a27b54` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100a27b64` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100a27b6c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100a27b74` | 592 | static initializer | file-local | `__GLOBAL__sub_I_NumericGlobalHandler.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1eacc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal01Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0595c` |
| `0x100b1eaf0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal01Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0595c` |
| `0x100b1eb14` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal01Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0595c` |
| `0x100b1eb38` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal01Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a0595c` |
| `0x100b1eb5c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal01Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a05c88` |
| `0x100b1eb80` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal01Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a05c88` |
| `0x100b1eba4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal01Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a05c88` |
| `0x100b1ebc8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal01Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a05c88` |
| `0x100b1ebec` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal02Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a06014` |
| `0x100b1ec10` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal02Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a060fc` |
| `0x100b1ec34` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal02Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a060fc` |
| `0x100b1ec58` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal03Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a06200` |
| `0x100b1ec7c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal03Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a06200` |
| `0x100b1eca0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal03Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a06200` |
| `0x100b1ecc4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal03Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a06200` |
| `0x100b1ece8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal03Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a06534` |
| `0x100b1ed0c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal03Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a06534` |
| `0x100b1ed30` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal03Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a06534` |
| `0x100b1ed54` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal03Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a06534` |
| `0x100b1ed78` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal04Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a068c8` |
| `0x100b1ed9c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal04Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a06a00` |
| `0x100b1edc0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal05Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a06b4c` |
| `0x100b1ede4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal05Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a06b4c` |
| `0x100b1ee08` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal05Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a06b4c` |
| `0x100b1ee2c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal05Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a06b4c` |
| `0x100b1ee50` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal05Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a06e84` |
| `0x100b1ee74` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal05Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a06e84` |
| `0x100b1ee98` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal05Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a06e84` |
| `0x100b1eebc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal05Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a06e84` |
| `0x100b1eee0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal06Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0721c` |
| `0x100b1ef04` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal06Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a072e4` |
| `0x100b1ef28` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal06Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a072e4` |
| `0x100b1ef4c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal07Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a073c4` |
| `0x100b1ef70` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal07Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0749c` |
| `0x100b1ef94` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal07Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0749c` |
| `0x100b1efb8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal08Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0759c` |
| `0x100b1efdc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal08Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a07668` |
| `0x100b1f000` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal08Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a07668` |
| `0x100b1f024` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal09Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a07750` |
| `0x100b1f048` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal09Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a07750` |
| `0x100b1f06c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal09Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a078e8` |
| `0x100b1f090` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal09Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a078e8` |
| `0x100b1f0b4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal10Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a07ad8` |
| `0x100b1f0d8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal10Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a07ad8` |
| `0x100b1f0fc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal10Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a07ad8` |
| `0x100b1f120` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal10Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a07d3c` |
| `0x100b1f144` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal10Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a07d3c` |
| `0x100b1f168` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal10Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a07d3c` |
| `0x100b1f18c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal11Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0800c` |
| `0x100b1f1b0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal11Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a080d8` |
| `0x100b1f1d4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal11Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a080d8` |
| `0x100b1f1f8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal12Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a081d0` |
| `0x100b1f21c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal12Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a081d0` |
| `0x100b1f240` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal12Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a081d0` |
| `0x100b1f264` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal12Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a081d0` |
| `0x100b1f288` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal12Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0851c` |
| `0x100b1f2ac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal12Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0851c` |
| `0x100b1f2d0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal12Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0851c` |
| `0x100b1f2f4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal12Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a087ec` |
| `0x100b1f318` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal12Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a088b4` |
| `0x100b1f33c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal12Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a088b4` |
| `0x100b1f360` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal13Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a08990` |
| `0x100b1f384` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal13Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a08990` |
| `0x100b1f3a8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal13Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a08990` |
| `0x100b1f3cc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal13Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a08cb8` |
| `0x100b1f3f0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal13Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a08cb8` |
| `0x100b1f414` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal13Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a08cb8` |
| `0x100b1f438` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal14Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a09058` |
| `0x100b1f45c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal14Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a09058` |
| `0x100b1f480` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal14Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a09058` |
| `0x100b1f4a4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal14Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a09058` |
| `0x100b1f4c8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal14Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a09378` |
| `0x100b1f4ec` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal14Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a09378` |
| `0x100b1f510` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal14Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a09378` |
| `0x100b1f534` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal14Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a09378` |
| `0x100b1f558` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal15Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a096fc` |
| `0x100b1f57c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal15Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a096fc` |
| `0x100b1f5a0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal15Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a096fc` |
| `0x100b1f5c4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal15Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a09950` |
| `0x100b1f5e8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal15Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a09950` |
| `0x100b1f60c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal15Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a09950` |
| `0x100b1f630` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal16Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a09c24` |
| `0x100b1f654` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal16Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a09c24` |
| `0x100b1f678` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal16Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a09dd8` |
| `0x100b1f69c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal16Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a09dd8` |
| `0x100b1f6c0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal17Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a09fd4` |
| `0x100b1f6e4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal17Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a09fd4` |
| `0x100b1f708` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal17Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0a174` |
| `0x100b1f72c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal17Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0a174` |
| `0x100b1f750` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal18Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0a370` |
| `0x100b1f774` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal18Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0a370` |
| `0x100b1f798` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal18Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0a554` |
| `0x100b1f7bc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal18Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0a554` |
| `0x100b1f7e0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal18Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0a74c` |
| `0x100b1f804` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal18Inci1(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0a74c` |
| `0x100b1f828` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal18Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0a908` |
| `0x100b1f84c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal18Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0a908` |
| `0x100b1f870` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal18Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0ab08` |
| `0x100b1f894` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal18Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0abd4` |
| `0x100b1f8b8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal18Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0abd4` |
| `0x100b1f8dc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal19Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0acb4` |
| `0x100b1f900` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal19Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0acb4` |
| `0x100b1f924` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal19Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0acb4` |
| `0x100b1f948` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal19Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0af24` |
| `0x100b1f96c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal19Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0af24` |
| `0x100b1f990` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal19Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0af24` |
| `0x100b1f9b4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal20Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0b1f8` |
| `0x100b1f9d8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal20Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0b1f8` |
| `0x100b1f9fc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal20Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0b1f8` |
| `0x100b1fa20` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal20Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0b458` |
| `0x100b1fa44` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal20Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0b458` |
| `0x100b1fa68` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal20Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0b458` |
| `0x100b1fa8c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal21Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0b714` |
| `0x100b1fab0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal21Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0b714` |
| `0x100b1fad4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal21Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0b714` |
| `0x100b1faf8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal21Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a0b714` |
| `0x100b1fb1c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal21Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0ba38` |
| `0x100b1fb40` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal21Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0ba38` |
| `0x100b1fb64` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal21Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0ba38` |
| `0x100b1fb88` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal21Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a0ba38` |
| `0x100b1fbac` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal22Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0bdbc` |
| `0x100b1fbd0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal22Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0bdbc` |
| `0x100b1fbf4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal22Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0bdbc` |
| `0x100b1fc18` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal22Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0c038` |
| `0x100b1fc3c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal22Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0c038` |
| `0x100b1fc60` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal22Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0c038` |
| `0x100b1fc84` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal23Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0c304` |
| `0x100b1fca8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal23Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0c304` |
| `0x100b1fccc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal23Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0c304` |
| `0x100b1fcf0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal23Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a0c304` |
| `0x100b1fd14` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal23Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0c62c` |
| `0x100b1fd38` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal23Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0c62c` |
| `0x100b1fd5c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal23Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0c62c` |
| `0x100b1fd80` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal23Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a0c62c` |
| `0x100b1fda4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal25Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0c9bc` |
| `0x100b1fdc8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal25Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0ca98` |
| `0x100b1fdec` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal25Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0ca98` |
| `0x100b1fe10` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal25Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0cb98` |
| `0x100b1fe34` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal25Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0cc74` |
| `0x100b1fe58` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal25Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0cc74` |
| `0x100b1fe7c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0cd74` |
| `0x100b1fea0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0ceac` |
| `0x100b1fec4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0cff0` |
| `0x100b1fee8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0d128` |
| `0x100b1ff0c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0d26c` |
| `0x100b1ff30` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0d3a4` |
| `0x100b1ff54` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0d4e8` |
| `0x100b1ff78` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0d620` |
| `0x100b1ff9c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0d764` |
| `0x100b1ffc0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0d89c` |
| `0x100b1ffe4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci5(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0d9e0` |
| `0x100b20008` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci5(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0db18` |
| `0x100b2002c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci6(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0dc5c` |
| `0x100b20050` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci6(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0dd94` |
| `0x100b20074` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci7(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0ded8` |
| `0x100b20098` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci7(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0e010` |
| `0x100b200bc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci8(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0e154` |
| `0x100b200e0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci8(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0e28c` |
| `0x100b20104` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci9(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0e3d0` |
| `0x100b20128` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci9(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0e508` |
| `0x100b2014c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci10(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0e64c` |
| `0x100b20170` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci10(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0e784` |
| `0x100b20194` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci11(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0e8c8` |
| `0x100b201b8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci11(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0ea00` |
| `0x100b201dc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci12(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0eb44` |
| `0x100b20200` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci12(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0ec7c` |
| `0x100b20224` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci13(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0edc0` |
| `0x100b20248` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci13(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0eef8` |
| `0x100b2026c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci14(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0f03c` |
| `0x100b20290` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal26Inci14(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0f03c` |
| `0x100b202b4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci14(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0f12c` |
| `0x100b202d8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal26Inci14(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0f12c` |
| `0x100b202fc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0f220` |
| `0x100b20320` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0f220` |
| `0x100b20344` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a0f220` |
| `0x100b20368` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a0f220` |
| `0x100b2038c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&) (.cold.5)`<br>part of `0x100a0f220` |
| `0x100b203b0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0f618` |
| `0x100b203d4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0f618` |
| `0x100b203f8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a0f618` |
| `0x100b2041c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a0f618` |
| `0x100b20440` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&) (.cold.5)`<br>part of `0x100a0f618` |
| `0x100b20464` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal29Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0fa80` |
| `0x100b20488` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal29Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0fb40` |
| `0x100b204ac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal29Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0fb40` |
| `0x100b204d0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal30Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0fc14` |
| `0x100b204f4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal30Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0fcd4` |
| `0x100b20518` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal30Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0fcd4` |
| `0x100b2053c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal31Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0fda8` |
| `0x100b20560` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal31Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a0fe70` |
| `0x100b20584` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal31Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a0fe70` |
| `0x100b205a8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal34Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a0ff4c` |
| `0x100b205cc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal34Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a0ff4c` |
| `0x100b205f0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal34Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a100f0` |
| `0x100b20614` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal34Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a100f0` |
| `0x100b20638` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal35Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a102dc` |
| `0x100b2065c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal35Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a103c0` |
| `0x100b20680` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal35Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a103c0` |
| `0x100b206a4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal36Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a104cc` |
| `0x100b206c8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal36Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a10684` |
| `0x100b206ec` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal37Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1089c` |
| `0x100b20710` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal37Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a10a44` |
| `0x100b20734` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal38Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a10c54` |
| `0x100b20758` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal38Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a10c54` |
| `0x100b2077c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal38Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a10df0` |
| `0x100b207a0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal38Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a10df0` |
| `0x100b207c4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal39Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a10fe0` |
| `0x100b207e8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal39Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a10fe0` |
| `0x100b2080c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal39Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a10fe0` |
| `0x100b20830` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal39Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a10fe0` |
| `0x100b20854` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal39Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a113b4` |
| `0x100b20878` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal39Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a113b4` |
| `0x100b2089c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal39Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a113b4` |
| `0x100b208c0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal39Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a113b4` |
| `0x100b208e4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a117dc` |
| `0x100b20908` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a117dc` |
| `0x100b2092c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a117dc` |
| `0x100b20950` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a117dc` |
| `0x100b20974` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a11b24` |
| `0x100b20998` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a11b24` |
| `0x100b209bc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a11b24` |
| `0x100b209e0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a11b24` |
| `0x100b20a04` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a11ec4` |
| `0x100b20a28` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci1(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a11ec4` |
| `0x100b20a4c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a11ff4` |
| `0x100b20a70` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a11ff4` |
| `0x100b20a94` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a12114` |
| `0x100b20ab8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci2(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a12114` |
| `0x100b20adc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci2(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a12114` |
| `0x100b20b00` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal41Inci2(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a12114` |
| `0x100b20b24` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a124a0` |
| `0x100b20b48` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a124a0` |
| `0x100b20b6c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci2(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a124a0` |
| `0x100b20b90` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal41Inci2(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a124a0` |
| `0x100b20bb4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal42Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a12858` |
| `0x100b20bd8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal42Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a12928` |
| `0x100b20bfc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal42Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a12928` |
| `0x100b20c20` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal43Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a12a20` |
| `0x100b20c44` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal43Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a12a20` |
| `0x100b20c68` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal43Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a12c04` |
| `0x100b20c8c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal43Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a12c04` |
| `0x100b20cb0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a12df8` |
| `0x100b20cd4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a12df8` |
| `0x100b20cf8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a12df8` |
| `0x100b20d1c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a12df8` |
| `0x100b20d40` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&) (.cold.5)`<br>part of `0x100a12df8` |
| `0x100b20d64` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&) (.cold.6)`<br>part of `0x100a12df8` |
| `0x100b20d88` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a132e0` |
| `0x100b20dac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a132e0` |
| `0x100b20dd0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a132e0` |
| `0x100b20df4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a132e0` |
| `0x100b20e18` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&) (.cold.5)`<br>part of `0x100a132e0` |
| `0x100b20e3c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&) (.cold.6)`<br>part of `0x100a132e0` |
| `0x100b20e60` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal45Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a13824` |
| `0x100b20e84` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal45Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a13824` |
| `0x100b20ea8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal45Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a13a10` |
| `0x100b20ecc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal45Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a13a10` |
| `0x100b20ef0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal46Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a13c64` |
| `0x100b20f14` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal46Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a13c64` |
| `0x100b20f38` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal46Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a13e28` |
| `0x100b20f5c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal46Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a13e28` |
| `0x100b20f80` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal47Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a14004` |
| `0x100b20fa4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal48Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a14244` |
| `0x100b20fc8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a14374` |
| `0x100b20fec` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal48Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a14474` |
| `0x100b21010` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a14574` |
| `0x100b21034` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal48Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a14674` |
| `0x100b21058` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a147a4` |
| `0x100b2107c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal48Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a148a4` |
| `0x100b210a0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1499c` |
| `0x100b210c4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal48Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a14a94` |
| `0x100b210e8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a14bb4` |
| `0x100b2110c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal48Inci5(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a14cc0` |
| `0x100b21130` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci5(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a14de0` |
| `0x100b21154` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal48Inci6(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a14fe4` |
| `0x100b21178` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal50Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a150fc` |
| `0x100b2119c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal50Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a151ec` |
| `0x100b211c0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal50Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a151ec` |
| `0x100b211e4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal51Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1531c` |
| `0x100b21208` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal51Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a15404` |
| `0x100b2122c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal51Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a15404` |
| `0x100b21250` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal52Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a15508` |
| `0x100b21274` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal52Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a15640` |
| `0x100b21298` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal52Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a15784` |
| `0x100b212bc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal52Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a158bc` |
| `0x100b212e0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal53Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a15a00` |
| `0x100b21304` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal53Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a15ae8` |
| `0x100b21328` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal53Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a15ae8` |
| `0x100b2134c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal53Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a15bec` |
| `0x100b21370` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal53Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a15cd8` |
| `0x100b21394` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal53Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a15cd8` |
| `0x100b213b8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal55Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a15ddc` |
| `0x100b213dc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal55Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a15ebc` |
| `0x100b21400` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal55Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a16000` |
| `0x100b21424` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal55Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a160e0` |
| `0x100b21448` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal55Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a16224` |
| `0x100b2146c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal55Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a16304` |
| `0x100b21490` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal55Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a16448` |
| `0x100b214b4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal55Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a16528` |
| `0x100b214d8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal55Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1666c` |
| `0x100b214fc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal55Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1673c` |
| `0x100b21520` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal55Inci4(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1673c` |
| `0x100b21544` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal57Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a16830` |
| `0x100b21568` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal57Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a16830` |
| `0x100b2158c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal57Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a169ec` |
| `0x100b215b0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal57Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a169ec` |
| `0x100b215d4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal58Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a16bf0` |
| `0x100b215f8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal58Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a16bf0` |
| `0x100b2161c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal58Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a16bf0` |
| `0x100b21640` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal58Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a16e4c` |
| `0x100b21664` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal58Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a16e4c` |
| `0x100b21688` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal58Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a16e4c` |
| `0x100b216ac` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal58Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a17104` |
| `0x100b216d0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal58Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a171f0` |
| `0x100b216f4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal58Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a171f0` |
| `0x100b21718` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal59Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a172f4` |
| `0x100b2173c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal59Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a172f4` |
| `0x100b21760` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal59Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a17494` |
| `0x100b21784` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal59Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a17494` |
| `0x100b217a8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal60Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a176a0` |
| `0x100b217cc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal60Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a177e0` |
| `0x100b217f0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal60Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a177e0` |
| `0x100b21814` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal61Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a17940` |
| `0x100b21838` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal61Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a17a80` |
| `0x100b2185c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal61Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a17a80` |
| `0x100b21880` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal62Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a17be0` |
| `0x100b218a4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal62Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a17be0` |
| `0x100b218c8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal62Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a17dc4` |
| `0x100b218ec` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal62Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a17dc4` |
| `0x100b21910` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal64Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a17ff8` |
| `0x100b21934` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal64Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a17ff8` |
| `0x100b21958` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal64Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a17ff8` |
| `0x100b2197c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal64Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a18280` |
| `0x100b219a0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal64Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a18280` |
| `0x100b219c4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal64Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a18280` |
| `0x100b219e8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal65Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a18554` |
| `0x100b21a0c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal65Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a18554` |
| `0x100b21a30` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal65Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a18738` |
| `0x100b21a54` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal65Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a18738` |
| `0x100b21a78` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal66Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1896c` |
| `0x100b21a9c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal66Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a18aa4` |
| `0x100b21ac0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal67Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a18bf0` |
| `0x100b21ae4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal67Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a18bf0` |
| `0x100b21b08` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal67Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a18bf0` |
| `0x100b21b2c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal67Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a18e5c` |
| `0x100b21b50` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal67Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a18e5c` |
| `0x100b21b74` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal67Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a18e5c` |
| `0x100b21b98` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal68Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1911c` |
| `0x100b21bbc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal68Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a1911c` |
| `0x100b21be0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal68Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a192bc` |
| `0x100b21c04` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal68Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a192bc` |
| `0x100b21c28` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal69Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a194a8` |
| `0x100b21c4c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal69Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a194a8` |
| `0x100b21c70` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal69Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a194a8` |
| `0x100b21c94` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal69Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a19700` |
| `0x100b21cb8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal69Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a19700` |
| `0x100b21cdc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal69Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a19700` |
| `0x100b21d00` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal70Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a199f4` |
| `0x100b21d24` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal70Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a19ad8` |
| `0x100b21d48` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal70Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a19ad8` |
| `0x100b21d6c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal71Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a19bd8` |
| `0x100b21d90` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal71Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a19cc0` |
| `0x100b21db4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal71Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a19cc0` |
| `0x100b21dd8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal72Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a19dc4` |
| `0x100b21dfc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal72Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a19e90` |
| `0x100b21e20` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal72Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a19e90` |
| `0x100b21e44` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal72Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a19f78` |
| `0x100b21e68` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal72Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1a058` |
| `0x100b21e8c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal72Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1a058` |
| `0x100b21eb0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal73Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1a14c` |
| `0x100b21ed4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal73Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1a22c` |
| `0x100b21ef8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal73Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1a22c` |
| `0x100b21f1c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal73Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1a328` |
| `0x100b21f40` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal73Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1a3e8` |
| `0x100b21f64` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal73Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1a3e8` |
| `0x100b21f88` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal74Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1a4bc` |
| `0x100b21fac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal74Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1a59c` |
| `0x100b21fd0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal74Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1a59c` |
| `0x100b21ff4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1a698` |
| `0x100b22018` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a1a698` |
| `0x100b2203c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1a840` |
| `0x100b22060` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1a840` |
| `0x100b22084` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1aa30` |
| `0x100b220a8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1aaf8` |
| `0x100b220cc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1aaf8` |
| `0x100b220f0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1abdc` |
| `0x100b22114` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1acb8` |
| `0x100b22138` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1acb8` |
| `0x100b2215c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1ad9c` |
| `0x100b22180` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1ae78` |
| `0x100b221a4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci3(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1ae78` |
| `0x100b221c8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1af5c` |
| `0x100b221ec` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1b038` |
| `0x100b22210` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci4(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1b038` |
| `0x100b22234` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci5(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1b11c` |
| `0x100b22258` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci5(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1b1f8` |
| `0x100b2227c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci5(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1b1f8` |
| `0x100b222a0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci6(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1b2dc` |
| `0x100b222c4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci6(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1b3b8` |
| `0x100b222e8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci6(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1b3b8` |
| `0x100b2230c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci7(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1b49c` |
| `0x100b22330` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci7(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1b578` |
| `0x100b22354` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci7(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1b578` |
| `0x100b22378` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci8(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1b65c` |
| `0x100b2239c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci8(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1b738` |
| `0x100b223c0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci8(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1b738` |
| `0x100b223e4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci9(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1b81c` |
| `0x100b22408` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci9(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1b8f8` |
| `0x100b2242c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci9(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1b8f8` |
| `0x100b22450` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci10(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1b9dc` |
| `0x100b22474` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci10(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1bab8` |
| `0x100b22498` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci10(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1bab8` |
| `0x100b224bc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci11(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1bb9c` |
| `0x100b224e0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci11(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1bc78` |
| `0x100b22504` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci11(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1bc78` |
| `0x100b22528` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci12(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1bd5c` |
| `0x100b2254c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci12(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1be38` |
| `0x100b22570` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci12(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1be38` |
| `0x100b22594` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci13(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1bf1c` |
| `0x100b225b8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci13(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1bff8` |
| `0x100b225dc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci13(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1bff8` |
| `0x100b22600` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci14(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1c0dc` |
| `0x100b22624` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci14(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1c1b8` |
| `0x100b22648` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci14(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1c1b8` |
| `0x100b2266c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci15(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1c29c` |
| `0x100b22690` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci15(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1c378` |
| `0x100b226b4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci15(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1c378` |
| `0x100b226d8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci16(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1c45c` |
| `0x100b226fc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci16(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1c538` |
| `0x100b22720` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci16(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1c538` |
| `0x100b22744` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci17(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1c61c` |
| `0x100b22768` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci17(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1c6f8` |
| `0x100b2278c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci17(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1c6f8` |
| `0x100b227b0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci18(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1c7dc` |
| `0x100b227d4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci18(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1c8b8` |
| `0x100b227f8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci18(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1c8b8` |
| `0x100b2281c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci19(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1c99c` |
| `0x100b22840` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci19(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1ca78` |
| `0x100b22864` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci19(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1ca78` |
| `0x100b22888` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci20(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1cb5c` |
| `0x100b228ac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci20(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1cc38` |
| `0x100b228d0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci20(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1cc38` |
| `0x100b228f4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci21(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1cd1c` |
| `0x100b22918` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci21(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1cdf8` |
| `0x100b2293c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci21(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1cdf8` |
| `0x100b22960` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal75Inci22(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1cedc` |
| `0x100b22984` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci22(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1cfac` |
| `0x100b229a8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal75Inci22(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1cfac` |
| `0x100b229cc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal76Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1d088` |
| `0x100b229f0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal76Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a1d088` |
| `0x100b22a14` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal76Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a1d088` |
| `0x100b22a38` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal76Inci0(OTHERBLOCK&) (.cold.4)`<br>part of `0x100a1d088` |
| `0x100b22a5c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal76Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1d3b8` |
| `0x100b22a80` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal76Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1d3b8` |
| `0x100b22aa4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal76Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a1d3b8` |
| `0x100b22ac8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal76Inci0(OTHERBLOCK const&) (.cold.4)`<br>part of `0x100a1d3b8` |
| `0x100b22aec` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal77Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1d758` |
| `0x100b22b10` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1d838` |
| `0x100b22b34` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1d838` |
| `0x100b22b58` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal77Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1d924` |
| `0x100b22b7c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1da04` |
| `0x100b22ba0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1da04` |
| `0x100b22bc4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal77Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1db00` |
| `0x100b22be8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1dbe0` |
| `0x100b22c0c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1dbe0` |
| `0x100b22c30` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal77Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1dcdc` |
| `0x100b22c54` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1ddd4` |
| `0x100b22c78` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci3(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1ddd4` |
| `0x100b22c9c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal77Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1dee8` |
| `0x100b22cc0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1dfa8` |
| `0x100b22ce4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal77Inci4(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1dfa8` |
| `0x100b22d08` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal79Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1e07c` |
| `0x100b22d2c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal79Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1e1b4` |
| `0x100b22d50` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal80Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1e2d4` |
| `0x100b22d74` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal80Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1e40c` |
| `0x100b22d98` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal81Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1e52c` |
| `0x100b22dbc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal81Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1e608` |
| `0x100b22de0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal81Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1e608` |
| `0x100b22e04` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal82Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1e704` |
| `0x100b22e28` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal82Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1e7fc` |
| `0x100b22e4c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal82Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1e7fc` |
| `0x100b22e70` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal83Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1e910` |
| `0x100b22e94` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal83Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a1e910` |
| `0x100b22eb8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal83Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1eab4` |
| `0x100b22edc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal83Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1eab4` |
| `0x100b22f00` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal84Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1eca0` |
| `0x100b22f24` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1ed90` |
| `0x100b22f48` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1ed90` |
| `0x100b22f6c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal84Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1ee9c` |
| `0x100b22f90` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1ef84` |
| `0x100b22fb4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1ef84` |
| `0x100b22fd8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal84Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1f088` |
| `0x100b22ffc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1f188` |
| `0x100b23020` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1f188` |
| `0x100b23044` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal84Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1f2a4` |
| `0x100b23068` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1f39c` |
| `0x100b2308c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal84Inci3(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1f39c` |
| `0x100b230b0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal85Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1f4b0` |
| `0x100b230d4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1f590` |
| `0x100b230f8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1f590` |
| `0x100b2311c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal85Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1f674` |
| `0x100b23140` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1f754` |
| `0x100b23164` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1f754` |
| `0x100b23188` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal85Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1f838` |
| `0x100b231ac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1f918` |
| `0x100b231d0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1f918` |
| `0x100b231f4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal85Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1f9fc` |
| `0x100b23218` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1fadc` |
| `0x100b2323c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal85Inci3(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1fadc` |
| `0x100b23260` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal86Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1fbc0` |
| `0x100b23284` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1fc98` |
| `0x100b232a8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1fc98` |
| `0x100b232cc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal86Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1fd84` |
| `0x100b232f0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a1fe64` |
| `0x100b23314` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a1fe64` |
| `0x100b23338` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal86Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a1ff68` |
| `0x100b2335c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2004c` |
| `0x100b23380` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a2004c` |
| `0x100b233a4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal86Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a20168` |
| `0x100b233c8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2024c` |
| `0x100b233ec` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci3(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a2024c` |
| `0x100b23410` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal86Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a20360` |
| `0x100b23434` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a20434` |
| `0x100b23458` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal86Inci4(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a20434` |
| `0x100b2347c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal87Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a20518` |
| `0x100b234a0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal87Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a20600` |
| `0x100b234c4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal87Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a20600` |
| `0x100b234e8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal87Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a206e8` |
| `0x100b2350c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal87Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a207d0` |
| `0x100b23530` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal87Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a207d0` |
| `0x100b23554` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a209a4` |
| `0x100b23578` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a20bbc` |
| `0x100b2359c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a20dd0` |
| `0x100b235c0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2100c` |
| `0x100b235e4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a21204` |
| `0x100b23608` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci5(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2141c` |
| `0x100b2362c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci6(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2162c` |
| `0x100b23650` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal88Inci7(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a21758` |
| `0x100b23674` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci7(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a21858` |
| `0x100b23698` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci8(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a21a14` |
| `0x100b236bc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal88Inci9(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a21bd8` |
| `0x100b236e0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a21cc0` |
| `0x100b23704` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a21df8` |
| `0x100b23728` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a21f3c` |
| `0x100b2374c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a22074` |
| `0x100b23770` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a221b8` |
| `0x100b23794` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a222f0` |
| `0x100b237b8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a22434` |
| `0x100b237dc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2256c` |
| `0x100b23800` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci4(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a226b0` |
| `0x100b23824` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci4(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a227e8` |
| `0x100b23848` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci5(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a2292c` |
| `0x100b2386c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci5(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a22a64` |
| `0x100b23890` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci6(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a22ba8` |
| `0x100b238b4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci6(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a22ce0` |
| `0x100b238d8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci7(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a22e24` |
| `0x100b238fc` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci7(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a22f5c` |
| `0x100b23920` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal90Inci8(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a230a0` |
| `0x100b23944` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal90Inci8(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a231d8` |
| `0x100b23968` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal91Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a2331c` |
| `0x100b2398c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal91Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a23454` |
| `0x100b239b0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal92Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a23598` |
| `0x100b239d4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal92Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a2366c` |
| `0x100b239f8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal92Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a2366c` |
| `0x100b23a1c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal93Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a23758` |
| `0x100b23a40` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal93Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a23758` |
| `0x100b23a64` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal93Inci0(OTHERBLOCK&) (.cold.3)`<br>part of `0x100a23758` |
| `0x100b23a88` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal93Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a239f8` |
| `0x100b23aac` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal93Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a239f8` |
| `0x100b23ad0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal93Inci0(OTHERBLOCK const&) (.cold.3)`<br>part of `0x100a239f8` |
| `0x100b23af4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal94Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a23d00` |
| `0x100b23b18` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal94Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a23de0` |
| `0x100b23b3c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal94Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a23de0` |
| `0x100b23b60` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal94Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a23edc` |
| `0x100b23b84` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal94Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a23fec` |
| `0x100b23ba8` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal94Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a23fec` |
| `0x100b23bcc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal94Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a24134` |
| `0x100b23bf0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal94Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a24240` |
| `0x100b23c14` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal94Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a24240` |
| `0x100b23c38` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal97Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a2437c` |
| `0x100b23c5c` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal97Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a2437c` |
| `0x100b23c80` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal97Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a24550` |
| `0x100b23ca4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal97Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a24550` |
| `0x100b23cc8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal97Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a24784` |
| `0x100b23cec` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal97Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a24878` |
| `0x100b23d10` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal97Inci1(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a24878` |
| `0x100b23d34` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal97Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a24984` |
| `0x100b23d58` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal97Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a24a54` |
| `0x100b23d7c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal97Inci2(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a24a54` |
| `0x100b23da0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal98Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a24b44` |
| `0x100b23dc4` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal98Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a24c7c` |
| `0x100b23de8` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal98Inci1(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a24dc0` |
| `0x100b23e0c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal98Inci1(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a24ef8` |
| `0x100b23e30` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal98Inci2(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a2503c` |
| `0x100b23e54` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal98Inci2(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a25174` |
| `0x100b23e78` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromGlobal98Inci3(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a252b8` |
| `0x100b23e9c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromGlobal98Inci3(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a253f0` |
| `0x100b23ec0` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromFinPrefCmper10Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a25534` |
| `0x100b23ee4` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromFinPrefCmper10Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a25534` |
| `0x100b23f08` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper10Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a256fc` |
| `0x100b23f2c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper10Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a256fc` |
| `0x100b23f50` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromFinPrefCmper11Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a25900` |
| `0x100b23f74` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromFinPrefCmper11Inci0(OTHERBLOCK&) (.cold.2)`<br>part of `0x100a25900` |
| `0x100b23f98` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper11Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a25a90` |
| `0x100b23fbc` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromFinPrefCmper12Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a25c88` |
| `0x100b23fe0` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper12Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a25d70` |
| `0x100b24004` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper12Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a25d70` |
| `0x100b24028` | 36 | cold clone | file-local | `NumericGlobalHandler::GetDataFromFinPrefCmper13Inci0(OTHERBLOCK&) (.cold.1)`<br>part of `0x100a25e74` |
| `0x100b2404c` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper13Inci0(OTHERBLOCK const&) (.cold.1)`<br>part of `0x100a25f34` |
| `0x100b24070` | 36 | cold clone | file-local | `NumericGlobalHandler::SetDataFromFinPrefCmper13Inci0(OTHERBLOCK const&) (.cold.2)`<br>part of `0x100a25f34` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028792dc` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSimpleTupletDialog` | most functions of `fcdlg::FCSimpleTupletDialog` are here |  | `N5fcdlg20FCSimpleTupletDialogE` |
| `0x10290efe8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSimpleTupletDialog` | used by code in this file only | 1 function (`fcdlg::FCSimpleTupletDialog::FCSimpleTupletDialog`) | 1 group, 75 slots; see Classes |
| `0x10290f250` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSimpleTupletDialog` | most functions of `fcdlg::FCSimpleTupletDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b9b4f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b5a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b5b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b5c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b5d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b5e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b5f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b648` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NumericGlobalHandler.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCSimpleTupletDialog`

Vtable `0x10290efe8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCSimpleTupletDialog::OnCancel()` | [596](596-NumericGlobalHandler.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCSimpleTupletDialog::OnOK()` | [596](596-NumericGlobalHandler.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCSimpleTupletDialog::OnInitDialog()` | [596](596-NumericGlobalHandler.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCSimpleTupletDialog::OnWM_COMMAND(int, int, long, long)` | [596](596-NumericGlobalHandler.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
