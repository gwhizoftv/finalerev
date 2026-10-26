# INITAPP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 62 of 635 · previous: [DOOPEN.CPP](061-DOOPEN.CPP.md) · next: [MusicDocument.mm](063-MusicDocument.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000fc61c` |
| End (exclusive) | `0x100104ee8` |
| Bytes | 35,020 |
| Functions | 171 (171 names) |
| Static initializer | `__GLOBAL__sub_I_INITAPP.CPP` at `0x100104c7c`, 620 bytes |
| Types | static initializer 1, constructor 11, destructor 4, method 5, operator 2, C++ function 20, C function 23, Objective-C method 99, block 2, template instantiation 1, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 196 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 131 |
| Main owners | (unqualified) 46, `FCKeyboardShortsDlgController` 34, `FCFitMeasureDlgController` 22, `FCShortcutDefineDlgController` 16, `FCSetDistancesDlgController` 13 |
| Cold parts at the end of the code | 25 (1,300 bytes) |
| Signatures | parameter types for 146, return types for 115; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCFitMeasureDlgController`](objective-c-classes.md#class-FCFitMeasureDlgController), [`FCHelpButton`](objective-c-classes.md#class-FCHelpButton), [`FCKeyboardShortsDlgController`](objective-c-classes.md#class-FCKeyboardShortsDlgController), [`FCKeyEditView`](objective-c-classes.md#class-FCKeyEditView), [`FCSetDistancesDlgController`](objective-c-classes.md#class-FCSetDistancesDlgController), [`FCShortcutDefineDlgController`](objective-c-classes.md#class-FCShortcutDefineDlgController) |
| Data placed here | 39 objects: block data 3, file-local static 24, function-local static 5, global 2, guard variable 1, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 72 exact, plus at most 856 more |
| Exception tables | 31 (1,428 bytes) |
| Objective-C metadata | `FCFitMeasureDlgController` 19, `FCKeyboardShortsDlgController` 16, `FCShortcutDefineDlgController` 15, `FCSetDistancesDlgController` 9, `FCKeyEditView` 5, `FCHelpButton` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000fc61c` | 52 | Objective-C method | file-local | `-[FCSetDistancesDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc650` | 228 | Objective-C method | file-local | `-[FCSetDistancesDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc734` | 16 | Objective-C method | file-local | `-[FCSetDistancesDlgController setStuffData:]` | `void` | setStuffData: `struct MTrkSetStuff *` (layout: [MTrkSetStuff](record-layouts.md#layout-MTrkSetStuff)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc744` | 196 | Objective-C method | file-local | `-[FCSetDistancesDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc808` | 16 | Objective-C method | file-local | `-[FCSetDistancesDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc818` | 112 | Objective-C method | file-local | `-[FCSetDistancesDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc888` | 12 | Objective-C method | file-local | `-[FCSetDistancesDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc894` | 316 | Objective-C method | file-local | `-[FCSetDistancesDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fc9d0` | 412 | Objective-C method | file-local | `-[FCSetDistancesDlgController isValidDistance:]` | `bool` | isValidDistance: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcb6c` | 16 | Objective-C method | file-local | `-[FCSetDistancesDlgController lastValidTopStaffDistance]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcb7c` | 12 | Objective-C method | file-local | `-[FCSetDistancesDlgController setLastValidTopStaffDistance:]` | `void` | setLastValidTopStaffDistance: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcb88` | 16 | Objective-C method | file-local | `-[FCSetDistancesDlgController lastValidDistanceBetweenStaves]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcb98` | 12 | Objective-C method | file-local | `-[FCSetDistancesDlgController setLastValidDistanceBetweenStaves:]` | `void` | setLastValidDistanceBetweenStaves: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcba4` | 108 | Objective-C method | file-local | `-[FCFitMeasureDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcc10` | 52 | Objective-C method | file-local | `-[FCFitMeasureDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcc44` | 516 | Objective-C method | file-local | `-[FCFitMeasureDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fce48` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fcee4` | 200 | Objective-C method | file-local | `-[FCFitMeasureDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fcfac` | 684 | Objective-C method | file-local | `-[FCFitMeasureDlgController populateValues]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd258` | 896 | Objective-C method | file-local | `-[FCFitMeasureDlgController populatePopUpMenuValues]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd5d8` | 484 | Objective-C method | file-local | `-[FCFitMeasureDlgController onActionMatrixValueChanged:]` | `void` | onActionMatrixValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd7bc` | 132 | Objective-C method | file-local | `-[FCFitMeasureDlgController onChangeScorePopUpValueChanged:]` | `void` | onChangeScorePopUpValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd840` | 188 | Objective-C method | file-local | `-[FCFitMeasureDlgController onChangeScoreSelect:]` | `void` | onChangeScoreSelect: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd8fc` | 112 | Objective-C method | file-local | `-[FCFitMeasureDlgController onChangeScoreMatrixValueChanged:]` | `void` | onChangeScoreMatrixValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd96c` | 16 | Objective-C method | file-local | `-[FCFitMeasureDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fd97c` | 1,044 | Objective-C method | file-local | `-[FCFitMeasureDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdd90` | 12 | Objective-C method | file-local | `-[FCFitMeasureDlgController helpButtonClicked:]` | `void` | helpButtonClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdd9c` | 272 | Objective-C method | file-local | `-[FCFitMeasureDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdeac` | 92 | Objective-C method | file-local | `-[FCFitMeasureDlgController control:didFailToFormatString:errorDescription:]` | `bool` | control: `id`<br>didFailToFormatString: `id`<br>errorDescription: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf08` | 48 | Objective-C method | file-local | `-[FCFitMeasureDlgController doMeasPerLine]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf38` | 16 | Objective-C method | file-local | `-[FCFitMeasureDlgController lastValidLockLayoutMeasureNumber]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf48` | 12 | Objective-C method | file-local | `-[FCFitMeasureDlgController setLastValidLockLayoutMeasureNumber:]` | `void` | setLastValidLockLayoutMeasureNumber: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf54` | 16 | Objective-C method | file-local | `-[FCFitMeasureDlgController changeScorePopupValues]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf64` | 12 | Objective-C method | file-local | `-[FCFitMeasureDlgController setChangeScorePopupValues:]` | `void` | setChangeScorePopupValues: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf70` | 16 | Objective-C method | file-local | `-[FCFitMeasureDlgController selPartControl]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf80` | 12 | Objective-C method | file-local | `-[FCFitMeasureDlgController setSelPartControl:]` | `void` | setSelPartControl: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdf9c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdfb4` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fdfc0` | 72 | constructor | hidden | `EngineString::EngineString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe008` | 4 | constructor | hidden | `EngineString::EngineString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe00c` | 88 | constructor | hidden | `EngineString::EngineString(char16_t const*)` | none (constructor) | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe064` | 4 | constructor | hidden | `EngineString::EngineString(char16_t const*)` | none (constructor) | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe068` | 104 | constructor | hidden | `EngineString::EngineString(EngineString const&)` | none (constructor) | 1. `EngineString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe0d0` | 12 | method | hidden | `EngineString::c_str() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe0dc` | 4 | constructor | hidden | `EngineString::EngineString(EngineString const&)` | none (constructor) | 1. `EngineString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe0e0` | 88 | constructor | hidden | `EngineString::EngineString(FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe138` | 4 | constructor | hidden | `EngineString::EngineString(FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe13c` | 44 | operator | hidden | `EngineString::operator=(EngineString const&)` | — | 1. `EngineString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe168` | 56 | destructor | hidden | `EngineString::~EngineString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1a0` | 32 | constructor | hidden | `ETIMER::ETIMER()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1c0` | 4 | destructor | hidden | `ETIMER::~ETIMER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1c4` | 4 | destructor | hidden | `ETIMER::~ETIMER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1c8` | 4 | method | hidden | `ETIMER::Start()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1cc` | 4 | method | hidden | `ETIMER::Stop()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1d0` | 136 | C++ function | hidden | `CreatePStringFromCString(char const*, unsigned char (&) [256])` | — | 1. `char const*`<br>2. `unsigned char (&) [256]` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe258` | 92 | constructor | hidden | `PStr::PStr(FinString const&)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe2b4` | 80 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe304` | 600 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe55c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fe5f8` | 244 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe6ec` | 352 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onInitDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe84c` | 836 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController buildNamePopup]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000feb90` | 204 | block | file-local | `___47-[FCKeyboardShortsDlgController buildNamePopup]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fec5c` | 584 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController buildModePopup]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000feea4` | 204 | block | file-local | `___47-[FCKeyboardShortsDlgController buildModePopup]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fef70` | 1,052 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController buildCommandsList]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff38c` | 260 | operator | hidden | `FinVector<FCCommandTable>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff490` | 276 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController selectItem:byValue:fromValues:]` | `void` | selectItem: `id`<br>byValue: `int`<br>fromValues: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff5a4` | 128 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff624` | 16 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff634` | 600 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff88c` | 12 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff898` | 160 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onChangeMode:]` | `void` | onChangeMode: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ff938` | 772 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onAdd:]` | `void` | onAdd: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000ffc3c` | 936 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onEdit:]` | `void` | onEdit: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fffe4` | 276 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onDelete:]` | `void` | onDelete: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001000f8` | 180 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onChangeTable:]` | `void` | onChangeTable: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001001ac` | 264 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onNewSet:]` | `void` | onNewSet: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001002b4` | 344 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onDeleteSet:]` | `void` | onDeleteSet: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010040c` | 188 | template instantiation | hidden | `FinVector<FCCommandTable>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001004c8` | 368 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onDuplicateSet:]` | `void` | onDuplicateSet: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100638` | 212 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController onResetToDefaults:]` | `void` | onResetToDefaults: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010070c` | 24 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController numberOfRowsInTableView:]` | `long long` | numberOfRowsInTableView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100724` | 60 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController tableView:objectValueForTableColumn:row:]` | `id` | tableView: `id`<br>objectValueForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100760` | 252 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010085c` | 16 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController namePopupItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010086c` | 12 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController setNamePopupItems:]` | `void` | setNamePopupItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100878` | 16 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController modePopupItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100888` | 12 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController setModePopupItems:]` | `void` | setModePopupItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100894` | 16 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController selectedTableItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001008a4` | 12 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController setSelectedTableItems:]` | `void` | setSelectedTableItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001008b0` | 16 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController keyShortsModified]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001008c0` | 16 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController setKeyShortsModified:]` | `void` | setKeyShortsModified: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001008d0` | 28 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001008ec` | 52 | Objective-C method | file-local | `-[FCKeyboardShortsDlgController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100920` | 140 | Objective-C method | file-local | `-[FCShortcutDefineDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001009ac` | 452 | Objective-C method | file-local | `-[FCShortcutDefineDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100b70` | 168 | Objective-C method | file-local | `-[FCShortcutDefineDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100c18` | 80 | Objective-C method | file-local | `-[FCShortcutDefineDlgController initWithCommandShortcut:andCommandMode:]` | `void` | initWithCommandShortcut: `struct FCCommandShortcut *` (layout: [FCCommandShortcut](record-layouts.md#layout-FCCommandShortcut))<br>andCommandMode: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100c68` | 20 | Objective-C method | file-local | `-[FCShortcutDefineDlgController getShortcut]` | `struct FCCommandShortcut` (layout: [FCCommandShortcut](record-layouts.md#layout-FCCommandShortcut)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100c7c` | 300 | Objective-C method | file-local | `-[FCShortcutDefineDlgController onInitDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100100da8` | 660 | Objective-C method | file-local | `-[FCShortcutDefineDlgController buildCommandsList]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010103c` | 16 | Objective-C method | file-local | `-[FCShortcutDefineDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010104c` | 760 | Objective-C method | file-local | `-[FCShortcutDefineDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101344` | 12 | Objective-C method | file-local | `-[FCShortcutDefineDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101350` | 24 | Objective-C method | file-local | `-[FCShortcutDefineDlgController numberOfRowsInTableView:]` | `long long` | numberOfRowsInTableView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101368` | 60 | Objective-C method | file-local | `-[FCShortcutDefineDlgController tableView:objectValueForTableColumn:row:]` | `id` | tableView: `id`<br>objectValueForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013a4` | 16 | Objective-C method | file-local | `-[FCShortcutDefineDlgController commandsTableItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013b4` | 12 | Objective-C method | file-local | `-[FCShortcutDefineDlgController setCommandsTableItems:]` | `void` | setCommandsTableItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013c0` | 4 | Objective-C method | file-local | `-[FCShortcutDefineDlgController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013c4` | 24 | Objective-C method | file-local | `-[FCShortcutDefineDlgController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013dc` | 16 | Objective-C method | file-local | `-[FCKeyEditView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013ec` | 8 | Objective-C method | file-local | `-[FCKeyEditView acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001013f4` | 748 | Objective-C method | file-local | `-[FCKeyEditView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001016e0` | 28 | Objective-C method | file-local | `-[FCKeyEditView drawFocusRingMask]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001016fc` | 12 | Objective-C method | file-local | `-[FCKeyEditView focusRingMaskBounds]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101708` | 508 | Objective-C method | file-local | `-[FCKeyEditView keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101904` | 36 | Objective-C method | file-local | `-[FCKeyEditView becomeFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101928` | 36 | Objective-C method | file-local | `-[FCKeyEditView resignFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010194c` | 16 | Objective-C method | file-local | `-[FCKeyEditView currentKey]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010195c` | 16 | Objective-C method | file-local | `-[FCKeyEditView setCurrentKey:]` | `void` | setCurrentKey: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010196c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101984` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101994` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019c0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019d8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001019e4` | 64 | Objective-C method | file-local | `-[FCHelpButton awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101a24` | 76 | Objective-C method | file-local | `-[FCHelpButton openHelp:]` | `void` | openHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101a70` | 16 | Objective-C method | file-local | `-[FCHelpButton helpID]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101a80` | 16 | Objective-C method | file-local | `-[FCHelpButton setHelpID:]` | `void` | setHelpID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101a90` | 1,152 | C++ function | hidden | `GetFontsWithDisplayNameErrors(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101f10` | 96 | C++ function | hidden | `IsTrueTypeFont(__CTFont const*)` | — | 1. `__CTFont const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100101f70` | 144 | C++ function | hidden | `FSLM_CTFontCopyDisplayName(__CTFont const*)` | — | 1. `__CTFont const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100102000` | 1,032 | C++ function | hidden | `GetFontsWithLocalizedFamilyNameErrors(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100102408` | 164 | C++ function | hidden | `FSLM_CTFontCopyLocalizedFamilyName(__CTFont const*, __CFString const**)` | — | 1. `__CTFont const*`<br>2. `__CFString const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001024ac` | 340 | C++ function | hidden | `GetFontsWithStringEncodingErrors(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100102600` | 2,052 | C++ function | file-local | `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100102e04` | 132 | C++ function | hidden | `FSLM_CTFontGetStringEncoding(__CTFont const*)` | — | 1. `__CTFont const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100102e88` | 56 | C++ function | hidden | `IsValidLanguageForFontName(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100102ec0` | 352 | C++ function | hidden | `IsValidLanguageForFontName(__CFString const*, NSArray<NSString*>*)` | — | 1. `__CFString const*`<br>2. `NSArray<NSString*>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103020` | 152 | C++ function | file-local | `GetCanonicalLanguageIdentiferFromLanguage(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001030b8` | 128 | C++ function | hidden | `GetTextEncodingFromEFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103138` | 164 | C++ function | hidden | `GetTextEncodingFromEFontName(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001031dc` | 1,064 | constructor | hidden | `fcdlg::FinMessageBoxWithSuppression::FinMessageBoxWithSuppression(EngineInterface::GeneralMessageBox const*)` | none (constructor) | 1. `EngineInterface::GeneralMessageBox const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103604` | 84 | destructor | hidden | `fcdlg::FinMessageBoxWithSuppression::~FinMessageBoxWithSuppression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103658` | 196 | method | hidden | `fcdlg::FinMessageBoxWithSuppression::Start(EngineInterface::DialogData*)` | — | 1. `EngineInterface::DialogData*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010371c` | 72 | method | hidden | `fcdlg::FinMessageBoxWithSuppression::doFinHelp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103764` | 4,448 | C++ function | hidden | `InitApp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001048c4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100104960` | 140 | C++ function | hidden | `MySleepCallback(void*, unsigned int, unsigned int, void*)` | — | 1. `void*`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1001049ec` | 56 | C++ function | file-local | `MyRegisteredFontsChangedNotificationCallback(__CFNotificationCenter*, void*, __CFString const*, void const*, __CFDictionary const*)` | — | 1. `__CFNotificationCenter*`<br>2. `void*`<br>3. `__CFString const*`<br>4. `void const*`<br>5. `__CFDictionary const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104a24` | 64 | C++ function | hidden | `DoInitialMovableModals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104a64` | 204 | C++ function | hidden | `DoStartupAction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104b30` | 212 | C++ function | hidden | `InitPlugins(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c04` | 24 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c3c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c48` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c50` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c58` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c70` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100104c7c` | 620 | static initializer | file-local | `__GLOBAL__sub_I_INITAPP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:62` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b08974` | 80 | cold clone | file-local | `-[FCFitMeasureDlgController windowDidLoad].cold.1`<br>part of `0x1000fcc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000fcc44; range-inference:62` |
| `0x100b089c4` | 52 | cold clone | file-local | `-[FCFitMeasureDlgController windowDidLoad].cold.2`<br>part of `0x1000fcc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000fcc44; range-inference:62` |
| `0x100b089f8` | 80 | cold clone | file-local | `-[FCFitMeasureDlgController onOK:].cold.1`<br>part of `0x1000fd97c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000fd97c; range-inference:62` |
| `0x100b08a48` | 52 | cold clone | file-local | `-[FCFitMeasureDlgController onOK:].cold.2`<br>part of `0x1000fd97c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000fd97c; range-inference:62` |
| `0x100b08a7c` | 64 | cold clone | file-local | `-[FCKeyboardShortsDlgController windowDidLoad].cold.1`<br>part of `0x1000fe304` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000fe304; range-inference:62` |
| `0x100b08abc` | 36 | cold clone | file-local | `-[FCKeyboardShortsDlgController windowDidLoad].cold.2`<br>part of `0x1000fe304` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000fe304; range-inference:62` |
| `0x100b08ae0` | 64 | cold clone | file-local | `-[FCKeyboardShortsDlgController onOK:].cold.1`<br>part of `0x1000ff634` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000ff634; range-inference:62` |
| `0x100b08b20` | 36 | cold clone | file-local | `-[FCKeyboardShortsDlgController onOK:].cold.2`<br>part of `0x1000ff634` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000ff634; range-inference:62` |
| `0x100b08b44` | 64 | cold clone | file-local | `-[FCShortcutDefineDlgController windowDidLoad].cold.1`<br>part of `0x1001009ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001009ac; range-inference:62` |
| `0x100b08b84` | 36 | cold clone | file-local | `-[FCShortcutDefineDlgController windowDidLoad].cold.2`<br>part of `0x1001009ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001009ac; range-inference:62` |
| `0x100b08ba8` | 64 | cold clone | file-local | `-[FCShortcutDefineDlgController onOK:].cold.1`<br>part of `0x10010104c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10010104c; range-inference:62` |
| `0x100b08be8` | 36 | cold clone | file-local | `-[FCShortcutDefineDlgController onOK:].cold.2`<br>part of `0x10010104c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10010104c; range-inference:62` |
| `0x100b08c0c` | 64 | cold clone | file-local | `InitApp() (.cold.1)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08c4c` | 36 | cold clone | file-local | `InitApp() (.cold.2)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08c70` | 64 | cold clone | file-local | `InitApp() (.cold.3)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08cb0` | 36 | cold clone | file-local | `InitApp() (.cold.4)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08cd4` | 64 | cold clone | file-local | `InitApp() (.cold.5)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08d14` | 36 | cold clone | file-local | `InitApp() (.cold.6)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08d38` | 64 | cold clone | file-local | `InitApp() (.cold.7)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08d78` | 36 | cold clone | file-local | `InitApp() (.cold.8)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08d9c` | 64 | cold clone | file-local | `InitApp() (.cold.9)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08ddc` | 36 | cold clone | file-local | `InitApp() (.cold.10)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08e00` | 64 | cold clone | file-local | `InitApp() (.cold.11)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08e40` | 36 | cold clone | file-local | `InitApp() (.cold.12)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |
| `0x100b08e64` | 36 | cold clone | file-local | `InitApp() (.cold.13)`<br>part of `0x100103764` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100103764; range-inference:62` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29dba` | 8 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ETIMER` | most functions of `ETIMER` are here |  | `6ETIMER` |
| `0x100c29dc4` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `ModeToStrIDData` | used only by code in this file | 1 function (`-[FCKeyboardShortsDlgController buildModePopup]`) |  |
| `0x1028d2258` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ETIMER` | used by code in this file only | 1 function (`ETIMER::ETIMER`) | 1 group, 4 slots; see Classes |
| `0x1028d2288` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ETIMER` | most functions of `ETIMER` are here |  | no base |
| `0x1028d2298` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_32_e39_q24?0"NSDictionary"8"NSDictionary"16l` | lies between data placed in this file |  | 1 pointer: +0x10 string `q24@?0@"NSDictionary"8@"NSDictionary"16` |
| `0x1028d22b8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`-[FCKeyboardShortsDlgController buildNamePopup]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___47-[FCKeyboardShortsDlgController buildNamePopup]_block_invoke`; +0x18 block data `___block_descriptor_32_e39_q24?0"NSDictionary"8"NSDictionary"16l` |
| `0x1028d22d8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.94` | used only by code in this file | 1 function (`-[FCKeyboardShortsDlgController buildModePopup]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___47-[FCKeyboardShortsDlgController buildModePopup]_block_invoke`; +0x18 block data `___block_descriptor_32_e39_q24?0"NSDictionary"8"NSDictionary"16l` |
| `0x102954508` | ≤ 8 | `__DATA,__data` | global | hidden | `_g_previousChoiceSelectPartsOption` | used by code in this file only | 2 functions (`-[FCFitMeasureDlgController populatePopUpMenuValues]`, `-[FCFitMeasureDlgController onOK:]`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102954510` | ≤ 8 | `__DATA,__data` | global | hidden | `_g_currentCmdMode` | used by code in this file only | 6 functions (`-[FCKeyboardShortsDlgController buildModePopup]`, `-[FCKeyboardShortsDlgController buildCommandsList]`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102954518` | ≤ 312 | `__DATA,__data` | function-local static | hidden | `FinVector<FCCommandTable>::operator[](int)::dummy` | static in `FinVector<FCCommandTable>::operator[](int)` | 1 function (`FinVector<FCCommandTable>::operator[]`) |  |
| `0x102954650` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCCommandTable>::operator[](int)::dummy` | static in `FinVector<FCCommandTable>::operator[](int)` | 1 function (`FinVector<FCCommandTable>::operator[]`) |  |
| `0x102962550` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetFontsWithDisplayNameErrorsRegardlessOfOSVersion()::fontsWithDisplayNameErrorsRegardlessOfOSVersion` | used only by code in this file | 1 function (`GetFontsWithDisplayNameErrors`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962558` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetFontsWithLocalizedFamilyNameErrorsRegardlessOfOSVersion()::fontsWithLocalizedFamilyNameErrorsRegardlessOfOSVersion` | used only by code in this file | 1 function (`GetFontsWithLocalizedFamilyNameErrors`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962560` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion()::fontsWithStringEncodingErrorsRegardlessOfOSVersion` | static in `GetFontsWithStringEncodingErrorsRegardlessOfOSVersion()` | 1 function (`GetFontsWithStringEncodingErrorsRegardlessOfOSVersion`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962568` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetFontsWithStringEncodingErrors_10_15_2()::fontsWithStringEncodingErrors_10_15_2` | used only by code in this file | 1 function (`GetFontsWithStringEncodingErrors`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029625a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029625b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029625c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029625d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029625e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029625f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): read 8 at +0x0; write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029626a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029626b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029626c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`) | zero-filled |
| `0x1029626d8` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITAPP.CPP`) | zero-filled |
| `0x1029626dc` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_MIN` | used only by code in this file | 2 functions (`InitApp`, `__GLOBAL__sub_I_INITAPP.CPP`): read 4 at +0x0; write 8 at +0x0; read 4 at +0x4; read 4 at +0x8; write 4 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ETIMER`

Vtable `0x1028d2258`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ETIMER::~ETIMER()` | [62](062-INITAPP.CPP.md) |
| 0 (0) | 1 | function `ETIMER::~ETIMER()` | [62](062-INITAPP.CPP.md) |
| 0 (0) | 2 | function `ETIMER::Start()` | [62](062-INITAPP.CPP.md) |
| 0 (0) | 3 | function `ETIMER::Stop()` | [62](062-INITAPP.CPP.md) |

</details>
