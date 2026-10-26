# StudioView.mm

[Index](../SOURCE-FILES.md) · range 16 of 635 · previous: [FCMixerWindowController.mm](015-FCMixerWindowController.mm.md) · next: [ahLib_UTest.cpp](017-ahLib_UTest.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10003f970` |
| End (exclusive) | `0x100041d08` |
| Bytes | 9,112 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_StudioView.mm` at `0x100041ae0`, 552 bytes |
| Types | static initializer 1, constructor 4, destructor 10, method 25, C function 1, Objective-C method 28, template instantiation 1, library 6 |
| Linkage | hidden 44, file-local 32 |
| Main owners | `StudioView` 28, `TextEdit` 13, `IntegerTextEdit` 10, `RealTextEdit` 10, `FinVector<INSTUSED>` 3 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10003f970` | 252 | constructor | hidden | `TextEdit::TextEdit(ECNTL, bool)` |
| `0x10003fa6c` | 28 | destructor | hidden | `TextEdit::~TextEdit()` |
| `0x10003fa88` | 28 | destructor | hidden | `TextEdit::~TextEdit()` |
| `0x10003faa4` | 16 | destructor | hidden | `TextEdit::~TextEdit()` |
| `0x10003fab4` | 36 | method | hidden | `TextEdit::Activate(unsigned char, bool)` |
| `0x10003fad8` | 4 | method | hidden | `TextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x10003fadc` | 56 | method | hidden | `TextEdit::GetOwningWindow()` |
| `0x10003fb14` | 8 | method | hidden | `TextEdit::SetTarget(Target*)` |
| `0x10003fb1c` | 288 | method | hidden | `TextEdit::GetCText(char*, long)` |
| `0x10003fc3c` | 72 | method | hidden | `TextEdit::SetCText(char const*)` |
| `0x10003fc84` | 132 | constructor | hidden | `IntegerTextEdit::IntegerTextEdit(ECNTL, bool, long, long, long)` |
| `0x10003fd08` | 184 | method | hidden | `IntegerTextEdit::ValueToTERec(long)` |
| `0x10003fdc0` | 208 | method | hidden | `IntegerTextEdit::IsValid(bool)` |
| `0x10003fe90` | 64 | method | hidden | `IntegerTextEdit::RangeCheck()` |
| `0x10003fed0` | 112 | method | hidden | `IntegerTextEdit::TERecToValue()` |
| `0x10003ff40` | 48 | method | hidden | `IntegerTextEdit::InvalidAlert()` |
| `0x10003ff70` | 4 | method | hidden | `IntegerTextEdit::GetValue()` |
| `0x10003ff74` | 88 | method | hidden | `IntegerTextEdit::SetValue(long)` |
| `0x10003ffcc` | 144 | constructor | hidden | `RealTextEdit::RealTextEdit(ECNTL, bool, long, long, long)` |
| `0x10004005c` | 156 | method | hidden | `RealTextEdit::ValueToTERec(double)` |
| `0x1000400f8` | 252 | method | hidden | `RealTextEdit::IsValid(bool)` |
| `0x1000401f4` | 68 | method | hidden | `RealTextEdit::RangeCheck()` |
| `0x100040238` | 104 | method | hidden | `RealTextEdit::TERecToValue()` |
| `0x1000402a0` | 52 | method | hidden | `RealTextEdit::InvalidAlert()` |
| `0x1000402d4` | 4 | method | hidden | `RealTextEdit::GetValue()` |
| `0x1000402d8` | 108 | method | hidden | `RealTextEdit::SetValue(double)` |
| `0x100040344` | 28 | destructor | hidden | `IntegerTextEdit::~IntegerTextEdit()` |
| `0x100040360` | 16 | destructor | hidden | `IntegerTextEdit::~IntegerTextEdit()` |
| `0x100040370` | 28 | destructor | hidden | `RealTextEdit::~RealTextEdit()` |
| `0x10004038c` | 16 | destructor | hidden | `RealTextEdit::~RealTextEdit()` |
| `0x10004039c` | 8 | method | hidden | `TextEdit::IsValid(bool)` |
| `0x1000403a4` | 8 | method | hidden | `TextEdit::RangeCheck()` |
| `0x1000403ac` | 4 | method | hidden | `TextEdit::InvalidAlert()` |
| `0x1000403b0` | 112 | Objective-C method | file-local | `-[StudioView awakeFromNib]` |
| `0x100040420` | 116 | Objective-C method | file-local | `-[StudioView dealloc]` |
| `0x100040494` | 8 | Objective-C method | file-local | `+[StudioView isCompatibleWithResponsiveScrolling]` |
| `0x10004049c` | 164 | Objective-C method | file-local | `-[StudioView drawRect:]` |
| `0x100040540` | 8 | Objective-C method | file-local | `-[StudioView isFlipped]` |
| `0x100040548` | 208 | Objective-C method | file-local | `-[StudioView startTimer]` |
| `0x100040618` | 56 | Objective-C method | file-local | `-[StudioView stopTimer]` |
| `0x100040650` | 396 | Objective-C method | file-local | `-[StudioView meterTimer]` |
| `0x1000407dc` | 1,384 | Objective-C method | file-local | `-[StudioView addMCMsToStudioView]` |
| `0x100040d44` | 360 | Objective-C method | file-local | `-[StudioView removeMCMsFromStudioView]` |
| `0x100040eac` | 184 | Objective-C method | file-local | `-[StudioView refreshMCMs]` |
| `0x100040f64` | 188 | Objective-C method | file-local | `-[StudioView alignStudioViewScrollingDocumentViewWithView:]` |
| `0x100041020` | 308 | Objective-C method | file-local | `-[StudioView getMCMForStaffWithIndex:]` |
| `0x100041154` | 4 | Objective-C method | file-local | `-[StudioView adjustMCMContent]` |
| `0x100041158` | 132 | Objective-C method | file-local | `-[StudioView updateChangeChannelSpecAtStaffIndex:AtLayer:AtControlNum:]` |
| `0x1000411dc` | 60 | Objective-C method | file-local | `-[StudioView updateChangeStaffPatchAtStaffIndex:AtLayer:]` |
| `0x100041218` | 60 | Objective-C method | file-local | `-[StudioView updateChangeSoloAtStaffIndex:AtLayer:]` |
| `0x100041254` | 60 | Objective-C method | file-local | `-[StudioView updateChangeRecordAtStaffIndex:AtLayer:]` |
| `0x100041290` | 60 | Objective-C method | file-local | `-[StudioView updateChangeRecordChannelAtStaffIndex:AtLayer:]` |
| `0x1000412cc` | 4 | Objective-C method | file-local | `-[StudioView updateChangeVelocityAtStaffIndex:AtLayer:]` |
| `0x1000412d0` | 4 | Objective-C method | file-local | `-[StudioView updateChangeStaffInstrumentAtStaffIndex:AtLayer:]` |
| `0x1000412d4` | 60 | Objective-C method | file-local | `-[StudioView updateChangeStaffVirtualChannelAtStaffIndex:AtLayer:]` |
| `0x100041310` | 60 | Objective-C method | file-local | `-[StudioView updateChangeMuteAtStaffIndex:AtLayer:]` |
| `0x10004134c` | 4 | Objective-C method | file-local | `-[StudioView updateChangeSplitType]` |
| `0x100041350` | 20 | Objective-C method | file-local | `-[StudioView docID]` |
| `0x100041364` | 16 | Objective-C method | file-local | `-[StudioView setDocID:]` |
| `0x100041374` | 20 | Objective-C method | file-local | `-[StudioView isAudioTrackVisible]` |
| `0x100041388` | 16 | Objective-C method | file-local | `-[StudioView setIsAudioTrackVisible:]` |
| `0x100041398` | 112 | constructor | hidden | `egraf::EScaleSaver::EScaleSaver(double, bool)` |
| `0x100041408` | 260 | method | hidden | `egraf::EScaleValues::SetScaling(double, bool) const` |
| `0x10004150c` | 52 | destructor | hidden | `egraf::EScaleSaver::~EScaleSaver()` |
| `0x100041540` | 400 | method | hidden | `egraf::EScaleValues::SetScaling(egraf::GScaling&) const` |
| `0x1000416d0` | 60 | destructor | hidden | `FinVector<INSTUSED>::~FinVector()` |
| `0x10004170c` | 60 | destructor | hidden | `FinVector<INSTUSED>::~FinVector()` |
| `0x100041748` | 12 | template instantiation | hidden | `FinVector<INSTUSED>::SetSize(int)` |
| `0x100041754` | 60 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::resize(unsigned long)` |
| `0x100041790` | 456 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__append(unsigned long)` |
| `0x100041958` | 140 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__swap_out_circular_buffer(std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>&)` |
| `0x1000419e4` | 120 | library | hidden | `std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<INSTUSED>&)` |
| `0x100041a5c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100041aa4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100041ad0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100041ae0` | 552 | static initializer | file-local | `__GLOBAL__sub_I_StudioView.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b06a20` | 52 | cold clone | file-local | `-[StudioView addMCMsToStudioView].cold.1`<br>part of `0x1000407dc` |
| `0x100b06a54` | 52 | cold clone | file-local | `-[StudioView addMCMsToStudioView].cold.2`<br>part of `0x1000407dc` |
