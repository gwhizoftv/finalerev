# ScoreManagerInstrumentsView.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 86 of 635 · previous: [AcciAlterMarkup.cpp](085-AcciAlterMarkup.cpp.md) · next: [FRETITEMSDIALOG.CPP](087-FRETITEMSDIALOG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10017c804` |
| End (exclusive) | `0x10017e368` |
| Bytes | 7,012 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp` at `0x10017e144`, 548 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 20 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 26 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 25, file-local 1 |
| Main owners | `ScoreManagerInstrumentsView` 24, `FCInstAttsForView` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 26, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, typeinfo name 1, vtable 1 |
| Data bytes | 270 exact, plus at most 344 more |
| Exception tables | 8 (608 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10017c804` | 40 | constructor | hidden | `ScoreManagerInstrumentsView::ScoreManagerInstrumentsView()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c82c` | 64 | destructor | hidden | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c86c` | 4 | destructor | hidden | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c870` | 4 | destructor | hidden | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c874` | 4 | method | hidden | `ScoreManagerInstrumentsView::RefreshClefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c878` | 4 | method | hidden | `ScoreManagerInstrumentsView::RefreshForMIDIOutputDevicesChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c87c` | 4 | method | hidden | `ScoreManagerInstrumentsView::RefreshForSplitTypeChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c880` | 4 | method | hidden | `ScoreManagerInstrumentsView::AddScoreOrderToMenu(FinString const&, int)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c884` | 20 | method | hidden | `ScoreManagerInstrumentsView::CanUpdateUI() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c898` | 240 | method | hidden | `ScoreManagerInstrumentsView::RefreshInstrumentList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c988` | 996 | method | hidden | `ScoreManagerInstrumentsView::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | — | 1. `PlaybackSoundsUpdateType`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017cd6c` | 1,044 | method | hidden | `ScoreManagerInstrumentsView::AddTreeNodesForInstrument(IULIST const&, short, short&, ScoreManagerTreeNode*, int, int)` | — | 1. `IULIST const&`<br>2. `short`<br>3. `short&`<br>4. `ScoreManagerTreeNode*`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d180` | 828 | method | hidden | `ScoreManagerInstrumentsView::AddStaffToInstrumentNode(ScoreManagerInstrumentNode*, FCInstrumentData const*, short, FinUString const&, FinUString const&, int, int)` | — | 1. `ScoreManagerInstrumentNode*`<br>2. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>3. `short`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>6. `int`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d4bc` | 256 | method | hidden | `ScoreManagerInstrumentsView::GetGroupNameToDisplay(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d5bc` | 156 | method | hidden | `ScoreManagerInstrumentsView::AddInstrumentChangeToStaffNode(FCInstrumentData const*, short, short, short, bool, FinUString const&, ScoreManagerStaffNode*)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>7. `ScoreManagerStaffNode*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d658` | 576 | method | hidden | `ScoreManagerInstrumentsView::RefreshNames()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d898` | 184 | method | hidden | `ScoreManagerInstrumentsView::UpdateNodeDisplayName(ScoreManagerTreeNode*, FinUString const&, bool, bool)` | — | 1. `ScoreManagerTreeNode*`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d950` | 1,656 | method | hidden | `ScoreManagerInstrumentsView::RefreshInstrumentAttributes(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017dfc8` | 156 | method | hidden | `ScoreManagerInstrumentsView::GetTranspositionPopupIndex(STAFF_TRANSPOSITION, short)` | — | 1. `STAFF_TRANSPOSITION`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e064` | 24 | method | hidden | `ScoreManagerInstrumentsView::ChangedNotationStyle(NOTATIONSTYLE)` | — | 1. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e07c` | 24 | method | hidden | `ScoreManagerInstrumentsView::PopupIndexToNotationStyle(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e094` | 36 | method | hidden | `ScoreManagerInstrumentsView::PopupIndexToStaffSetupType(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e0b8` | 4 | method | hidden | `ScoreManagerInstrumentsView::GetTopIndex(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e0bc` | 4 | method | hidden | `ScoreManagerInstrumentsView::SetTopIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e0c0` | 132 | constructor | hidden | `FCInstAttsForView::FCInstAttsForView()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e144` | 548 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:86` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028595d4` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerInstrumentsView` | most functions of `ScoreManagerInstrumentsView` are here |  | `27ScoreManagerInstrumentsView` |
| `0x1028d6ce0` | 240 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerInstrumentsView` | used by code in this file only | 2 functions (`ScoreManagerInstrumentsView::ScoreManagerInstrumentsView`, `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView`) | 1 group, 28 slots; see Classes |
| `0x1029e4c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4db8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ScoreManagerInstrumentsView`

Vtable `0x1028d6ce0`, 240 bytes, 1 group(s), 28 slot(s). Typeinfo: single base: `MVCViewBase<ScoreManagerInstrumentsView, ScoreManagerInstrumentsController>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerInstrumentsView::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | function `ScoreManagerInstrumentsView::RefreshClefs()` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 6 | function `ScoreManagerInstrumentsView::RefreshForMIDIOutputDevicesChange()` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 7 | function `ScoreManagerInstrumentsView::RefreshForSplitTypeChange()` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 8 | external `___cxa_pure_virtual` |  |
| 0 (0) | 9 | function `ScoreManagerInstrumentsView::AddScoreOrderToMenu(FinString const&, int)` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 10 | external `___cxa_pure_virtual` |  |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | external `___cxa_pure_virtual` |  |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | external `___cxa_pure_virtual` |  |
| 0 (0) | 16 | external `___cxa_pure_virtual` |  |
| 0 (0) | 17 | external `___cxa_pure_virtual` |  |
| 0 (0) | 18 | function `ScoreManagerInstrumentsView::CanUpdateUI() const` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 19 | external `___cxa_pure_virtual` |  |
| 0 (0) | 20 | external `___cxa_pure_virtual` |  |
| 0 (0) | 21 | external `___cxa_pure_virtual` |  |
| 0 (0) | 22 | external `___cxa_pure_virtual` |  |
| 0 (0) | 23 | external `___cxa_pure_virtual` |  |
| 0 (0) | 24 | external `___cxa_pure_virtual` |  |
| 0 (0) | 25 | external `___cxa_pure_virtual` |  |
| 0 (0) | 26 | function `ScoreManagerInstrumentsView::GetTopIndex(int&)` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 27 | function `ScoreManagerInstrumentsView::SetTopIndex(int)` | [86](086-ScoreManagerInstrumentsView.cpp.md) |

</details>
