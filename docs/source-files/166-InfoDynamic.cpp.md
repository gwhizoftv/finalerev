# InfoDynamic.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 166 of 635 · previous: [PageFormatOptions.cpp](165-PageFormatOptions.cpp.md) · next: [ChangeInstrumentsController.mm](167-ChangeInstrumentsController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1002fe208` |
| End (exclusive) | `0x1002feb70` |
| Bytes | 2,408 |
| Functions | 21 (21 names) |
| Static initializer | `__GLOBAL__sub_I_InfoDynamic.cpp` at `0x1002feb34`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 5, method 12, C++ function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 21 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 1 |
| Main owners | `UFCMenuPopupMenu` 10, `humanplayback::InfoDynamic` 9, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 21, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 178 exact, plus at most 44 more |
| Exception tables | 4 (120 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002fe208` | 160 | C++ function | hidden | `GetKeyMapsHFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe2a8` | 88 | constructor | hidden | `UFCMenuPopupMenu::UFCMenuPopupMenu(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe300` | 104 | destructor | hidden | `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe368` | 4 | destructor | hidden | `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe36c` | 20 | destructor | hidden | `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe380` | 412 | method | hidden | `UFCMenuPopupMenu::Init(EDLG, short, FCMenu&, fcdlg::FCMacDialog*, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FCMenu&`<br>4. `fcdlg::FCMacDialog*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe51c` | 176 | method | hidden | `UFCMenuPopupMenu::RemoveFCMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe5cc` | 468 | method | hidden | `UFCMenuPopupMenu::Set(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe7a0` | 28 | method | hidden | `UFCMenuPopupMenu::Get()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe7bc` | 108 | method | hidden | `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe828` | 172 | method | hidden | `UFCMenuPopupMenu::SetItalic(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe8d4` | 44 | constructor | hidden | `humanplayback::InfoDynamic::InfoDynamic()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe900` | 16 | destructor | hidden | `humanplayback::InfoDynamic::~InfoDynamic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe910` | 4 | destructor | hidden | `humanplayback::InfoDynamic::~InfoDynamic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe914` | 56 | method | hidden | `humanplayback::InfoDynamic::startsAfterEndOf(humanplayback::InfoDynamic const&) const` | — | 1. `humanplayback::InfoDynamic const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe94c` | 124 | method | hidden | `humanplayback::InfoDynamic::startsBefore(humanplayback::InfoDynamic const&, bool) const` | — | 1. `humanplayback::InfoDynamic const&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe9c8` | 88 | method | hidden | `humanplayback::InfoDynamic::endsBeforeStartOf(humanplayback::InfoDynamic const&) const` | — | 1. `humanplayback::InfoDynamic const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fea20` | 96 | method | hidden | `humanplayback::InfoDynamic::endsBeforeEndOf(humanplayback::InfoDynamic const&) const` | — | 1. `humanplayback::InfoDynamic const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fea80` | 88 | method | hidden | `humanplayback::InfoDynamic::endsAfter(humanplayback::InfoDynamic const&, bool) const` | — | 1. `humanplayback::InfoDynamic const&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fead8` | 92 | method | hidden | `humanplayback::InfoDynamic::endsAfterStartAndBeforeEndOf(humanplayback::InfoDynamic const&) const` | — | 1. `humanplayback::InfoDynamic const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002feb34` | 60 | static initializer | file-local | `__GLOBAL__sub_I_InfoDynamic.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:166` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e7e0` | ≤ 12 | `__TEXT,__const` | file-local static | file-local | `kKeyMapsFileName` | used only by code in this file | 1 function (`GetKeyMapsHFile`) |  |
| `0x10285e7ec` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UFCMenuPopupMenu` | most functions of `UFCMenuPopupMenu` are here |  | `16UFCMenuPopupMenu` |
| `0x10285e7ff` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::InfoDynamic` | most functions of `humanplayback::InfoDynamic` are here |  | `N13humanplayback11InfoDynamicE` |
| `0x1028e1230` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UFCMenuPopupMenu` | used by code in this file only | 2 functions (`UFCMenuPopupMenu::UFCMenuPopupMenu`, `UFCMenuPopupMenu::~UFCMenuPopupMenu`) | 1 group, 5 slots; see Classes |
| `0x1028e1268` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UFCMenuPopupMenu` | most functions of `UFCMenuPopupMenu` are here |  | single base: `PopupMenuCommandable` (public) |
| `0x1028e1280` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::InfoDynamic` | virtual functions of `humanplayback::InfoDynamic` are in this file | 3 functions (`humanplayback::InfoDynamic::InfoDynamic`, `humanplayback::InfoDynamic::~InfoDynamic`, …) | 1 group, 2 slots; see Classes |
| `0x1028e12a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::InfoDynamic` | most functions of `humanplayback::InfoDynamic` are here |  | no base |
| `0x1029ecdf0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InfoDynamic.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `UFCMenuPopupMenu`

Vtable `0x1028e1230`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `PopupMenuCommandable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | [166](166-InfoDynamic.cpp.md) |
| 0 (0) | 1 | function `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | [166](166-InfoDynamic.cpp.md) |
| 0 (0) | 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | [166](166-InfoDynamic.cpp.md) |
| 0 (0) | 4 | function `UFCMenuPopupMenu::Set(int, bool)` | [166](166-InfoDynamic.cpp.md) |

</details>
### `humanplayback::InfoDynamic`

Vtable `0x1028e1280`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::InfoDynamic::~InfoDynamic()` | [166](166-InfoDynamic.cpp.md) |
| 0 (0) | 1 | function `humanplayback::InfoDynamic::~InfoDynamic()` | [166](166-InfoDynamic.cpp.md) |

</details>
