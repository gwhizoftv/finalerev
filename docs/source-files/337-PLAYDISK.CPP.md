# PLAYDISK.CPP

[Index](../SOURCE-FILES.md) · range 337 of 635 · previous: [DatabaseClassMgr.cpp](336-DatabaseClassMgr.cpp.md) · next: [HyperContDataDlg.cpp](338-HyperContDataDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005dd0bc` |
| End (exclusive) | `0x1005e1aa0` |
| Bytes | 18,916 |
| Functions | 89 (89 names) |
| Static initializer | `__GLOBAL__sub_I_PLAYDISK.CPP` at `0x1005e184c`, 596 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 22, operator 1, namespace function 1, C++ function 2, Objective-C method 37, template instantiation 5, library 10 |
| Linkage | hidden 45, file-local 44 |
| Main owners | `FCBeatChartView` 28, `STYLE_RUN_LIST` 16, `eplay::FC_NewPlaybackCursor` 11, `FCBeatChartDlgController` 9, `FinVector<STYLERUN>` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005dd0bc` | 68 | Objective-C method | file-local | `-[FCBeatChartView init]` |
| `0x1005dd100` | 228 | Objective-C method | file-local | `-[FCBeatChartView initWithFrame:]` |
| `0x1005dd1e4` | 52 | Objective-C method | file-local | `-[FCBeatChartView dealloc]` |
| `0x1005dd218` | 412 | Objective-C method | file-local | `-[FCBeatChartView drawRect:]` |
| `0x1005dd3b4` | 8 | Objective-C method | file-local | `-[FCBeatChartView isFlipped]` |
| `0x1005dd3bc` | 52 | Objective-C method | file-local | `-[FCBeatChartView removeFromSuperview]` |
| `0x1005dd3f0` | 8 | Objective-C method | file-local | `-[FCBeatChartView acceptsFirstResponder]` |
| `0x1005dd3f8` | 8 | Objective-C method | file-local | `-[FCBeatChartView canBecomeKeyView]` |
| `0x1005dd400` | 8 | Objective-C method | file-local | `-[FCBeatChartView needsPanelToBecomeKey]` |
| `0x1005dd408` | 152 | Objective-C method | file-local | `-[FCBeatChartView mouseEntered:]` |
| `0x1005dd4a0` | 140 | Objective-C method | file-local | `-[FCBeatChartView mouseExited:]` |
| `0x1005dd52c` | 132 | Objective-C method | file-local | `-[FCBeatChartView mouseMoved:]` |
| `0x1005dd5b0` | 424 | Objective-C method | file-local | `-[FCBeatChartView mouseDown:]` |
| `0x1005dd758` | 300 | Objective-C method | file-local | `-[FCBeatChartView mouseDragged:]` |
| `0x1005dd884` | 432 | Objective-C method | file-local | `-[FCBeatChartView keyDown:]` |
| `0x1005dda34` | 152 | Objective-C method | file-local | `-[FCBeatChartView updateTrackingAreas]` |
| `0x1005ddacc` | 16 | Objective-C method | file-local | `-[FCBeatChartView GetMouseInRect]` |
| `0x1005ddadc` | 20 | Objective-C method | file-local | `-[FCBeatChartView getEHRECTVisibleRect]` |
| `0x1005ddaf0` | 172 | Objective-C method | file-local | `-[FCBeatChartView getEHRECTBounds]` |
| `0x1005ddb9c` | 16 | Objective-C method | file-local | `-[FCBeatChartView ConvertPoint:]` |
| `0x1005ddbac` | 16 | Objective-C method | file-local | `-[FCBeatChartView beatChartDlgCallBack]` |
| `0x1005ddbbc` | 16 | Objective-C method | file-local | `-[FCBeatChartView setBeatChartDlgCallBack:]` |
| `0x1005ddbcc` | 32 | Objective-C method | file-local | `-[FCBeatChartView rectInDoc]` |
| `0x1005ddbec` | 32 | Objective-C method | file-local | `-[FCBeatChartView setRectInDoc:]` |
| `0x1005ddc0c` | 16 | Objective-C method | file-local | `-[FCBeatChartView type]` |
| `0x1005ddc1c` | 16 | Objective-C method | file-local | `-[FCBeatChartView setType:]` |
| `0x1005ddc2c` | 4 | Objective-C method | file-local | `-[FCBeatChartView .cxx_destruct]` |
| `0x1005ddc30` | 20 | Objective-C method | file-local | `-[FCBeatChartView .cxx_construct]` |
| `0x1005ddc44` | 52 | Objective-C method | file-local | `-[FCBeatChartDlgController initWithNibName:bundle:]` |
| `0x1005ddc78` | 52 | Objective-C method | file-local | `-[FCBeatChartDlgController dealloc]` |
| `0x1005ddcac` | 136 | Objective-C method | file-local | `-[FCBeatChartDlgController GetMouseInRect]` |
| `0x1005ddd34` | 148 | Objective-C method | file-local | `-[FCBeatChartDlgController setEHRECTVisibleRect:]` |
| `0x1005dddc8` | 164 | Objective-C method | file-local | `-[FCBeatChartDlgController getEHRECTVisibleRect]` |
| `0x1005dde6c` | 164 | Objective-C method | file-local | `-[FCBeatChartDlgController getEHRECTBounds]` |
| `0x1005ddf10` | 144 | Objective-C method | file-local | `-[FCBeatChartDlgController setBeatChartDlgCallBack:]` |
| `0x1005ddfa0` | 148 | Objective-C method | file-local | `-[FCBeatChartDlgController ConvertPointForView:]` |
| `0x1005de034` | 144 | Objective-C method | file-local | `-[FCBeatChartDlgController setType:]` |
| `0x1005de0c4` | 28 | constructor | hidden | `STYLE_RUN_LIST::STYLE_RUN_LIST()` |
| `0x1005de0e0` | 72 | constructor | hidden | `STYLE_RUN_LIST::STYLE_RUN_LIST(STYLE_RUN_LIST const&)` |
| `0x1005de128` | 68 | destructor | hidden | `STYLE_RUN_LIST::~STYLE_RUN_LIST()` |
| `0x1005de16c` | 68 | destructor | hidden | `STYLE_RUN_LIST::~STYLE_RUN_LIST()` |
| `0x1005de1b0` | 56 | operator | hidden | `STYLE_RUN_LIST::operator=(STYLE_RUN_LIST const&)` |
| `0x1005de1e8` | 8 | method | hidden | `STYLE_RUN_LIST::SetLocalStyles(TEXT_STYLE_LIST&)` |
| `0x1005de1f0` | 120 | method | hidden | `STYLE_RUN_LIST::AdjustTextIndexes(int, int, int)` |
| `0x1005de268` | 272 | method | hidden | `STYLE_RUN_LIST::FindStyleRun(int, bool, STYLERUN*) const` |
| `0x1005de378` | 64 | C++ function | file-local | `CompareStyleRunTextIndex(STYLERUN const*, STYLERUN const*)` |
| `0x1005de3b8` | 376 | method | hidden | `STYLE_RUN_LIST::AddRun(int, STYLESCOPE, short, STYLETYPE, bool, bool, int)` |
| `0x1005de530` | 400 | template instantiation | hidden | `FinVector<STYLERUN>::GTESearch(int (*)(STYLERUN const*, STYLERUN const*), STYLERUN const&, STYLERUN*, bool&) const` |
| `0x1005de6c0` | 156 | method | hidden | `STYLE_RUN_LIST::DeleteRun(int)` |
| `0x1005de75c` | 152 | template instantiation | hidden | `FinVector<STYLERUN>::DeleteItems(int, int)` |
| `0x1005de7f4` | 192 | C++ function | file-local | `RedundantStyleRun(STYLERUN const&, STYLERUN const&)` |
| `0x1005de8b4` | 192 | template instantiation | hidden | `FinVector<STYLERUN>::InsertItem(int, STYLERUN const&)` |
| `0x1005de974` | 88 | method | hidden | `STYLE_RUN_LIST::GetStyleRefCount(short)` |
| `0x1005de9cc` | 192 | method | hidden | `STYLE_RUN_LIST::DuplicateRun(int, bool)` |
| `0x1005dea8c` | 300 | method | hidden | `STYLE_RUN_LIST::DeleteRunRange(int, int, bool, bool)` |
| `0x1005debb8` | 188 | method | hidden | `STYLE_RUN_LIST::CondenseRuns(int, int)` |
| `0x1005dec74` | 88 | method | hidden | `STYLE_RUN_LIST::CondenseTextRegionRuns(int, int)` |
| `0x1005deccc` | 148 | template instantiation | hidden | `FinVector<STYLERUN>::FindItem(STYLERUN const&, STYLERUN*) const` |
| `0x1005ded60` | 148 | method | hidden | `STYLE_RUN_LIST::GetStyle(int, STYLERUN*, TEXTSTYLE_LISTELEM&) const` |
| `0x1005dedf4` | 12 | template instantiation | hidden | `FinVector<STYLERUN>::SetSize(int)` |
| `0x1005dee00` | 64 | destructor | hidden | `FinVector<STYLERUN>::~FinVector()` |
| `0x1005dee40` | 64 | destructor | hidden | `FinVector<STYLERUN>::~FinVector()` |
| `0x1005dee80` | 164 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::vector(std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>> const&)` |
| `0x1005def24` | 88 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::__vallocate(unsigned long)` |
| `0x1005def7c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1005defc4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1005deff0` | 408 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<STYLERUN*>::value && is_constructible<STYLERUN, std::__1::iterator_traits<STYLERUN*>::reference>::value, void>::type std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::assign<STYLERUN*>(STYLERUN*, STYLERUN*)` |
| `0x1005df188` | 392 | library | file-local | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::push_back(STYLERUN const&)` |
| `0x1005df310` | 68 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::resize(unsigned long)` |
| `0x1005df354` | 1,096 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::insert(std::__1::__wrap_iter<STYLERUN const*>, STYLERUN const&)` |
| `0x1005df79c` | 124 | library | hidden | `std::__1::__split_buffer<STYLERUN, std::__1::allocator<STYLERUN>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<STYLERUN>&)` |
| `0x1005df818` | 496 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::__append(unsigned long)` |
| `0x1005dfa08` | 200 | constructor | hidden | `eplay::FC_NewPlaybackCursor::FC_NewPlaybackCursor()` |
| `0x1005dfad0` | 4 | constructor | hidden | `eplay::FC_NewPlaybackCursor::FC_NewPlaybackCursor()` |
| `0x1005dfad4` | 64 | destructor | hidden | `eplay::FC_NewPlaybackCursor::~FC_NewPlaybackCursor()` |
| `0x1005dfb14` | 4 | destructor | hidden | `eplay::FC_NewPlaybackCursor::~FC_NewPlaybackCursor()` |
| `0x1005dfb18` | 3,280 | method | hidden | `eplay::FC_NewPlaybackCursor::UpdateCursor(bool)` |
| `0x1005e07e8` | 204 | namespace function | file-local | `eplay::GetCurrentPlaybackTimeWithLatency(short&)` |
| `0x1005e08b4` | 392 | method | hidden | `eplay::FC_NewPlaybackCursor::Exit()` |
| `0x1005e0a3c` | 1,176 | method | hidden | `eplay::FC_NewPlaybackCursor::Init(MeasPoint const&, int, int)` |
| `0x1005e0ed4` | 136 | method | hidden | `eplay::FC_NewPlaybackCursor::InMultiMeasRest(short, MULTIMEASREST&, short&)` |
| `0x1005e0f5c` | 84 | method | hidden | `eplay::FC_NewPlaybackCursor::RemoveCursor()` |
| `0x1005e0fb0` | 572 | method | hidden | `edraw::EPageMgr::GetStaffSysBounds(edraw::IMTRACKER const&, int&, int&, double) const` |
| `0x1005e11ec` | 80 | method | hidden | `eplay::FC_NewPlaybackCursor::UpdateCursorPosition()` |
| `0x1005e123c` | 4 | method | hidden | `eplay::FC_NewPlaybackCursor::AddCursor()` |
| `0x1005e1240` | 180 | method | hidden | `eplay::PLAYFILE::do_InitDiskPlayback(bool, bool)` |
| `0x1005e12f4` | 96 | method | hidden | `eplay::OverlayPlaybackCursorDraw::GetInstance()` |
| `0x1005e1354` | 1,272 | method | hidden | `eplay::PLAYFILE::InitDiskPlayback(bool, bool, bool)` |
| `0x1005e184c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PLAYDISK.CPP` |
