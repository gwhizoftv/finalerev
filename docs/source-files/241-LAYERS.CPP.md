# LAYERS.CPP

[Index](../SOURCE-FILES.md) · range 241 of 635 · previous: [SMSTMDLG.CPP](240-SMSTMDLG.CPP.md) · next: [PaperSizeWarning.cpp](242-PaperSizeWarning.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042b6f4` |
| End (exclusive) | `0x10042c594` |
| Bytes | 3,744 |
| Functions | 30 (30 names) |
| Static initializer | `__GLOBAL__sub_I_LAYERS.CPP` at `0x10042c340`, 596 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 2, method 9, qualified function 4, C++ function 4, C function 4, library 1 |
| Linkage | hidden 23, file-local 7 |
| Main owners | (unqualified) 10, `LAYERATTS` 5, `CombineRestsOptionInactivater` 4, `eutil` 3, `eutil::Stopwatch` 3 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10042b6f4` | 304 | method | hidden | `fcdlg::MusicSharingCopyLinkPage::OnMSG(unsigned int, long, long)` |
| `0x10042b824` | 400 | method | hidden | `fcdlg::MusicSharingCopyLinkPage::OnCopyPublicLinkClicked()` |
| `0x10042b9b4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10042b9e8` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x10042baa0` | 32 | qualified function | hidden | `eutil::GetUpTimeInMilliseconds()` |
| `0x10042bac0` | 36 | qualified function | hidden | `eutil::GetUpTimeInTicks()` |
| `0x10042bae4` | 4 | qualified function | hidden | `eutil::GetUpTimeInSeconds()` |
| `0x10042bae8` | 8 | constructor | hidden | `eutil::Stopwatch::Stopwatch()` |
| `0x10042baf0` | 36 | method | hidden | `eutil::Stopwatch::Start()` |
| `0x10042bb14` | 84 | method | hidden | `eutil::Stopwatch::StopSeconds(bool) const` |
| `0x10042bb68` | 352 | C++ function | hidden | `GetShowLayer(short, LAYERATTS const*)` |
| `0x10042bcc8` | 24 | method | hidden | `LAYERATTS::LoadLayerAttributes(short)` |
| `0x10042bce0` | 12 | C++ function | hidden | `GetCurrentLayer()` |
| `0x10042bcec` | 24 | C++ function | hidden | `SetCurrentLayer(short)` |
| `0x10042bd04` | 592 | C++ function | hidden | `LayerSwitch(short, unsigned short)` |
| `0x10042bf54` | 84 | method | hidden | `ftool::FinaleTool::DoLayerChangePrepare(short)` |
| `0x10042bfa8` | 64 | constructor | hidden | `LAYERATTS::LAYERATTS(short)` |
| `0x10042bfe8` | 20 | method | hidden | `LAYERATTS::SaveLayerAttributes(short) const` |
| `0x10042bffc` | 160 | method | hidden | `LAYERATTS::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10042c09c` | 144 | method | hidden | `LAYERATTS::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10042c12c` | 72 | qualified function | hidden | `LayerAttributesList::LoadLayerAttributesList()` |
| `0x10042c174` | 204 | constructor | hidden | `CombineRestsOptionInactivater::CombineRestsOptionInactivater()` |
| `0x10042c240` | 4 | constructor | hidden | `CombineRestsOptionInactivater::CombineRestsOptionInactivater()` |
| `0x10042c244` | 200 | destructor | hidden | `CombineRestsOptionInactivater::~CombineRestsOptionInactivater()` |
| `0x10042c30c` | 4 | destructor | hidden | `CombineRestsOptionInactivater::~CombineRestsOptionInactivater()` |
| `0x10042c310` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10042c320` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10042c330` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10042c338` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10042c340` | 596 | static initializer | file-local | `__GLOBAL__sub_I_LAYERS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10154` | 36 | cold clone | file-local | `GetShowLayer(short, LAYERATTS const*) (.cold.1)`<br>part of `0x10042bb68` |
| `0x100b10178` | 36 | cold clone | file-local | `LayerSwitch(short, unsigned short) (.cold.1)`<br>part of `0x10042bd04` |
| `0x100b1019c` | 36 | cold clone | file-local | `LayerSwitch(short, unsigned short) (.cold.2)`<br>part of `0x10042bd04` |
| `0x100b101c0` | 36 | cold clone | file-local | `CombineRestsOptionInactivater::CombineRestsOptionInactivater() (.cold.1)`<br>part of `0x10042c174` |
| `0x100b101e4` | 36 | cold clone | file-local | `CombineRestsOptionInactivater::~CombineRestsOptionInactivater() (.cold.1)`<br>part of `0x10042c244` |
