# `NumericGlobalLibraryReader`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 134, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 128 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 135 in 1 file range | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) (135) |
| Declared in the header | 135 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 109 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; read 16×1; write 8×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×5; write 8×1 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×2; write 8×1 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0078` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100611540` | `NumericGlobalLibraryReader::NumericGlobalLibraryReader()` | constructor | none | none | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006115b4` | `NumericGlobalLibraryReader::PopulateOptionsFromOtherMap()` | method | `unknown_return_t` **slot** | none | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612db8` | `NumericGlobalLibraryReader::SetDataFromGlobal01Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612e78` | `NumericGlobalLibraryReader::SetDataFromGlobal02Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612e80` | `NumericGlobalLibraryReader::SetDataFromGlobal03Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612e88` | `NumericGlobalLibraryReader::SetDataFromGlobal04Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612e90` | `NumericGlobalLibraryReader::SetDataFromGlobal05Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612e98` | `NumericGlobalLibraryReader::SetDataFromGlobal06Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ea0` | `NumericGlobalLibraryReader::SetDataFromGlobal07Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ea8` | `NumericGlobalLibraryReader::SetDataFromGlobal08Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612eb0` | `NumericGlobalLibraryReader::SetDataFromGlobal09Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612eb8` | `NumericGlobalLibraryReader::SetDataFromGlobal10Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ec0` | `NumericGlobalLibraryReader::SetDataFromGlobal11Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ec8` | `NumericGlobalLibraryReader::SetDataFromGlobal12Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ed0` | `NumericGlobalLibraryReader::SetDataFromGlobal12Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ed8` | `NumericGlobalLibraryReader::SetDataFromGlobal13Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ee0` | `NumericGlobalLibraryReader::SetDataFromGlobal14Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ee8` | `NumericGlobalLibraryReader::SetDataFromGlobal15Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ef0` | `NumericGlobalLibraryReader::SetDataFromGlobal16Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ef8` | `NumericGlobalLibraryReader::SetDataFromGlobal17Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f00` | `NumericGlobalLibraryReader::SetDataFromGlobal18Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f08` | `NumericGlobalLibraryReader::SetDataFromGlobal18Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f10` | `NumericGlobalLibraryReader::SetDataFromGlobal18Inci2(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f18` | `NumericGlobalLibraryReader::SetDataFromGlobal19Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f20` | `NumericGlobalLibraryReader::SetDataFromGlobal20Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f28` | `NumericGlobalLibraryReader::SetDataFromGlobal21Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f30` | `NumericGlobalLibraryReader::SetDataFromGlobal22Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f38` | `NumericGlobalLibraryReader::SetDataFromGlobal23Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f40` | `NumericGlobalLibraryReader::SetDataFromGlobal27Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f48` | `NumericGlobalLibraryReader::SetDataFromGlobal29Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f50` | `NumericGlobalLibraryReader::SetDataFromGlobal30Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f58` | `NumericGlobalLibraryReader::SetDataFromGlobal31Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f60` | `NumericGlobalLibraryReader::SetDataFromGlobal34Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f68` | `NumericGlobalLibraryReader::SetDataFromGlobal35Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f70` | `NumericGlobalLibraryReader::SetDataFromGlobal36Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f78` | `NumericGlobalLibraryReader::SetDataFromGlobal37Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f80` | `NumericGlobalLibraryReader::SetDataFromGlobal38Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f88` | `NumericGlobalLibraryReader::SetDataFromGlobal39Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f90` | `NumericGlobalLibraryReader::SetDataFromGlobal41Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612f98` | `NumericGlobalLibraryReader::SetDataFromGlobal41Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fa0` | `NumericGlobalLibraryReader::SetDataFromGlobal41Inci2(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fa8` | `NumericGlobalLibraryReader::SetDataFromGlobal42Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fb0` | `NumericGlobalLibraryReader::SetDataFromGlobal43Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fb8` | `NumericGlobalLibraryReader::SetDataFromGlobal44Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fc0` | `NumericGlobalLibraryReader::SetDataFromGlobal45Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fc8` | `NumericGlobalLibraryReader::SetDataFromGlobal46Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fd0` | `NumericGlobalLibraryReader::SetDataFromGlobal47Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fd8` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fe0` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612fe8` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci2(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ff0` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci3(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100612ff8` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci4(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613000` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci5(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613008` | `NumericGlobalLibraryReader::SetDataFromGlobal48Inci6(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613010` | `NumericGlobalLibraryReader::SetDataFromGlobal50Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613018` | `NumericGlobalLibraryReader::SetDataFromGlobal51Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613020` | `NumericGlobalLibraryReader::SetDataFromGlobal53Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613028` | `NumericGlobalLibraryReader::SetDataFromGlobal53Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613030` | `NumericGlobalLibraryReader::SetDataFromGlobal58Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613038` | `NumericGlobalLibraryReader::SetDataFromGlobal58Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613040` | `NumericGlobalLibraryReader::SetDataFromGlobal59Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613048` | `NumericGlobalLibraryReader::SetDataFromGlobal60Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613050` | `NumericGlobalLibraryReader::SetDataFromGlobal61Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613058` | `NumericGlobalLibraryReader::SetDataFromGlobal62Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613060` | `NumericGlobalLibraryReader::SetDataFromGlobal64Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613068` | `NumericGlobalLibraryReader::SetDataFromGlobal65Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613070` | `NumericGlobalLibraryReader::SetDataFromGlobal66Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613078` | `NumericGlobalLibraryReader::SetDataFromGlobal67Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613080` | `NumericGlobalLibraryReader::SetDataFromGlobal68Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613088` | `NumericGlobalLibraryReader::SetDataFromGlobal69Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613090` | `NumericGlobalLibraryReader::SetDataFromGlobal70Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613098` | `NumericGlobalLibraryReader::SetDataFromGlobal71Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130a0` | `NumericGlobalLibraryReader::SetDataFromGlobal72Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130a8` | `NumericGlobalLibraryReader::SetDataFromGlobal72Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130b0` | `NumericGlobalLibraryReader::SetDataFromGlobal73Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130b8` | `NumericGlobalLibraryReader::SetDataFromGlobal73Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130c0` | `NumericGlobalLibraryReader::SetDataFromGlobal74Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130c8` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130d0` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130d8` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci2(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130e0` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci3(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130e8` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci4(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130f0` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci5(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006130f8` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci6(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613100` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci7(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613108` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci8(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613110` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci9(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613118` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci10(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613120` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci11(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613128` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci12(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613130` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci13(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613138` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci14(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613140` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci15(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613148` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci16(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613150` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci17(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613158` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci18(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613160` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci19(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613168` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci20(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613170` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci21(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613178` | `NumericGlobalLibraryReader::SetDataFromGlobal75Inci22(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613180` | `NumericGlobalLibraryReader::SetDataFromGlobal76Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613188` | `NumericGlobalLibraryReader::SetDataFromGlobal79Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613190` | `NumericGlobalLibraryReader::SetDataFromGlobal80Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613198` | `NumericGlobalLibraryReader::SetDataFromGlobal81Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131a0` | `NumericGlobalLibraryReader::SetDataFromGlobal82Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131a8` | `NumericGlobalLibraryReader::SetDataFromGlobal83Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131b0` | `NumericGlobalLibraryReader::SetDataFromGlobal92Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131b8` | `NumericGlobalLibraryReader::SetDataFromGlobal93Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131c0` | `NumericGlobalLibraryReader::SetDataFromGlobal97Inci0(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131c8` | `NumericGlobalLibraryReader::SetDataFromGlobal97Inci1(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131d0` | `NumericGlobalLibraryReader::SetDataFromGlobal97Inci2(OTLIB const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006131d8` | `NumericGlobalLibraryReader::GetTargetInci(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x10061328c` | `NumericGlobalLibraryReader::AddTagRead(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613348` | `NumericGlobalLibraryReader::ReadOtherBlockWithTag(OTLIB const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613538` | `NumericGlobalLibraryReader::ReadDataBankWithTag(LIBFILE&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613670` | `NumericGlobalLibraryReader::EndPadBytesAreZero(std::__1::vector<short, std::__1::allocator<short>> const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613798` | `NumericGlobalLibraryReader::SetExtractPartsInfoData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613950` | `NumericGlobalLibraryReader::SetFontData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613af8` | `NumericGlobalLibraryReader::SetMultimeasureRestData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613c5c` | `NumericGlobalLibraryReader::SetSlurConnectStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613e2c` | `NumericGlobalLibraryReader::SetSlurControlStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100613fb0` | `NumericGlobalLibraryReader::SetWordExtConnectStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100614144` | `NumericGlobalLibraryReader::SetDefaultTupletData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006142bc` | `NumericGlobalLibraryReader::SetLyricAndScoreManagerData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006145f4` | `NumericGlobalLibraryReader::SetTieData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100614890` | `NumericGlobalLibraryReader::SetTieConnectStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100614ad8` | `NumericGlobalLibraryReader::SetTieControlStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100614d40` | `NumericGlobalLibraryReader::SetLyricSyllPosStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100614ec4` | `NumericGlobalLibraryReader::SetGridData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006153c4` | `NumericGlobalLibraryReader::SetLayoutData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006155c8` | `NumericGlobalLibraryReader::SetTabSlideConnectStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100615778` | `NumericGlobalLibraryReader::SetGlissandoStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x1006158fc` | `NumericGlobalLibraryReader::SetBendCurveConnectStylesData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100615a84` | `NumericGlobalLibraryReader::SetColorData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |
| `0x100615bf8` | `NumericGlobalLibraryReader::ConvertOlderLibraryIfNeeded(FinVersion const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2e08` | `NumericGlobalLibraryReader::s_kGlobal01Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e0c` | `NumericGlobalLibraryReader::s_kGlobal02Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e10` | `NumericGlobalLibraryReader::s_kGlobal03Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e14` | `NumericGlobalLibraryReader::s_kGlobal04Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e18` | `NumericGlobalLibraryReader::s_kGlobal05Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e1c` | `NumericGlobalLibraryReader::s_kGlobal06Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e20` | `NumericGlobalLibraryReader::s_kGlobal07Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e24` | `NumericGlobalLibraryReader::s_kGlobal08Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e28` | `NumericGlobalLibraryReader::s_kGlobal09Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e2c` | `NumericGlobalLibraryReader::s_kGlobal10Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e30` | `NumericGlobalLibraryReader::s_kGlobal11Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e34` | `NumericGlobalLibraryReader::s_kGlobal12Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e38` | `NumericGlobalLibraryReader::s_kGlobal12Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e3c` | `NumericGlobalLibraryReader::s_kGlobal13Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e40` | `NumericGlobalLibraryReader::s_kGlobal14Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e44` | `NumericGlobalLibraryReader::s_kGlobal15Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e48` | `NumericGlobalLibraryReader::s_kGlobal16Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e4c` | `NumericGlobalLibraryReader::s_kGlobal17Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e50` | `NumericGlobalLibraryReader::s_kGlobal18Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e54` | `NumericGlobalLibraryReader::s_kGlobal18Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e58` | `NumericGlobalLibraryReader::s_kGlobal18Inci2` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e5c` | `NumericGlobalLibraryReader::s_kGlobal19Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e60` | `NumericGlobalLibraryReader::s_kGlobal20Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e64` | `NumericGlobalLibraryReader::s_kGlobal21Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e68` | `NumericGlobalLibraryReader::s_kGlobal22Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e6c` | `NumericGlobalLibraryReader::s_kGlobal23Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e70` | `NumericGlobalLibraryReader::s_kGlobal27Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e74` | `NumericGlobalLibraryReader::s_kGlobal29Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e78` | `NumericGlobalLibraryReader::s_kGlobal30Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e7c` | `NumericGlobalLibraryReader::s_kGlobal31Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e80` | `NumericGlobalLibraryReader::s_kGlobal34Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e84` | `NumericGlobalLibraryReader::s_kGlobal35Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e88` | `NumericGlobalLibraryReader::s_kGlobal36Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e8c` | `NumericGlobalLibraryReader::s_kGlobal37Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e90` | `NumericGlobalLibraryReader::s_kGlobal38Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e94` | `NumericGlobalLibraryReader::s_kGlobal39Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e98` | `NumericGlobalLibraryReader::s_kGlobal41Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e9c` | `NumericGlobalLibraryReader::s_kGlobal41Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ea0` | `NumericGlobalLibraryReader::s_kGlobal41Inci2` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ea4` | `NumericGlobalLibraryReader::s_kGlobal42Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ea8` | `NumericGlobalLibraryReader::s_kGlobal43Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2eac` | `NumericGlobalLibraryReader::s_kGlobal44Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2eb0` | `NumericGlobalLibraryReader::s_kGlobal45Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2eb4` | `NumericGlobalLibraryReader::s_kGlobal46Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2eb8` | `NumericGlobalLibraryReader::s_kGlobal47Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ebc` | `NumericGlobalLibraryReader::s_kGlobal48Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ec0` | `NumericGlobalLibraryReader::s_kGlobal48Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ec4` | `NumericGlobalLibraryReader::s_kGlobal48Inci2` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ec8` | `NumericGlobalLibraryReader::s_kGlobal48Inci3` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ecc` | `NumericGlobalLibraryReader::s_kGlobal48Inci4` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ed0` | `NumericGlobalLibraryReader::s_kGlobal48Inci5` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ed4` | `NumericGlobalLibraryReader::s_kGlobal48Inci6` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ed8` | `NumericGlobalLibraryReader::s_kGlobal50Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2edc` | `NumericGlobalLibraryReader::s_kGlobal51Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ee0` | `NumericGlobalLibraryReader::s_kGlobal53Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ee4` | `NumericGlobalLibraryReader::s_kGlobal53Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ee8` | `NumericGlobalLibraryReader::s_kGlobal58Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2eec` | `NumericGlobalLibraryReader::s_kGlobal58Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ef0` | `NumericGlobalLibraryReader::s_kGlobal59Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ef4` | `NumericGlobalLibraryReader::s_kGlobal60Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2ef8` | `NumericGlobalLibraryReader::s_kGlobal61Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2efc` | `NumericGlobalLibraryReader::s_kGlobal62Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f00` | `NumericGlobalLibraryReader::s_kGlobal64Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f04` | `NumericGlobalLibraryReader::s_kGlobal65Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f08` | `NumericGlobalLibraryReader::s_kGlobal66Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f0c` | `NumericGlobalLibraryReader::s_kGlobal67Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f10` | `NumericGlobalLibraryReader::s_kGlobal68Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f14` | `NumericGlobalLibraryReader::s_kGlobal69Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f18` | `NumericGlobalLibraryReader::s_kGlobal70Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f1c` | `NumericGlobalLibraryReader::s_kGlobal71Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f20` | `NumericGlobalLibraryReader::s_kGlobal72Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f24` | `NumericGlobalLibraryReader::s_kGlobal72Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f28` | `NumericGlobalLibraryReader::s_kGlobal73Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f2c` | `NumericGlobalLibraryReader::s_kGlobal73Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f30` | `NumericGlobalLibraryReader::s_kGlobal74Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f34` | `NumericGlobalLibraryReader::s_kGlobal75Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f38` | `NumericGlobalLibraryReader::s_kGlobal75Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f3c` | `NumericGlobalLibraryReader::s_kGlobal75Inci2` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f40` | `NumericGlobalLibraryReader::s_kGlobal75Inci3` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f44` | `NumericGlobalLibraryReader::s_kGlobal75Inci4` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f48` | `NumericGlobalLibraryReader::s_kGlobal75Inci5` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f4c` | `NumericGlobalLibraryReader::s_kGlobal75Inci6` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f50` | `NumericGlobalLibraryReader::s_kGlobal75Inci7` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f54` | `NumericGlobalLibraryReader::s_kGlobal75Inci8` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f58` | `NumericGlobalLibraryReader::s_kGlobal75Inci9` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f5c` | `NumericGlobalLibraryReader::s_kGlobal75Inci10` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f60` | `NumericGlobalLibraryReader::s_kGlobal75Inci11` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f64` | `NumericGlobalLibraryReader::s_kGlobal75Inci12` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f68` | `NumericGlobalLibraryReader::s_kGlobal75Inci13` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f6c` | `NumericGlobalLibraryReader::s_kGlobal75Inci14` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f70` | `NumericGlobalLibraryReader::s_kGlobal75Inci15` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f74` | `NumericGlobalLibraryReader::s_kGlobal75Inci16` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f78` | `NumericGlobalLibraryReader::s_kGlobal75Inci17` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f7c` | `NumericGlobalLibraryReader::s_kGlobal75Inci18` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f80` | `NumericGlobalLibraryReader::s_kGlobal75Inci19` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f84` | `NumericGlobalLibraryReader::s_kGlobal75Inci20` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f88` | `NumericGlobalLibraryReader::s_kGlobal75Inci21` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f8c` | `NumericGlobalLibraryReader::s_kGlobal75Inci22` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f90` | `NumericGlobalLibraryReader::s_kGlobal76Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f94` | `NumericGlobalLibraryReader::s_kGlobal79Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f98` | `NumericGlobalLibraryReader::s_kGlobal80Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2f9c` | `NumericGlobalLibraryReader::s_kGlobal81Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fa0` | `NumericGlobalLibraryReader::s_kGlobal82Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fa4` | `NumericGlobalLibraryReader::s_kGlobal83Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fa8` | `NumericGlobalLibraryReader::s_kGlobal92Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fac` | `NumericGlobalLibraryReader::s_kGlobal93Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fb0` | `NumericGlobalLibraryReader::s_kGlobal97Inci0` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fb4` | `NumericGlobalLibraryReader::s_kGlobal97Inci1` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fb8` | `NumericGlobalLibraryReader::s_kGlobal97Inci2` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NumericGlobalLibraryReader.h`.

<!-- header: global/N/NumericGlobalLibraryReader.h -->
```cpp
// Draft header for `NumericGlobalLibraryReader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NumericGlobalLibraryReader {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[4];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[72];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    // Constructors and destructor.
    NumericGlobalLibraryReader();
    // Methods.
    unknown_return_t AddTagRead(short a1);
    unknown_return_t ConvertOlderLibraryIfNeeded(FinVersion const& a1);
    unknown_return_t EndPadBytesAreZero(std::__1::vector<short, std::__1::allocator<short>> const& a1, short a2);
    unknown_return_t GetTargetInci(short a1);
    unknown_return_t PopulateOptionsFromOtherMap();
    unknown_return_t ReadDataBankWithTag(LIBFILE& a1, short a2, short a3);
    unknown_return_t ReadOtherBlockWithTag(OTLIB const& a1, short a2);
    unknown_return_t SetBendCurveConnectStylesData(LIBFILE& a1);
    unknown_return_t SetColorData(LIBFILE& a1);
    unknown_return_t SetDataFromGlobal01Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal02Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal03Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal04Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal05Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal06Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal07Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal08Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal09Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal10Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal11Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal12Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal12Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal13Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal14Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal15Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal16Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal17Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal18Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal18Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal18Inci2(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal19Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal20Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal21Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal22Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal23Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal27Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal29Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal30Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal31Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal34Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal35Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal36Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal37Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal38Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal39Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal41Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal41Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal41Inci2(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal42Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal43Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal44Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal45Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal46Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal47Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci2(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci3(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci4(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci5(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal48Inci6(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal50Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal51Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal53Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal53Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal58Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal58Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal59Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal60Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal61Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal62Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal64Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal65Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal66Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal67Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal68Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal69Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal70Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal71Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal72Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal72Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal73Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal73Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal74Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci10(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci11(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci12(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci13(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci14(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci15(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci16(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci17(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci18(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci19(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci2(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci20(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci21(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci22(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci3(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci4(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci5(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci6(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci7(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci8(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal75Inci9(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal76Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal79Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal80Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal81Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal82Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal83Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal92Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal93Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal97Inci0(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal97Inci1(OTLIB const& a1) const;
    unknown_return_t SetDataFromGlobal97Inci2(OTLIB const& a1) const;
    unknown_return_t SetDefaultTupletData(LIBFILE& a1);
    unknown_return_t SetExtractPartsInfoData(LIBFILE& a1);
    unknown_return_t SetFontData(LIBFILE& a1);
    unknown_return_t SetGlissandoStylesData(LIBFILE& a1);
    unknown_return_t SetGridData(LIBFILE& a1);
    unknown_return_t SetLayoutData(LIBFILE& a1);
    unknown_return_t SetLyricAndScoreManagerData(LIBFILE& a1);
    unknown_return_t SetLyricSyllPosStylesData(LIBFILE& a1);
    unknown_return_t SetMultimeasureRestData(LIBFILE& a1);
    unknown_return_t SetSlurConnectStylesData(LIBFILE& a1);
    unknown_return_t SetSlurControlStylesData(LIBFILE& a1);
    unknown_return_t SetTabSlideConnectStylesData(LIBFILE& a1);
    unknown_return_t SetTieConnectStylesData(LIBFILE& a1);
    unknown_return_t SetTieControlStylesData(LIBFILE& a1);
    unknown_return_t SetTieData(LIBFILE& a1);
    unknown_return_t SetWordExtConnectStylesData(LIBFILE& a1);
    // Static members.
    static int32_t s_kGlobal01Inci0;  // 4 bytes at most, at `0x102bc2e08`
    static int32_t s_kGlobal02Inci0;  // 4 bytes at most, at `0x102bc2e0c`
    static int32_t s_kGlobal03Inci0;  // 4 bytes at most, at `0x102bc2e10`
    static int32_t s_kGlobal04Inci0;  // 4 bytes at most, at `0x102bc2e14`
    static int32_t s_kGlobal05Inci0;  // 4 bytes at most, at `0x102bc2e18`
    static int32_t s_kGlobal06Inci0;  // 4 bytes at most, at `0x102bc2e1c`
    static int32_t s_kGlobal07Inci0;  // 4 bytes at most, at `0x102bc2e20`
    static int32_t s_kGlobal08Inci0;  // 4 bytes at most, at `0x102bc2e24`
    static int32_t s_kGlobal09Inci0;  // 4 bytes at most, at `0x102bc2e28`
    static int32_t s_kGlobal10Inci0;  // 4 bytes at most, at `0x102bc2e2c`
    static int32_t s_kGlobal11Inci0;  // 4 bytes at most, at `0x102bc2e30`
    static int32_t s_kGlobal12Inci0;  // 4 bytes at most, at `0x102bc2e34`
    static int32_t s_kGlobal12Inci1;  // 4 bytes at most, at `0x102bc2e38`
    static int32_t s_kGlobal13Inci0;  // 4 bytes at most, at `0x102bc2e3c`
    static int32_t s_kGlobal14Inci0;  // 4 bytes at most, at `0x102bc2e40`
    static int32_t s_kGlobal15Inci0;  // 4 bytes at most, at `0x102bc2e44`
    static int32_t s_kGlobal16Inci0;  // 4 bytes at most, at `0x102bc2e48`
    static int32_t s_kGlobal17Inci0;  // 4 bytes at most, at `0x102bc2e4c`
    static int32_t s_kGlobal18Inci0;  // 4 bytes at most, at `0x102bc2e50`
    static int32_t s_kGlobal18Inci1;  // 4 bytes at most, at `0x102bc2e54`
    static int32_t s_kGlobal18Inci2;  // 4 bytes at most, at `0x102bc2e58`
    static int32_t s_kGlobal19Inci0;  // 4 bytes at most, at `0x102bc2e5c`
    static int32_t s_kGlobal20Inci0;  // 4 bytes at most, at `0x102bc2e60`
    static int32_t s_kGlobal21Inci0;  // 4 bytes at most, at `0x102bc2e64`
    static int32_t s_kGlobal22Inci0;  // 4 bytes at most, at `0x102bc2e68`
    static int32_t s_kGlobal23Inci0;  // 4 bytes at most, at `0x102bc2e6c`
    static int32_t s_kGlobal27Inci0;  // 4 bytes at most, at `0x102bc2e70`
    static int32_t s_kGlobal29Inci0;  // 4 bytes at most, at `0x102bc2e74`
    static int32_t s_kGlobal30Inci0;  // 4 bytes at most, at `0x102bc2e78`
    static int32_t s_kGlobal31Inci0;  // 4 bytes at most, at `0x102bc2e7c`
    static int32_t s_kGlobal34Inci0;  // 4 bytes at most, at `0x102bc2e80`
    static int32_t s_kGlobal35Inci0;  // 4 bytes at most, at `0x102bc2e84`
    static int32_t s_kGlobal36Inci0;  // 4 bytes at most, at `0x102bc2e88`
    static int32_t s_kGlobal37Inci0;  // 4 bytes at most, at `0x102bc2e8c`
    static int32_t s_kGlobal38Inci0;  // 4 bytes at most, at `0x102bc2e90`
    static int32_t s_kGlobal39Inci0;  // 4 bytes at most, at `0x102bc2e94`
    static int32_t s_kGlobal41Inci0;  // 4 bytes at most, at `0x102bc2e98`
    static int32_t s_kGlobal41Inci1;  // 4 bytes at most, at `0x102bc2e9c`
    static int32_t s_kGlobal41Inci2;  // 4 bytes at most, at `0x102bc2ea0`
    static int32_t s_kGlobal42Inci0;  // 4 bytes at most, at `0x102bc2ea4`
    static int32_t s_kGlobal43Inci0;  // 4 bytes at most, at `0x102bc2ea8`
    static int32_t s_kGlobal44Inci0;  // 4 bytes at most, at `0x102bc2eac`
    static int32_t s_kGlobal45Inci0;  // 4 bytes at most, at `0x102bc2eb0`
    static int32_t s_kGlobal46Inci0;  // 4 bytes at most, at `0x102bc2eb4`
    static int32_t s_kGlobal47Inci0;  // 4 bytes at most, at `0x102bc2eb8`
    static int32_t s_kGlobal48Inci0;  // 4 bytes at most, at `0x102bc2ebc`
    static int32_t s_kGlobal48Inci1;  // 4 bytes at most, at `0x102bc2ec0`
    static int32_t s_kGlobal48Inci2;  // 4 bytes at most, at `0x102bc2ec4`
    static int32_t s_kGlobal48Inci3;  // 4 bytes at most, at `0x102bc2ec8`
    static int32_t s_kGlobal48Inci4;  // 4 bytes at most, at `0x102bc2ecc`
    static int32_t s_kGlobal48Inci5;  // 4 bytes at most, at `0x102bc2ed0`
    static int32_t s_kGlobal48Inci6;  // 4 bytes at most, at `0x102bc2ed4`
    static int32_t s_kGlobal50Inci0;  // 4 bytes at most, at `0x102bc2ed8`
    static int32_t s_kGlobal51Inci0;  // 4 bytes at most, at `0x102bc2edc`
    static int32_t s_kGlobal53Inci0;  // 4 bytes at most, at `0x102bc2ee0`
    static int32_t s_kGlobal53Inci1;  // 4 bytes at most, at `0x102bc2ee4`
    static int32_t s_kGlobal58Inci0;  // 4 bytes at most, at `0x102bc2ee8`
    static int32_t s_kGlobal58Inci1;  // 4 bytes at most, at `0x102bc2eec`
    static int32_t s_kGlobal59Inci0;  // 4 bytes at most, at `0x102bc2ef0`
    static int32_t s_kGlobal60Inci0;  // 4 bytes at most, at `0x102bc2ef4`
    static int32_t s_kGlobal61Inci0;  // 4 bytes at most, at `0x102bc2ef8`
    static int32_t s_kGlobal62Inci0;  // 4 bytes at most, at `0x102bc2efc`
    static int32_t s_kGlobal64Inci0;  // 4 bytes at most, at `0x102bc2f00`
    static int32_t s_kGlobal65Inci0;  // 4 bytes at most, at `0x102bc2f04`
    static int32_t s_kGlobal66Inci0;  // 4 bytes at most, at `0x102bc2f08`
    static int32_t s_kGlobal67Inci0;  // 4 bytes at most, at `0x102bc2f0c`
    static int32_t s_kGlobal68Inci0;  // 4 bytes at most, at `0x102bc2f10`
    static int32_t s_kGlobal69Inci0;  // 4 bytes at most, at `0x102bc2f14`
    static int32_t s_kGlobal70Inci0;  // 4 bytes at most, at `0x102bc2f18`
    static int32_t s_kGlobal71Inci0;  // 4 bytes at most, at `0x102bc2f1c`
    static int32_t s_kGlobal72Inci0;  // 4 bytes at most, at `0x102bc2f20`
    static int32_t s_kGlobal72Inci1;  // 4 bytes at most, at `0x102bc2f24`
    static int32_t s_kGlobal73Inci0;  // 4 bytes at most, at `0x102bc2f28`
    static int32_t s_kGlobal73Inci1;  // 4 bytes at most, at `0x102bc2f2c`
    static int32_t s_kGlobal74Inci0;  // 4 bytes at most, at `0x102bc2f30`
    static int32_t s_kGlobal75Inci0;  // 4 bytes at most, at `0x102bc2f34`
    static int32_t s_kGlobal75Inci1;  // 4 bytes at most, at `0x102bc2f38`
    static int32_t s_kGlobal75Inci2;  // 4 bytes at most, at `0x102bc2f3c`
    static int32_t s_kGlobal75Inci3;  // 4 bytes at most, at `0x102bc2f40`
    static int32_t s_kGlobal75Inci4;  // 4 bytes at most, at `0x102bc2f44`
    static int32_t s_kGlobal75Inci5;  // 4 bytes at most, at `0x102bc2f48`
    static int32_t s_kGlobal75Inci6;  // 4 bytes at most, at `0x102bc2f4c`
    static int32_t s_kGlobal75Inci7;  // 4 bytes at most, at `0x102bc2f50`
    static int32_t s_kGlobal75Inci8;  // 4 bytes at most, at `0x102bc2f54`
    static int32_t s_kGlobal75Inci9;  // 4 bytes at most, at `0x102bc2f58`
    static int32_t s_kGlobal75Inci10;  // 4 bytes at most, at `0x102bc2f5c`
    static int32_t s_kGlobal75Inci11;  // 4 bytes at most, at `0x102bc2f60`
    static int32_t s_kGlobal75Inci12;  // 4 bytes at most, at `0x102bc2f64`
    static int32_t s_kGlobal75Inci13;  // 4 bytes at most, at `0x102bc2f68`
    static int32_t s_kGlobal75Inci14;  // 4 bytes at most, at `0x102bc2f6c`
    static int32_t s_kGlobal75Inci15;  // 4 bytes at most, at `0x102bc2f70`
    static int32_t s_kGlobal75Inci16;  // 4 bytes at most, at `0x102bc2f74`
    static int32_t s_kGlobal75Inci17;  // 4 bytes at most, at `0x102bc2f78`
    static int32_t s_kGlobal75Inci18;  // 4 bytes at most, at `0x102bc2f7c`
    static int32_t s_kGlobal75Inci19;  // 4 bytes at most, at `0x102bc2f80`
    static int32_t s_kGlobal75Inci20;  // 4 bytes at most, at `0x102bc2f84`
    static int32_t s_kGlobal75Inci21;  // 4 bytes at most, at `0x102bc2f88`
    static int32_t s_kGlobal75Inci22;  // 4 bytes at most, at `0x102bc2f8c`
    static int32_t s_kGlobal76Inci0;  // 4 bytes at most, at `0x102bc2f90`
    static int32_t s_kGlobal79Inci0;  // 4 bytes at most, at `0x102bc2f94`
    static int32_t s_kGlobal80Inci0;  // 4 bytes at most, at `0x102bc2f98`
    static int32_t s_kGlobal81Inci0;  // 4 bytes at most, at `0x102bc2f9c`
    static int32_t s_kGlobal82Inci0;  // 4 bytes at most, at `0x102bc2fa0`
    static int32_t s_kGlobal83Inci0;  // 4 bytes at most, at `0x102bc2fa4`
    static int32_t s_kGlobal92Inci0;  // 4 bytes at most, at `0x102bc2fa8`
    static int32_t s_kGlobal93Inci0;  // 4 bytes at most, at `0x102bc2fac`
    static int32_t s_kGlobal97Inci0;  // 4 bytes at most, at `0x102bc2fb0`
    static int32_t s_kGlobal97Inci1;  // 4 bytes at most, at `0x102bc2fb4`
    static int32_t s_kGlobal97Inci2;  // 4 bytes at most, at `0x102bc2fb8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(NumericGlobalLibraryReader, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
