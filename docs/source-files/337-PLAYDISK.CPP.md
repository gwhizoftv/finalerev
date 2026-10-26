# PLAYDISK.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 337 of 635 · previous: [DatabaseClassMgr.cpp](336-DatabaseClassMgr.cpp.md) · next: [HyperContDataDlg.cpp](338-HyperContDataDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005dd0bc` |
| End (exclusive) | `0x1005e1aa0` |
| Bytes | 18,916 |
| Functions | 89 (89 names) |
| Static initializer | `__GLOBAL__sub_I_PLAYDISK.CPP` at `0x1005e184c`, 596 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 22, operator 1, namespace function 1, C++ function 2, Objective-C method 37, template instantiation 5, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 89 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 45, file-local 44 |
| Main owners | `FCBeatChartView` 28, `STYLE_RUN_LIST` 16, `eplay::FC_NewPlaybackCursor` 11, `FCBeatChartDlgController` 9, `FinVector<STYLERUN>` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 89, return types for 49; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCBeatChartDlgController`](objective-c-classes.md#class-FCBeatChartDlgController), [`FCBeatChartView`](objective-c-classes.md#class-FCBeatChartView) |
| Data placed here | 31 objects: file-local static 22, function-local static 1, guard variable 1, typeinfo 2, typeinfo name 2, vtable 3 |
| Data bytes | 207 exact, plus at most 376 more |
| Exception tables | 8 (544 bytes) |
| Objective-C metadata | `FCBeatChartView` 8, `FCBeatChartDlgController` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005dd0bc` | 68 | Objective-C method | file-local | `-[FCBeatChartView init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd100` | 228 | Objective-C method | file-local | `-[FCBeatChartView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd1e4` | 52 | Objective-C method | file-local | `-[FCBeatChartView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd218` | 412 | Objective-C method | file-local | `-[FCBeatChartView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd3b4` | 8 | Objective-C method | file-local | `-[FCBeatChartView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd3bc` | 52 | Objective-C method | file-local | `-[FCBeatChartView removeFromSuperview]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd3f0` | 8 | Objective-C method | file-local | `-[FCBeatChartView acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd3f8` | 8 | Objective-C method | file-local | `-[FCBeatChartView canBecomeKeyView]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd400` | 8 | Objective-C method | file-local | `-[FCBeatChartView needsPanelToBecomeKey]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd408` | 152 | Objective-C method | file-local | `-[FCBeatChartView mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd4a0` | 140 | Objective-C method | file-local | `-[FCBeatChartView mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd52c` | 132 | Objective-C method | file-local | `-[FCBeatChartView mouseMoved:]` | `void` | mouseMoved: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd5b0` | 424 | Objective-C method | file-local | `-[FCBeatChartView mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd758` | 300 | Objective-C method | file-local | `-[FCBeatChartView mouseDragged:]` | `void` | mouseDragged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dd884` | 432 | Objective-C method | file-local | `-[FCBeatChartView keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dda34` | 152 | Objective-C method | file-local | `-[FCBeatChartView updateTrackingAreas]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddacc` | 16 | Objective-C method | file-local | `-[FCBeatChartView GetMouseInRect]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddadc` | 20 | Objective-C method | file-local | `-[FCBeatChartView getEHRECTVisibleRect]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddaf0` | 172 | Objective-C method | file-local | `-[FCBeatChartView getEHRECTBounds]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddb9c` | 16 | Objective-C method | file-local | `-[FCBeatChartView ConvertPoint:]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | ConvertPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddbac` | 16 | Objective-C method | file-local | `-[FCBeatChartView beatChartDlgCallBack]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddbbc` | 16 | Objective-C method | file-local | `-[FCBeatChartView setBeatChartDlgCallBack:]` | `void` | setBeatChartDlgCallBack: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddbcc` | 32 | Objective-C method | file-local | `-[FCBeatChartView rectInDoc]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddbec` | 32 | Objective-C method | file-local | `-[FCBeatChartView setRectInDoc:]` | `void` | setRectInDoc: `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddc0c` | 16 | Objective-C method | file-local | `-[FCBeatChartView type]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddc1c` | 16 | Objective-C method | file-local | `-[FCBeatChartView setType:]` | `void` | setType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddc2c` | 4 | Objective-C method | file-local | `-[FCBeatChartView .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddc30` | 20 | Objective-C method | file-local | `-[FCBeatChartView .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddc44` | 52 | Objective-C method | file-local | `-[FCBeatChartDlgController initWithNibName:bundle:]` | `id` | initWithNibName: `id`<br>bundle: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddc78` | 52 | Objective-C method | file-local | `-[FCBeatChartDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddcac` | 136 | Objective-C method | file-local | `-[FCBeatChartDlgController GetMouseInRect]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddd34` | 148 | Objective-C method | file-local | `-[FCBeatChartDlgController setEHRECTVisibleRect:]` | `void` | setEHRECTVisibleRect: `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dddc8` | 164 | Objective-C method | file-local | `-[FCBeatChartDlgController getEHRECTVisibleRect]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dde6c` | 164 | Objective-C method | file-local | `-[FCBeatChartDlgController getEHRECTBounds]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddf10` | 144 | Objective-C method | file-local | `-[FCBeatChartDlgController setBeatChartDlgCallBack:]` | `void` | setBeatChartDlgCallBack: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ddfa0` | 148 | Objective-C method | file-local | `-[FCBeatChartDlgController ConvertPointForView:]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | ConvertPointForView: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de034` | 144 | Objective-C method | file-local | `-[FCBeatChartDlgController setType:]` | `void` | setType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de0c4` | 28 | constructor | hidden | `STYLE_RUN_LIST::STYLE_RUN_LIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de0e0` | 72 | constructor | hidden | `STYLE_RUN_LIST::STYLE_RUN_LIST(STYLE_RUN_LIST const&)` | none (constructor) | 1. `STYLE_RUN_LIST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de128` | 68 | destructor | hidden | `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de16c` | 68 | destructor | hidden | `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de1b0` | 56 | operator | hidden | `STYLE_RUN_LIST::operator=(STYLE_RUN_LIST const&)` | — | 1. `STYLE_RUN_LIST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de1e8` | 8 | method | hidden | `STYLE_RUN_LIST::SetLocalStyles(TEXT_STYLE_LIST&)` | — | 1. `TEXT_STYLE_LIST&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de1f0` | 120 | method | hidden | `STYLE_RUN_LIST::AdjustTextIndexes(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de268` | 272 | method | hidden | `STYLE_RUN_LIST::FindStyleRun(int, bool, STYLERUN*) const` | — | 1. `int`<br>2. `bool`<br>3. `STYLERUN*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de378` | 64 | C++ function | file-local | `CompareStyleRunTextIndex(STYLERUN const*, STYLERUN const*)` | — | 1. `STYLERUN const*`<br>2. `STYLERUN const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de3b8` | 376 | method | hidden | `STYLE_RUN_LIST::AddRun(int, STYLESCOPE, short, STYLETYPE, bool, bool, int)` | — | 1. `int`<br>2. `STYLESCOPE`<br>3. `short`<br>4. `STYLETYPE`<br>5. `bool`<br>6. `bool`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de530` | 400 | template instantiation | hidden | `FinVector<STYLERUN>::GTESearch(int (*)(STYLERUN const*, STYLERUN const*), STYLERUN const&, STYLERUN*, bool&) const` | — | 1. `int (*)(STYLERUN const*, STYLERUN const*)`<br>2. `STYLERUN const&`<br>3. `STYLERUN*`<br>4. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de6c0` | 156 | method | hidden | `STYLE_RUN_LIST::DeleteRun(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de75c` | 152 | template instantiation | hidden | `FinVector<STYLERUN>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de7f4` | 192 | C++ function | file-local | `RedundantStyleRun(STYLERUN const&, STYLERUN const&)` | — | 1. `STYLERUN const&`<br>2. `STYLERUN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de8b4` | 192 | template instantiation | hidden | `FinVector<STYLERUN>::InsertItem(int, STYLERUN const&)` | — | 1. `int`<br>2. `STYLERUN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de974` | 88 | method | hidden | `STYLE_RUN_LIST::GetStyleRefCount(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005de9cc` | 192 | method | hidden | `STYLE_RUN_LIST::DuplicateRun(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dea8c` | 300 | method | hidden | `STYLE_RUN_LIST::DeleteRunRange(int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005debb8` | 188 | method | hidden | `STYLE_RUN_LIST::CondenseRuns(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dec74` | 88 | method | hidden | `STYLE_RUN_LIST::CondenseTextRegionRuns(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005deccc` | 148 | template instantiation | hidden | `FinVector<STYLERUN>::FindItem(STYLERUN const&, STYLERUN*) const` | — | 1. `STYLERUN const&`<br>2. `STYLERUN*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005ded60` | 148 | method | hidden | `STYLE_RUN_LIST::GetStyle(int, STYLERUN*, TEXTSTYLE_LISTELEM&) const` | — | 1. `int`<br>2. `STYLERUN*`<br>3. `TEXTSTYLE_LISTELEM&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dedf4` | 12 | template instantiation | hidden | `FinVector<STYLERUN>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dee00` | 64 | destructor | hidden | `FinVector<STYLERUN>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dee40` | 64 | destructor | hidden | `FinVector<STYLERUN>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dee80` | 164 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::vector(std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>> const&)` | — | 1. `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005def24` | 88 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005def7c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005defc4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005deff0` | 408 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<STYLERUN*>::value && is_constructible<STYLERUN, std::__1::iterator_traits<STYLERUN*>::reference>::value, void>::type std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::assign<STYLERUN*>(STYLERUN*, STYLERUN*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<STYLERUN*>::value && is_constructible<STYLERUN, std::__1::iterator_traits<STYLERUN*>::reference>::value, void>::type` | 1. `STYLERUN*`<br>2. `STYLERUN*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005df188` | 392 | library | file-local | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::push_back(STYLERUN const&)` | — | 1. `STYLERUN const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005df310` | 68 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005df354` | 1,096 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::insert(std::__1::__wrap_iter<STYLERUN const*>, STYLERUN const&)` | — | 1. `std::__1::__wrap_iter<STYLERUN const*>`<br>2. `STYLERUN const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005df79c` | 124 | library | hidden | `std::__1::__split_buffer<STYLERUN, std::__1::allocator<STYLERUN>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<STYLERUN>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<STYLERUN>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005df818` | 496 | library | hidden | `std::__1::vector<STYLERUN, std::__1::allocator<STYLERUN>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dfa08` | 200 | constructor | hidden | `eplay::FC_NewPlaybackCursor::FC_NewPlaybackCursor()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dfad0` | 4 | constructor | hidden | `eplay::FC_NewPlaybackCursor::FC_NewPlaybackCursor()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dfad4` | 64 | destructor | hidden | `eplay::FC_NewPlaybackCursor::~FC_NewPlaybackCursor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dfb14` | 4 | destructor | hidden | `eplay::FC_NewPlaybackCursor::~FC_NewPlaybackCursor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dfb18` | 3,280 | method | hidden | `eplay::FC_NewPlaybackCursor::UpdateCursor(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e07e8` | 204 | namespace function | file-local | `eplay::GetCurrentPlaybackTimeWithLatency(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e08b4` | 392 | method | hidden | `eplay::FC_NewPlaybackCursor::Exit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0a3c` | 1,176 | method | hidden | `eplay::FC_NewPlaybackCursor::Init(MeasPoint const&, int, int)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0ed4` | 136 | method | hidden | `eplay::FC_NewPlaybackCursor::InMultiMeasRest(short, MULTIMEASREST&, short&)` | — | 1. `short`<br>2. `MULTIMEASREST&` (layout: [MULTIMEASREST](record-layouts.md#layout-MULTIMEASREST))<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0f5c` | 84 | method | hidden | `eplay::FC_NewPlaybackCursor::RemoveCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0fb0` | 572 | method | hidden | `edraw::EPageMgr::GetStaffSysBounds(edraw::IMTRACKER const&, int&, int&, double) const` | — | 1. `edraw::IMTRACKER const&`<br>2. `int&`<br>3. `int&`<br>4. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e11ec` | 80 | method | hidden | `eplay::FC_NewPlaybackCursor::UpdateCursorPosition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e123c` | 4 | method | hidden | `eplay::FC_NewPlaybackCursor::AddCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e1240` | 180 | method | hidden | `eplay::PLAYFILE::do_InitDiskPlayback(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e12f4` | 96 | method | hidden | `eplay::OverlayPlaybackCursorDraw::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e1354` | 1,272 | method | hidden | `eplay::PLAYFILE::InitDiskPlayback(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e184c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PLAYDISK.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:337` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b385` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for STYLE_RUN_LIST` | most functions of `STYLE_RUN_LIST` are here |  | `14STYLE_RUN_LIST` |
| `0x10286b396` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<STYLERUN>` | most functions of `FinVector<STYLERUN>` are here |  | `9FinVectorI8STYLERUNE` |
| `0x1028f3558` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for STYLE_RUN_LIST` | used by code in this file only | 2 functions (`STYLE_RUN_LIST::STYLE_RUN_LIST`, `STYLE_RUN_LIST::STYLE_RUN_LIST`) | 1 group, 3 slots; see Classes |
| `0x1028f3580` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<STYLERUN>` | most functions of `FinVector<STYLERUN>` are here |  | no base |
| `0x1028f3590` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for STYLE_RUN_LIST` | most functions of `STYLE_RUN_LIST` are here |  | single base: `FinVector<STYLERUN>` (public) |
| `0x1028f35a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<STYLERUN>` | used by code in this file only | 5 functions (`STYLE_RUN_LIST::STYLE_RUN_LIST`, `STYLE_RUN_LIST::~STYLE_RUN_LIST`, …) | 1 group, 3 slots; see Classes |
| `0x1028f35d0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::OverlayPlaybackCursorDraw` | used by code in this file only | 1 function (`eplay::OverlayPlaybackCursorDraw::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x102958e08` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `eplay::OverlayPlaybackCursorDraw::GetInstance()::opcd` | static in `eplay::OverlayPlaybackCursorDraw::GetInstance()` | 1 function (`eplay::OverlayPlaybackCursorDraw::GetInstance`): write 8 at +0x0 |  |
| `0x102958e10` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for eplay::OverlayPlaybackCursorDraw::GetInstance()::opcd` | static in `eplay::OverlayPlaybackCursorDraw::GetInstance()` | 1 function (`eplay::OverlayPlaybackCursorDraw::GetInstance`) |  |
| `0x102b795c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b795d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b795e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b795f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b796a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b796b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b796c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b796d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b796e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b796f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79700` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`) | zero-filled |
| `0x102b79718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYDISK.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `STYLE_RUN_LIST`

Vtable `0x1028f3558`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<STYLERUN>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | [337](337-PLAYDISK.CPP.md) |
| 0 (0) | 1 | function `STYLE_RUN_LIST::~STYLE_RUN_LIST()` | [337](337-PLAYDISK.CPP.md) |
| 0 (0) | 2 | function `FinVector<STYLERUN>::SetSize(int)` | [337](337-PLAYDISK.CPP.md) |

</details>
### `FinVector<STYLERUN>`

Vtable `0x1028f35a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<STYLERUN>::~FinVector()` | [337](337-PLAYDISK.CPP.md) |
| 0 (0) | 1 | function `FinVector<STYLERUN>::~FinVector()` | [337](337-PLAYDISK.CPP.md) |
| 0 (0) | 2 | function `FinVector<STYLERUN>::SetSize(int)` | [337](337-PLAYDISK.CPP.md) |

</details>
### `eplay::OverlayPlaybackCursorDraw`

Vtable `0x1028f35d0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
