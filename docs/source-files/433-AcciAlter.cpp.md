# AcciAlter.cpp

[Index](../SOURCE-FILES.md) · range 433 of 635 · previous: [EMROTS.CPP](432-EMROTS.CPP.md) · next: [CrossStaffMarkup.cpp](434-CrossStaffMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100742e64` |
| End (exclusive) | `0x100744524` |
| Bytes | 5,824 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_AcciAlter.cpp` at `0x1007444e4`, 64 bytes |
| Types | static initializer 1, constructor 3, method 40, C function 4 |
| Linkage | hidden 43, file-local 5 |
| Main owners | `AcciAlterBase` 16, `eedit::AcciAlterEdit` 15, `WizardTimeSig` 12, (unqualified) 5 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 44, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 2 objects: qualified variable 2 |
| Data bytes | 0 exact, plus at most 40 more |
| Exception tables | 6 (204 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100742e64` | 108 | constructor | hidden | `WizardTimeSig::WizardTimeSig()` | none (constructor) | none |
| `0x100742ed0` | 4 | constructor | hidden | `WizardTimeSig::WizardTimeSig()` | none (constructor) | none |
| `0x100742ed4` | 132 | method | hidden | `WizardTimeSig::GetCurrentTimeSigID()` | — | none |
| `0x100742f58` | 132 | method | hidden | `WizardTimeSig::ControlIDToTimeSig(short)` | — | 1. `short` |
| `0x100742fdc` | 36 | method | hidden | `WizardTimeSig::SetCurrentTimeSigByID(short)` | — | 1. `short` |
| `0x100743000` | 208 | method | hidden | `WizardTimeSig::DoOtherTimeSigDialog(EWND, unsigned int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int&` |
| `0x1007430d0` | 24 | method | hidden | `WizardTimeSig::InitTimeSig()` | — | none |
| `0x1007430e8` | 64 | method | hidden | `WizardTimeSig::GetMaxEDUs() const` | — | none<br>qualifier `const` |
| `0x100743128` | 96 | method | hidden | `WizardTimeSig::SaveComposites()` | — | none |
| `0x100743188` | 136 | method | hidden | `WizardTimeSig::SaveDispTimeSig()` | — | none |
| `0x100743210` | 136 | method | hidden | `WizardTimeSig::SaveOtherTimeSig()` | — | none |
| `0x100743298` | 776 | method | hidden | `WizardTimeSig::SetupTimeSigInDoc()` | — | none |
| `0x1007435a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1007435b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1007435c0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1007435c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1007435d0` | 72 | constructor | hidden | `AcciAlterBase::AcciAlterBase(int, short)` | none (constructor) | 1. `int`<br>2. `short` |
| `0x100743618` | 20 | method | hidden | `AcciAlterBase::LoadAcciAlter(int, short)` | — | 1. `int`<br>2. `short` |
| `0x10074362c` | 184 | method | hidden | `AcciAlterBase::LoadAcciAlterForPart(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` |
| `0x1007436e4` | 24 | method | hidden | `AcciAlterBase::SetDefaultAcciAlter(short)` | — | 1. `short` |
| `0x1007436fc` | 20 | method | hidden | `AcciAlterBase::LoadAcciAlterByIncident(int, short)` | — | 1. `int`<br>2. `short` |
| `0x100743710` | 92 | method | hidden | `AcciAlterBase::LoadAcciAlterByIncidentForPart(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` |
| `0x10074376c` | 16 | method | hidden | `AcciAlterBase::SaveAcciAlter(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10074377c` | 96 | method | hidden | `AcciAlterBase::SaveAcciAlterForPart(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` |
| `0x1007437dc` | 296 | method | hidden | `AcciAlterBase::SaveAcciAlterByIncidentForPart(int, short, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool`<br>qualifier `const` |
| `0x100743904` | 24 | method | hidden | `AcciAlterBase::SaveAcciAlterByIncident(int, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>qualifier `const` |
| `0x10074391c` | 20 | method | hidden | `eedit::AcciAlterEdit::Delete(int)` | — | 1. `int` |
| `0x100743930` | 108 | method | hidden | `eedit::AcciAlterEdit::Delete(int, short)` | — | 1. `int`<br>2. `short` |
| `0x10074399c` | 36 | method | hidden | `eedit::AcciAlterEdit::DeleteByIncident(int, short)` | — | 1. `int`<br>2. `short` |
| `0x1007439c0` | 92 | method | hidden | `AcciAlterBase::IsDefaultAcciAlter() const` | — | none<br>qualifier `const` |
| `0x100743a1c` | 16 | method | hidden | `AcciAlterBase::Exist(int)` | — | 1. `int` |
| `0x100743a2c` | 68 | method | hidden | `AcciAlterBase::Exist(int, short)` | — | 1. `int`<br>2. `short` |
| `0x100743a70` | 96 | method | hidden | `AcciAlterBase::Sweep(int, short&)` | — | 1. `int`<br>2. `short&` |
| `0x100743ad0` | 156 | method | hidden | `AcciAlterBase::SweepAll(int&, short&)` | — | 1. `int&`<br>2. `short&` |
| `0x100743b6c` | 168 | method | hidden | `AcciAlterBase::SweepAllBack(int&, short&)` | — | 1. `int&`<br>2. `short&` |
| `0x100743c14` | 228 | method | hidden | `eedit::AcciAlterEdit::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100743cf8` | 156 | method | hidden | `eedit::AcciAlterEdit::SearchFontID(short)` | — | 1. `short` |
| `0x100743d94` | 220 | method | hidden | `eedit::AcciAlterEdit::DeleteFontID(short)` | — | 1. `short` |
| `0x100743e70` | 144 | method | hidden | `eedit::AcciAlterEdit::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` |
| `0x100743f00` | 272 | method | hidden | `eedit::AcciAlterEdit::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) |
| `0x100744010` | 296 | method | hidden | `eedit::AcciAlterEdit::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` |
| `0x100744138` | 340 | method | hidden | `eedit::AcciAlterEdit::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int const&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x10074428c` | 296 | method | hidden | `eedit::AcciAlterEdit::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1007443b4` | 20 | method | hidden | `eedit::AcciAlterEdit::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1007443c8` | 52 | method | hidden | `eedit::AcciAlterEdit::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1007443fc` | 116 | method | hidden | `eedit::AcciAlterEdit::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100744470` | 116 | method | hidden | `eedit::AcciAlterEdit::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1007444e4` | 64 | static initializer | file-local | `__GLOBAL__sub_I_AcciAlter.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b18190` | 36 | cold clone | file-local | `WizardTimeSig::SetupTimeSigInDoc() (.cold.1)`<br>part of `0x100743298` |
| `0x100b181b4` | 36 | cold clone | file-local | `WizardTimeSig::SetupTimeSigInDoc() (.cold.2)`<br>part of `0x100743298` |
| `0x100b181d8` | 36 | cold clone | file-local | `WizardTimeSig::SetupTimeSigInDoc() (.cold.3)`<br>part of `0x100743298` |
| `0x100b181fc` | 36 | cold clone | file-local | `WizardTimeSig::SetupTimeSigInDoc() (.cold.4)`<br>part of `0x100743298` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc4350` | ≤ 20 | `__DATA,__common` | qualified variable | hidden | `AcciAlterBase::LinkNoOpAllMask` | used by code in this file only | 1 function (`__GLOBAL__sub_I_AcciAlter.cpp`): write 16 at +0x0; write 4 at +0x10 | zero-filled |
| `0x102bc4364` | ≤ 20 | `__DATA,__common` | qualified variable | hidden | `AcciAlterBase::LinkAllMask` | used by code in this file only | 1 function (`__GLOBAL__sub_I_AcciAlter.cpp`): write 16 at +0x0; write 4 at +0x10 | zero-filled |
