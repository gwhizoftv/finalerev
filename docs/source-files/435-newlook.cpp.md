# newlook.cpp

[Index](../SOURCE-FILES.md) · range 435 of 635 · previous: [CrossStaffMarkup.cpp](434-CrossStaffMarkup.cpp.md) · next: [CHDLKYNO.CPP](436-CHDLKYNO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100744db8` |
| End (exclusive) | `0x100746e84` |
| Bytes | 8,396 |
| Functions | 39 (39 names) |
| Static initializer | `__GLOBAL__sub_I_newlook.cpp` at `0x100746bfc`, 648 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 7, operator 2, namespace function 5, qualified function 1, C++ function 4, C function 2, block 1, template instantiation 3, library 6 |
| Linkage | hidden 31, file-local 8 |
| Main owners | `BackgroundSettings` 9, (unqualified) 7, `edlg` 5, `FinVector<LearnedChordDef>` 5, `edlg::LEARNCHDATA` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100744db8` | 348 | namespace function | hidden | `edlg::DoLearnedChordDialog()` |
| `0x100744f14` | 884 | method | hidden | `edlg::LEARNCHDATA::LearnedChordListen(EDLG, int)` |
| `0x100745288` | 80 | namespace function | file-local | `edlg::ChordListenProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007452d8` | 120 | namespace function | file-local | `edlg::LearnedChordEdit(EWND, LearnedChordDef&, EKeySig const&)` |
| `0x100745350` | 416 | template instantiation | hidden | `FinVector<LearnedChordDef>::AddItem(LearnedChordDef const&)` |
| `0x1007454f0` | 268 | method | hidden | `edlg::LEARNCHDATA::UpdateLearnedChordButtons(EDLG) const` |
| `0x1007455fc` | 1,600 | namespace function | file-local | `edlg::LearnedChordBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100745c3c` | 104 | constructor | hidden | `edlg::LEARNCHDATA::LEARNCHDATA()` |
| `0x100745ca4` | 64 | destructor | hidden | `FinVector<LearnedChordDef>::~FinVector()` |
| `0x100745ce4` | 64 | destructor | hidden | `FinVector<LearnedChordDef>::~FinVector()` |
| `0x100745d24` | 12 | template instantiation | hidden | `FinVector<LearnedChordDef>::SetSize(int)` |
| `0x100745d30` | 68 | library | hidden | `std::__1::vector<LearnedChordDef, std::__1::allocator<LearnedChordDef>>::resize(unsigned long)` |
| `0x100745d74` | 496 | library | hidden | `std::__1::vector<LearnedChordDef, std::__1::allocator<LearnedChordDef>>::__append(unsigned long)` |
| `0x100745f64` | 144 | library | hidden | `std::__1::vector<LearnedChordDef, std::__1::allocator<LearnedChordDef>>::__swap_out_circular_buffer(std::__1::__split_buffer<LearnedChordDef, std::__1::allocator<LearnedChordDef>&>&)` |
| `0x100745ff4` | 124 | library | hidden | `std::__1::__split_buffer<LearnedChordDef, std::__1::allocator<LearnedChordDef>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<LearnedChordDef>&)` |
| `0x100746070` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007460b8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007460e4` | 656 | namespace function | file-local | `edlg::LearnedChordFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100746374` | 156 | template instantiation | hidden | `FinVector<LearnedChordDef>::DeleteItem(int)` |
| `0x100746410` | 72 | destructor | hidden | `edlg::LEARNCHDATA::~LEARNCHDATA()` |
| `0x100746458` | 40 | destructor | hidden | `BackgroundSettings::~BackgroundSettings()` |
| `0x100746480` | 84 | constructor | hidden | `BackgroundValues::BackgroundValues()` |
| `0x1007464d4` | 88 | operator | hidden | `BackgroundValues::operator=(BackgroundValues const&)` |
| `0x10074652c` | 120 | constructor | hidden | `BackgroundSettings::BackgroundSettings(short, HCOLOR)` |
| `0x1007465a4` | 48 | qualified function | hidden | `BackgroundSettings::WindowBackgroundImage::DisposeBackgroundImage()` |
| `0x1007465d4` | 540 | method | hidden | `BackgroundSettings::LoadBitmap()` |
| `0x1007467f0` | 96 | method | hidden | `BackgroundSettings::Draw(EDRECT const&, CQuartzContext&)` |
| `0x100746850` | 96 | method | hidden | `BackgroundSettings::DrawTiled(EDRECT const&, CQuartzContext&)` |
| `0x1007468b0` | 188 | method | hidden | `BackgroundSettings::GetTileRect(DPOINT const&, DPOINT const&, double)` |
| `0x10074696c` | 72 | method | hidden | `BackgroundSettings::AllocateImage(CGImage*)` |
| `0x1007469b4` | 84 | operator | hidden | `BackgroundSettings::operator=(BackgroundValues const&)` |
| `0x100746a08` | 64 | block | file-local | `invocation function for block in BackgroundSettings::LoadBitmap()` |
| `0x100746a48` | 12 | C function | hidden | `___copy_helper_block_e8_32c16_ZTS10FinUString` |
| `0x100746a54` | 8 | C function | hidden | `___destroy_helper_block_e8_32c16_ZTS10FinUString` |
| `0x100746a5c` | 368 | C++ function | hidden | `operator==(BackgroundValues const&, BackgroundValues const&)` |
| `0x100746bcc` | 24 | C++ function | hidden | `operator!=(BackgroundValues const&, BackgroundValues const&)` |
| `0x100746be4` | 12 | C++ function | hidden | `GetGlobalWindowBackgroundSettingsPtr()` |
| `0x100746bf0` | 12 | C++ function | hidden | `GetGlobalPaperSettingsPtr()` |
| `0x100746bfc` | 648 | static initializer | file-local | `__GLOBAL__sub_I_newlook.cpp` |
