# TBDESDLG.CPP

[Index](../SOURCE-FILES.md) · range 75 of 635 · previous: [CHTYPE.CPP](074-CHTYPE.CPP.md) · next: [MeasSpecMarkup.cpp](076-MeasSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100153418` |
| End (exclusive) | `0x100155b50` |
| Bytes | 10,040 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_TBDESDLG.CPP` at `0x1001558fc`, 596 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 11, namespace function 7, template instantiation 1 |
| Linkage | hidden 20, file-local 6 |
| Main owners | `ahLibFConv::ahStreamWrite` 12, `edlg` 7, `edlg::TBLDStuff` 4, `ahLibFConv::ahQueue<ahLibFConv::ahStreamBuffer*>` 1, `ahLibFConv` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100153418` | 172 | constructor | hidden | `ahLibFConv::ahStreamWrite::ahStreamWrite()` |
| `0x1001534c4` | 44 | destructor | hidden | `ahLibFConv::ahQueue<ahLibFConv::ahStreamBuffer*>::~ahQueue()` |
| `0x1001534f0` | 4 | constructor | hidden | `ahLibFConv::ahStreamWrite::ahStreamWrite()` |
| `0x1001534f4` | 112 | destructor | hidden | `ahLibFConv::ahStreamWrite::~ahStreamWrite()` |
| `0x100153564` | 624 | method | hidden | `ahLibFConv::ahStreamWrite::Close()` |
| `0x1001537d4` | 4 | destructor | hidden | `ahLibFConv::ahStreamWrite::~ahStreamWrite()` |
| `0x1001537d8` | 560 | method | hidden | `ahLibFConv::ahStreamWrite::OpenForWrite(ahLibFConv::ahFile*, int)` |
| `0x100153a08` | 108 | method | hidden | `ahLibFConv::ahStreamWrite::ptStreamThread(void*)` |
| `0x100153a74` | 544 | method | hidden | `ahLibFConv::ahStreamWrite::OpenForRead(ahLibFConv::ahFile*, int)` |
| `0x100153c94` | 324 | method | hidden | `ahLibFConv::ahStreamWrite::DoStreamRead()` |
| `0x100153dd8` | 60 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahStreamBuffer>(ahLibFConv::ahStreamBuffer*&)` |
| `0x100153e14` | 448 | method | hidden | `ahLibFConv::ahStreamWrite::Write(unsigned char const*, int)` |
| `0x100153fd4` | 396 | method | hidden | `ahLibFConv::ahStreamWrite::Read(unsigned char*, int)` |
| `0x100154160` | 248 | method | hidden | `ahLibFConv::ahStreamWrite::DoStreamWrite()` |
| `0x100154258` | 152 | namespace function | hidden | `edlg::CustomFrameDialog(EWND, ETextBlock&)` |
| `0x1001542f0` | 1,604 | namespace function | file-local | `edlg::CustomFrameBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100154934` | 852 | method | hidden | `edlg::TBLDStuff::PaintTBDESFrame()` |
| `0x100154c88` | 484 | method | hidden | `edlg::TBLDStuff::ShowTBDESBoxes()` |
| `0x100154e6c` | 120 | method | hidden | `edlg::TBLDStuff::NewViewPercent(EDLG, short)` |
| `0x100154ee4` | 116 | namespace function | hidden | `edlg::LineSpacingDialog(EWND, bool&, short&)` |
| `0x100154f58` | 1,268 | namespace function | file-local | `edlg::LineSpacingBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10015544c` | 88 | constructor | hidden | `edlg::TBLDStuff::TBLDStuff()` |
| `0x1001554a4` | 324 | namespace function | file-local | `edlg::TBDESFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1001555e8` | 376 | namespace function | file-local | `edlg::Track_TBFrame_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100155760` | 412 | namespace function | file-local | `edlg::CheckLineSpacingDependencies(EDLG)` |
| `0x1001558fc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_TBDESDLG.CPP` |
