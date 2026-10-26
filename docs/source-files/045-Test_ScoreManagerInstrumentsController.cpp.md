# Test_ScoreManagerInstrumentsController.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 45 of 635 · previous: [CocoaFromCarbonUtilities.mm](044-CocoaFromCarbonUtilities.mm.md) · next: [ENIGMAMIDI.CPP](046-ENIGMAMIDI.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000c2324` |
| End (exclusive) | `0x1000d01f4` |
| Bytes | 57,040 |
| Functions | 181 (181 names) |
| Static initializer | `__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp` at `0x1000cfc08`, 1,516 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 19, destructor 48, method 27, operator 2, C++ function 4, C function 14, Objective-C method 43, library 22 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 226 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 115, file-local 66 |
| Main owners | `FCSpeedyOptionsDlgController` 22, (unqualified) 20, `FCMidiModifiersDlgController` 17, `fcdlg::ShareUploadedDocPage` 7, `std::__1::deque<short, std::__1::allocator<short>>` 7 |
| Cold parts at the end of the code | 45 (1,732 bytes) |
| Signatures | parameter types for 167, return types for 117; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCMidiModifiersDlgController`](objective-c-classes.md#class-FCMidiModifiersDlgController), [`FCSpeedyOptionsDlgController`](objective-c-classes.md#class-FCSpeedyOptionsDlgController), [`NSImage`](objective-c-classes.md#class-NSImage) |
| Data placed here | 116 objects: file-local static 28, function-local static 2, global 18, guard variable 2, typeinfo 22, typeinfo name 22, vtable 22 |
| Data bytes | 3,223 exact, plus at most 1,144 more |
| Exception tables | 50 (4,300 bytes) |
| Objective-C metadata | `FCSpeedyOptionsDlgController` 22, `FCMidiModifiersDlgController` 8 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000c2324` | 52 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c2358` | 68 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c239c` | 480 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c257c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000c2618` | 240 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c2708` | 1,028 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onInitDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c2b0c` | 16 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c2b1c` | 1,172 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c2fb0` | 12 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c2fbc` | 360 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onSpeedyFrameValueChange:]` | `void` | onSpeedyFrameValueChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3124` | 564 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController OnUseMidiModKeys:]` | `void` | OnUseMidiModKeys: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3358` | 504 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onCreateKeyMap:]` | `void` | onCreateKeyMap: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3550` | 468 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onEditKeyMap:]` | `void` | onEditKeyMap: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3724` | 336 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController onDeleteKeyMap:]` | `void` | onDeleteKeyMap: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3874` | 464 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a44` | 16 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController lastValidMaxPercentage]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a54` | 12 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController setLastValidMaxPercentage:]` | `void` | setLastValidMaxPercentage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a60` | 16 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController lastValidMinPercentage]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a70` | 12 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController setLastValidMinPercentage:]` | `void` | setLastValidMinPercentage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a7c` | 16 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController lastValidFixedScale]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a8c` | 12 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController setLastValidFixedScale:]` | `void` | setLastValidFixedScale: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3a98` | 44 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3ac4` | 32 | Objective-C method | file-local | `-[FCSpeedyOptionsDlgController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3ae4` | 52 | Objective-C method | file-local | `-[FCMidiModifiersDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3b18` | 52 | Objective-C method | file-local | `-[FCMidiModifiersDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3b4c` | 48 | Objective-C method | file-local | `-[FCMidiModifiersDlgController initWithKeyTable:tableList:]` | `void` | initWithKeyTable: `struct SPEEDYMIDIKEYTABLE *` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE))<br>tableList: `const void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3b7c` | 516 | Objective-C method | file-local | `-[FCMidiModifiersDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3d80` | 216 | Objective-C method | file-local | `-[FCMidiModifiersDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c3e58` | 2,872 | Objective-C method | file-local | `-[FCMidiModifiersDlgController onInitDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c4990` | 16 | Objective-C method | file-local | `-[FCMidiModifiersDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c49a0` | 2,344 | Objective-C method | file-local | `-[FCMidiModifiersDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c52c8` | 12 | Objective-C method | file-local | `-[FCMidiModifiersDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c52d4` | 88 | Objective-C method | file-local | `-[FCMidiModifiersDlgController onListen:]` | `void` | onListen: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c532c` | 260 | Objective-C method | file-local | `-[FCMidiModifiersDlgController listenMIDINote:]` | `void` | listenMIDINote: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5430` | 316 | Objective-C method | file-local | `-[FCMidiModifiersDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c556c` | 152 | Objective-C method | file-local | `-[FCMidiModifiersDlgController isValidMidiModifier:]` | `bool` | isValidMidiModifier: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5604` | 16 | Objective-C method | file-local | `-[FCMidiModifiersDlgController lastValidMidiModifierValues]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5614` | 12 | Objective-C method | file-local | `-[FCMidiModifiersDlgController setLastValidMidiModifierValues:]` | `void` | setLastValidMidiModifierValues: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5620` | 44 | Objective-C method | file-local | `-[FCMidiModifiersDlgController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c564c` | 32 | Objective-C method | file-local | `-[FCMidiModifiersDlgController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c566c` | 428 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<SPEEDYMIDIKEYTABLE*>::value && is_constructible<SPEEDYMIDIKEYTABLE, std::__1::iterator_traits<SPEEDYMIDIKEYTABLE*>::reference>::value, void>::type std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::assign<SPEEDYMIDIKEYTABLE*>(SPEEDYMIDIKEYTABLE*, SPEEDYMIDIKEYTABLE*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<SPEEDYMIDIKEYTABLE*>::value && is_constructible<SPEEDYMIDIKEYTABLE, std::__1::iterator_traits<SPEEDYMIDIKEYTABLE*>::reference>::value, void>::type` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | 1. `SPEEDYMIDIKEYTABLE*` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE))<br>2. `SPEEDYMIDIKEYTABLE*` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000c5818` | 24 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5830` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5840` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c584c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c585c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5864` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c586c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5874` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c587c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5884` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5890` | 36 | Objective-C method | file-local | `+[NSImage(MMExtensions) clefImage:]` | `id` | clefImage: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c58b4` | 24 | Objective-C method | file-local | `+[NSImage(MMExtensions) clefImage:size:]` | `id` | clefImage: `short`<br>size: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c58cc` | 484 | Objective-C method | file-local | `+[NSImage(MMExtensions) clefImage:size:usingClefDef:]` | `id` | clefImage: `short`<br>size: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize))<br>usingClefDef: `struct CLEFDEF *` (layout: [CLEFDEF](record-layouts.md#layout-CLEFDEF)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5ab0` | 596 | Objective-C method | file-local | `+[NSImage(MMExtensions) drawClef:InContext:size:usingClefDef:]` | `void` | drawClef: `short`<br>InContext: `struct CGContext *`<br>size: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize))<br>usingClefDef: `struct CLEFDEF *` (layout: [CLEFDEF](record-layouts.md#layout-CLEFDEF)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5d04` | 20 | constructor | hidden | `OBJLIST::OBJLIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5d18` | 96 | destructor | hidden | `OBJLIST::~OBJLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5d78` | 104 | method | hidden | `OBJLIST::DisposeAllObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5de0` | 60 | destructor | hidden | `FinVector<FINOBJECT*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5e1c` | 4 | destructor | hidden | `OBJLIST::~OBJLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5e20` | 20 | destructor | hidden | `OBJLIST::~OBJLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5e34` | 24 | method | hidden | `OBJLIST::DisposeObject(FINOBJECT*)` | — | 1. `FINOBJECT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5e4c` | 60 | destructor | hidden | `FinVector<FINOBJECT*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5e88` | 60 | destructor | hidden | `FinVector<FINOBJECT*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5ec4` | 24 | C++ function | hidden | `DeathAlert(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5edc` | 292 | C++ function | file-local | `ErrorAlertMessage(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6000` | 20 | C++ function | hidden | `ErrorAlert(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6014` | 64 | method | hidden | `fcdlg::ShareUploadedDocPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6054` | 96 | method | hidden | `fcdlg::ShareUploadedDocPage::OnSharePrivatelyClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c60b4` | 100 | method | hidden | `fcdlg::ShareUploadedDocPage::OnCreatePublicLinkClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6118` | 8 | method | hidden | `fcdlg::ShareUploadedDocPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6120` | 172 | method | hidden | `fcdlg::ShareUploadedDocPage::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c61cc` | 4 | destructor | hidden | `fcdlg::ShareUploadedDocPage::~ShareUploadedDocPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c61d0` | 20 | destructor | hidden | `fcdlg::ShareUploadedDocPage::~ShareUploadedDocPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c61e4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000c6218` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c62d0` | 220 | method | hidden | `MockScoreManagerInstrumentsController::InitMockStaves()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c63ac` | 120 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::push_back(short&&)` | — | 1. `short&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000c6424` | 48 | destructor | hidden | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::~FinaleAllSameInstShouldHaveOrchGroupOnlyTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6454` | 2,140 | method | hidden | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6cb0` | 176 | C++ function | file-local | `SetInstrumentUUIDAtSlot(FinString const&, short)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6d60` | 292 | operator | hidden | `FinVector<FCPartNode>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6e84` | 276 | operator | hidden | `FinVector<FCPartNodeGroup>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6f98` | 4 | destructor | hidden | `FCPartNodeGroup::~FCPartNodeGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6f9c` | 4 | destructor | hidden | `FCPartNode::~FCPartNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6fa0` | 48 | destructor | hidden | `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c6fd0` | 48 | destructor | hidden | `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::~FinaleUnrelatedInstShouldHaveOwnPartNodeTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7000` | 1,072 | method | hidden | `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7430` | 48 | destructor | hidden | `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::~FinaleInstsInSameFamilyShouldHaveOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7460` | 692 | method | hidden | `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7714` | 48 | destructor | hidden | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7744` | 1,724 | method | hidden | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7e00` | 48 | destructor | hidden | `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c7e30` | 1,244 | method | hidden | `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c830c` | 48 | destructor | hidden | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c833c` | 708 | method | hidden | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c8600` | 48 | destructor | hidden | `FinaleTwoPianoStavesShouldHavePianoGroupTest::~FinaleTwoPianoStavesShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c8630` | 2,364 | method | hidden | `FinaleTwoPianoStavesShouldHavePianoGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c8f6c` | 48 | destructor | hidden | `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::~FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c8f9c` | 2,088 | method | hidden | `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c97c4` | 48 | destructor | hidden | `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::~FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c97f4` | 1,236 | method | hidden | `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c9cc8` | 48 | destructor | hidden | `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::~FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c9cf8` | 1,936 | method | hidden | `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ca488` | 48 | destructor | hidden | `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffShouldHaveItsOwnNodeTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ca4b8` | 716 | method | hidden | `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ca784` | 48 | destructor | hidden | `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ca7b4` | 924 | method | hidden | `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cab50` | 48 | destructor | hidden | `FinaleOneOrganShouldHaveTwoGroupsTest::~FinaleOneOrganShouldHaveTwoGroupsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cab80` | 2,816 | method | hidden | `FinaleOneOrganShouldHaveTwoGroupsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cb680` | 48 | destructor | hidden | `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::~FinaleTwoOrgansShouldEachHaveTwoGroupsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cb6b0` | 2,484 | method | hidden | `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cc064` | 48 | destructor | hidden | `FinaleTwoOrganStavesShouldHavePianoGroupTest::~FinaleTwoOrganStavesShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cc094` | 2,036 | method | hidden | `FinaleTwoOrganStavesShouldHavePianoGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cc888` | 48 | destructor | hidden | `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::~FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cc8b8` | 1,428 | method | hidden | `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cce4c` | 48 | destructor | hidden | `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::~FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cce7c` | 1,496 | method | hidden | `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cd454` | 48 | destructor | hidden | `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::~FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cd484` | 1,324 | method | hidden | `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cd9b0` | 48 | destructor | hidden | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::~FinaleAllSameInstShouldHaveOrchGroupOnlyTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cd9e0` | 48 | destructor | hidden | `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::~FinaleUnrelatedInstShouldHaveOwnPartNodeTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cda10` | 48 | destructor | hidden | `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::~FinaleInstsInSameFamilyShouldHaveOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cda40` | 48 | destructor | hidden | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cda70` | 48 | destructor | hidden | `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdaa0` | 48 | destructor | hidden | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdad0` | 48 | destructor | hidden | `FinaleTwoPianoStavesShouldHavePianoGroupTest::~FinaleTwoPianoStavesShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdb00` | 48 | destructor | hidden | `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::~FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdb30` | 48 | destructor | hidden | `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::~FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdb60` | 48 | destructor | hidden | `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::~FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdb90` | 48 | destructor | hidden | `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffShouldHaveItsOwnNodeTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdbc0` | 48 | destructor | hidden | `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdbf0` | 48 | destructor | hidden | `FinaleOneOrganShouldHaveTwoGroupsTest::~FinaleOneOrganShouldHaveTwoGroupsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdc20` | 48 | destructor | hidden | `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::~FinaleTwoOrgansShouldEachHaveTwoGroupsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdc50` | 48 | destructor | hidden | `FinaleTwoOrganStavesShouldHavePianoGroupTest::~FinaleTwoOrganStavesShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdc80` | 48 | destructor | hidden | `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::~FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdcb0` | 48 | destructor | hidden | `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::~FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdce0` | 48 | destructor | hidden | `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::~FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdd10` | 48 | destructor | hidden | `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdd40` | 16 | method | hidden | `MockScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | — | 1. `std::__1::deque<short, std::__1::allocator<short>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cdd50` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cdd98` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cddc4` | 108 | constructor | hidden | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::FinaleAllSameInstShouldHaveOrchGroupOnlyTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cde30` | 72 | library | hidden | `std::__1::__deque_base<short, std::__1::allocator<short>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cde78` | 224 | library | hidden | `std::__1::__deque_base<short, std::__1::allocator<short>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cdf58` | 76 | library | hidden | `std::__1::__split_buffer<short*, std::__1::allocator<short*>>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cdfa4` | 108 | constructor | hidden | `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::FinaleUnrelatedInstShouldHaveOwnPartNodeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce010` | 108 | constructor | hidden | `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::FinaleInstsInSameFamilyShouldHaveOrchGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce07c` | 108 | constructor | hidden | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce0e8` | 108 | constructor | hidden | `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce154` | 108 | constructor | hidden | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce1c0` | 108 | constructor | hidden | `FinaleTwoPianoStavesShouldHavePianoGroupTest::FinaleTwoPianoStavesShouldHavePianoGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce22c` | 108 | constructor | hidden | `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce298` | 108 | constructor | hidden | `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce304` | 108 | constructor | hidden | `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce370` | 108 | constructor | hidden | `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::FinaleSinglePianoStaffShouldHaveItsOwnNodeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce3dc` | 108 | constructor | hidden | `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce448` | 108 | constructor | hidden | `FinaleOneOrganShouldHaveTwoGroupsTest::FinaleOneOrganShouldHaveTwoGroupsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce4b4` | 108 | constructor | hidden | `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::FinaleTwoOrgansShouldEachHaveTwoGroupsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce520` | 108 | constructor | hidden | `FinaleTwoOrganStavesShouldHavePianoGroupTest::FinaleTwoOrganStavesShouldHavePianoGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce58c` | 108 | constructor | hidden | `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce5f8` | 108 | constructor | hidden | `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce664` | 108 | constructor | hidden | `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000ce6d0` | 808 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ce9f8` | 292 | library | hidden | `std::__1::__split_buffer<short*, std::__1::allocator<short*>>::push_back(short*&&)` | — | 1. `short*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ceb1c` | 296 | library | hidden | `std::__1::__split_buffer<short*, std::__1::allocator<short*>>::push_front(short*&&)` | — | 1. `short*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cec44` | 292 | library | hidden | `std::__1::__split_buffer<short*, std::__1::allocator<short*>&>::push_back(short*&&)` | — | 1. `short*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ced68` | 296 | library | hidden | `std::__1::__split_buffer<short*, std::__1::allocator<short*>&>::push_front(short* const&)` | — | 1. `short* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cee90` | 152 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::operator=(std::__1::deque<short, std::__1::allocator<short>> const&)` | — | 1. `std::__1::deque<short, std::__1::allocator<short>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cef28` | 416 | library | hidden | `void std::__1::deque<short, std::__1::allocator<short>>::assign<std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>>(std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::enable_if<__is_cpp17_random_access_iterator<std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>>::value, void>::type*)` | `void` | 1. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>3. `std::__1::enable_if<__is_cpp17_random_access_iterator<std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cf0c8` | 280 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::copy<short, short const*, short const&, short const* const*, long, 2048l, short, short*, short&, short**, long, 2048l>(std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cf1e0` | 352 | library | hidden | `void std::__1::deque<short, std::__1::allocator<short>>::__append<std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>>(std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>>::value, void>::type*)` | `void` | 1. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>3. `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cf340` | 392 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__erase_to_end(std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>)` | — | 1. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cf4c8` | 252 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::copy<short const*, short, short*, short&, short**, long, 2048l>(short const*, short const*, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::enable_if<__is_cpp17_random_access_iterator<short const*>::value, void>::type*)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `short const*`<br>2. `short const*`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<short const*>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cf5c4` | 1,432 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__add_back_capacity(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cfb5c` | 124 | library | file-local | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>::operator+(long) const` | — | 1. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000cfbd8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cfbe8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cfbf8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cfc00` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000cfc08` | 1,516 | static initializer | file-local | `__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:45` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b07d44` | 64 | cold clone | file-local | `-[FCSpeedyOptionsDlgController windowDidLoad].cold.1`<br>part of `0x1000c239c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c239c; range-inference:45` |
| `0x100b07d84` | 36 | cold clone | file-local | `-[FCSpeedyOptionsDlgController windowDidLoad].cold.2`<br>part of `0x1000c239c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c239c; range-inference:45` |
| `0x100b07da8` | 64 | cold clone | file-local | `-[FCSpeedyOptionsDlgController onOK:].cold.1`<br>part of `0x1000c2b1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c2b1c; range-inference:45` |
| `0x100b07de8` | 36 | cold clone | file-local | `-[FCSpeedyOptionsDlgController onOK:].cold.2`<br>part of `0x1000c2b1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c2b1c; range-inference:45` |
| `0x100b07e0c` | 64 | cold clone | file-local | `-[FCMidiModifiersDlgController windowDidLoad].cold.1`<br>part of `0x1000c3b7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c3b7c; range-inference:45` |
| `0x100b07e4c` | 36 | cold clone | file-local | `-[FCMidiModifiersDlgController windowDidLoad].cold.2`<br>part of `0x1000c3b7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c3b7c; range-inference:45` |
| `0x100b07e70` | 64 | cold clone | file-local | `-[FCMidiModifiersDlgController onOK:].cold.1`<br>part of `0x1000c49a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c49a0; range-inference:45` |
| `0x100b07eb0` | 36 | cold clone | file-local | `-[FCMidiModifiersDlgController onOK:].cold.2`<br>part of `0x1000c49a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c49a0; range-inference:45` |
| `0x100b07ed4` | 36 | cold clone | file-local | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c6454` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c6454; range-inference:45` |
| `0x100b07ef8` | 36 | cold clone | file-local | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c6454` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c6454; range-inference:45` |
| `0x100b07f1c` | 36 | cold clone | file-local | `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run(TestResult&) (.cold.3)`<br>part of `0x1000c6454` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c6454; range-inference:45` |
| `0x100b07f40` | 36 | cold clone | file-local | `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c7000` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7000; range-inference:45` |
| `0x100b07f64` | 36 | cold clone | file-local | `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c7000` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7000; range-inference:45` |
| `0x100b07f88` | 36 | cold clone | file-local | `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c7460` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7460; range-inference:45` |
| `0x100b07fac` | 36 | cold clone | file-local | `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c7460` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7460; range-inference:45` |
| `0x100b07fd0` | 36 | cold clone | file-local | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c7744` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7744; range-inference:45` |
| `0x100b07ff4` | 36 | cold clone | file-local | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c7744` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7744; range-inference:45` |
| `0x100b08018` | 36 | cold clone | file-local | `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.3)`<br>part of `0x1000c7744` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7744; range-inference:45` |
| `0x100b0803c` | 36 | cold clone | file-local | `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c7e30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7e30; range-inference:45` |
| `0x100b08060` | 36 | cold clone | file-local | `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c7e30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c7e30; range-inference:45` |
| `0x100b08084` | 36 | cold clone | file-local | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c833c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c833c; range-inference:45` |
| `0x100b080a8` | 36 | cold clone | file-local | `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c833c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c833c; range-inference:45` |
| `0x100b080cc` | 36 | cold clone | file-local | `FinaleTwoPianoStavesShouldHavePianoGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c8630` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c8630; range-inference:45` |
| `0x100b080f0` | 36 | cold clone | file-local | `FinaleTwoPianoStavesShouldHavePianoGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c8630` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c8630; range-inference:45` |
| `0x100b08114` | 36 | cold clone | file-local | `FinaleTwoPianoStavesShouldHavePianoGroupTest::run(TestResult&) (.cold.3)`<br>part of `0x1000c8630` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c8630; range-inference:45` |
| `0x100b08138` | 36 | cold clone | file-local | `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c8f9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c8f9c; range-inference:45` |
| `0x100b0815c` | 36 | cold clone | file-local | `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c8f9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c8f9c; range-inference:45` |
| `0x100b08180` | 36 | cold clone | file-local | `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c97f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c97f4; range-inference:45` |
| `0x100b081a4` | 36 | cold clone | file-local | `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c97f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c97f4; range-inference:45` |
| `0x100b081c8` | 36 | cold clone | file-local | `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::run(TestResult&) (.cold.1)`<br>part of `0x1000c9cf8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c9cf8; range-inference:45` |
| `0x100b081ec` | 36 | cold clone | file-local | `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::run(TestResult&) (.cold.2)`<br>part of `0x1000c9cf8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000c9cf8; range-inference:45` |
| `0x100b08210` | 36 | cold clone | file-local | `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::run(TestResult&) (.cold.1)`<br>part of `0x1000ca7b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000ca7b4; range-inference:45` |
| `0x100b08234` | 36 | cold clone | file-local | `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::run(TestResult&) (.cold.2)`<br>part of `0x1000ca7b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000ca7b4; range-inference:45` |
| `0x100b08258` | 36 | cold clone | file-local | `FinaleOneOrganShouldHaveTwoGroupsTest::run(TestResult&) (.cold.1)`<br>part of `0x1000cab80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cab80; range-inference:45` |
| `0x100b0827c` | 36 | cold clone | file-local | `FinaleOneOrganShouldHaveTwoGroupsTest::run(TestResult&) (.cold.2)`<br>part of `0x1000cab80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cab80; range-inference:45` |
| `0x100b082a0` | 36 | cold clone | file-local | `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::run(TestResult&) (.cold.1)`<br>part of `0x1000cb6b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cb6b0; range-inference:45` |
| `0x100b082c4` | 36 | cold clone | file-local | `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::run(TestResult&) (.cold.2)`<br>part of `0x1000cb6b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cb6b0; range-inference:45` |
| `0x100b082e8` | 36 | cold clone | file-local | `FinaleTwoOrganStavesShouldHavePianoGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000cc094` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cc094; range-inference:45` |
| `0x100b0830c` | 36 | cold clone | file-local | `FinaleTwoOrganStavesShouldHavePianoGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000cc094` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cc094; range-inference:45` |
| `0x100b08330` | 36 | cold clone | file-local | `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000cc8b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cc8b8; range-inference:45` |
| `0x100b08354` | 36 | cold clone | file-local | `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000cc8b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cc8b8; range-inference:45` |
| `0x100b08378` | 36 | cold clone | file-local | `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000cce7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cce7c; range-inference:45` |
| `0x100b0839c` | 36 | cold clone | file-local | `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000cce7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cce7c; range-inference:45` |
| `0x100b083c0` | 36 | cold clone | file-local | `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x1000cd484` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cd484; range-inference:45` |
| `0x100b083e4` | 36 | cold clone | file-local | `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x1000cd484` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000cd484; range-inference:45` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c291e0` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OBJLIST` | most functions of `OBJLIST` are here |  | `7OBJLIST` |
| `0x100c291e9` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FINOBJECT*>` | most functions of `FinVector<FINOBJECT*>` are here |  | `9FinVectorIP9FINOBJECTE` |
| `0x100c29201` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::ShareUploadedDocPage` | most functions of `fcdlg::ShareUploadedDocPage` are here |  | `N5fcdlg20ShareUploadedDocPageE` |
| `0x100c29220` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleAllSameInstShouldHaveOrchGroupOnlyTest` | most functions of `FinaleAllSameInstShouldHaveOrchGroupOnlyTest` are here |  | `44FinaleAllSameInstShouldHaveOrchGroupOnlyTest` |
| `0x100c2924f` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleUnrelatedInstShouldHaveOwnPartNodeTest` | most functions of `FinaleUnrelatedInstShouldHaveOwnPartNodeTest` are here |  | `44FinaleUnrelatedInstShouldHaveOwnPartNodeTest` |
| `0x100c2927e` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleInstsInSameFamilyShouldHaveOrchGroupTest` | most functions of `FinaleInstsInSameFamilyShouldHaveOrchGroupTest` are here |  | `46FinaleInstsInSameFamilyShouldHaveOrchGroupTest` |
| `0x100c292af` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest` | most functions of `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest` are here |  | `66FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchG` |
| `0x100c292f4` | 72 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest` | most functions of `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest` are here |  | `69FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOr` |
| `0x100c2933c` | 99 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest` | most functions of `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest` are here |  | `96FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUndern` |
| `0x100c2939f` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoPianoStavesShouldHavePianoGroupTest` | most functions of `FinaleTwoPianoStavesShouldHavePianoGroupTest` are here |  | `44FinaleTwoPianoStavesShouldHavePianoGroupTest` |
| `0x100c293ce` | 63 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest` | most functions of `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest` are here |  | `60FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTe` |
| `0x100c2940d` | 60 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest` | most functions of `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest` are here |  | `57FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest` |
| `0x100c29449` | 64 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest` | most functions of `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest` are here |  | `61FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesT` |
| `0x100c29489` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleSinglePianoStaffShouldHaveItsOwnNodeTest` | most functions of `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest` are here |  | `46FinaleSinglePianoStaffShouldHaveItsOwnNodeTest` |
| `0x100c294ba` | 68 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest` | most functions of `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest` are here |  | `65FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnN` |
| `0x100c294fe` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleOneOrganShouldHaveTwoGroupsTest` | most functions of `FinaleOneOrganShouldHaveTwoGroupsTest` are here |  | `37FinaleOneOrganShouldHaveTwoGroupsTest` |
| `0x100c29526` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoOrgansShouldEachHaveTwoGroupsTest` | most functions of `FinaleTwoOrgansShouldEachHaveTwoGroupsTest` are here |  | `42FinaleTwoOrgansShouldEachHaveTwoGroupsTest` |
| `0x100c29553` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoOrganStavesShouldHavePianoGroupTest` | most functions of `FinaleTwoOrganStavesShouldHavePianoGroupTest` are here |  | `44FinaleTwoOrganStavesShouldHavePianoGroupTest` |
| `0x100c29582` | 64 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest` | most functions of `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest` are here |  | `61FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupT` |
| `0x100c295c2` | 68 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest` | most functions of `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest` are here |  | `65FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGr` |
| `0x100c29606` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest` | most functions of `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest` are here |  | `62FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroup` |
| `0x100c29647` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MockScoreManagerInstrumentsController` | most functions of `MockScoreManagerInstrumentsController` are here |  | `37MockScoreManagerInstrumentsController` |
| `0x1028d0cf0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OBJLIST` | used by code in this file only | 2 functions (`OBJLIST::OBJLIST`, `OBJLIST::~OBJLIST`) | 1 group, 4 slots; see Classes |
| `0x1028d0d20` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FINOBJECT*>` | most functions of `FinVector<FINOBJECT*>` are here |  | no base |
| `0x1028d0d30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OBJLIST` | most functions of `OBJLIST` are here |  | single base: `FinVector<FINOBJECT*>` (public) |
| `0x1028d0d48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FINOBJECT*>` | used by code in this file only | 4 functions (`OBJLIST::~OBJLIST`, `FinVector<FINOBJECT*>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d0d70` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::ShareUploadedDocPage` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`) | 1 group, 84 slots; see Classes |
| `0x1028d1020` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::ShareUploadedDocPage` | most functions of `fcdlg::ShareUploadedDocPage` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028d1038` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MockScoreManagerInstrumentsController` | used by code in this file only | 20 functions (`FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run`, `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController`, …) | 1 group, 3 slots; see Classes |
| `0x1028d1060` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleAllSameInstShouldHaveOrchGroupOnlyTest` | used by code in this file only | 1 function (`FinaleAllSameInstShouldHaveOrchGroupOnlyTest::FinaleAllSameInstShouldHaveOrchGroupOnlyTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1088` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleAllSameInstShouldHaveOrchGroupOnlyTest` | most functions of `FinaleAllSameInstShouldHaveOrchGroupOnlyTest` are here |  | single base: `Test` (public) |
| `0x1028d10a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleUnrelatedInstShouldHaveOwnPartNodeTest` | used by code in this file only | 1 function (`FinaleUnrelatedInstShouldHaveOwnPartNodeTest::FinaleUnrelatedInstShouldHaveOwnPartNodeTest`) | 1 group, 3 slots; see Classes |
| `0x1028d10c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleUnrelatedInstShouldHaveOwnPartNodeTest` | most functions of `FinaleUnrelatedInstShouldHaveOwnPartNodeTest` are here |  | single base: `Test` (public) |
| `0x1028d10e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleInstsInSameFamilyShouldHaveOrchGroupTest` | used by code in this file only | 1 function (`FinaleInstsInSameFamilyShouldHaveOrchGroupTest::FinaleInstsInSameFamilyShouldHaveOrchGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1108` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleInstsInSameFamilyShouldHaveOrchGroupTest` | most functions of `FinaleInstsInSameFamilyShouldHaveOrchGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d1120` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest` | used by code in this file only | 1 function (`FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1148` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest` | most functions of `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d1160` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest` | used by code in this file only | 1 function (`FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1188` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest` | most functions of `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d11a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest` | used by code in this file only | 1 function (`FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d11c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest` | most functions of `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d11e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoPianoStavesShouldHavePianoGroupTest` | used by code in this file only | 1 function (`FinaleTwoPianoStavesShouldHavePianoGroupTest::FinaleTwoPianoStavesShouldHavePianoGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1208` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoPianoStavesShouldHavePianoGroupTest` | most functions of `FinaleTwoPianoStavesShouldHavePianoGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d1220` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest` | used by code in this file only | 1 function (`FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1248` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest` | most functions of `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d1260` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest` | used by code in this file only | 1 function (`FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1288` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest` | most functions of `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest` are here |  | single base: `Test` (public) |
| `0x1028d12a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest` | used by code in this file only | 1 function (`FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest`) | 1 group, 3 slots; see Classes |
| `0x1028d12c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest` | most functions of `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest` are here |  | single base: `Test` (public) |
| `0x1028d12e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSinglePianoStaffShouldHaveItsOwnNodeTest` | used by code in this file only | 1 function (`FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::FinaleSinglePianoStaffShouldHaveItsOwnNodeTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1308` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSinglePianoStaffShouldHaveItsOwnNodeTest` | most functions of `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest` are here |  | single base: `Test` (public) |
| `0x1028d1320` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest` | used by code in this file only | 1 function (`FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1348` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest` | most functions of `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest` are here |  | single base: `Test` (public) |
| `0x1028d1360` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleOneOrganShouldHaveTwoGroupsTest` | used by code in this file only | 1 function (`FinaleOneOrganShouldHaveTwoGroupsTest::FinaleOneOrganShouldHaveTwoGroupsTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1388` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleOneOrganShouldHaveTwoGroupsTest` | most functions of `FinaleOneOrganShouldHaveTwoGroupsTest` are here |  | single base: `Test` (public) |
| `0x1028d13a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoOrgansShouldEachHaveTwoGroupsTest` | used by code in this file only | 1 function (`FinaleTwoOrgansShouldEachHaveTwoGroupsTest::FinaleTwoOrgansShouldEachHaveTwoGroupsTest`) | 1 group, 3 slots; see Classes |
| `0x1028d13c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoOrgansShouldEachHaveTwoGroupsTest` | most functions of `FinaleTwoOrgansShouldEachHaveTwoGroupsTest` are here |  | single base: `Test` (public) |
| `0x1028d13e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoOrganStavesShouldHavePianoGroupTest` | used by code in this file only | 1 function (`FinaleTwoOrganStavesShouldHavePianoGroupTest::FinaleTwoOrganStavesShouldHavePianoGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1408` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoOrganStavesShouldHavePianoGroupTest` | most functions of `FinaleTwoOrganStavesShouldHavePianoGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d1420` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest` | used by code in this file only | 1 function (`FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1448` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest` | most functions of `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d1460` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest` | used by code in this file only | 1 function (`FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1488` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest` | most functions of `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d14a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest` | used by code in this file only | 1 function (`FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028d14c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest` | most functions of `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest` are here |  | single base: `Test` (public) |
| `0x1028d14e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MockScoreManagerInstrumentsController` | most functions of `MockScoreManagerInstrumentsController` are here |  | single base: `ScoreManagerInstrumentsController` (public) |
| `0x102954280` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<FCPartNode>::operator[](int)::dummy` | static in `FinVector<FCPartNode>::operator[](int)` | 1 function (`FinVector<FCPartNode>::operator[]`): write 16 at +0x0; write 16 at +0x10; write 16 at +0x20; write 16 at +0x30; write 1 at +0x40 |  |
| `0x1029542c8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCPartNode>::operator[](int)::dummy` | static in `FinVector<FCPartNode>::operator[](int)` | 1 function (`FinVector<FCPartNode>::operator[]`) |  |
| `0x1029542d0` | ≤ 64 | `__DATA,__data` | function-local static | hidden | `FinVector<FCPartNodeGroup>::operator[](int)::dummy` | static in `FinVector<FCPartNodeGroup>::operator[](int)` | 1 function (`FinVector<FCPartNodeGroup>::operator[]`): write 2 at +0x28; write 8 at +0x2c; write 8 at +0x32 |  |
| `0x102954310` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCPartNodeGroup>::operator[](int)::dummy` | static in `FinVector<FCPartNodeGroup>::operator[](int)` | 1 function (`FinVector<FCPartNodeGroup>::operator[]`) |  |
| `0x102960fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029610a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029610b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029610c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029610d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029610e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029610f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102961118` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `PiccoloUUID` | used only by code in this file | 7 functions (`FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run`, `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::run`, …) | zero-filled |
| `0x102961138` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `FluteUUID` | used only by code in this file | 5 functions (`FinaleInstsInSameFamilyShouldHaveOrchGroupTest::run`, `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run`, …) | zero-filled |
| `0x102961158` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `BbClarinetUUID` | used only by code in this file | 3 functions (`FinaleInstsInSameFamilyShouldHaveOrchGroupTest::run`, `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run`, …) | zero-filled |
| `0x102961178` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `EnglishHornUUID` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102961198` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `BanjoUUID` | used only by code in this file | 5 functions (`FinaleUnrelatedInstShouldHaveOwnPartNodeTest::run`, `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run`, …) | zero-filled |
| `0x1029611b8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `PianoUUID` | used only by code in this file | 9 functions (`FinaleTwoPianoStavesShouldHavePianoGroupTest::run`, `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::run`, …) | zero-filled |
| `0x1029611d8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `OrganUUID` | used only by code in this file | 7 functions (`FinaleOneOrganShouldHaveTwoGroupsTest::run`, `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::run`, …) | zero-filled |
| `0x102bbb818` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleAllSameInstShouldHaveOrchGroupOnlyInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb830` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleUnrelatedInstShouldHaveOwnPartNodeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb848` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleInstsInSameFamilyShouldHaveOrchGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb860` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb878` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb890` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb8a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoPianoStavesShouldHavePianoGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb8c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb8d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb8f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb908` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSinglePianoStaffShouldHaveItsOwnNodeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb920` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb938` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleOneOrganShouldHaveTwoGroupsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb950` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoOrgansShouldEachHaveTwoGroupsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb968` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoOrganStavesShouldHavePianoGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb980` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb998` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |
| `0x102bbb9b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Test_ScoreManagerInstrumentsController.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `OBJLIST`

Vtable `0x1028d0cf0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinVector<FINOBJECT*>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `OBJLIST::~OBJLIST()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `OBJLIST::~OBJLIST()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 3 | function `OBJLIST::DisposeObject(FINOBJECT*)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinVector<FINOBJECT*>`

Vtable `0x1028d0d48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FINOBJECT*>::~FinVector()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinVector<FINOBJECT*>::~FinVector()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](024-MDSYS.CPP.md) |

</details>
### `fcdlg::ShareUploadedDocPage`

Vtable `0x1028d0d70`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPropertyPageLayout` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ShareUploadedDocPage::~ShareUploadedDocPage()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ShareUploadedDocPage::~ShareUploadedDocPage()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::ShareUploadedDocPage::OnInitDialog()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 8 | function `fcdlg::ShareUploadedDocPage::OnWM_COMMAND(int, int, long, long)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::ShareUploadedDocPage::OnMSG(unsigned int, long, long)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `MockScoreManagerInstrumentsController`

Vtable `0x1028d1038`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `ScoreManagerInstrumentsController` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `MockScoreManagerInstrumentsController::~MockScoreManagerInstrumentsController()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `MockScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleAllSameInstShouldHaveOrchGroupOnlyTest`

Vtable `0x1028d1060`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::~FinaleAllSameInstShouldHaveOrchGroupOnlyTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::~FinaleAllSameInstShouldHaveOrchGroupOnlyTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleAllSameInstShouldHaveOrchGroupOnlyTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleUnrelatedInstShouldHaveOwnPartNodeTest`

Vtable `0x1028d10a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::~FinaleUnrelatedInstShouldHaveOwnPartNodeTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::~FinaleUnrelatedInstShouldHaveOwnPartNodeTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleUnrelatedInstShouldHaveOwnPartNodeTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleInstsInSameFamilyShouldHaveOrchGroupTest`

Vtable `0x1028d10e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::~FinaleInstsInSameFamilyShouldHaveOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::~FinaleInstsInSameFamilyShouldHaveOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleInstsInSameFamilyShouldHaveOrchGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest`

Vtable `0x1028d1120`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleMatchingInstsAtTopOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest`

Vtable `0x1028d1160`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest`

Vtable `0x1028d11a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::~FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleMatchingInstsAtBottomOfFamilyWithUnrelatedInstUnderneathShouldHaveInstGroupInOrchGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoPianoStavesShouldHavePianoGroupTest`

Vtable `0x1028d11e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoPianoStavesShouldHavePianoGroupTest::~FinaleTwoPianoStavesShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoPianoStavesShouldHavePianoGroupTest::~FinaleTwoPianoStavesShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoPianoStavesShouldHavePianoGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest`

Vtable `0x1028d1220`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::~FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::~FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoPianosWithTwoStavesEachShouldEachHavePianoGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest`

Vtable `0x1028d1260`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::~FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::~FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleSingleStaffPlusTwoPianoStavesShouldHaveTwoNodesTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest`

Vtable `0x1028d12a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::~FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::~FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleSingleStaffPianoPlusTwoStaffPianoShouldHaveTwoNodesTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest`

Vtable `0x1028d12e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffShouldHaveItsOwnNodeTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffShouldHaveItsOwnNodeTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleSinglePianoStaffShouldHaveItsOwnNodeTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest`

Vtable `0x1028d1320`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::~FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleSinglePianoStaffAboveUnrelatedStaffShouldHaveItsOwnNodeTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleOneOrganShouldHaveTwoGroupsTest`

Vtable `0x1028d1360`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleOneOrganShouldHaveTwoGroupsTest::~FinaleOneOrganShouldHaveTwoGroupsTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleOneOrganShouldHaveTwoGroupsTest::~FinaleOneOrganShouldHaveTwoGroupsTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleOneOrganShouldHaveTwoGroupsTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoOrgansShouldEachHaveTwoGroupsTest`

Vtable `0x1028d13a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::~FinaleTwoOrgansShouldEachHaveTwoGroupsTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::~FinaleTwoOrgansShouldEachHaveTwoGroupsTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoOrgansShouldEachHaveTwoGroupsTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoOrganStavesShouldHavePianoGroupTest`

Vtable `0x1028d13e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoOrganStavesShouldHavePianoGroupTest::~FinaleTwoOrganStavesShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoOrganStavesShouldHavePianoGroupTest::~FinaleTwoOrganStavesShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoOrganStavesShouldHavePianoGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest`

Vtable `0x1028d1420`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::~FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::~FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoOrganStavesAboveAnotherStaffShouldHavePianoGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest`

Vtable `0x1028d1460`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::~FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::~FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoOrganStavesAndTwoPianoStavesShouldEachHavePianoGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest`

Vtable `0x1028d14a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::~FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::~FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest()` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinaleTwoPianoStavesUnderOneOrganStaffShouldHavePianoGroupTest::run(TestResult&)` | [45](045-Test_ScoreManagerInstrumentsController.cpp.md) |

</details>
