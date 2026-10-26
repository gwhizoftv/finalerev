# RepeatBack.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 123 of 635 · previous: [MeasNumbRegionMarkup.cpp](122-MeasNumbRegionMarkup.cpp.md) · next: [HPProgressBar.cpp](124-HPProgressBar.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100222b48` |
| End (exclusive) | `0x1002240e0` |
| Bytes | 5,528 |
| Functions | 50 (50 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatBack.cpp` at `0x100224098`, 72 bytes |
| Types | static initializer 1, constructor 3, method 43, C++ function 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 50 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 49, file-local 1 |
| Main owners | `RepeatBack` 35, `FCEditableTable` 11, (unqualified) 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 50, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: file-local static 1, function-local static 1, guard variable 1, typeinfo 3, typeinfo name 2, vtable 1 |
| Data bytes | 135 exact, plus at most 72 more |
| Exception tables | 6 (184 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100222b48` | 128 | method | hidden | `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `bool`<br>4. `bool`<br>5. `int`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222bc8` | 152 | method | hidden | `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222c60` | 152 | method | hidden | `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `char const*`<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222cf8` | 156 | method | hidden | `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `__CFString const*`<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222d94` | 176 | method | hidden | `FCEditableTable::ExitEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e44` | 4 | method | hidden | `FCEditableTable::OnOKDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e48` | 4 | method | hidden | `FCEditableTable::BeginEditSubItem(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e4c` | 4 | method | hidden | `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | — | 1. `int`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e50` | 116 | method | hidden | `FCEditableTable::OnInitDialog(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222ec4` | 452 | C++ function | hidden | `FinEditDlgTableItemDataCallback(FCEditableTable*, int, int, unsigned int)` | — | 1. `FCEditableTable*`<br>2. `int`<br>3. `int`<br>4. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223088` | 292 | method | hidden | `FCEditableTable::EnforceEditRange(int, int, FinString)` | — | 1. `int`<br>2. `int`<br>3. `FinString` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002231ac` | 172 | method | hidden | `FCEditableTable::NotifyParentEndEdit(int, int, FinString const&)` | — | 1. `int`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223258` | 20 | constructor | hidden | `RepeatBack::RepeatBack()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022326c` | 124 | constructor | hidden | `RepeatBack::RepeatBack(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002232e8` | 80 | method | hidden | `RepeatBack::LoadRepeatBack(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223338` | 4 | constructor | hidden | `RepeatBack::RepeatBack(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022333c` | 92 | method | hidden | `RepeatBack::LoadRepeatBack(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223398` | 616 | method | hidden | `RepeatBack::SaveRepeatBack(short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `bool`<br>3. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223600` | 16 | method | hidden | `RepeatBack::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223610` | 476 | method | hidden | `RepeatBack::SetLinkState(SET_LINK_STATE, short, LINK_ITEMS_TYPE) const` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002237ec` | 12 | method | hidden | `RepeatBack::GetHiddenBit() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002237f8` | 32 | method | hidden | `RepeatBack::SetHiddenBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223818` | 12 | method | hidden | `RepeatBack::IndividualPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223824` | 20 | method | hidden | `RepeatBack::SetIndividualPositioningBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223838` | 60 | method | hidden | `RepeatBack::SetActuate(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223874` | 64 | method | hidden | `RepeatBack::SetTarget(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002238b4` | 12 | method | hidden | `RepeatBack::GetRepeatTrigger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002238c0` | 76 | method | hidden | `RepeatBack::SetRepeatTrigger(RptTrigger)` | — | 1. `RptTrigger` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022390c` | 20 | method | hidden | `RepeatBack::SetRepeatTriggerBits(RptTrigger)` | — | 1. `RptTrigger` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223920` | 12 | method | hidden | `RepeatBack::GetRepeatAction() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022392c` | 76 | method | hidden | `RepeatBack::SetRepeatAction(RptAction)` | — | 1. `RptAction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223978` | 20 | method | hidden | `RepeatBack::SetRepeatActionBits(RptAction)` | — | 1. `RptAction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x10022398c` | 12 | method | hidden | `RepeatBack::GetJumpIfIgnoringRepeats() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223998` | 32 | method | hidden | `RepeatBack::SetJumpIfIgnoringRepeats(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002239b8` | 12 | method | hidden | `RepeatBack::GetResetOnAction() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002239c4` | 88 | method | hidden | `RepeatBack::SetResetOnAction(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223a1c` | 176 | method | hidden | `RepeatBack::IsIndividualPositioningLinked(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223acc` | 332 | method | hidden | `RepeatBack::SetIndividualPositioning(bool, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223c18` | 100 | method | hidden | `RepeatBack::GetHidden(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223c7c` | 176 | method | hidden | `RepeatBack::SetHidden(bool, short, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d2c` | 12 | method | hidden | `RepeatBack::GetTopStaffOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d38` | 32 | method | hidden | `RepeatBack::SetTopStaffOnly(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d58` | 68 | method | hidden | `RepeatBack::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223d9c` | 68 | method | hidden | `RepeatBack::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223de0` | 92 | method | hidden | `RepeatBack::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223e3c` | 92 | method | hidden | `RepeatBack::SweepBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223e98` | 424 | method | hidden | `RepeatBack::GetLinkState(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100224040` | 24 | C++ function | hidden | `operator!=(RepeatBack const&, RepeatBack const&)` | — | 1. `RepeatBack const&`<br>2. `RepeatBack const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100224058` | 64 | C++ function | hidden | `operator==(RepeatBack const&, RepeatBack const&)` | — | 1. `RepeatBack const&`<br>2. `RepeatBack const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100224098` | 72 | static initializer | file-local | `__GLOBAL__sub_I_RepeatBack.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:123` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b3f9` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCEditableTable` | most functions of `FCEditableTable` are here |  | `15FCEditableTable` |
| `0x10285b40b` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RepeatBack` | most functions of `RepeatBack` are here |  | `10RepeatBack` |
| `0x1028d9af8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCEditableTable` | most functions of `FCEditableTable` are here |  | single base: `UDlgTable` (public) |
| `0x1028d9b10` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RepeatBack` | virtual functions of `RepeatBack` are in this file | 14 functions (`RepeatBack::RepeatBack`, `RepeatBack::RepeatBack`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9b38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SEPARATE_USER` | lies between data placed in this file |  | no base |
| `0x1028d9b48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RepeatBack` | most functions of `RepeatBack` are here |  | single base: `SEPARATE_USER` (public) |
| `0x1029e9128` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `FinEditDlgTableItemDataCallback(FCEditableTable*, int, int, unsigned int)::origStr` | static in `FinEditDlgTableItemDataCallback(FCEditableTable*, int, int, unsigned int)` | 1 function (`FinEditDlgTableItemDataCallback`) | zero-filled |
| `0x1029e9148` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FinEditDlgTableItemDataCallback(FCEditableTable*, int, int, unsigned int)::origStr` | static in `FinEditDlgTableItemDataCallback(FCEditableTable*, int, int, unsigned int)` | 1 function (`FinEditDlgTableItemDataCallback`) | zero-filled |
| `0x1029e9150` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatBack.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RepeatBack`

Vtable `0x1028d9b10`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `SEPARATE_USER` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `RepeatBack::IsIndividualPositioningLinked(short, short) const` | [123](123-RepeatBack.cpp.md) |

</details>
