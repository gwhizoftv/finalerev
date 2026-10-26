# LAYERS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 241 of 635 · previous: [SMSTMDLG.CPP](240-SMSTMDLG.CPP.md) · next: [PaperSizeWarning.cpp](242-PaperSizeWarning.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042b6f4` |
| End (exclusive) | `0x10042c594` |
| Bytes | 3,744 |
| Functions | 30 (30 names) |
| Static initializer | `__GLOBAL__sub_I_LAYERS.CPP` at `0x10042c340`, 596 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 2, method 9, qualified function 4, C++ function 4, C function 4, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 35 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 7 |
| Main owners | (unqualified) 10, `LAYERATTS` 5, `CombineRestsOptionInactivater` 4, `eutil` 3, `eutil::Stopwatch` 3 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 26, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 24, typeinfo 1, typeinfo name 1 |
| Data bytes | 59 exact, plus at most 372 more |
| Exception tables | 6 (184 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10042b6f4` | 304 | method | hidden | `fcdlg::MusicSharingCopyLinkPage::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042b824` | 400 | method | hidden | `fcdlg::MusicSharingCopyLinkPage::OnCopyPublicLinkClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042b9b4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042b9e8` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042baa0` | 32 | qualified function | hidden | `eutil::GetUpTimeInMilliseconds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bac0` | 36 | qualified function | hidden | `eutil::GetUpTimeInTicks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bae4` | 4 | qualified function | hidden | `eutil::GetUpTimeInSeconds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bae8` | 8 | constructor | hidden | `eutil::Stopwatch::Stopwatch()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042baf0` | 36 | method | hidden | `eutil::Stopwatch::Start()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bb14` | 84 | method | hidden | `eutil::Stopwatch::StopSeconds(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bb68` | 352 | C++ function | hidden | `GetShowLayer(short, LAYERATTS const*)` | — | 1. `short`<br>2. `LAYERATTS const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bcc8` | 24 | method | hidden | `LAYERATTS::LoadLayerAttributes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bce0` | 12 | C++ function | hidden | `GetCurrentLayer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bcec` | 24 | C++ function | hidden | `SetCurrentLayer(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bd04` | 592 | C++ function | hidden | `LayerSwitch(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bf54` | 84 | method | hidden | `ftool::FinaleTool::DoLayerChangePrepare(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bfa8` | 64 | constructor | hidden | `LAYERATTS::LAYERATTS(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bfe8` | 20 | method | hidden | `LAYERATTS::SaveLayerAttributes(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bffc` | 160 | method | hidden | `LAYERATTS::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c09c` | 144 | method | hidden | `LAYERATTS::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c12c` | 72 | qualified function | hidden | `LayerAttributesList::LoadLayerAttributesList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c174` | 204 | constructor | hidden | `CombineRestsOptionInactivater::CombineRestsOptionInactivater()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c240` | 4 | constructor | hidden | `CombineRestsOptionInactivater::CombineRestsOptionInactivater()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c244` | 200 | destructor | hidden | `CombineRestsOptionInactivater::~CombineRestsOptionInactivater()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c30c` | 4 | destructor | hidden | `CombineRestsOptionInactivater::~CombineRestsOptionInactivater()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c310` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c320` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c330` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c338` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c340` | 596 | static initializer | file-local | `__GLOBAL__sub_I_LAYERS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:241` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b10154` | 36 | cold clone | file-local | `GetShowLayer(short, LAYERATTS const*) (.cold.1)`<br>part of `0x10042bb68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042bb68; range-inference:241` |
| `0x100b10178` | 36 | cold clone | file-local | `LayerSwitch(short, unsigned short) (.cold.1)`<br>part of `0x10042bd04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042bd04; range-inference:241` |
| `0x100b1019c` | 36 | cold clone | file-local | `LayerSwitch(short, unsigned short) (.cold.2)`<br>part of `0x10042bd04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042bd04; range-inference:241` |
| `0x100b101c0` | 36 | cold clone | file-local | `CombineRestsOptionInactivater::CombineRestsOptionInactivater() (.cold.1)`<br>part of `0x10042c174` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042c174; range-inference:241` |
| `0x100b101e4` | 36 | cold clone | file-local | `CombineRestsOptionInactivater::~CombineRestsOptionInactivater() (.cold.1)`<br>part of `0x10042c244` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042c244; range-inference:241` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864e5a` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MusicSharingCopyLinkPage` | most functions of `fcdlg::MusicSharingCopyLinkPage` are here |  | `N5fcdlg24MusicSharingCopyLinkPageE` |
| `0x1028e9600` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::MusicSharingCopyLinkPage` | most functions of `fcdlg::MusicSharingCopyLinkPage` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x102957d82` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `ShowLayer` | used only by code in this file | 1 function (`GetShowLayer`) |  |
| `0x102b72688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b726a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b726b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b726c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b726d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b726e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b726f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b727a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b727b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b727c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b727d8` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LAYERS.CPP`) | zero-filled |
| `0x102b727f2` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `ActiveLayer` | used only by code in this file | 4 functions (`GetShowLayer`, `GetCurrentLayer`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
