# SSOPTDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 196 of 635 · previous: [ClefOctvMarkup.cpp](195-ClefOctvMarkup.cpp.md) · next: [MarkupReaderForEnum.cpp](197-MarkupReaderForEnum.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10035a14c` |
| End (exclusive) | `0x10036125c` |
| Bytes | 28,944 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_SSOPTDLG.CPP` at `0x10036100c`, 592 bytes |
| Types | static initializer 1, method 4, namespace function 16, qualified function 2, C++ function 2, C function 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 63 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 17 |
| Main owners | `edlg` 16, (unqualified) 7, `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` 2, `edlg::SmartShapeOpts` 2, `edlg::LINESTYLEDATA` 2 |
| Cold parts at the end of the code | 32 (1,152 bytes) |
| Signatures | parameter types for 27, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 22, qualified variable 2, typeinfo 3, typeinfo name 1, vtable 2 |
| Data bytes | 259 exact, plus at most 368 more |
| Exception tables | 9 (776 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10035a14c` | 108 | method | hidden | `InterimDocumentStaffMeasureCrossreferenceImpl::GetIMT(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035a1b8` | 136 | C++ function | hidden | `DocumentStaffMeasureCrossreferenceFactory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035a240` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10035a254` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10035a278` | 216 | method | hidden | `escrb::ScrbList::HandleVoice2(short, short, int, int, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035a350` | 208 | namespace function | hidden | `edlg::SmartShapeOptionsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035a420` | 1,876 | namespace function | file-local | `edlg::SmartShapeOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035ab74` | 2,092 | qualified function | hidden | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035b3a0` | 1,840 | qualified function | hidden | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035bad0` | 800 | namespace function | hidden | `edlg::LineStyleDialog(EWND, SSLINESTYLE&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SSLINESTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035bdf0` | 3,336 | namespace function | file-local | `edlg::LineStyleBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035caf8` | 1,316 | C++ function | hidden | `DrawSmartLineInRect(SSLINESTYLE const&, EHRECT const*, SSLINESTYLE_TEXT)` | — | 1. `SSLINESTYLE const&`<br>2. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `SSLINESTYLE_TEXT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d01c` | 1,252 | method | hidden | `edlg::LINESTYLEDATA::SetDlgItemsSmartLineStyle(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d500` | 860 | namespace function | file-local | `edlg::SetDlgItemLineCap(EDLG, bool, short, short, short, short, short, LINECAP const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `LINECAP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d85c` | 260 | namespace function | file-local | `edlg::SetDlgItemRawText(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d960` | 1,256 | method | hidden | `edlg::LINESTYLEDATA::GetDlgItemsSmartLineStyle(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035de48` | 320 | namespace function | file-local | `edlg::GetDlgItemLineCap(EDLG, bool, LINECAP_TYPE, short, short, short, LINECAP&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `LINECAP_TYPE`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `LINECAP&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035df88` | 732 | namespace function | hidden | `edlg::SmartSlurOptionsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035e264` | 2,440 | namespace function | file-local | `edlg::SmartSlurOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035ebec` | 1,540 | namespace function | hidden | `edlg::GuitarBendOptionsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035f1f0` | 2,180 | namespace function | file-local | `edlg::GuitarBendOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035fa74` | 240 | namespace function | file-local | `edlg::LineStyleFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035fb64` | 1,068 | namespace function | file-local | `edlg::CheckDependencies(EDLG, SSLINESTYLE const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `SSLINESTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035ff90` | 1,264 | namespace function | file-local | `edlg::InstallSmartSlurOptions(EDLG, edlg::SMARTSLUROPTS const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::SMARTSLUROPTS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360480` | 1,880 | namespace function | file-local | `edlg::ExtractSmartSlurOptions(EDLG, edlg::SMARTSLUROPTS&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::SMARTSLUROPTS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360bd8` | 1,028 | namespace function | file-local | `edlg::EnableEngraverSlurOptions(EDLG, bool, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360fdc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360fec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360ffc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100361004` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10036100c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SSOPTDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:196` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d8e0` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.1)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d904` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.2)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d928` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.3)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d94c` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.4)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d970` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.5)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d994` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.6)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d9b8` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.7)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0d9dc` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG) (.cold.8)`<br>part of `0x10035ab74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ab74; range-inference:196` |
| `0x100b0da00` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.1)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0da24` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.2)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0da48` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.3)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0da6c` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.4)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0da90` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.5)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0dab4` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.6)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0dad8` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.7)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0dafc` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.8)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0db20` | 36 | cold clone | file-local | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG) (.cold.9)`<br>part of `0x10035b3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035b3a0; range-inference:196` |
| `0x100b0db44` | 36 | cold clone | file-local | `edlg::LineStyleDialog(EWND, SSLINESTYLE&) (.cold.1)`<br>part of `0x10035bad0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035bad0; range-inference:196` |
| `0x100b0db68` | 36 | cold clone | file-local | `edlg::LineStyleDialog(EWND, SSLINESTYLE&) (.cold.2)`<br>part of `0x10035bad0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035bad0; range-inference:196` |
| `0x100b0db8c` | 36 | cold clone | file-local | `edlg::SmartSlurOptionsDialog(EWND) (.cold.1)`<br>part of `0x10035df88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035df88; range-inference:196` |
| `0x100b0dbb0` | 36 | cold clone | file-local | `edlg::SmartSlurOptionsDialog(EWND) (.cold.2)`<br>part of `0x10035df88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035df88; range-inference:196` |
| `0x100b0dbd4` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.1)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dbf8` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.2)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dc1c` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.3)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dc40` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.4)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dc64` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.5)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dc88` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.6)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dcac` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.7)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dcd0` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.8)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dcf4` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.9)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dd18` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.10)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |
| `0x100b0dd3c` | 36 | cold clone | file-local | `edlg::GuitarBendOptionsDialog(EWND) (.cold.11)`<br>part of `0x10035ebec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035ebec; range-inference:196` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861670` | 99 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` | most functions of `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` are here |  | `NSt3__120__shared_ptr_emplaceI45InterimDocumentStaffMeasureC` |
| `0x1028e44c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InterimDocumentStaffMeasureCrossreferenceImpl` | used by code in this file only | 1 function (`DocumentStaffMeasureCrossreferenceFactory`) | 1 group, 3 slots; see Classes |
| `0x1028e44e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDocumentStaffMeasureCrossreference` | lies between data placed in this file |  | no base |
| `0x1028e44f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InterimDocumentStaffMeasureCrossreferenceImpl` | lies between data placed in this file (other evidence, “most functions of `InterimDocumentStaffMeasureCrossreferenceImpl` are here”, pointed to range 72) |  | single base: `IDocumentStaffMeasureCrossreference` (public) |
| `0x1028e4510` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` | used by code in this file only | 3 functions (`DocumentStaffMeasureCrossreferenceFactory`, `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e4548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` | most functions of `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029ef110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef1a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef1b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef1c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef1d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef1e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef1f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ef260` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSOPTDLG.CPP`) | zero-filled |
| `0x1029ef278` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::OptUnitsPopupIndex` | used only by code in this file | 4 functions (`edlg::SmartShapeOptionsDialog`, `edlg::SmartShapeOptionsBoxProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029ef27c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::SlurUnitsPopupIndex` | used only by code in this file | 4 functions (`edlg::SmartSlurOptionsDialog`, `edlg::SmartSlurOptionsBoxProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `InterimDocumentStaffMeasureCrossreferenceImpl`

Vtable `0x1028e44c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `IDocumentStaffMeasureCrossreference` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `InterimDocumentStaffMeasureCrossreferenceImpl::GetIMT(int)` | [196](196-SSOPTDLG.CPP.md) |

</details>
### `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>`

Vtable `0x1028e4510`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>::~__shared_ptr_emplace()` | [196](196-SSOPTDLG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>::~__shared_ptr_emplace()` | [196](196-SSOPTDLG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
