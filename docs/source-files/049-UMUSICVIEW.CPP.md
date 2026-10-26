# UMUSICVIEW.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 49 of 635 · previous: [FinaleAppDelegate.mm](048-FinaleAppDelegate.mm.md) · next: [SSDRVRSYS.CPP](050-SSDRVRSYS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000d6264` |
| End (exclusive) | `0x1000dbd80` |
| Bytes | 23,324 |
| Functions | 81 (81 names) |
| Static initializer | `__GLOBAL__sub_I_UMUSICVIEW.CPP` at `0x1000dbb18`, 616 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 60, C++ function 5, C function 10, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 96 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 69, file-local 12 |
| Main owners | `MusicViewProperties` 61, (unqualified) 16, `ftool::FinaleTool` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 15 (680 bytes) |
| Signatures | parameter types for 71, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 27, function-local static 2 |
| Data bytes | 0 exact, plus at most 408 more |
| Exception tables | 25 (1,604 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d6264` | 268 | constructor | hidden | `MusicViewProperties::MusicViewProperties()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6370` | 4 | constructor | hidden | `MusicViewProperties::MusicViewProperties()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6374` | 156 | destructor | hidden | `MusicViewProperties::~MusicViewProperties()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6410` | 4 | destructor | hidden | `MusicViewProperties::~MusicViewProperties()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6414` | 1,508 | method | hidden | `MusicViewProperties::SetViewScale(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d69f8` | 12 | method | hidden | `MusicViewProperties::GetViewStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6a04` | 28 | method | hidden | `MusicViewProperties::GetViewPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6a20` | 84 | method | hidden | `ftool::FinaleTool::DoViewPercChangeDone(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6a74` | 164 | method | hidden | `MusicViewProperties::SetViewPercent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6b18` | 72 | method | hidden | `MusicViewProperties::GetVerticalOffset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6b60` | 72 | method | hidden | `MusicViewProperties::GetHorizontalPageOffset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6ba8` | 8 | method | hidden | `MusicViewProperties::GetPreviousViewPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6bb0` | 824 | method | hidden | `MusicViewProperties::ScaleScrollers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6ee8` | 476 | method | hidden | `MusicViewProperties::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d70c4` | 1,996 | method | hidden | `MusicViewProperties::Zoom(short, EHPOINT)` | — | 1. `short`<br>2. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d7890` | 128 | method | hidden | `MusicViewProperties::SetCurrentMeasureAndUpdate(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d7910` | 3,172 | method | hidden | `MusicViewProperties::DoBookmark(BOOKMARK const&)` | — | 1. `BOOKMARK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8574` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000d8610` | 168 | method | hidden | `MusicViewProperties::ToScrollViewStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d86b8` | 404 | method | hidden | `MusicViewProperties::ToPageViewStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d884c` | 696 | method | hidden | `MusicViewProperties::SetViewStyle(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8b04` | 208 | method | hidden | `MusicViewProperties::DoSetCurrentMeasureAndUpdate(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8bd4` | 232 | method | hidden | `MusicViewProperties::DoSetCurrentPage(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8cbc` | 60 | method | hidden | `MusicViewProperties::SyncMusicOrigin() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8cf8` | 196 | method | hidden | `MusicViewProperties::SynchRulersAndMeasNumBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8dbc` | 424 | method | hidden | `MusicViewProperties::Home(bool, bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8f64` | 528 | method | hidden | `MusicViewProperties::GetStackBottom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9174` | 64 | method | hidden | `MusicViewProperties::SetVerticalOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d91b4` | 8 | method | hidden | `MusicViewProperties::GetCurrentPage() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d91bc` | 264 | method | hidden | `MusicViewProperties::GetPageViewStyleSize(short, HPOINT&, HPOINT*) const` | — | 1. `short`<br>2. `HPOINT&`<br>3. `HPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d92c4` | 116 | method | hidden | `MusicViewProperties::SetHorizontalPageOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9338` | 8 | method | hidden | `MusicViewProperties::GetCurrentMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9340` | 188 | method | hidden | `MusicViewProperties::PagePrevNext(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d93fc` | 260 | method | hidden | `MusicViewProperties::SetCurrentPage(short, bool, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9500` | 208 | method | hidden | `MusicViewProperties::GetMeasNumberScreenLeft(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d95d0` | 236 | method | hidden | `MusicViewProperties::GetMeasNumberScreenRight(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d96bc` | 164 | method | hidden | `MusicViewProperties::ScrollLineUpOrDown(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9760` | 200 | method | hidden | `MusicViewProperties::ScrollPageUpOrDown(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9828` | 164 | method | hidden | `MusicViewProperties::ScrollLineLeftOrRight(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d98cc` | 200 | method | hidden | `MusicViewProperties::ScrollPageLeftOrRight(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9994` | 212 | method | hidden | `MusicViewProperties::ScrollToPage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9a68` | 56 | method | hidden | `MusicViewProperties::SetCurrentMeasureAndUpdateIfDifferent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9aa0` | 220 | method | hidden | `MusicViewProperties::UpdateForCurrentMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9b7c` | 372 | method | hidden | `MusicViewProperties::DoSetVerticalOffset(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9cf0` | 172 | method | hidden | `MusicViewProperties::SetMaxMeasure(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9d9c` | 64 | method | hidden | `MusicViewProperties::SetMaxPage(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9ddc` | 640 | method | hidden | `MusicViewProperties::ScalePagePixelScrollers(HPOINT*) const` | — | 1. `HPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da05c` | 196 | method | hidden | `MusicViewProperties::CalcCurrentMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da120` | 140 | method | hidden | `MusicViewProperties::SetupScrollingType(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da1ac` | 728 | method | hidden | `MusicViewProperties::DoViewStyleSetup(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da484` | 84 | method | hidden | `ftool::FinaleTool::DoChangeViewStyle(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da4d8` | 228 | method | hidden | `MusicViewProperties::SetCurrentEnigmaPart(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da5bc` | 1,300 | method | hidden | `MusicViewProperties::RefreshForPartIDChange(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000daad0` | 176 | method | hidden | `MusicViewProperties::SetCurrentEnigmaPartToLastViewed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dab80` | 692 | method | hidden | `MusicViewProperties::ScaleVerticalScrollMax()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dae34` | 412 | method | hidden | `MusicViewProperties::CalcMusicOrigin(HPOINT*) const` | — | 1. `HPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dafd0` | 36 | method | hidden | `MusicViewProperties::SetMusicOrigin(HPOINT)` | — | 1. `HPOINT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000daff4` | 40 | method | hidden | `MusicViewProperties::GetMusicOrigin(HPOINT*)` | — | 1. `HPOINT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db01c` | 608 | method | hidden | `MusicViewProperties::MouseDown(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db27c` | 84 | method | hidden | `ftool::FinaleTool::DoMouseClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db2d0` | 136 | method | hidden | `MusicViewProperties::MouseDown(OpaqueCocoaEvent*, OpaqueCocoaView*)` | — | 1. `OpaqueCocoaEvent*`<br>2. `OpaqueCocoaView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db358` | 136 | method | hidden | `MusicViewProperties::CheckCursorOverride(bool, bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db3e0` | 1,312 | method | hidden | `MusicViewProperties::KeyDownForNonEditText(OpaqueCocoaEvent*, Document*)` | — | 1. `OpaqueCocoaEvent*`<br>2. `Document*` (layout: [Document](record-layouts.md#layout-Document)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db900` | 12 | C++ function | hidden | `SetCurrentCharCount(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db90c` | 12 | C++ function | hidden | `SetCurrentCharIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db918` | 264 | method | hidden | `MusicViewProperties::ConvertToolShortcutKey(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dba20` | 12 | C++ function | hidden | `GetKeydownMessageTime()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dba2c` | 92 | method | hidden | `MusicViewProperties::CocoaCleanupBeforeDelete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dba88` | 12 | C++ function | hidden | `GetCurrentCharCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dba94` | 12 | C++ function | hidden | `GetCurrentCharIndex()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbaa0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbab0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbac0` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbad8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbae0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbae8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbaf4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbafc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbb04` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbb0c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dbb18` | 616 | static initializer | file-local | `__GLOBAL__sub_I_UMUSICVIEW.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:49` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b08408` | 36 | cold clone | file-local | `MusicViewProperties::ScaleScrollers() (.cold.1)`<br>part of `0x1000d6bb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d6bb0; range-inference:49` |
| `0x100b0842c` | 64 | cold clone | file-local | `MusicViewProperties::DoBookmark(BOOKMARK const&) (.cold.1)`<br>part of `0x1000d7910` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d7910; range-inference:49` |
| `0x100b0846c` | 36 | cold clone | file-local | `MusicViewProperties::DoBookmark(BOOKMARK const&) (.cold.2)`<br>part of `0x1000d7910` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d7910; range-inference:49` |
| `0x100b08490` | 64 | cold clone | file-local | `MusicViewProperties::DoBookmark(BOOKMARK const&) (.cold.3)`<br>part of `0x1000d7910` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d7910; range-inference:49` |
| `0x100b084d0` | 36 | cold clone | file-local | `MusicViewProperties::DoBookmark(BOOKMARK const&) (.cold.4)`<br>part of `0x1000d7910` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d7910; range-inference:49` |
| `0x100b084f4` | 36 | cold clone | file-local | `MusicViewProperties::DoBookmark(BOOKMARK const&) (.cold.5)`<br>part of `0x1000d7910` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d7910; range-inference:49` |
| `0x100b08518` | 64 | cold clone | file-local | `MusicViewProperties::SetViewStyle(ViewStyle::Style) (.cold.1)`<br>part of `0x1000d884c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d884c; range-inference:49` |
| `0x100b08558` | 36 | cold clone | file-local | `MusicViewProperties::SetViewStyle(ViewStyle::Style) (.cold.2)`<br>part of `0x1000d884c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d884c; range-inference:49` |
| `0x100b0857c` | 64 | cold clone | file-local | `MusicViewProperties::SetViewStyle(ViewStyle::Style) (.cold.3)`<br>part of `0x1000d884c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d884c; range-inference:49` |
| `0x100b085bc` | 36 | cold clone | file-local | `MusicViewProperties::SetViewStyle(ViewStyle::Style) (.cold.4)`<br>part of `0x1000d884c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d884c; range-inference:49` |
| `0x100b085e0` | 64 | cold clone | file-local | `MusicViewProperties::SetViewStyle(ViewStyle::Style) (.cold.5)`<br>part of `0x1000d884c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d884c; range-inference:49` |
| `0x100b08620` | 36 | cold clone | file-local | `MusicViewProperties::SetViewStyle(ViewStyle::Style) (.cold.6)`<br>part of `0x1000d884c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d884c; range-inference:49` |
| `0x100b08644` | 36 | cold clone | file-local | `MusicViewProperties::GetStackBottom() const (.cold.1)`<br>part of `0x1000d8f64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000d8f64; range-inference:49` |
| `0x100b08668` | 36 | cold clone | file-local | `MusicViewProperties::RefreshForPartIDChange(short, short) (.cold.1)`<br>part of `0x1000da5bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000da5bc; range-inference:49` |
| `0x100b0868c` | 36 | cold clone | file-local | `MusicViewProperties::ScaleVerticalScrollMax() (.cold.1)`<br>part of `0x1000dab80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000dab80; range-inference:49` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102961688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029616a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029616b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029616c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029616d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029616e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029616f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029617a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029617b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029617c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029617d8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0 | zero-filled |
| `0x1029617e0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`): write 8 at +0x0 | zero-filled |
| `0x1029617e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UMUSICVIEW.CPP`) | zero-filled |
| `0x102961800` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MusicViewProperties::ConvertToolShortcutKey(unsigned short, bool)::shortcutChars` | static in `MusicViewProperties::ConvertToolShortcutKey(unsigned short, bool)` | 1 function (`MusicViewProperties::ConvertToolShortcutKey`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961808` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MusicViewProperties::ConvertToolShortcutKey(unsigned short, bool)::shortcutOptChars` | static in `MusicViewProperties::ConvertToolShortcutKey(unsigned short, bool)` | 1 function (`MusicViewProperties::ConvertToolShortcutKey`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961810` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `lastKeydownEventTime` | used only by code in this file | 2 functions (`MusicViewProperties::KeyDownForNonEditText`, `GetKeydownMessageTime`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961818` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `CurrentCharCount` | used only by code in this file | 3 functions (`MusicViewProperties::KeyDownForNonEditText`, `SetCurrentCharCount`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10296181c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `CurrentCharIndex` | used only by code in this file | 3 functions (`MusicViewProperties::KeyDownForNonEditText`, `SetCurrentCharIndex`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
