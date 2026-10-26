# NonstandardKeySigDlg.cpp

[Index](../SOURCE-FILES.md) · range 594 of 635 · previous: [KeysAttribMarkup.cpp](593-KeysAttribMarkup.cpp.md) · next: [TextSearchAndReplace.cpp](595-TextSearchAndReplace.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009fcd2c` |
| End (exclusive) | `0x100a03630` |
| Bytes | 26,884 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_NonstandardKeySigDlg.cpp` at `0x100a033e0`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 10, namespace function 32, qualified function 1, C function 1 |
| Linkage | hidden 16, file-local 32 |
| Main owners | `edlg` 32, `edlg::KEYFORMATSTUFF` 4, `edlg::KECLFStuff` 3, `edlg::KEAOAStuff` 3, `edlg::KETONStuff` 2 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009fcd2c` | 324 | namespace function | hidden | `edlg::EnclosureDialog(EWND, short, unsigned short, ENCLCALLBACK const&, bool*)` |
| `0x1009fce70` | 1,480 | namespace function | file-local | `edlg::EnclosureBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1009fd438` | 972 | qualified function | hidden | `edlg::ENCLSTUFF::UpdateEnclosure(EDLG)` |
| `0x1009fd804` | 1,028 | namespace function | file-local | `edlg::ENCLFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1009fdc08` | 1,144 | namespace function | file-local | `edlg::Track_Encl_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1009fe080` | 132 | namespace function | hidden | `edlg::NonStandardKeySigDialog(EWND, short&)` |
| `0x1009fe104` | 3,320 | namespace function | file-local | `edlg::NonStandardKeySigBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1009fedfc` | 300 | method | hidden | `edlg::KEYFORMATSTUFF::ProcessScroll(EDLG, short)` |
| `0x1009fef28` | 248 | namespace function | file-local | `edlg::KENON_text(EDLG, EKeySig const&)` |
| `0x1009ff020` | 188 | method | hidden | `edlg::KEYFORMATSTUFF::UpdateKey(EDLG)` |
| `0x1009ff0dc` | 180 | namespace function | file-local | `edlg::ActivateKeyControls(EDLG, short)` |
| `0x1009ff190` | 76 | method | hidden | `edlg::KEYFORMATSTUFF::SaveKeyFormat() const` |
| `0x1009ff1dc` | 112 | method | hidden | `edlg::KEYFORMATSTUFF::KeyMapEditorDialog(EWND)` |
| `0x1009ff24c` | 2,172 | namespace function | file-local | `edlg::KEKMBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1009ffac8` | 308 | method | hidden | `edlg::KETONStuff::UpdateUnit(EDLG&, short)` |
| `0x1009ffbfc` | 104 | namespace function | file-local | `edlg::PickTcVal(EDLG, short*, short)` |
| `0x1009ffc64` | 208 | method | hidden | `edlg::KETONStuff::ActivateKETONPrevNext(EDLG) const` |
| `0x1009ffd34` | 312 | method | hidden | `edlg::KECLFStuff::ActivateKECLFPrevNext(EDLG)` |
| `0x1009ffe6c` | 432 | method | hidden | `edlg::KECLFStuff::co_create()` |
| `0x100a0001c` | 400 | method | hidden | `edlg::KEAOAStuff::UpdateUnit(EDLG&, short)` |
| `0x100a001ac` | 192 | namespace function | file-local | `edlg::PickAAVal(EDLG, KEYALTERINFO*, short)` |
| `0x100a0026c` | 184 | namespace function | file-local | `edlg::ActivateKEAOAPrevNext(EDLG, short, short, short)` |
| `0x100a00324` | 532 | method | hidden | `edlg::KEAOAStuff::ao_create()` |
| `0x100a00538` | 184 | namespace function | file-local | `edlg::ActivateNextPrevNonLinear(EDLG, short)` |
| `0x100a005f0` | 176 | namespace function | file-local | `edlg::ActivateNextPrevLinear(EDLG, short)` |
| `0x100a006a0` | 336 | namespace function | file-local | `edlg::NonStandardKeySigFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100a007f0` | 1,160 | namespace function | file-local | `edlg::AccidentalOrderAmountBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a00c78` | 64 | destructor | hidden | `edlg::KEAOAStuff::~KEAOAStuff()` |
| `0x100a00cb8` | 964 | namespace function | file-local | `edlg::KeyToneCenterBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a0107c` | 1,332 | namespace function | file-local | `edlg::AccidentalClefOctaveBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a015b0` | 128 | namespace function | file-local | `edlg::PickCOVal(EDLG, KEYALTERINFO*, short, short)` |
| `0x100a01630` | 68 | destructor | hidden | `edlg::KECLFStuff::~KECLFStuff()` |
| `0x100a01674` | 1,196 | namespace function | file-local | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a01b20` | 272 | namespace function | file-local | `edlg::PutKEAttrs(EDLG, KEYSATTRIB const&)` |
| `0x100a01c30` | 344 | namespace function | file-local | `edlg::PickKEAttrs(EDLG, KEYSATTRIB&)` |
| `0x100a01d88` | 2,116 | namespace function | file-local | `edlg::KeySymbolListBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a025cc` | 148 | constructor | hidden | `edlg::KESYMStuff::KESYMStuff()` |
| `0x100a02660` | 764 | namespace function | file-local | `edlg::SetKeySymbolListItem(EDLG, edlg::KeySymbolListItem const*, short, ENIGMAFONT const&)` |
| `0x100a0295c` | 216 | namespace function | file-local | `edlg::GetKeySymbolListItem(EDLG, edlg::KeySymbolListItem*, short, ENIGMAFONT const&)` |
| `0x100a02a34` | 476 | namespace function | file-local | `edlg::ValidateData(EDLG, edlg::KeySymbolListItem*, short)` |
| `0x100a02c10` | 316 | namespace function | file-local | `edlg::GetNextSuggestedAlteration(edlg::KeySymbolListItem const*)` |
| `0x100a02d4c` | 152 | namespace function | file-local | `edlg::SetupKeyCh(short, unsigned int*)` |
| `0x100a02de4` | 584 | namespace function | file-local | `edlg::KeyStepAreaProc(EDLG, short, EHRECT)` |
| `0x100a0302c` | 520 | namespace function | file-local | `edlg::KeyboardAreaProc(EDLG, short, EHRECT)` |
| `0x100a03234` | 220 | namespace function | file-local | `edlg::km_update(EDLG, edlg::KMStuff*)` |
| `0x100a03310` | 192 | namespace function | file-local | `edlg::km_text(EDLG, unsigned int*)` |
| `0x100a033d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a033e0` | 592 | static initializer | file-local | `__GLOBAL__sub_I_NonstandardKeySigDlg.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1ea64` | 52 | cold clone | file-local | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a01674` |
| `0x100b1ea98` | 52 | cold clone | file-local | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100a01674` |
