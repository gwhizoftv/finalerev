# FILLPATH.CPP

[Index](../SOURCE-FILES.md) · range 83 of 635 · previous: [PartFormatting.cpp](082-PartFormatting.cpp.md) · next: [AudioInputSignalProcessor.cpp](084-AudioInputSignalProcessor.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100176774` |
| End (exclusive) | `0x100178148` |
| Bytes | 6,612 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_FILLPATH.CPP` at `0x100177ef8`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 5, C function 7 |
| Linkage | hidden 7, file-local 8 |
| Main owners | (unqualified) 8, `EGraphicsPath` 4, `PATHSTUFF` 3 |
| Cold parts at the end of the code | 5 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100176774` | 4,536 | method | hidden | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` |
| `0x10017792c` | 96 | method | hidden | `EGraphicsPath::OnFillGotoOrigin(EROTATION const&, PATHSTUFF&)` |
| `0x10017798c` | 196 | method | hidden | `EGraphicsPath::OnFillClosePath(short, DPOINT const&, DPOINT const&, PATHMODE_HITTEST, FINHITTEST*)` |
| `0x100177a50` | 672 | method | hidden | `EGraphicsPath::OnFillDrawChar(bool&, short&, DPOINT&, DPOINT const&, DPOINT&, egraf::EGraphicsContext&, unsigned int, short, short, int, int, EROTATION const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` |
| `0x100177cf0` | 124 | method | hidden | `PATHSTUFF::DoEndPath(short, bool, bool, bool)` |
| `0x100177d6c` | 160 | constructor | hidden | `PATHSTUFF::PATHSTUFF()` |
| `0x100177e0c` | 140 | destructor | hidden | `PATHSTUFF::~PATHSTUFF()` |
| `0x100177e98` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100177ea8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100177eb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100177ec8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100177ed4` | 20 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100177ee8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100177ef0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x100177ef8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FILLPATH.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b095b0` | 68 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.1)`<br>part of `0x100176774` |
| `0x100b095f4` | 68 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.2)`<br>part of `0x100176774` |
| `0x100b09638` | 36 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.3)`<br>part of `0x100176774` |
| `0x100b0965c` | 36 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.4)`<br>part of `0x100176774` |
| `0x100b09680` | 36 | cold clone | file-local | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*) (.cold.5)`<br>part of `0x100176774` |
