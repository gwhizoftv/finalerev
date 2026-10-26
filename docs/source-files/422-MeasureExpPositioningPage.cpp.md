# MeasureExpPositioningPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 422 of 635 · previous: [DYNROTS.CPP](421-DYNROTS.CPP.md) · next: [FinAssert.cpp](423-FinAssert.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10070cf94` |
| End (exclusive) | `0x10070ed28` |
| Bytes | 7,572 |
| Functions | 50 (50 names) |
| Static initializer | `__GLOBAL__sub_I_MeasureExpPositioningPage.cpp` at `0x10070e81c`, 1,292 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 32, operator 1, namespace function 2, C++ function 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 51 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 43, file-local 7 |
| Main owners | `fcdlg::FCMeasureExpressionPositioningPage` 23, `ahLibFConv::ahAudioFile` 13, `KeySignature` 3, (unqualified) 3, `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 50, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 21, qualified variable 1, static member 5, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 757 exact, plus at most 400 more |
| Exception tables | 9 (248 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10070cf94` | 24 | constructor | hidden | `ahLibFConv::ahAudioFile::ahAudioFile(ahLibFConv::ahFile const&)` | none (constructor) | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070cfac` | 56 | destructor | hidden | `ahLibFConv::ahAudioFile::~ahAudioFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070cfe4` | 96 | method | hidden | `ahLibFConv::ahAudioFile::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d044` | 4 | destructor | hidden | `ahLibFConv::ahAudioFile::~ahAudioFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d048` | 116 | method | hidden | `ahLibFConv::ahAudioFile::GetNumberOfFrames(float) const` | — | 1. `float`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d0bc` | 128 | method | hidden | `ahLibFConv::ahAudioFile::Open(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d13c` | 168 | method | hidden | `ahLibFConv::ahAudioFile::OpenRaw(int, float, int)` | — | 1. `int`<br>2. `float`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d1e4` | 144 | method | hidden | `ahLibFConv::ahAudioFile::Create(int, int, float, int)` | — | 1. `int`<br>2. `int`<br>3. `float`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d274` | 36 | method | hidden | `ahLibFConv::ahAudioFile::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d298` | 24 | method | hidden | `ahLibFConv::ahAudioFile::Read(ahLibFConv::ahAudioBuffer&, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2b0` | 24 | method | hidden | `ahLibFConv::ahAudioFile::Write(ahLibFConv::ahAudioBuffer&, int)` | — | 1. `ahLibFConv::ahAudioBuffer&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2c8` | 24 | method | hidden | `ahLibFConv::ahAudioFile::Seek(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2e0` | 24 | method | hidden | `ahLibFConv::ahAudioFile::SetASyncRead(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2f8` | 60 | method | hidden | `escrb::ScrbList::QuantizeNormal(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d334` | 220 | method | hidden | `escrb::ScrbList::subres(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d410` | 36 | operator | hidden | `KeySignature::operator=(KeySignature const&)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d434` | 60 | C++ function | hidden | `operator==(KeySignature const&, KeySignature const&)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d470` | 60 | C++ function | hidden | `operator!=(KeySignature const&, KeySignature const&)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d4ac` | 352 | method | hidden | `KeySignature::GetShowKeyChange(KeySignature const&) const` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d60c` | 52 | method | hidden | `KeySignature::SetTransposedKey(unsigned short, short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d640` | 124 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::initializer_list<std::__1::pair<short const, short>>, std::__1::less<short> const&)` | — | 1. `std::initializer_list<std::__1::pair<short const, short>>`<br>2. `std::__1::less<short> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070d6bc` | 40 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070d6e4` | 40 | library | file-local | `std::__1::map<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070d70c` | 192 | constructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::FCMeasureExpressionPositioningPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d7cc` | 4 | constructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::FCMeasureExpressionPositioningPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d7d0` | 96 | destructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d830` | 4 | destructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d834` | 20 | destructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d848` | 12 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::InitPage(TextExpression&, ShapeExpression&, bool&)` | — | 1. `TextExpression&`<br>2. `ShapeExpression&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d854` | 4 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d858` | 164 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d8fc` | 60 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnPopupSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d938` | 248 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnUseCatPosition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da30` | 4 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da34` | 20 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnQueryCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da48` | 32 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da68` | 580 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070dcac` | 56 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070dce4` | 664 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070df7c` | 584 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e1c4` | 148 | namespace function | file-local | `fcdlg::MExPosHorzUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e258` | 128 | namespace function | file-local | `fcdlg::MExPosVertUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e2d8` | 28 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::GetCategoryID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e2f4` | 28 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::GetMeasExprAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e310` | 436 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::SetExampleBitmap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e4c4` | 380 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::UpdateControlsFromCatPosCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e640` | 176 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::GetNewAlignment(MeasExprAlign&)` | — | 1. `MeasExprAlign&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e6f0` | 104 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::ExpressionExistsInDocument() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e758` | 196 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&)` | — | 1. `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070e81c` | 1,292 | static initializer | file-local | `__GLOBAL__sub_I_MeasureExpPositioningPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:422` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17a44` | 64 | cold clone | file-local | `KeySignature::GetShowKeyChange(KeySignature const&) const (.cold.1)`<br>part of `0x10070d4ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10070d4ac; range-inference:422` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286eacc` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMeasureExpressionPositioningPage` | most functions of `fcdlg::FCMeasureExpressionPositioningPage` are here |  | `N5fcdlg34FCMeasureExpressionPositioningPageE` |
| `0x1028fb910` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMeasureExpressionPositioningPage` | used by code in this file only | 2 functions (`fcdlg::FCMeasureExpressionPositioningPage::FCMeasureExpressionPositioningPage`, `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage`) | 1 group, 84 slots; see Classes |
| `0x1028fbbc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMeasureExpressionPositioningPage` | most functions of `fcdlg::FCMeasureExpressionPositioningPage` are here |  | single base: `fcdlg::FCFinPropertyPage` (public) |
| `0x102b8b998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8b9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ba98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8baa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bae8` | ≤ 24 | `__DATA,__bss` | static member | file-local | `fcdlg::s_kHorizPlacementImageMaps` | used only by code in this file | 2 functions (`fcdlg::MExPosHorzUserItemProc`, `__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b8bb00` | ≤ 24 | `__DATA,__bss` | static member | file-local | `fcdlg::s_kVertPlacementImageMap` | used only by code in this file | 2 functions (`fcdlg::MExPosVertUserItemProc`, `__GLOBAL__sub_I_MeasureExpPositioningPage.cpp`) | zero-filled |
| `0x102b8bb18` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::AmCancelling` | used only by code in this file | 2 functions (`fcdlg::FCMeasureExpressionPositioningPage::OnQueryCancel`, `fcdlg::FCMeasureExpressionPositioningPage::OnKillActive`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8bb1c` | ≤ 4 | `__DATA,__bss` | static member | file-local | `fcdlg::s_expHorizJustIdx` | used only by code in this file | 4 functions (`fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings`, `fcdlg::FCMeasureExpressionPositioningPage::InstallSettings`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8bb20` | ≤ 4 | `__DATA,__bss` | static member | file-local | `fcdlg::s_expHorizAlignIdx` | used only by code in this file | 3 functions (`fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings`, `fcdlg::MExPosHorzUserItemProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8bb24` | ≤ 4 | `__DATA,__bss` | static member | file-local | `fcdlg::s_expVertAlignIdx` | used only by code in this file | 3 functions (`fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings`, `fcdlg::MExPosVertUserItemProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCMeasureExpressionPositioningPage`

Vtable `0x1028fb910`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMeasureExpressionPositioningPage::OnOK()` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMeasureExpressionPositioningPage::OnInitDialog()` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCMeasureExpressionPositioningPage::OnWM_COMMAND(int, int, long, long)` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMeasureExpressionPositioningPage::DoDataExchange(void*)` | [422](422-MeasureExpPositioningPage.cpp.md) |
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
| 0 (0) | 37 | function `fcdlg::FCMeasureExpressionPositioningPage::OnQueryCancel()` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMeasureExpressionPositioningPage::OnKillActive()` | [422](422-MeasureExpPositioningPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMeasureExpressionPositioningPage::OnSetActive()` | [422](422-MeasureExpPositioningPage.cpp.md) |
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
