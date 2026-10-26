# FILLPATH.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 83 of 635 · previous: [PartFormatting.cpp](082-PartFormatting.cpp.md) · next: [AudioInputSignalProcessor.cpp](084-AudioInputSignalProcessor.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100176774` |
| End (exclusive) | `0x100178148` |
| Bytes | 6,612 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_FILLPATH.CPP` at `0x100177ef8`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 5, C function 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 7, file-local 8 |
| Main owners | (unqualified) 8, `EGraphicsPath` 4, `PATHSTUFF` 3 |
| Cold parts at the end of the code | 5 (244 bytes) |
| Signatures | parameter types for 8, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 4 (332 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100176774` | 4,536 | method | hidden | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `int`<br>5. `int`<br>6. `EROTATION const&`<br>7. `EROTATION const&`<br>8. `EPOINT const&`<br>9. `bool`<br>10. `bool`<br>11. `PATHMODE_HITTEST`<br>12. `FINHITTEST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x10017792c` | 96 | method | hidden | `EGraphicsPath::OnFillGotoOrigin(EROTATION const&, PATHSTUFF&)` | — | 1. `EROTATION const&`<br>2. `PATHSTUFF&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x10017798c` | 196 | method | hidden | `EGraphicsPath::OnFillClosePath(short, DPOINT const&, DPOINT const&, PATHMODE_HITTEST, FINHITTEST*)` | — | 1. `short`<br>2. `DPOINT const&`<br>3. `DPOINT const&`<br>4. `PATHMODE_HITTEST`<br>5. `FINHITTEST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177a50` | 672 | method | hidden | `EGraphicsPath::OnFillDrawChar(bool&, short&, DPOINT&, DPOINT const&, DPOINT&, egraf::EGraphicsContext&, unsigned int, short, short, int, int, EROTATION const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | — | 1. `bool&`<br>2. `short&`<br>3. `DPOINT&`<br>4. `DPOINT const&`<br>5. `DPOINT&`<br>6. `egraf::EGraphicsContext&`<br>7. `unsigned int`<br>8. `short`<br>9. `short`<br>10. `int`<br>11. `int`<br>12. `EROTATION const&`<br>13. `bool`<br>14. `bool`<br>15. `PATHMODE_HITTEST`<br>16. `FINHITTEST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177cf0` | 124 | method | hidden | `PATHSTUFF::DoEndPath(short, bool, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177d6c` | 160 | constructor | hidden | `PATHSTUFF::PATHSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177e0c` | 140 | destructor | hidden | `PATHSTUFF::~PATHSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177e98` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177ea8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177eb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177ec8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177ed4` | 20 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177ee8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177ef0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177ef8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FILLPATH.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:83` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b095b0` | 68 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.1)`<br>part of `0x100176774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100176774; range-inference:83` |
| `0x100b095f4` | 68 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.2)`<br>part of `0x100176774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100176774; range-inference:83` |
| `0x100b09638` | 36 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.3)`<br>part of `0x100176774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100176774; range-inference:83` |
| `0x100b0965c` | 36 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.4)`<br>part of `0x100176774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100176774; range-inference:83` |
| `0x100b09680` | 36 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.5)`<br>part of `0x100176774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100176774; range-inference:83` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e4aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e4ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4bc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4bd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4be0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4bf0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FILLPATH.CPP`) | zero-filled |
