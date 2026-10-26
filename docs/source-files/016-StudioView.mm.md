# StudioView.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 16 of 635 · previous: [FCMixerWindowController.mm](015-FCMixerWindowController.mm.md) · next: [ahLib_UTest.cpp](017-ahLib_UTest.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10003f970` |
| End (exclusive) | `0x100041d08` |
| Bytes | 9,112 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_StudioView.mm` at `0x100041ae0`, 552 bytes |
| Types | static initializer 1, constructor 4, destructor 10, method 25, C function 1, Objective-C method 28, template instantiation 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 78 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 44, file-local 32 |
| Main owners | `StudioView` 28, `TextEdit` 13, `IntegerTextEdit` 10, `RealTextEdit` 10, `FinVector<INSTUSED>` 3 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 75, return types for 43; see [record layouts](record-layouts.md) |
| Objective-C classes | [`StudioView`](objective-c-classes.md#class-StudioView) |
| Data placed here | 32 objects: file-local static 21, typeinfo 4, typeinfo name 3, vtable 4 |
| Data bytes | 379 exact, plus at most 344 more |
| Exception tables | 9 (312 bytes) |
| Objective-C metadata | `StudioView` 8 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10003f970` | 252 | constructor | hidden | `TextEdit::TextEdit(ECNTL, bool)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fa6c` | 28 | destructor | hidden | `TextEdit::~TextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fa88` | 28 | destructor | hidden | `TextEdit::~TextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003faa4` | 16 | destructor | hidden | `TextEdit::~TextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fab4` | 36 | method | hidden | `TextEdit::Activate(unsigned char, bool)` | — | 1. `unsigned char`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fad8` | 4 | method | hidden | `TextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fadc` | 56 | method | hidden | `TextEdit::GetOwningWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fb14` | 8 | method | hidden | `TextEdit::SetTarget(Target*)` | — | 1. `Target*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fb1c` | 288 | method | hidden | `TextEdit::GetCText(char*, long)` | — | 1. `char*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fc3c` | 72 | method | hidden | `TextEdit::SetCText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fc84` | 132 | constructor | hidden | `IntegerTextEdit::IntegerTextEdit(ECNTL, bool, long, long, long)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool`<br>3. `long`<br>4. `long`<br>5. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fd08` | 184 | method | hidden | `IntegerTextEdit::ValueToTERec(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fdc0` | 208 | method | hidden | `IntegerTextEdit::IsValid(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fe90` | 64 | method | hidden | `IntegerTextEdit::RangeCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fed0` | 112 | method | hidden | `IntegerTextEdit::TERecToValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ff40` | 48 | method | hidden | `IntegerTextEdit::InvalidAlert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ff70` | 4 | method | hidden | `IntegerTextEdit::GetValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ff74` | 88 | method | hidden | `IntegerTextEdit::SetValue(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ffcc` | 144 | constructor | hidden | `RealTextEdit::RealTextEdit(ECNTL, bool, long, long, long)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool`<br>3. `long`<br>4. `long`<br>5. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004005c` | 156 | method | hidden | `RealTextEdit::ValueToTERec(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000400f8` | 252 | method | hidden | `RealTextEdit::IsValid(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000401f4` | 68 | method | hidden | `RealTextEdit::RangeCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040238` | 104 | method | hidden | `RealTextEdit::TERecToValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000402a0` | 52 | method | hidden | `RealTextEdit::InvalidAlert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000402d4` | 4 | method | hidden | `RealTextEdit::GetValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000402d8` | 108 | method | hidden | `RealTextEdit::SetValue(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040344` | 28 | destructor | hidden | `IntegerTextEdit::~IntegerTextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040360` | 16 | destructor | hidden | `IntegerTextEdit::~IntegerTextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040370` | 28 | destructor | hidden | `RealTextEdit::~RealTextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004038c` | 16 | destructor | hidden | `RealTextEdit::~RealTextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004039c` | 8 | method | hidden | `TextEdit::IsValid(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000403a4` | 8 | method | hidden | `TextEdit::RangeCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000403ac` | 4 | method | hidden | `TextEdit::InvalidAlert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000403b0` | 112 | Objective-C method | file-local | `-[StudioView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040420` | 116 | Objective-C method | file-local | `-[StudioView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040494` | 8 | Objective-C method | file-local | `+[StudioView isCompatibleWithResponsiveScrolling]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004049c` | 164 | Objective-C method | file-local | `-[StudioView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040540` | 8 | Objective-C method | file-local | `-[StudioView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040548` | 208 | Objective-C method | file-local | `-[StudioView startTimer]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040618` | 56 | Objective-C method | file-local | `-[StudioView stopTimer]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040650` | 396 | Objective-C method | file-local | `-[StudioView meterTimer]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000407dc` | 1,384 | Objective-C method | file-local | `-[StudioView addMCMsToStudioView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040d44` | 360 | Objective-C method | file-local | `-[StudioView removeMCMsFromStudioView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040eac` | 184 | Objective-C method | file-local | `-[StudioView refreshMCMs]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040f64` | 188 | Objective-C method | file-local | `-[StudioView alignStudioViewScrollingDocumentViewWithView:]` | `void` | alignStudioViewScrollingDocumentViewWithView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041020` | 308 | Objective-C method | file-local | `-[StudioView getMCMForStaffWithIndex:]` | `id` | getMCMForStaffWithIndex: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041154` | 4 | Objective-C method | file-local | `-[StudioView adjustMCMContent]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041158` | 132 | Objective-C method | file-local | `-[StudioView updateChangeChannelSpecAtStaffIndex:AtLayer:AtControlNum:]` | `void` | updateChangeChannelSpecAtStaffIndex: `int`<br>AtLayer: `int`<br>AtControlNum: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000411dc` | 60 | Objective-C method | file-local | `-[StudioView updateChangeStaffPatchAtStaffIndex:AtLayer:]` | `void` | updateChangeStaffPatchAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041218` | 60 | Objective-C method | file-local | `-[StudioView updateChangeSoloAtStaffIndex:AtLayer:]` | `void` | updateChangeSoloAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041254` | 60 | Objective-C method | file-local | `-[StudioView updateChangeRecordAtStaffIndex:AtLayer:]` | `void` | updateChangeRecordAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041290` | 60 | Objective-C method | file-local | `-[StudioView updateChangeRecordChannelAtStaffIndex:AtLayer:]` | `void` | updateChangeRecordChannelAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000412cc` | 4 | Objective-C method | file-local | `-[StudioView updateChangeVelocityAtStaffIndex:AtLayer:]` | `void` | updateChangeVelocityAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000412d0` | 4 | Objective-C method | file-local | `-[StudioView updateChangeStaffInstrumentAtStaffIndex:AtLayer:]` | `void` | updateChangeStaffInstrumentAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000412d4` | 60 | Objective-C method | file-local | `-[StudioView updateChangeStaffVirtualChannelAtStaffIndex:AtLayer:]` | `void` | updateChangeStaffVirtualChannelAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041310` | 60 | Objective-C method | file-local | `-[StudioView updateChangeMuteAtStaffIndex:AtLayer:]` | `void` | updateChangeMuteAtStaffIndex: `int`<br>AtLayer: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004134c` | 4 | Objective-C method | file-local | `-[StudioView updateChangeSplitType]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041350` | 20 | Objective-C method | file-local | `-[StudioView docID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041364` | 16 | Objective-C method | file-local | `-[StudioView setDocID:]` | `void` | setDocID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041374` | 20 | Objective-C method | file-local | `-[StudioView isAudioTrackVisible]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041388` | 16 | Objective-C method | file-local | `-[StudioView setIsAudioTrackVisible:]` | `void` | setIsAudioTrackVisible: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041398` | 112 | constructor | hidden | `egraf::EScaleSaver::EScaleSaver(double, bool)` | none (constructor) | 1. `double`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041408` | 260 | method | hidden | `egraf::EScaleValues::SetScaling(double, bool) const` | — | 1. `double`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004150c` | 52 | destructor | hidden | `egraf::EScaleSaver::~EScaleSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041540` | 400 | method | hidden | `egraf::EScaleValues::SetScaling(egraf::GScaling&) const` | — | 1. `egraf::GScaling&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000416d0` | 60 | destructor | hidden | `FinVector<INSTUSED>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004170c` | 60 | destructor | hidden | `FinVector<INSTUSED>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041748` | 12 | template instantiation | hidden | `FinVector<INSTUSED>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041754` | 60 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100041790` | 456 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100041958` | 140 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__swap_out_circular_buffer(std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>&)` | — | 1. `std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000419e4` | 120 | library | hidden | `std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<INSTUSED>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<INSTUSED>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100041a5c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100041aa4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100041ad0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100041ae0` | 552 | static initializer | file-local | `__GLOBAL__sub_I_StudioView.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:16` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b06a20` | 52 | cold clone | file-local | `-[StudioView addMCMsToStudioView].cold.1`<br>part of `0x1000407dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000407dc; range-inference:16` |
| `0x100b06a54` | 52 | cold clone | file-local | `-[StudioView addMCMsToStudioView].cold.2`<br>part of `0x1000407dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000407dc; range-inference:16` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26f5c` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IntegerTextEdit` | most functions of `IntegerTextEdit` are here |  | `15IntegerTextEdit` |
| `0x100c26f6e` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextEdit` | most functions of `TextEdit` are here |  | `8TextEdit` |
| `0x100c26f78` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RealTextEdit` | most functions of `RealTextEdit` are here |  | `12RealTextEdit` |
| `0x1028ce418` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextEdit` | used by code in this file only | 10 functions (`TextEdit::TextEdit`, `TextEdit::~TextEdit`, …) | 1 group, 7 slots; see Classes |
| `0x1028ce460` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IntegerTextEdit` | used by code in this file only | 1 function (`IntegerTextEdit::IntegerTextEdit`) | 1 group, 7 slots; see Classes |
| `0x1028ce4a8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RealTextEdit` | used by code in this file only | 1 function (`RealTextEdit::RealTextEdit`) | 1 group, 7 slots; see Classes |
| `0x1028ce4f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextEdit` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 494) | 6 functions (`PlaybackControls::SetEndingMeasPoint`, `PlaybackControls::GetEndingMeasPoint`, …) | no base |
| `0x1028ce500` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IntegerTextEdit` | most functions of `IntegerTextEdit` are here |  | single base: `TextEdit` (public) |
| `0x1028ce518` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RealTextEdit` | most functions of `RealTextEdit` are here |  | single base: `TextEdit` (public) |
| `0x1028ce530` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<INSTUSED>` | virtual functions of `FinVector<INSTUSED>` are in this file | 142 functions (`-[StudioView addMCMsToStudioView]`, `FinVector<INSTUSED>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ce558` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<INSTUSED>` | most functions of `FinVector<INSTUSED>` are here |  | no base |
| `0x10295cb38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`) | zero-filled |
| `0x10295cb50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cb60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cb70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cb80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cb90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cbb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cbc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cbd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cbe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cbf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cc80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StudioView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TextEdit`

Vtable `0x1028ce418`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TextEdit::~TextEdit()` | [16](016-StudioView.mm.md) |
| 0 (0) | 1 | function `TextEdit::~TextEdit()` | [16](016-StudioView.mm.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `TextEdit::BecomeCurrentTarget(unsigned char)` | [16](016-StudioView.mm.md) |
| 0 (0) | 4 | function `TextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `TextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `TextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `IntegerTextEdit`

Vtable `0x1028ce460`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `TextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `IntegerTextEdit::~IntegerTextEdit()` | [16](016-StudioView.mm.md) |
| 0 (0) | 1 | function `IntegerTextEdit::~IntegerTextEdit()` | [16](016-StudioView.mm.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `TextEdit::BecomeCurrentTarget(unsigned char)` | [16](016-StudioView.mm.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `IntegerTextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `RealTextEdit`

Vtable `0x1028ce4a8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `TextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RealTextEdit::~RealTextEdit()` | [16](016-StudioView.mm.md) |
| 0 (0) | 1 | function `RealTextEdit::~RealTextEdit()` | [16](016-StudioView.mm.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `TextEdit::BecomeCurrentTarget(unsigned char)` | [16](016-StudioView.mm.md) |
| 0 (0) | 4 | function `RealTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `RealTextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `RealTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `FinVector<INSTUSED>`

Vtable `0x1028ce530`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<INSTUSED>::~FinVector()` | [16](016-StudioView.mm.md) |
| 0 (0) | 1 | function `FinVector<INSTUSED>::~FinVector()` | [16](016-StudioView.mm.md) |
| 0 (0) | 2 | function `FinVector<INSTUSED>::SetSize(int)` | [16](016-StudioView.mm.md) |

</details>
