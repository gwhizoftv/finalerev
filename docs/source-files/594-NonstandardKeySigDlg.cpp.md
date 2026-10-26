# NonstandardKeySigDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 594 of 635 · previous: [KeysAttribMarkup.cpp](593-KeysAttribMarkup.cpp.md) · next: [TextSearchAndReplace.cpp](595-TextSearchAndReplace.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009fcd2c` |
| End (exclusive) | `0x100a03630` |
| Bytes | 26,884 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_NonstandardKeySigDlg.cpp` at `0x100a033e0`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 10, namespace function 32, qualified function 1, C function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 50 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 32 |
| Main owners | `edlg` 32, `edlg::KEYFORMATSTUFF` 4, `edlg::KECLFStuff` 3, `edlg::KEAOAStuff` 3, `edlg::KETONStuff` 2 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 47, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 22, qualified variable 1 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 12 (524 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009fcd2c` | 324 | namespace function | hidden | `edlg::EnclosureDialog(EWND, short, unsigned short, ENCLCALLBACK const&, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `unsigned short`<br>4. `ENCLCALLBACK const&`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fce70` | 1,480 | namespace function | file-local | `edlg::EnclosureBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fd438` | 972 | qualified function | hidden | `edlg::ENCLSTUFF::UpdateEnclosure(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fd804` | 1,028 | namespace function | file-local | `edlg::ENCLFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fdc08` | 1,144 | namespace function | file-local | `edlg::Track_Encl_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fe080` | 132 | namespace function | hidden | `edlg::NonStandardKeySigDialog(EWND, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fe104` | 3,320 | namespace function | file-local | `edlg::NonStandardKeySigBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fedfc` | 300 | method | hidden | `edlg::KEYFORMATSTUFF::ProcessScroll(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fef28` | 248 | namespace function | file-local | `edlg::KENON_text(EDLG, EKeySig const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff020` | 188 | method | hidden | `edlg::KEYFORMATSTUFF::UpdateKey(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff0dc` | 180 | namespace function | file-local | `edlg::ActivateKeyControls(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff190` | 76 | method | hidden | `edlg::KEYFORMATSTUFF::SaveKeyFormat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff1dc` | 112 | method | hidden | `edlg::KEYFORMATSTUFF::KeyMapEditorDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff24c` | 2,172 | namespace function | file-local | `edlg::KEKMBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ffac8` | 308 | method | hidden | `edlg::KETONStuff::UpdateUnit(EDLG&, short)` | — | 1. `EDLG&` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ffbfc` | 104 | namespace function | file-local | `edlg::PickTcVal(EDLG, short*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ffc64` | 208 | method | hidden | `edlg::KETONStuff::ActivateKETONPrevNext(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ffd34` | 312 | method | hidden | `edlg::KECLFStuff::ActivateKECLFPrevNext(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ffe6c` | 432 | method | hidden | `edlg::KECLFStuff::co_create()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0001c` | 400 | method | hidden | `edlg::KEAOAStuff::UpdateUnit(EDLG&, short)` | — | 1. `EDLG&` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a001ac` | 192 | namespace function | file-local | `edlg::PickAAVal(EDLG, KEYALTERINFO*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `KEYALTERINFO*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0026c` | 184 | namespace function | file-local | `edlg::ActivateKEAOAPrevNext(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a00324` | 532 | method | hidden | `edlg::KEAOAStuff::ao_create()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a00538` | 184 | namespace function | file-local | `edlg::ActivateNextPrevNonLinear(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a005f0` | 176 | namespace function | file-local | `edlg::ActivateNextPrevLinear(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a006a0` | 336 | namespace function | file-local | `edlg::NonStandardKeySigFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a007f0` | 1,160 | namespace function | file-local | `edlg::AccidentalOrderAmountBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a00c78` | 64 | destructor | hidden | `edlg::KEAOAStuff::~KEAOAStuff()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a00cb8` | 964 | namespace function | file-local | `edlg::KeyToneCenterBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0107c` | 1,332 | namespace function | file-local | `edlg::AccidentalClefOctaveBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a015b0` | 128 | namespace function | file-local | `edlg::PickCOVal(EDLG, KEYALTERINFO*, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `KEYALTERINFO*`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01630` | 68 | destructor | hidden | `edlg::KECLFStuff::~KECLFStuff()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01674` | 1,196 | namespace function | file-local | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01b20` | 272 | namespace function | file-local | `edlg::PutKEAttrs(EDLG, KEYSATTRIB const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `KEYSATTRIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01c30` | 344 | namespace function | file-local | `edlg::PickKEAttrs(EDLG, KEYSATTRIB&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `KEYSATTRIB&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01d88` | 2,116 | namespace function | file-local | `edlg::KeySymbolListBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a025cc` | 148 | constructor | hidden | `edlg::KESYMStuff::KESYMStuff()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02660` | 764 | namespace function | file-local | `edlg::SetKeySymbolListItem(EDLG, edlg::KeySymbolListItem const*, short, ENIGMAFONT const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::KeySymbolListItem const*`<br>3. `short`<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0295c` | 216 | namespace function | file-local | `edlg::GetKeySymbolListItem(EDLG, edlg::KeySymbolListItem*, short, ENIGMAFONT const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::KeySymbolListItem*`<br>3. `short`<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02a34` | 476 | namespace function | file-local | `edlg::ValidateData(EDLG, edlg::KeySymbolListItem*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::KeySymbolListItem*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02c10` | 316 | namespace function | file-local | `edlg::GetNextSuggestedAlteration(edlg::KeySymbolListItem const*)` | — | 1. `edlg::KeySymbolListItem const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02d4c` | 152 | namespace function | file-local | `edlg::SetupKeyCh(short, unsigned int*)` | — | 1. `short`<br>2. `unsigned int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02de4` | 584 | namespace function | file-local | `edlg::KeyStepAreaProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0302c` | 520 | namespace function | file-local | `edlg::KeyboardAreaProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a03234` | 220 | namespace function | file-local | `edlg::km_update(EDLG, edlg::KMStuff*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::KMStuff*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a03310` | 192 | namespace function | file-local | `edlg::km_text(EDLG, unsigned int*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a033d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a033e0` | 592 | static initializer | file-local | `__GLOBAL__sub_I_NonstandardKeySigDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:594` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1ea64` | 52 | cold clone | file-local | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a01674` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a01674; range-inference:594` |
| `0x100b1ea98` | 52 | cold clone | file-local | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100a01674` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a01674; range-inference:594` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9b350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b3a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b3b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b3d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b3e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b3f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b4a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NonstandardKeySigDlg.cpp`) | zero-filled |
| `0x102b9b4b8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::gKMStuff` | used only by code in this file | 3 functions (`edlg::KEYFORMATSTUFF::KeyMapEditorDialog`, `edlg::KeyStepAreaProc`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
