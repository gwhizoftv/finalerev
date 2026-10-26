# SETUPWIZ.CPP

[Index](../SOURCE-FILES.md) · range 623 of 635 · previous: [AugmentationDotOptions.cpp](622-AugmentationDotOptions.cpp.md) · next: [PRNTMNUM.CPP](624-PRNTMNUM.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100ab825c` |
| End (exclusive) | `0x100ab9b54` |
| Bytes | 6,392 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_SETUPWIZ.CPP` at `0x100ab9904`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 6, method 1, C++ function 4, C function 1, library 1 |
| Linkage | hidden 11, file-local 4 |
| Main owners | (unqualified) 6, `fcdlg::SetupWizardDialog` 4, `UDurationPalette` 2, `escrb::ScrbList` 1, `fcdlg::SetupWizardScoreSettings` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100ab825c` | 500 | method | hidden | `escrb::ScrbList::NextRest(TGRAF&, short, short, int&, int, TIMESIG const&) const` |
| `0x100ab8450` | 3,484 | C++ function | hidden | `DoSetupWizard()` |
| `0x100ab91ec` | 4 | destructor | hidden | `fcdlg::SetupWizardDialog::~SetupWizardDialog()` |
| `0x100ab91f0` | 452 | C++ function | hidden | `DoTemplateSetupWizard()` |
| `0x100ab93b4` | 144 | C++ function | file-local | `SetupMeasures(short)` |
| `0x100ab9444` | 440 | C++ function | file-local | `SetupScoreSettings(fcdlg::SetupWizardDialog&, bool)` |
| `0x100ab95fc` | 300 | constructor | hidden | `fcdlg::SetupWizardDialog::SetupWizardDialog(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` |
| `0x100ab9728` | 20 | destructor | hidden | `fcdlg::SetupWizardDialog::~SetupWizardDialog()` |
| `0x100ab973c` | 112 | destructor | hidden | `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` |
| `0x100ab97ac` | 68 | destructor | hidden | `UDurationPalette::~UDurationPalette()` |
| `0x100ab97f0` | 68 | destructor | hidden | `UDurationPalette::~UDurationPalette()` |
| `0x100ab9834` | 108 | library | hidden | `std::__1::__vector_base<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>>::~__vector_base()` |
| `0x100ab98a0` | 84 | destructor | hidden | `fcdlg::SetupWizardDialog::~SetupWizardDialog()` |
| `0x100ab98f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100ab9904` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SETUPWIZ.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b2506c` | 52 | cold clone | file-local | `DoSetupWizard() (.cold.1)`<br>part of `0x100ab8450` |
| `0x100b250a0` | 52 | cold clone | file-local | `DoSetupWizard() (.cold.2)`<br>part of `0x100ab8450` |
