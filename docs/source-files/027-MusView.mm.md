# MusView.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 27 of 635 · previous: [MCPreferences.mm](026-MCPreferences.mm.md) · next: [FINDLG.CPP](028-FINDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100073170` |
| End (exclusive) | `0x10007dac0` |
| Bytes | 43,344 |
| Functions | 259 (259 names) |
| Static initializer | `__GLOBAL__sub_I_MusView.mm` at `0x10007d870`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 16, method 14, operator 1, C++ function 4, C function 4, Objective-C method 188, template instantiation 2, library 27 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 262 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 61, file-local 198 |
| Main owners | `MusView` 183, (unqualified) 9, `ftool::FinaleTool` 7, `DragAndDropOverlayDrawing` 6, `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>` 6 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 255, return types for 212; see [record layouts](record-layouts.md) |
| Objective-C classes | [`MusView`](objective-c-classes.md#class-MusView), [`OverlayWindowContentView`](objective-c-classes.md#class-OverlayWindowContentView) |
| Data placed here | 51 objects: file-local static 24, function-local static 1, global 3, guard variable 1, qualified variable 1, typeinfo 9, typeinfo name 4, vtable 8 |
| Data bytes | 768 exact, plus at most 417 more |
| Exception tables | 28 (1,688 bytes) |
| Objective-C metadata | `MusView` 45, `OverlayWindowContentView` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100073170` | 972 | method | hidden | `EnigmaDrawingStuffSaver::DrawingStuffSave(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007353c` | 172 | method | hidden | `EnigmaDrawingStuffSaver::DrawingStuffRestore()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000735e8` | 12 | Objective-C method | file-local | `+[MusView usesResponsiveScrollingForPageViewStyle]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000735f4` | 12 | Objective-C method | file-local | `+[MusView setUsesResponsiveScrollingForPageViewStyle:]` | `void` | setUsesResponsiveScrollingForPageViewStyle: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100073600` | 740 | Objective-C method | file-local | `-[MusView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000738e4` | 740 | Objective-C method | file-local | `-[MusView initWithCoder:]` | `id` | initWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100073bc8` | 480 | Objective-C method | file-local | `-[MusView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100073da8` | 316 | Objective-C method | file-local | `-[MusView setupOverlay]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100073ee4` | 548 | Objective-C method | file-local | `-[MusView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074108` | 48 | Objective-C method | file-local | `-[MusView getOverlayWindowMusView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074138` | 212 | Objective-C method | file-local | `-[MusView viewWillMoveToWindow:]` | `void` | viewWillMoveToWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007420c` | 56 | Objective-C method | file-local | `-[MusView getDragRgn]` | `struct FINREGION` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074244` | 64 | Objective-C method | file-local | `-[MusView setDragRgn:]` | `void` | setDragRgn: `struct FINREGION` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074284` | 8 | Objective-C method | file-local | `-[MusView acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007428c` | 84 | Objective-C method | file-local | `-[MusView home:ofPage:]` | `void` | home: `bool`<br>ofPage: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000742e0` | 68 | Objective-C method | file-local | `-[MusView lineUpDown:]` | `void` | lineUpDown: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074324` | 68 | Objective-C method | file-local | `-[MusView lineLeftRight:]` | `void` | lineLeftRight: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074368` | 68 | Objective-C method | file-local | `-[MusView pageUpDown:]` | `void` | pageUpDown: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000743ac` | 68 | Objective-C method | file-local | `-[MusView pagePrevNext:]` | `void` | pagePrevNext: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000743f0` | 68 | Objective-C method | file-local | `-[MusView pageLeftRight:]` | `void` | pageLeftRight: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074434` | 408 | Objective-C method | file-local | `-[MusView adjustScroll:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | adjustScroll: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000745cc` | 112 | Objective-C method | file-local | `-[MusView keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007463c` | 120 | Objective-C method | file-local | `-[MusView keyDownForNonEditText:]` | `void` | keyDownForNonEditText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000746b4` | 44 | Objective-C method | file-local | `-[MusView hasOpenEditText]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000746e0` | 548 | Objective-C method | file-local | `-[MusView insertText:replacementRange:]` | `void` | insertText: `id`<br>replacementRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074904` | 84 | method | hidden | `ftool::FinaleTool::DoKeyDown(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074958` | 4 | destructor | hidden | `TM_KEYDOWN_DATA::~TM_KEYDOWN_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007495c` | 52 | Objective-C method | file-local | `-[MusView doCommandBySelector:]` | `void` | doCommandBySelector: `SEL` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074990` | 56 | Objective-C method | file-local | `-[MusView moveRight:]` | `void` | moveRight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000749c8` | 56 | Objective-C method | file-local | `-[MusView moveLeft:]` | `void` | moveLeft: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074a00` | 56 | Objective-C method | file-local | `-[MusView moveUp:]` | `void` | moveUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074a38` | 56 | Objective-C method | file-local | `-[MusView moveUpAndModifySelection:]` | `void` | moveUpAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074a70` | 56 | Objective-C method | file-local | `-[MusView moveDown:]` | `void` | moveDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074aa8` | 56 | Objective-C method | file-local | `-[MusView moveDownAndModifySelection:]` | `void` | moveDownAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074ae0` | 56 | Objective-C method | file-local | `-[MusView moveToEndOfDocument:]` | `void` | moveToEndOfDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074b18` | 56 | Objective-C method | file-local | `-[MusView moveToBeginningOfDocument:]` | `void` | moveToBeginningOfDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074b50` | 56 | Objective-C method | file-local | `-[MusView moveToEndOfDocumentAndModifySelection:]` | `void` | moveToEndOfDocumentAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074b88` | 56 | Objective-C method | file-local | `-[MusView moveToBeginningOfDocumentAndModifySelection:]` | `void` | moveToBeginningOfDocumentAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074bc0` | 56 | Objective-C method | file-local | `-[MusView moveWordRight:]` | `void` | moveWordRight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074bf8` | 56 | Objective-C method | file-local | `-[MusView moveWordLeft:]` | `void` | moveWordLeft: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074c30` | 56 | Objective-C method | file-local | `-[MusView moveRightAndModifySelection:]` | `void` | moveRightAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074c68` | 56 | Objective-C method | file-local | `-[MusView moveLeftAndModifySelection:]` | `void` | moveLeftAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074ca0` | 56 | Objective-C method | file-local | `-[MusView moveWordRightAndModifySelection:]` | `void` | moveWordRightAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074cd8` | 56 | Objective-C method | file-local | `-[MusView moveWordLeftAndModifySelection:]` | `void` | moveWordLeftAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074d10` | 56 | Objective-C method | file-local | `-[MusView moveToLeftEndOfLine:]` | `void` | moveToLeftEndOfLine: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074d48` | 56 | Objective-C method | file-local | `-[MusView moveToRightEndOfLine:]` | `void` | moveToRightEndOfLine: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074d80` | 56 | Objective-C method | file-local | `-[MusView moveToLeftEndOfLineAndModifySelection:]` | `void` | moveToLeftEndOfLineAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074db8` | 56 | Objective-C method | file-local | `-[MusView moveToRightEndOfLineAndModifySelection:]` | `void` | moveToRightEndOfLineAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074df0` | 56 | Objective-C method | file-local | `-[MusView insertTab:]` | `void` | insertTab: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074e28` | 56 | Objective-C method | file-local | `-[MusView insertBacktab:]` | `void` | insertBacktab: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074e60` | 56 | Objective-C method | file-local | `-[MusView insertNewline:]` | `void` | insertNewline: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074e98` | 56 | Objective-C method | file-local | `-[MusView deleteForward:]` | `void` | deleteForward: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074ed0` | 56 | Objective-C method | file-local | `-[MusView deleteBackward:]` | `void` | deleteBackward: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074f08` | 104 | Objective-C method | file-local | `-[MusView cancelOperation:]` | `void` | cancelOperation: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100074f70` | 532 | Objective-C method | file-local | `-[MusView setMarkedText:selectedRange:replacementRange:]` | `void` | setMarkedText: `id`<br>selectedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>replacementRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075184` | 148 | Objective-C method | file-local | `-[MusView unmarkText]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075218` | 68 | Objective-C method | file-local | `-[MusView selectedRange]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007525c` | 20 | Objective-C method | file-local | `-[MusView markedRange]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075270` | 28 | Objective-C method | file-local | `-[MusView hasMarkedText]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007528c` | 8 | Objective-C method | file-local | `-[MusView attributedSubstringForProposedRange:actualRange:]` | `id` | attributedSubstringForProposedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>actualRange: `struct _NSRange *` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075294` | 20 | Objective-C method | file-local | `-[MusView validAttributesForMarkedText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000752a8` | 240 | Objective-C method | file-local | `-[MusView firstRectForCharacterRange:actualRange:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | firstRectForCharacterRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>actualRange: `struct _NSRange *` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075398` | 260 | Objective-C method | file-local | `-[MusView characterIndexForPoint:]` | `unsigned long long` | characterIndexForPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007549c` | 156 | Objective-C method | file-local | `-[MusView keyUp:]` | `void` | keyUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075538` | 84 | method | hidden | `ftool::FinaleTool::DoKeyUp(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007558c` | 12 | Objective-C method | file-local | `-[MusView mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075598` | 12 | Objective-C method | file-local | `-[MusView cursorUpdate:]` | `void` | cursorUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000755a4` | 200 | Objective-C method | file-local | `-[MusView flagsChanged:]` | `void` | flagsChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007566c` | 12 | Objective-C method | file-local | `-[MusView mouseMoved:]` | `void` | mouseMoved: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075678` | 72 | Objective-C method | file-local | `-[MusView mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000756c0` | 792 | Objective-C method | file-local | `-[MusView mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000759d8` | 460 | Objective-C method | file-local | `-[MusView scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075ba4` | 576 | Objective-C method | file-local | `-[MusView doHandGrabberClick:]` | `void` | doHandGrabberClick: `const struct TM_MOUSECLICK_DATA *` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075de4` | 1,604 | Objective-C method | file-local | `-[MusView mouseDragged:]` | `void` | mouseDragged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100076428` | 132 | operator | hidden | `FinVector<EHRECT>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000764ac` | 60 | destructor | hidden | `FinVector<EHRECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000764e8` | 744 | Objective-C method | file-local | `-[MusView pasteboard:item:provideDataForType:]` | `void` | pasteboard: `id`<br>item: `id`<br>provideDataForType: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000767d0` | 4 | destructor | hidden | `LIBFILE::~LIBFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000767d4` | 16 | Objective-C method | file-local | `-[MusView draggingSession:sourceOperationMaskForDraggingContext:]` | `unsigned long long` | draggingSession: `id`<br>sourceOperationMaskForDraggingContext: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000767e4` | 8 | Objective-C method | file-local | `-[MusView ignoreModifierKeysForDraggingSession:]` | `bool` | ignoreModifierKeysForDraggingSession: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000767ec` | 380 | Objective-C method | file-local | `-[MusView draggingEntered:]` | `unsigned long long` | draggingEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100076968` | 1,636 | Objective-C method | file-local | `-[MusView draggingUpdated:]` | `unsigned long long` | draggingUpdated: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100076fcc` | 368 | C++ function | file-local | `(anonymous namespace)::NSDataToFinRegion(NSData*)` | — | 1. `anonymous namespace`<br>qualifier `::NSDataToFinRegion(NSData*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007713c` | 68 | method | hidden | `DragAndDropOverlayDrawing::SetBoxes(FinVector<EHRECT> const&, std::__1::vector<bool, std::__1::allocator<bool>> const&)` | — | 1. `FinVector<EHRECT> const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `std::__1::vector<bool, std::__1::allocator<bool>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077180` | 80 | Objective-C method | file-local | `-[MusView draggingExited:]` | `void` | draggingExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000771d0` | 148 | Objective-C method | file-local | `-[MusView draggingEnded:]` | `void` | draggingEnded: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077264` | 8 | Objective-C method | file-local | `-[MusView prepareForDragOperation:]` | `bool` | prepareForDragOperation: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007726c` | 1,768 | Objective-C method | file-local | `-[MusView performDragOperation:]` | `bool` | performDragOperation: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077954` | 40 | Objective-C method | file-local | `-[MusView concludeDragOperation:]` | `void` | concludeDragOperation: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007797c` | 164 | Objective-C method | file-local | `-[MusView rightMouseDown:]` | `void` | rightMouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077a20` | 84 | method | hidden | `ftool::FinaleTool::DoRightMouseUp(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077a74` | 4 | destructor | hidden | `TM_MOUSECLICK_DATA::~TM_MOUSECLICK_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077a78` | 64 | Objective-C method | file-local | `-[MusView mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077ab8` | 952 | Objective-C method | file-local | `-[MusView boundsDidChangeNotification:]` | `void` | boundsDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077e70` | 84 | method | hidden | `ftool::FinaleTool::DoScroll(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077ec4` | 820 | Objective-C method | file-local | `-[MusView scrollTimerHandler:]` | `void` | scrollTimerHandler: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000781f8` | 12 | Objective-C method | file-local | `-[MusView frameDidChangeNotification:]` | `void` | frameDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078204` | 756 | Objective-C method | file-local | `-[MusView syncLayersFrameToVisibleView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000784f8` | 556 | Objective-C method | file-local | `-[MusView fixCursor:]` | `bool` | fixCursor: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078724` | 84 | method | hidden | `ftool::FinaleTool::DoSetCursor(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078778` | 8 | Objective-C method | file-local | `-[MusView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078780` | 208 | Objective-C method | file-local | `-[MusView setMainLayerNeedsDisplay:]` | `void` | setMainLayerNeedsDisplay: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078850` | 24 | Objective-C method | file-local | `-[MusView hasOverlayFinDragger]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078868` | 16 | Objective-C method | file-local | `-[MusView setOverlayFinDragger:]` | `void` | setOverlayFinDragger: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078878` | 124 | Objective-C method | file-local | `-[MusView addOverlayDrawHelper:]` | `void` | addOverlayDrawHelper: `struct OverlayDrawing *` (layout: [OverlayDrawing](record-layouts.md#layout-OverlayDrawing)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000788f4` | 116 | Objective-C method | file-local | `-[MusView removeOverlayDrawHelper:]` | `void` | removeOverlayDrawHelper: `struct OverlayDrawing *` (layout: [OverlayDrawing](record-layouts.md#layout-OverlayDrawing)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078968` | 56 | Objective-C method | file-local | `-[MusView setupUpdateMeasureStack:]` | `void` | setupUpdateMeasureStack: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000789a0` | 56 | Objective-C method | file-local | `-[MusView setupeSTAGEupdateDrawWithInst:andMeas:]` | `void` | setupeSTAGEupdateDrawWithInst: `short`<br>andMeas: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000789d8` | 88 | Objective-C method | file-local | `-[MusView setupUpdateEnigmaRegion:]` | `void` | setupUpdateEnigmaRegion: `struct FINREGION` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078a30` | 160 | Objective-C method | file-local | `-[MusView clearDrawCounts]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078ad0` | 68 | Objective-C method | file-local | `-[MusView clearEPageMgrCache]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078b14` | 484 | Objective-C method | file-local | `-[MusView getCachedEPageMgrForPageRange:]` | `struct shared_ptr<edraw::EPageMgr>` | getCachedEPageMgrForPageRange: `const struct EPAGERANGE *` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078cf8` | 44 | Objective-C method | file-local | `-[MusView areDisplayCallsSynchronous]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078d24` | 68 | Objective-C method | file-local | `-[MusView forceDrawMessagesIfNeeded]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078d68` | 216 | Objective-C method | file-local | `-[MusView forceDrawMessages]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078e40` | 128 | Objective-C method | file-local | `-[MusView display]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078ec0` | 176 | Objective-C method | file-local | `-[MusView displayRect:]` | `void` | displayRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078f70` | 120 | Objective-C method | file-local | `-[MusView setNeedsDisplay:]` | `void` | setNeedsDisplay: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078fe8` | 160 | Objective-C method | file-local | `-[MusView setNeedsDisplayInRect:]` | `void` | setNeedsDisplayInRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079088` | 396 | Objective-C method | file-local | `-[MusView setFrame:]` | `void` | setFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079214` | 8 | Objective-C method | file-local | `-[MusView isOpaque]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007921c` | 8 | Objective-C method | file-local | `+[MusView isCompatibleWithResponsiveScrolling]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079224` | 52 | Objective-C method | file-local | `-[MusView prepareContentInRect:]` | `void` | prepareContentInRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079258` | 116 | Objective-C method | file-local | `-[MusView viewWillStartLiveScroll:]` | `void` | viewWillStartLiveScroll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000792cc` | 68 | Objective-C method | file-local | `-[MusView killScrollEndedTimer]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079310` | 148 | Objective-C method | file-local | `-[MusView startScrollEndedTimer:]` | `void` | startScrollEndedTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000793a4` | 128 | Objective-C method | file-local | `-[MusView scrollEndedTimerCallback:]` | `void` | scrollEndedTimerCallback: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079424` | 116 | C++ function | file-local | `CGRectToEHRECT(CGRect&)` | — | 1. `CGRect&` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079498` | 216 | Objective-C method | file-local | `-[MusView viewDidEndLiveScroll:]` | `void` | viewDidEndLiveScroll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079570` | 732 | Objective-C method | file-local | `-[MusView drawLayer:inContext:]` | `void` | drawLayer: `id`<br>inContext: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007984c` | 440 | Objective-C method | file-local | `-[MusView drawCaret:]` | `void` | drawCaret: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100079a04` | 1,672 | Objective-C method | file-local | `-[MusView drawOverlay:]` | `void` | drawOverlay: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a08c` | 160 | Objective-C method | file-local | `-[MusView okayToDraw]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a12c` | 800 | Objective-C method | file-local | `-[MusView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a44c` | 12 | Objective-C method | file-local | `-[MusView getCGBounds]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a458` | 36 | Objective-C method | file-local | `-[MusView getCGVisibleRect]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a47c` | 68 | Objective-C method | file-local | `-[MusView getEHRECTBounds]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a4c0` | 68 | Objective-C method | file-local | `-[MusView getEHRECTVisibleRect]` | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a504` | 100 | Objective-C method | file-local | `-[MusView getEHPOINTMouseLocation]` | `struct EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a568` | 160 | Objective-C method | file-local | `-[MusView isFirstMainEnigmaDraw]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a608` | 372 | Objective-C method | file-local | `-[MusView isFirstDraw]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a77c` | 96 | Objective-C method | file-local | `-[MusView resetDrawCountsToFirstDraw]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007a7dc` | 1,688 | Objective-C method | file-local | `-[MusView drawInCGContext:withDirtyRect:]` | `void` | drawInCGContext: `struct CGContext *`<br>withDirtyRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ae74` | 84 | method | hidden | `ftool::FinaleTool::DoPreUpdate(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007aec8` | 76 | method | hidden | `ftool::FinaleTool::DoPostUpdate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007af14` | 508 | Objective-C method | file-local | `-[MusView drawOverlayBackground:]` | `void` | drawOverlayBackground: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b110` | 192 | Objective-C method | file-local | `-[MusView debugDrawX:inContext:]` | `void` | debugDrawX: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inContext: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b1d0` | 48 | Objective-C method | file-local | `-[MusView getMusicDocument]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b200` | 36 | Objective-C method | file-local | `-[MusView getDocumentID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b224` | 68 | Objective-C method | file-local | `-[MusView beginRegionClearedState]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b268` | 60 | Objective-C method | file-local | `-[MusView endRegionClearedState]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b2a4` | 12 | Objective-C method | file-local | `-[MusView magnifyWithEventBegan]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b2b0` | 128 | Objective-C method | file-local | `-[MusView magnifyWithEventEnded]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b330` | 584 | Objective-C method | file-local | `-[MusView magnifyWithEvent:]` | `void` | magnifyWithEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b578` | 268 | Objective-C method | file-local | `-[MusView magnifyTimerProc:]` | `void` | magnifyTimerProc: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b684` | 596 | Objective-C method | file-local | `-[MusView magnifyViewBy:forEvent:]` | `double` | magnifyViewBy: `double`<br>forEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007b8d8` | 332 | Objective-C method | file-local | `-[MusView isBeatChartOrSplitPointOpen]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ba24` | 292 | Objective-C method | file-local | `-[MusView defineStaffSet:]` | `bool` | defineStaffSet: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bb48` | 568 | Objective-C method | file-local | `-[MusView useStaffSet:]` | `void` | useStaffSet: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bd80` | 4 | Objective-C method | file-local | `-[MusView shouldDelayWindowOrderingForEvent:]` | `bool` | shouldDelayWindowOrderingForEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bd84` | 4 | Objective-C method | file-local | `-[MusView acceptsFirstMouse:]` | `bool` | acceptsFirstMouse: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bd88` | 20 | Objective-C method | file-local | `-[MusView mouseIsInSubview]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bd9c` | 16 | Objective-C method | file-local | `-[MusView setMouseIsInSubview:]` | `void` | setMouseIsInSubview: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bdac` | 20 | Objective-C method | file-local | `-[MusView baselineGuidePos]` | `double` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bdc0` | 20 | Objective-C method | file-local | `-[MusView setBaselineGuidePos:]` | `void` | setBaselineGuidePos: `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bdd4` | 20 | Objective-C method | file-local | `-[MusView setMarkedRange:]` | `void` | setMarkedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bde8` | 20 | Objective-C method | file-local | `-[MusView skipNextLeftMouseDown]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bdfc` | 16 | Objective-C method | file-local | `-[MusView setSkipNextLeftMouseDown:]` | `void` | setSkipNextLeftMouseDown: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007be0c` | 16 | Objective-C method | file-local | `-[MusView myPlaybackCursor]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007be1c` | 12 | Objective-C method | file-local | `-[MusView setMyPlaybackCursor:]` | `void` | setMyPlaybackCursor: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007be28` | 64 | Objective-C method | file-local | `-[MusView lastDirtyRect]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007be68` | 64 | Objective-C method | file-local | `-[MusView setLastDirtyRect:]` | `void` | setLastDirtyRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bea8` | 20 | Objective-C method | file-local | `-[MusView inLiveScroll]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bebc` | 16 | Objective-C method | file-local | `-[MusView setInLiveScroll:]` | `void` | setInLiveScroll: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007becc` | 20 | Objective-C method | file-local | `-[MusView inLiveHorzScrollForScrolViewStyle]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bee0` | 16 | Objective-C method | file-local | `-[MusView setInLiveHorzScrollForScrolViewStyle:]` | `void` | setInLiveHorzScrollForScrolViewStyle: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bef0` | 16 | Objective-C method | file-local | `-[MusView drawCountSinceLastDrawRequest]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf00` | 16 | Objective-C method | file-local | `-[MusView setDrawCountSinceLastDrawRequest:]` | `void` | setDrawCountSinceLastDrawRequest: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf10` | 16 | Objective-C method | file-local | `-[MusView drawCount_VisibleFullDraw]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf20` | 16 | Objective-C method | file-local | `-[MusView setDrawCount_VisibleFullDraw:]` | `void` | setDrawCount_VisibleFullDraw: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf30` | 16 | Objective-C method | file-local | `-[MusView drawCount_PartialVisibleDraw]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf40` | 16 | Objective-C method | file-local | `-[MusView setDrawCount_PartialVisibleDraw:]` | `void` | setDrawCount_PartialVisibleDraw: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf50` | 16 | Objective-C method | file-local | `-[MusView drawCount_SinglePageCaching]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf60` | 16 | Objective-C method | file-local | `-[MusView setDrawCount_SinglePageCaching:]` | `void` | setDrawCount_SinglePageCaching: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf70` | 16 | Objective-C method | file-local | `-[MusView drawCount_eSTAGE_update]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf80` | 16 | Objective-C method | file-local | `-[MusView setDrawCount_eSTAGE_update:]` | `void` | setDrawCount_eSTAGE_update: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bf90` | 16 | Objective-C method | file-local | `-[MusView drawCount_UpdateMeasureStack]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bfa0` | 16 | Objective-C method | file-local | `-[MusView setDrawCount_UpdateMeasureStack:]` | `void` | setDrawCount_UpdateMeasureStack: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bfb0` | 16 | Objective-C method | file-local | `-[MusView drawCount_UpdateEnigmaRegion]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bfc0` | 16 | Objective-C method | file-local | `-[MusView setDrawCount_UpdateEnigmaRegion:]` | `void` | setDrawCount_UpdateEnigmaRegion: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007bfd0` | 60 | Objective-C method | file-local | `-[MusView lastTileSizePoints]` | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c00c` | 60 | Objective-C method | file-local | `-[MusView setLastTileSizePoints:]` | `void` | setLastTileSizePoints: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c048` | 20 | Objective-C method | file-local | `-[MusView hasPendingDrawMessage]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c05c` | 16 | Objective-C method | file-local | `-[MusView setHasPendingDrawMessage:]` | `void` | setHasPendingDrawMessage: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c06c` | 16 | Objective-C method | file-local | `-[MusView lastTileDrawCount]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c07c` | 16 | Objective-C method | file-local | `-[MusView setLastTileDrawCount:]` | `void` | setLastTileDrawCount: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c08c` | 16 | Objective-C method | file-local | `-[MusView scrollEndedTimer]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c09c` | 16 | Objective-C method | file-local | `-[MusView setScrollEndedTimer:]` | `void` | setScrollEndedTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c0ac` | 4 | Objective-C method | file-local | `-[MusView .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c0b0` | 152 | Objective-C method | file-local | `-[MusView .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c148` | 8 | Objective-C method | file-local | `+[OverlayWindowContentView isCompatibleWithResponsiveScrolling]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c150` | 8 | Objective-C method | file-local | `-[OverlayWindowContentView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c158` | 312 | Objective-C method | file-local | `-[OverlayWindowContentView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c290` | 16 | Objective-C method | file-local | `-[OverlayWindowContentView musView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c2a0` | 16 | Objective-C method | file-local | `-[OverlayWindowContentView setMusView:]` | `void` | setMusView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c2b0` | 284 | C++ function | hidden | `AllDocumentMusicViewsDo(void (*)(void*, void*), void*)` | — | 1. `void (*)(void*, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c3cc` | 452 | C++ function | hidden | `AllWindowsDo(void (*)(void*, void*), void*)` | — | 1. `void (*)(void*, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c590` | 4 | destructor | hidden | `TM_KEYDOWN_DATA::~TM_KEYDOWN_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c594` | 112 | method | hidden | `TM_KEYDOWN_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c604` | 148 | destructor | hidden | `LIBFILE::~LIBFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c698` | 48 | destructor | hidden | `FontSubstList::~FontSubstList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c6c8` | 20 | destructor | hidden | `LIBFILE::~LIBFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c6dc` | 48 | destructor | hidden | `FinVector<FONTSUBST>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c70c` | 48 | destructor | hidden | `FinVector<FONTSUBST>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c73c` | 12 | template instantiation | hidden | `FinVector<FONTSUBST>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007c748` | 88 | library | hidden | `std::__1::__vector_base<FONTSUBST, std::__1::allocator<FONTSUBST>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007c7a0` | 108 | library | hidden | `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007c80c` | 332 | library | hidden | `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007c958` | 164 | library | hidden | `std::__1::vector<FONTSUBST, std::__1::allocator<FONTSUBST>>::__swap_out_circular_buffer(std::__1::__split_buffer<FONTSUBST, std::__1::allocator<FONTSUBST>&>&)` | — | 1. `std::__1::__split_buffer<FONTSUBST, std::__1::allocator<FONTSUBST>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007c9fc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007ca44` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007ca70` | 76 | library | hidden | `std::__1::__split_buffer<FONTSUBST, std::__1::allocator<FONTSUBST>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007cabc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, short>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, short>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, short>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned int, short>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007cafc` | 80 | library | hidden | `std::__1::shared_ptr<ENCODETEXT_DATA>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007cb4c` | 4 | destructor | hidden | `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007cb50` | 20 | destructor | hidden | `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007cb64` | 708 | method | hidden | `DragAndDropOverlayDrawing::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ce28` | 8 | method | hidden | `DragAndDropOverlayDrawing::CurrentDocOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ce30` | 84 | destructor | hidden | `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ce84` | 144 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::operator=(std::__1::vector<bool, std::__1::allocator<bool>> const&)` | — | 1. `std::__1::vector<bool, std::__1::allocator<bool>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007cf14` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<EHRECT*>::value && is_constructible<EHRECT, std::__1::iterator_traits<EHRECT*>::reference>::value, void>::type std::__1::vector<EHRECT, std::__1::allocator<EHRECT>>::assign<EHRECT*>(EHRECT*, EHRECT*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<EHRECT*>::value && is_constructible<EHRECT, std::__1::iterator_traits<EHRECT*>::reference>::value, void>::type` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | 1. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d044` | 68 | library | hidden | `std::__1::vector<EHRECT, std::__1::allocator<EHRECT>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d088` | 68 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d0cc` | 220 | constructor | hidden | `LIBFILE::LIBFILE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d1a8` | 48 | destructor | hidden | `FontSubstList::~FontSubstList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d1d8` | 4 | destructor | hidden | `TM_MOUSECLICK_DATA::~TM_MOUSECLICK_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d1dc` | 72 | method | hidden | `TM_MOUSECLICK_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d224` | 144 | constructor | hidden | `TM_MOUSECLICK_DATA::TM_MOUSECLICK_DATA(TM_MOUSECLICK_DATA const&)` | none (constructor) | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d2b4` | 60 | destructor | hidden | `FinVector<EHRECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d2f0` | 12 | template instantiation | hidden | `FinVector<EHRECT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d2fc` | 44 | library | hidden | `std::__1::vector<EHRECT, std::__1::allocator<EHRECT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d328` | 292 | library | hidden | `std::__1::vector<EHRECT, std::__1::allocator<EHRECT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d44c` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d494` | 80 | library | hidden | `std::__1::shared_ptr<edraw::EPageMgr>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d4e4` | 128 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*, long> std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::find<EPAGERANGE>(EPAGERANGE const&)` | `std::__1::__tree_iterator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*, long>` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | 1. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d564` | 172 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__emplace_unique_key_args<EPAGERANGE, std::__1::piecewise_construct_t const&, std::__1::tuple<EPAGERANGE const&>, std::__1::tuple<>>(EPAGERANGE const&, std::__1::piecewise_construct_t const&, std::__1::tuple<EPAGERANGE const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*, long>, bool>` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | 1. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<EPAGERANGE const&>&&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d610` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__find_equal<EPAGERANGE>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, EPAGERANGE const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d6b4` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*`<br>2. `std::__1::__tree_node_base<void*>*&`<br>3. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d708` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d74c` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d75c` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d77c` | 12 | library | hidden | `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d788` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d78c` | 180 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__emplace_unique_key_args<EPAGERANGE, std::__1::pair<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>(EPAGERANGE const&, std::__1::pair<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__tree_node<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, void*>*, long>, bool>` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | 1. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>2. `std::__1::pair<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>&&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007d840` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d850` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d860` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d868` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d870` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MusView.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:27` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b073e8` | 36 | cold clone | file-local | `-[MusView getCachedEPageMgrForPageRange:].cold.1`<br>part of `0x100078b14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100078b14; range-inference:27` |
| `0x100b0740c` | 36 | cold clone | file-local | `-[MusView drawLayer:inContext:].cold.1`<br>part of `0x100079570` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100079570; range-inference:27` |
| `0x100b07430` | 36 | cold clone | file-local | `-[MusView useStaffSet:].cold.1`<br>part of `0x10007bb48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10007bb48; range-inference:27` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c277b0` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FONTSUBST>` | most functions of `FinVector<FONTSUBST>` are here |  | `9FinVectorI9FONTSUBSTE` |
| `0x100c277c7` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DragAndDropOverlayDrawing` | most functions of `DragAndDropOverlayDrawing` are here |  | `25DragAndDropOverlayDrawing` |
| `0x100c277e3` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FontSubstList` | most functions of `FontSubstList` are here |  | `13FontSubstList` |
| `0x100c277f3` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`-[MusView getCachedEPageMgrForPageRange:]`) |  |
| `0x100c277f4` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>` | most functions of `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5edraw8EPageMgrENS_9allocator` |
| `0x1028cf4e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_KEYDOWN_DATA` | virtual functions of `TM_KEYDOWN_DATA` are in this file | 16 functions (`-[MusView insertText:replacementRange:]`, `-[MusView keyUp:]`, …) | 1 group, 3 slots; see Classes |
| `0x1028cf510` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_KEYDOWN_DATA` | most functions of `TM_KEYDOWN_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x1028cf528` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LIBFILE` | virtual functions of `LIBFILE` are in this file | 3 functions (`LIBFILE::~LIBFILE`, `LIBFILE::LIBFILE`, …) | 1 group, 15 slots; see Classes |
| `0x1028cf5b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LIBFILE` | lies between data placed in this file (other evidence, “most functions of `LIBFILE` are here”, pointed to range 217) |  | single base: `ENIGMAFILE` (public) |
| `0x1028cf5c8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FONTSUBST>` | virtual functions of `FinVector<FONTSUBST>` are in this file | 6 functions (`LIBFILE::~LIBFILE`, `FontSubstList::~FontSubstList`, …) | 1 group, 3 slots; see Classes |
| `0x1028cf5f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FONTSUBST>` | most functions of `FinVector<FONTSUBST>` are here |  | no base |
| `0x1028cf600` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DragAndDropOverlayDrawing` | used by code in this file only | 2 functions (`-[MusView draggingEntered:]`, `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing`) | 1 group, 4 slots; see Classes |
| `0x1028cf630` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OverlayDrawing` | lies between data placed in this file (other evidence, “most functions of `OverlayDrawing` are here”, pointed to range 32) |  | no base |
| `0x1028cf640` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DragAndDropOverlayDrawing` | most functions of `DragAndDropOverlayDrawing` are here |  | single base: `OverlayDrawing` (public) |
| `0x1028cf658` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FontSubstList` | virtual functions of `FontSubstList` are in this file | 2 functions (`LIBFILE::LIBFILE`, `LIBFILE::LIBFILE`) | 1 group, 3 slots; see Classes |
| `0x1028cf680` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FontSubstList` | most functions of `FontSubstList` are here |  | single base: `FinVector<FONTSUBST>` (public) |
| `0x1028cf698` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_MOUSECLICK_DATA` | virtual functions of `TM_MOUSECLICK_DATA` are in this file | 10 functions (`-[MusView rightMouseDown:]`, `-[MusView .cxx_construct]`, …) | 1 group, 3 slots; see Classes |
| `0x1028cf6c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_MOUSECLICK_DATA` | most functions of `TM_MOUSECLICK_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x1028cf6d8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EHRECT>` | virtual functions of `FinVector<EHRECT>` are in this file | 61 functions (`-[MusView mouseDragged:]`, `FinVector<EHRECT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028cf700` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EHRECT>` | most functions of `FinVector<EHRECT>` are here |  | no base |
| `0x1028cf710` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>` | used by code in this file only | 3 functions (`-[MusView getCachedEPageMgrForPageRange:]`, `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028cf748` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>` | most functions of `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102953b40` | ≤ 8 | `__DATA,__data` | global | hidden | `_kMagnifyInfoAmountKey` | used by code in this file only | 2 functions (`-[MusView magnifyWithEvent:]`, `-[MusView magnifyTimerProc:]`): read 8 at +0x0 | 1 pointer: +0x0 CFString `MagAmount` |
| `0x102953b48` | ≤ 8 | `__DATA,__data` | global | hidden | `_kMagnifyInfoEventKey` | used by code in this file only | 2 functions (`-[MusView magnifyWithEvent:]`, `-[MusView magnifyTimerProc:]`): read 8 at +0x0 | 1 pointer: +0x0 CFString `Event` |
| `0x102953b50` | ≤ 8 | `__DATA,__data` | global | hidden | `_kMagnifyInfoNeedsEndRegionClearedStateKey` | used by code in this file only | 3 functions (`-[MusView magnifyWithEventEnded]`, `-[MusView magnifyWithEvent:]`, …): read 8 at +0x0 | 1 pointer: +0x0 CFString `NeedsEndRegionClearedState` |
| `0x102953cd8` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<EHRECT>::operator[](int)::dummy` | static in `FinVector<EHRECT>::operator[](int)` | 1 function (`FinVector<EHRECT>::operator[]`): write 16 at +0x0 |  |
| `0x102953ce8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<EHRECT>::operator[](int)::dummy` | static in `FinVector<EHRECT>::operator[](int)` | 1 function (`FinVector<EHRECT>::operator[]`) |  |
| `0x10295e068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e1a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`) | zero-filled |
| `0x10295e1c0` | ≤ 18 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusView.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295e1d2` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `_usesResponsiveScrollingForPageViewStyle` | used only by code in this file | 2 functions (`+[MusView usesResponsiveScrollingForPageViewStyle]`, `+[MusView setUsesResponsiveScrollingForPageViewStyle:]`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295e1d3` | ≤ 5 | `__DATA,__bss` | file-local static | file-local | `__ZZ36-[MusView setMainLayerNeedsDisplay:]E6inDraw` | used only by code in this file | 1 function (`-[MusView setMainLayerNeedsDisplay:]`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TM_KEYDOWN_DATA`

Vtable `0x1028cf4e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_KEYDOWN_DATA::~TM_KEYDOWN_DATA()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `TM_KEYDOWN_DATA::~TM_KEYDOWN_DATA()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `TM_KEYDOWN_DATA::Clone() const` | [27](027-MusView.mm.md) |

</details>
### `LIBFILE`

Vtable `0x1028cf528`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `ENIGMAFILE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `LIBFILE::~LIBFILE()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `LIBFILE::~LIBFILE()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](035-FCBaselineView.mm.md) |

</details>
### `FinVector<FONTSUBST>`

Vtable `0x1028cf5c8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FONTSUBST>::~FinVector()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `FinVector<FONTSUBST>::~FinVector()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `FinVector<FONTSUBST>::SetSize(int)` | [27](027-MusView.mm.md) |

</details>
### `DragAndDropOverlayDrawing`

Vtable `0x1028cf600`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `DragAndDropOverlayDrawing::DrawOverlayObject(MusView*)` | [27](027-MusView.mm.md) |
| 0 (0) | 3 | function `DragAndDropOverlayDrawing::CurrentDocOnly() const` | [27](027-MusView.mm.md) |

</details>
### `FontSubstList`

Vtable `0x1028cf658`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<FONTSUBST>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FontSubstList::~FontSubstList()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `FontSubstList::~FontSubstList()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `FinVector<FONTSUBST>::SetSize(int)` | [27](027-MusView.mm.md) |

</details>
### `TM_MOUSECLICK_DATA`

Vtable `0x1028cf698`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_MOUSECLICK_DATA::~TM_MOUSECLICK_DATA()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `TM_MOUSECLICK_DATA::~TM_MOUSECLICK_DATA()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `TM_MOUSECLICK_DATA::Clone() const` | [27](027-MusView.mm.md) |

</details>
### `FinVector<EHRECT>`

Vtable `0x1028cf6d8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EHRECT>::~FinVector()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `FinVector<EHRECT>::~FinVector()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `FinVector<EHRECT>::SetSize(int)` | [27](027-MusView.mm.md) |

</details>
### `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>`

Vtable `0x1028cf710`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::~__shared_ptr_emplace()` | [27](027-MusView.mm.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::~__shared_ptr_emplace()` | [27](027-MusView.mm.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::__on_zero_shared()` | [27](027-MusView.mm.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `std::__1::__shared_ptr_emplace<edraw::EPageMgr, std::__1::allocator<edraw::EPageMgr>>::__on_zero_shared_weak()` | [27](027-MusView.mm.md) |

</details>
