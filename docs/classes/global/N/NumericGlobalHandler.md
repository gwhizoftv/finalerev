# `NumericGlobalHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 372 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 372 in 1 file range | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) (372) |
| Declared in the header | 372 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×4; read 2×137; read 4×31; read 8×5; write 2×159; write 4×11; write 8×12 | 358 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 1×4; read 2×131; read 4×3; read 8×2; write 2×148; write 4×1; write 8×8 | 296 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 1×2; read 2×130; read 4×29; read 8×2; write 2×153; write 4×8; write 8×3 | 324 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 1×2; read 2×126; read 4×5; write 2×147; write 4×10 | 282 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 1×2; read 2×115; read 4×27; write 2×149; write 4×15 | 308 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 1×2; read 2×124; write 2×169 | 292 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a0595c` | `NumericGlobalHandler::GetDataFromGlobal01Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a05c88` | `NumericGlobalHandler::SetDataFromGlobal01Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a06014` | `NumericGlobalHandler::GetDataFromGlobal02Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a060fc` | `NumericGlobalHandler::SetDataFromGlobal02Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a06200` | `NumericGlobalHandler::GetDataFromGlobal03Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a06534` | `NumericGlobalHandler::SetDataFromGlobal03Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a068c8` | `NumericGlobalHandler::GetDataFromGlobal04Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a06a00` | `NumericGlobalHandler::SetDataFromGlobal04Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a06b4c` | `NumericGlobalHandler::GetDataFromGlobal05Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a06e84` | `NumericGlobalHandler::SetDataFromGlobal05Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0721c` | `NumericGlobalHandler::GetDataFromGlobal06Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a072e4` | `NumericGlobalHandler::SetDataFromGlobal06Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a073c4` | `NumericGlobalHandler::GetDataFromGlobal07Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0749c` | `NumericGlobalHandler::SetDataFromGlobal07Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0759c` | `NumericGlobalHandler::GetDataFromGlobal08Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a07668` | `NumericGlobalHandler::SetDataFromGlobal08Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a07750` | `NumericGlobalHandler::GetDataFromGlobal09Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a078e8` | `NumericGlobalHandler::SetDataFromGlobal09Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a07ad8` | `NumericGlobalHandler::GetDataFromGlobal10Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a07d3c` | `NumericGlobalHandler::SetDataFromGlobal10Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0800c` | `NumericGlobalHandler::GetDataFromGlobal11Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a080d8` | `NumericGlobalHandler::SetDataFromGlobal11Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a081d0` | `NumericGlobalHandler::GetDataFromGlobal12Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0851c` | `NumericGlobalHandler::SetDataFromGlobal12Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a087ec` | `NumericGlobalHandler::GetDataFromGlobal12Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a088b4` | `NumericGlobalHandler::SetDataFromGlobal12Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a08990` | `NumericGlobalHandler::GetDataFromGlobal13Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a08cb8` | `NumericGlobalHandler::SetDataFromGlobal13Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a09058` | `NumericGlobalHandler::GetDataFromGlobal14Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a09378` | `NumericGlobalHandler::SetDataFromGlobal14Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a096fc` | `NumericGlobalHandler::GetDataFromGlobal15Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a09950` | `NumericGlobalHandler::SetDataFromGlobal15Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a09c24` | `NumericGlobalHandler::GetDataFromGlobal16Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a09dd8` | `NumericGlobalHandler::SetDataFromGlobal16Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a09fd4` | `NumericGlobalHandler::GetDataFromGlobal17Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0a174` | `NumericGlobalHandler::SetDataFromGlobal17Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0a370` | `NumericGlobalHandler::GetDataFromGlobal18Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0a554` | `NumericGlobalHandler::SetDataFromGlobal18Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0a74c` | `NumericGlobalHandler::GetDataFromGlobal18Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0a908` | `NumericGlobalHandler::SetDataFromGlobal18Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ab08` | `NumericGlobalHandler::GetDataFromGlobal18Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0abd4` | `NumericGlobalHandler::SetDataFromGlobal18Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0acb4` | `NumericGlobalHandler::GetDataFromGlobal19Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0af24` | `NumericGlobalHandler::SetDataFromGlobal19Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0b1f8` | `NumericGlobalHandler::GetDataFromGlobal20Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0b458` | `NumericGlobalHandler::SetDataFromGlobal20Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0b714` | `NumericGlobalHandler::GetDataFromGlobal21Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ba38` | `NumericGlobalHandler::SetDataFromGlobal21Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0bdbc` | `NumericGlobalHandler::GetDataFromGlobal22Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0c038` | `NumericGlobalHandler::SetDataFromGlobal22Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0c304` | `NumericGlobalHandler::GetDataFromGlobal23Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0c62c` | `NumericGlobalHandler::SetDataFromGlobal23Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0c9bc` | `NumericGlobalHandler::GetDataFromGlobal25Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ca98` | `NumericGlobalHandler::SetDataFromGlobal25Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0cb98` | `NumericGlobalHandler::GetDataFromGlobal25Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0cc74` | `NumericGlobalHandler::SetDataFromGlobal25Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0cd74` | `NumericGlobalHandler::GetDataFromGlobal26Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ceac` | `NumericGlobalHandler::SetDataFromGlobal26Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0cff0` | `NumericGlobalHandler::GetDataFromGlobal26Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d128` | `NumericGlobalHandler::SetDataFromGlobal26Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d26c` | `NumericGlobalHandler::GetDataFromGlobal26Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d3a4` | `NumericGlobalHandler::SetDataFromGlobal26Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d4e8` | `NumericGlobalHandler::GetDataFromGlobal26Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d620` | `NumericGlobalHandler::SetDataFromGlobal26Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d764` | `NumericGlobalHandler::GetDataFromGlobal26Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d89c` | `NumericGlobalHandler::SetDataFromGlobal26Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0d9e0` | `NumericGlobalHandler::GetDataFromGlobal26Inci5(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0db18` | `NumericGlobalHandler::SetDataFromGlobal26Inci5(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0dc5c` | `NumericGlobalHandler::GetDataFromGlobal26Inci6(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0dd94` | `NumericGlobalHandler::SetDataFromGlobal26Inci6(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ded8` | `NumericGlobalHandler::GetDataFromGlobal26Inci7(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e010` | `NumericGlobalHandler::SetDataFromGlobal26Inci7(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e154` | `NumericGlobalHandler::GetDataFromGlobal26Inci8(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e28c` | `NumericGlobalHandler::SetDataFromGlobal26Inci8(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e3d0` | `NumericGlobalHandler::GetDataFromGlobal26Inci9(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e508` | `NumericGlobalHandler::SetDataFromGlobal26Inci9(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e64c` | `NumericGlobalHandler::GetDataFromGlobal26Inci10(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e784` | `NumericGlobalHandler::SetDataFromGlobal26Inci10(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0e8c8` | `NumericGlobalHandler::GetDataFromGlobal26Inci11(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ea00` | `NumericGlobalHandler::SetDataFromGlobal26Inci11(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0eb44` | `NumericGlobalHandler::GetDataFromGlobal26Inci12(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ec7c` | `NumericGlobalHandler::SetDataFromGlobal26Inci12(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0edc0` | `NumericGlobalHandler::GetDataFromGlobal26Inci13(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0eef8` | `NumericGlobalHandler::SetDataFromGlobal26Inci13(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0f03c` | `NumericGlobalHandler::GetDataFromGlobal26Inci14(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0f12c` | `NumericGlobalHandler::SetDataFromGlobal26Inci14(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0f220` | `NumericGlobalHandler::GetDataFromGlobal27Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0f618` | `NumericGlobalHandler::SetDataFromGlobal27Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0fa80` | `NumericGlobalHandler::GetDataFromGlobal29Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0fb40` | `NumericGlobalHandler::SetDataFromGlobal29Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0fc14` | `NumericGlobalHandler::GetDataFromGlobal30Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0fcd4` | `NumericGlobalHandler::SetDataFromGlobal30Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0fda8` | `NumericGlobalHandler::GetDataFromGlobal31Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0fe70` | `NumericGlobalHandler::SetDataFromGlobal31Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a0ff4c` | `NumericGlobalHandler::GetDataFromGlobal34Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a100f0` | `NumericGlobalHandler::SetDataFromGlobal34Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a102dc` | `NumericGlobalHandler::GetDataFromGlobal35Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a103c0` | `NumericGlobalHandler::SetDataFromGlobal35Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a104cc` | `NumericGlobalHandler::GetDataFromGlobal36Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a10684` | `NumericGlobalHandler::SetDataFromGlobal36Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1089c` | `NumericGlobalHandler::GetDataFromGlobal37Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a10a44` | `NumericGlobalHandler::SetDataFromGlobal37Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a10c54` | `NumericGlobalHandler::GetDataFromGlobal38Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a10df0` | `NumericGlobalHandler::SetDataFromGlobal38Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a10fe0` | `NumericGlobalHandler::GetDataFromGlobal39Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a113b4` | `NumericGlobalHandler::SetDataFromGlobal39Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a117dc` | `NumericGlobalHandler::GetDataFromGlobal41Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a11b24` | `NumericGlobalHandler::SetDataFromGlobal41Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a11ec4` | `NumericGlobalHandler::GetDataFromGlobal41Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a11ff4` | `NumericGlobalHandler::SetDataFromGlobal41Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a12114` | `NumericGlobalHandler::GetDataFromGlobal41Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a124a0` | `NumericGlobalHandler::SetDataFromGlobal41Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a12858` | `NumericGlobalHandler::GetDataFromGlobal42Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a12928` | `NumericGlobalHandler::SetDataFromGlobal42Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a12a20` | `NumericGlobalHandler::GetDataFromGlobal43Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a12c04` | `NumericGlobalHandler::SetDataFromGlobal43Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a12df8` | `NumericGlobalHandler::GetDataFromGlobal44Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a132e0` | `NumericGlobalHandler::SetDataFromGlobal44Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a13824` | `NumericGlobalHandler::GetDataFromGlobal45Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a13a10` | `NumericGlobalHandler::SetDataFromGlobal45Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a13c64` | `NumericGlobalHandler::GetDataFromGlobal46Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a13e28` | `NumericGlobalHandler::SetDataFromGlobal46Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14004` | `NumericGlobalHandler::GetDataFromGlobal47Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a140f8` | `NumericGlobalHandler::SetDataFromGlobal47Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14244` | `NumericGlobalHandler::GetDataFromGlobal48Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14374` | `NumericGlobalHandler::SetDataFromGlobal48Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14474` | `NumericGlobalHandler::GetDataFromGlobal48Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14574` | `NumericGlobalHandler::SetDataFromGlobal48Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14674` | `NumericGlobalHandler::GetDataFromGlobal48Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a147a4` | `NumericGlobalHandler::SetDataFromGlobal48Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a148a4` | `NumericGlobalHandler::GetDataFromGlobal48Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1499c` | `NumericGlobalHandler::SetDataFromGlobal48Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14a94` | `NumericGlobalHandler::GetDataFromGlobal48Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14bb4` | `NumericGlobalHandler::SetDataFromGlobal48Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14cc0` | `NumericGlobalHandler::GetDataFromGlobal48Inci5(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14de0` | `NumericGlobalHandler::SetDataFromGlobal48Inci5(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14eec` | `NumericGlobalHandler::GetDataFromGlobal48Inci6(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a14fe4` | `NumericGlobalHandler::SetDataFromGlobal48Inci6(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a150fc` | `NumericGlobalHandler::GetDataFromGlobal50Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a151ec` | `NumericGlobalHandler::SetDataFromGlobal50Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1531c` | `NumericGlobalHandler::GetDataFromGlobal51Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15404` | `NumericGlobalHandler::SetDataFromGlobal51Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15508` | `NumericGlobalHandler::GetDataFromGlobal52Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15640` | `NumericGlobalHandler::SetDataFromGlobal52Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15784` | `NumericGlobalHandler::GetDataFromGlobal52Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a158bc` | `NumericGlobalHandler::SetDataFromGlobal52Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15a00` | `NumericGlobalHandler::GetDataFromGlobal53Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15ae8` | `NumericGlobalHandler::SetDataFromGlobal53Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15bec` | `NumericGlobalHandler::GetDataFromGlobal53Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15cd8` | `NumericGlobalHandler::SetDataFromGlobal53Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15ddc` | `NumericGlobalHandler::GetDataFromGlobal55Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a15ebc` | `NumericGlobalHandler::SetDataFromGlobal55Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16000` | `NumericGlobalHandler::GetDataFromGlobal55Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a160e0` | `NumericGlobalHandler::SetDataFromGlobal55Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16224` | `NumericGlobalHandler::GetDataFromGlobal55Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16304` | `NumericGlobalHandler::SetDataFromGlobal55Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16448` | `NumericGlobalHandler::GetDataFromGlobal55Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16528` | `NumericGlobalHandler::SetDataFromGlobal55Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1666c` | `NumericGlobalHandler::GetDataFromGlobal55Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1673c` | `NumericGlobalHandler::SetDataFromGlobal55Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16830` | `NumericGlobalHandler::GetDataFromGlobal57Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a169ec` | `NumericGlobalHandler::SetDataFromGlobal57Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16bf0` | `NumericGlobalHandler::GetDataFromGlobal58Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a16e4c` | `NumericGlobalHandler::SetDataFromGlobal58Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17104` | `NumericGlobalHandler::GetDataFromGlobal58Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a171f0` | `NumericGlobalHandler::SetDataFromGlobal58Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a172f4` | `NumericGlobalHandler::GetDataFromGlobal59Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17494` | `NumericGlobalHandler::SetDataFromGlobal59Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a176a0` | `NumericGlobalHandler::GetDataFromGlobal60Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a177e0` | `NumericGlobalHandler::SetDataFromGlobal60Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17940` | `NumericGlobalHandler::GetDataFromGlobal61Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17a80` | `NumericGlobalHandler::SetDataFromGlobal61Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17be0` | `NumericGlobalHandler::GetDataFromGlobal62Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17dc4` | `NumericGlobalHandler::SetDataFromGlobal62Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a17ff8` | `NumericGlobalHandler::GetDataFromGlobal64Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a18280` | `NumericGlobalHandler::SetDataFromGlobal64Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a18554` | `NumericGlobalHandler::GetDataFromGlobal65Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a18738` | `NumericGlobalHandler::SetDataFromGlobal65Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1896c` | `NumericGlobalHandler::GetDataFromGlobal66Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a18aa4` | `NumericGlobalHandler::SetDataFromGlobal66Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a18bf0` | `NumericGlobalHandler::GetDataFromGlobal67Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a18e5c` | `NumericGlobalHandler::SetDataFromGlobal67Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1911c` | `NumericGlobalHandler::GetDataFromGlobal68Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a192bc` | `NumericGlobalHandler::SetDataFromGlobal68Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a194a8` | `NumericGlobalHandler::GetDataFromGlobal69Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19700` | `NumericGlobalHandler::SetDataFromGlobal69Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a199f4` | `NumericGlobalHandler::GetDataFromGlobal70Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19ad8` | `NumericGlobalHandler::SetDataFromGlobal70Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19bd8` | `NumericGlobalHandler::GetDataFromGlobal71Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19cc0` | `NumericGlobalHandler::SetDataFromGlobal71Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19dc4` | `NumericGlobalHandler::GetDataFromGlobal72Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19e90` | `NumericGlobalHandler::SetDataFromGlobal72Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a19f78` | `NumericGlobalHandler::GetDataFromGlobal72Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a058` | `NumericGlobalHandler::SetDataFromGlobal72Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a14c` | `NumericGlobalHandler::GetDataFromGlobal73Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a22c` | `NumericGlobalHandler::SetDataFromGlobal73Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a328` | `NumericGlobalHandler::GetDataFromGlobal73Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a3e8` | `NumericGlobalHandler::SetDataFromGlobal73Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a4bc` | `NumericGlobalHandler::GetDataFromGlobal74Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a59c` | `NumericGlobalHandler::SetDataFromGlobal74Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a698` | `NumericGlobalHandler::GetDataFromGlobal75Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1a840` | `NumericGlobalHandler::SetDataFromGlobal75Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1aa30` | `NumericGlobalHandler::GetDataFromGlobal75Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1aaf8` | `NumericGlobalHandler::SetDataFromGlobal75Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1abdc` | `NumericGlobalHandler::GetDataFromGlobal75Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1acb8` | `NumericGlobalHandler::SetDataFromGlobal75Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ad9c` | `NumericGlobalHandler::GetDataFromGlobal75Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ae78` | `NumericGlobalHandler::SetDataFromGlobal75Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1af5c` | `NumericGlobalHandler::GetDataFromGlobal75Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b038` | `NumericGlobalHandler::SetDataFromGlobal75Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b11c` | `NumericGlobalHandler::GetDataFromGlobal75Inci5(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b1f8` | `NumericGlobalHandler::SetDataFromGlobal75Inci5(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b2dc` | `NumericGlobalHandler::GetDataFromGlobal75Inci6(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b3b8` | `NumericGlobalHandler::SetDataFromGlobal75Inci6(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b49c` | `NumericGlobalHandler::GetDataFromGlobal75Inci7(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b578` | `NumericGlobalHandler::SetDataFromGlobal75Inci7(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b65c` | `NumericGlobalHandler::GetDataFromGlobal75Inci8(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b738` | `NumericGlobalHandler::SetDataFromGlobal75Inci8(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b81c` | `NumericGlobalHandler::GetDataFromGlobal75Inci9(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b8f8` | `NumericGlobalHandler::SetDataFromGlobal75Inci9(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1b9dc` | `NumericGlobalHandler::GetDataFromGlobal75Inci10(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1bab8` | `NumericGlobalHandler::SetDataFromGlobal75Inci10(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1bb9c` | `NumericGlobalHandler::GetDataFromGlobal75Inci11(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1bc78` | `NumericGlobalHandler::SetDataFromGlobal75Inci11(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1bd5c` | `NumericGlobalHandler::GetDataFromGlobal75Inci12(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1be38` | `NumericGlobalHandler::SetDataFromGlobal75Inci12(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1bf1c` | `NumericGlobalHandler::GetDataFromGlobal75Inci13(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1bff8` | `NumericGlobalHandler::SetDataFromGlobal75Inci13(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c0dc` | `NumericGlobalHandler::GetDataFromGlobal75Inci14(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c1b8` | `NumericGlobalHandler::SetDataFromGlobal75Inci14(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c29c` | `NumericGlobalHandler::GetDataFromGlobal75Inci15(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c378` | `NumericGlobalHandler::SetDataFromGlobal75Inci15(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c45c` | `NumericGlobalHandler::GetDataFromGlobal75Inci16(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c538` | `NumericGlobalHandler::SetDataFromGlobal75Inci16(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c61c` | `NumericGlobalHandler::GetDataFromGlobal75Inci17(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c6f8` | `NumericGlobalHandler::SetDataFromGlobal75Inci17(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c7dc` | `NumericGlobalHandler::GetDataFromGlobal75Inci18(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c8b8` | `NumericGlobalHandler::SetDataFromGlobal75Inci18(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1c99c` | `NumericGlobalHandler::GetDataFromGlobal75Inci19(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ca78` | `NumericGlobalHandler::SetDataFromGlobal75Inci19(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1cb5c` | `NumericGlobalHandler::GetDataFromGlobal75Inci20(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1cc38` | `NumericGlobalHandler::SetDataFromGlobal75Inci20(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1cd1c` | `NumericGlobalHandler::GetDataFromGlobal75Inci21(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1cdf8` | `NumericGlobalHandler::SetDataFromGlobal75Inci21(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1cedc` | `NumericGlobalHandler::GetDataFromGlobal75Inci22(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1cfac` | `NumericGlobalHandler::SetDataFromGlobal75Inci22(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1d088` | `NumericGlobalHandler::GetDataFromGlobal76Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1d3b8` | `NumericGlobalHandler::SetDataFromGlobal76Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1d758` | `NumericGlobalHandler::GetDataFromGlobal77Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1d838` | `NumericGlobalHandler::SetDataFromGlobal77Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1d924` | `NumericGlobalHandler::GetDataFromGlobal77Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1da04` | `NumericGlobalHandler::SetDataFromGlobal77Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1db00` | `NumericGlobalHandler::GetDataFromGlobal77Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1dbe0` | `NumericGlobalHandler::SetDataFromGlobal77Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1dcdc` | `NumericGlobalHandler::GetDataFromGlobal77Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ddd4` | `NumericGlobalHandler::SetDataFromGlobal77Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1dee8` | `NumericGlobalHandler::GetDataFromGlobal77Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1dfa8` | `NumericGlobalHandler::SetDataFromGlobal77Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e07c` | `NumericGlobalHandler::GetDataFromGlobal79Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e1b4` | `NumericGlobalHandler::SetDataFromGlobal79Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e2d4` | `NumericGlobalHandler::GetDataFromGlobal80Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e40c` | `NumericGlobalHandler::SetDataFromGlobal80Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e52c` | `NumericGlobalHandler::GetDataFromGlobal81Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e608` | `NumericGlobalHandler::SetDataFromGlobal81Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e704` | `NumericGlobalHandler::GetDataFromGlobal82Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e7fc` | `NumericGlobalHandler::SetDataFromGlobal82Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1e910` | `NumericGlobalHandler::GetDataFromGlobal83Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1eab4` | `NumericGlobalHandler::SetDataFromGlobal83Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1eca0` | `NumericGlobalHandler::GetDataFromGlobal84Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ed90` | `NumericGlobalHandler::SetDataFromGlobal84Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ee9c` | `NumericGlobalHandler::GetDataFromGlobal84Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ef84` | `NumericGlobalHandler::SetDataFromGlobal84Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f088` | `NumericGlobalHandler::GetDataFromGlobal84Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f188` | `NumericGlobalHandler::SetDataFromGlobal84Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f2a4` | `NumericGlobalHandler::GetDataFromGlobal84Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f39c` | `NumericGlobalHandler::SetDataFromGlobal84Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f4b0` | `NumericGlobalHandler::GetDataFromGlobal85Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f590` | `NumericGlobalHandler::SetDataFromGlobal85Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f674` | `NumericGlobalHandler::GetDataFromGlobal85Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f754` | `NumericGlobalHandler::SetDataFromGlobal85Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f838` | `NumericGlobalHandler::GetDataFromGlobal85Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f918` | `NumericGlobalHandler::SetDataFromGlobal85Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1f9fc` | `NumericGlobalHandler::GetDataFromGlobal85Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1fadc` | `NumericGlobalHandler::SetDataFromGlobal85Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1fbc0` | `NumericGlobalHandler::GetDataFromGlobal86Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1fc98` | `NumericGlobalHandler::SetDataFromGlobal86Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1fd84` | `NumericGlobalHandler::GetDataFromGlobal86Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1fe64` | `NumericGlobalHandler::SetDataFromGlobal86Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a1ff68` | `NumericGlobalHandler::GetDataFromGlobal86Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2004c` | `NumericGlobalHandler::SetDataFromGlobal86Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20168` | `NumericGlobalHandler::GetDataFromGlobal86Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2024c` | `NumericGlobalHandler::SetDataFromGlobal86Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20360` | `NumericGlobalHandler::GetDataFromGlobal86Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20434` | `NumericGlobalHandler::SetDataFromGlobal86Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20518` | `NumericGlobalHandler::GetDataFromGlobal87Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20600` | `NumericGlobalHandler::SetDataFromGlobal87Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a206e8` | `NumericGlobalHandler::GetDataFromGlobal87Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a207d0` | `NumericGlobalHandler::SetDataFromGlobal87Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a208b8` | `NumericGlobalHandler::GetDataFromGlobal88Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a209a4` | `NumericGlobalHandler::SetDataFromGlobal88Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20ad8` | `NumericGlobalHandler::GetDataFromGlobal88Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20bbc` | `NumericGlobalHandler::SetDataFromGlobal88Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20cf0` | `NumericGlobalHandler::GetDataFromGlobal88Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20dd0` | `NumericGlobalHandler::SetDataFromGlobal88Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a20f0c` | `NumericGlobalHandler::GetDataFromGlobal88Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2100c` | `NumericGlobalHandler::SetDataFromGlobal88Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21124` | `NumericGlobalHandler::GetDataFromGlobal88Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21204` | `NumericGlobalHandler::SetDataFromGlobal88Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21338` | `NumericGlobalHandler::GetDataFromGlobal88Inci5(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2141c` | `NumericGlobalHandler::SetDataFromGlobal88Inci5(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21550` | `NumericGlobalHandler::GetDataFromGlobal88Inci6(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2162c` | `NumericGlobalHandler::SetDataFromGlobal88Inci6(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21758` | `NumericGlobalHandler::GetDataFromGlobal88Inci7(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21858` | `NumericGlobalHandler::SetDataFromGlobal88Inci7(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21940` | `NumericGlobalHandler::GetDataFromGlobal88Inci8(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21a14` | `NumericGlobalHandler::SetDataFromGlobal88Inci8(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21b0c` | `NumericGlobalHandler::GetDataFromGlobal88Inci9(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21bd8` | `NumericGlobalHandler::SetDataFromGlobal88Inci9(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21cc0` | `NumericGlobalHandler::GetDataFromGlobal90Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21df8` | `NumericGlobalHandler::SetDataFromGlobal90Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a21f3c` | `NumericGlobalHandler::GetDataFromGlobal90Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22074` | `NumericGlobalHandler::SetDataFromGlobal90Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a221b8` | `NumericGlobalHandler::GetDataFromGlobal90Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a222f0` | `NumericGlobalHandler::SetDataFromGlobal90Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22434` | `NumericGlobalHandler::GetDataFromGlobal90Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2256c` | `NumericGlobalHandler::SetDataFromGlobal90Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a226b0` | `NumericGlobalHandler::GetDataFromGlobal90Inci4(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a227e8` | `NumericGlobalHandler::SetDataFromGlobal90Inci4(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2292c` | `NumericGlobalHandler::GetDataFromGlobal90Inci5(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22a64` | `NumericGlobalHandler::SetDataFromGlobal90Inci5(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22ba8` | `NumericGlobalHandler::GetDataFromGlobal90Inci6(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22ce0` | `NumericGlobalHandler::SetDataFromGlobal90Inci6(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22e24` | `NumericGlobalHandler::GetDataFromGlobal90Inci7(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a22f5c` | `NumericGlobalHandler::SetDataFromGlobal90Inci7(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a230a0` | `NumericGlobalHandler::GetDataFromGlobal90Inci8(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a231d8` | `NumericGlobalHandler::SetDataFromGlobal90Inci8(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2331c` | `NumericGlobalHandler::GetDataFromGlobal91Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23454` | `NumericGlobalHandler::SetDataFromGlobal91Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23598` | `NumericGlobalHandler::GetDataFromGlobal92Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2366c` | `NumericGlobalHandler::SetDataFromGlobal92Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23758` | `NumericGlobalHandler::GetDataFromGlobal93Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a239f8` | `NumericGlobalHandler::SetDataFromGlobal93Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23d00` | `NumericGlobalHandler::GetDataFromGlobal94Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23de0` | `NumericGlobalHandler::SetDataFromGlobal94Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23edc` | `NumericGlobalHandler::GetDataFromGlobal94Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a23fec` | `NumericGlobalHandler::SetDataFromGlobal94Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24134` | `NumericGlobalHandler::GetDataFromGlobal94Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24240` | `NumericGlobalHandler::SetDataFromGlobal94Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2437c` | `NumericGlobalHandler::GetDataFromGlobal97Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24550` | `NumericGlobalHandler::SetDataFromGlobal97Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24784` | `NumericGlobalHandler::GetDataFromGlobal97Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24878` | `NumericGlobalHandler::SetDataFromGlobal97Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24984` | `NumericGlobalHandler::GetDataFromGlobal97Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24a54` | `NumericGlobalHandler::SetDataFromGlobal97Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24b44` | `NumericGlobalHandler::GetDataFromGlobal98Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24c7c` | `NumericGlobalHandler::SetDataFromGlobal98Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24dc0` | `NumericGlobalHandler::GetDataFromGlobal98Inci1(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a24ef8` | `NumericGlobalHandler::SetDataFromGlobal98Inci1(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a2503c` | `NumericGlobalHandler::GetDataFromGlobal98Inci2(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25174` | `NumericGlobalHandler::SetDataFromGlobal98Inci2(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a252b8` | `NumericGlobalHandler::GetDataFromGlobal98Inci3(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a253f0` | `NumericGlobalHandler::SetDataFromGlobal98Inci3(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25534` | `NumericGlobalHandler::GetDataFromFinPrefCmper10Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a256fc` | `NumericGlobalHandler::SetDataFromFinPrefCmper10Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25900` | `NumericGlobalHandler::GetDataFromFinPrefCmper11Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25a90` | `NumericGlobalHandler::SetDataFromFinPrefCmper11Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25c88` | `NumericGlobalHandler::GetDataFromFinPrefCmper12Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25d70` | `NumericGlobalHandler::SetDataFromFinPrefCmper12Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25e74` | `NumericGlobalHandler::GetDataFromFinPrefCmper13Inci0(OTHERBLOCK&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a25f34` | `NumericGlobalHandler::SetDataFromFinPrefCmper13Inci0(OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a26008` | `NumericGlobalHandler::FX_LoadEData(short, EDataID const&, OTHERBLOCK*, int&, FinVersion const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |
| `0x100a26da4` | `NumericGlobalHandler::FX_SaveEData(short, EDataID const&, OTHERBLOCK const*, int, FinVersion const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [596](../../../source-files/596-NumericGlobalHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:596` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NumericGlobalHandler.h`.

<!-- header: global/N/NumericGlobalHandler.h -->
```cpp
// Draft header for `NumericGlobalHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NumericGlobalHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    // Methods.
    unknown_return_t FX_LoadEData(short a1, EDataID const& a2, OTHERBLOCK* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(short a1, EDataID const& a2, OTHERBLOCK const* a3, int a4, FinVersion const& a5);
    unknown_return_t GetDataFromFinPrefCmper10Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromFinPrefCmper11Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromFinPrefCmper12Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromFinPrefCmper13Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal01Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal02Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal03Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal04Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal05Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal06Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal07Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal08Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal09Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal10Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal11Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal12Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal12Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal13Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal14Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal15Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal16Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal17Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal18Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal18Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal18Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal19Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal20Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal21Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal22Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal23Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal25Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal25Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci10(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci11(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci12(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci13(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci14(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci5(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci6(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci7(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci8(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal26Inci9(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal27Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal29Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal30Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal31Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal34Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal35Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal36Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal37Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal38Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal39Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal41Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal41Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal41Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal42Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal43Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal44Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal45Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal46Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal47Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci5(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal48Inci6(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal50Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal51Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal52Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal52Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal53Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal53Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal55Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal55Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal55Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal55Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal55Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal57Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal58Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal58Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal59Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal60Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal61Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal62Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal64Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal65Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal66Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal67Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal68Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal69Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal70Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal71Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal72Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal72Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal73Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal73Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal74Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci10(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci11(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci12(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci13(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci14(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci15(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci16(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci17(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci18(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci19(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci20(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci21(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci22(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci5(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci6(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci7(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci8(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal75Inci9(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal76Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal77Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal77Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal77Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal77Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal77Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal79Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal80Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal81Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal82Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal83Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal84Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal84Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal84Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal84Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal85Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal85Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal85Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal85Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal86Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal86Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal86Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal86Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal86Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal87Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal87Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci5(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci6(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci7(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci8(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal88Inci9(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci3(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci4(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci5(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci6(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci7(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal90Inci8(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal91Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal92Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal93Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal94Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal94Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal94Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal97Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal97Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal97Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal98Inci0(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal98Inci1(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal98Inci2(OTHERBLOCK& a1);
    unknown_return_t GetDataFromGlobal98Inci3(OTHERBLOCK& a1);
    unknown_return_t SetDataFromFinPrefCmper10Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromFinPrefCmper11Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromFinPrefCmper12Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromFinPrefCmper13Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal01Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal02Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal03Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal04Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal05Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal06Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal07Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal08Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal09Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal10Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal11Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal12Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal12Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal13Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal14Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal15Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal16Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal17Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal18Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal18Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal18Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal19Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal20Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal21Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal22Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal23Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal25Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal25Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci10(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci11(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci12(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci13(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci14(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci5(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci6(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci7(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci8(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal26Inci9(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal27Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal29Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal30Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal31Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal34Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal35Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal36Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal37Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal38Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal39Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal41Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal41Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal41Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal42Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal43Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal44Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal45Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal46Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal47Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci5(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal48Inci6(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal50Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal51Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal52Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal52Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal53Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal53Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal55Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal55Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal55Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal55Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal55Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal57Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal58Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal58Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal59Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal60Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal61Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal62Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal64Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal65Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal66Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal67Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal68Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal69Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal70Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal71Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal72Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal72Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal73Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal73Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal74Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci10(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci11(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci12(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci13(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci14(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci15(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci16(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci17(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci18(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci19(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci20(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci21(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci22(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci5(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci6(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci7(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci8(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal75Inci9(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal76Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal77Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal77Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal77Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal77Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal77Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal79Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal80Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal81Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal82Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal83Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal84Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal84Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal84Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal84Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal85Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal85Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal85Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal85Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal86Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal86Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal86Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal86Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal86Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal87Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal87Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci5(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci6(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci7(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci8(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal88Inci9(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci3(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci4(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci5(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci6(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci7(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal90Inci8(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal91Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal92Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal93Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal94Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal94Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal94Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal97Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal97Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal97Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal98Inci0(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal98Inci1(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal98Inci2(OTHERBLOCK const& a1);
    unknown_return_t SetDataFromGlobal98Inci3(OTHERBLOCK const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NumericGlobalHandler, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NumericGlobalHandler, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(NumericGlobalHandler, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(NumericGlobalHandler, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(NumericGlobalHandler, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(NumericGlobalHandler, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
