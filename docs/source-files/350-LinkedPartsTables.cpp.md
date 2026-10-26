# LinkedPartsTables.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 350 of 635 · previous: [PercussionNoteCodeMarkup.cpp](349-PercussionNoteCodeMarkup.cpp.md) · next: [MergerLibraryItem.cpp](351-MergerLibraryItem.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10060c69c` |
| End (exclusive) | `0x10060d6dc` |
| Bytes | 4,160 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_LinkedPartsTables.cpp` at `0x10060d470`, 620 bytes |
| Types | static initializer 1, constructor 1, method 22 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 1 |
| Main owners | `fcdlg::FCPartsTable` 13, `fcdlg::FCPrintPartsTable` 3, `fcdlg::FCPartSpacingTable` 3, `fcdlg::FCExtractPartsTable` 2, `fcdlg::FinaleAllowSelectionTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 24, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 35 objects: file-local static 21, qualified variable 2, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 918 exact, plus at most 400 more |
| Exception tables | 7 (256 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10060c69c` | 100 | method | hidden | `fcdlg::FCPartsTable::SetInitialOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060c700` | 620 | method | hidden | `fcdlg::FCPartsTable::BuildPartsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060c96c` | 128 | method | hidden | `fcdlg::FCPartsTable::AddAllCheckbox(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060c9ec` | 220 | method | hidden | `fcdlg::FCPrintPartsTable::AddPartToList(FCPartDefinition const&, int)` | — | 1. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cac8` | 256 | method | hidden | `fcdlg::FCPartsTable::AddPartToList(FCPartDefinition const&, int)` | — | 1. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cbc8` | 68 | method | hidden | `fcdlg::FCExtractPartsTable::AddPartToList(FCPartDefinition const&, int)` | — | 1. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cc0c` | 68 | method | hidden | `fcdlg::FCPartSpacingTable::AddPartToList(FCPartDefinition const&, int)` | — | 1. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cc50` | 200 | method | hidden | `fcdlg::FCPrintPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | — | 1. `FCPartDefinition&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `bool`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cd18` | 32 | method | hidden | `fcdlg::FCExtractPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | — | 1. `FCPartDefinition&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `bool`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cd38` | 32 | method | hidden | `fcdlg::FCPartSpacingTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | — | 1. `FCPartDefinition&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `bool`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cd58` | 88 | method | hidden | `fcdlg::FCPartsTable::SaveCheckboxState(FCPartDefinition&, int) const` | — | 1. `FCPartDefinition&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cdb0` | 480 | method | hidden | `fcdlg::FCPartsTable::SavePartsList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cf90` | 36 | method | hidden | `fcdlg::FCPartsTable::OnOKDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cfb4` | 764 | method | hidden | `fcdlg::FinaleAllowSelectionTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2b0` | 4 | method | hidden | `fcdlg::FCPrintPartsTable::SetupColumns()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2b4` | 4 | method | hidden | `fcdlg::FCPartsTable::SetupColumns()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2b8` | 36 | method | hidden | `fcdlg::FCPartsTable::GetColumnType(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2dc` | 96 | method | hidden | `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d33c` | 120 | method | hidden | `fcdlg::FCPartsTable::CheckCurrent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d3b4` | 12 | method | hidden | `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` | — | 1. `FinVector<FCPartSpec>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d3c0` | 52 | method | hidden | `fcdlg::FCPartSpacingTable::CheckOnlyParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d3f4` | 16 | method | hidden | `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d404` | 108 | constructor | hidden | `fcdlg::FinaleAllowSelectionTest::FinaleAllowSelectionTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d470` | 620 | static initializer | file-local | `__GLOBAL__sub_I_LinkedPartsTables.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:350` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b628` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPartsTable` | most functions of `fcdlg::FCPartsTable` are here |  | `N5fcdlg12FCPartsTableE` |
| `0x10286b63f` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPrintPartsTable` | most functions of `fcdlg::FCPrintPartsTable` are here |  | `N5fcdlg17FCPrintPartsTableE` |
| `0x10286b65b` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCExtractPartsTable` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FCExtractPartsTable` are here”, pointed to range 82) |  | `N5fcdlg19FCExtractPartsTableE` |
| `0x10286b679` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPartSpacingTable` | most functions of `fcdlg::FCPartSpacingTable` are here |  | `N5fcdlg18FCPartSpacingTableE` |
| `0x1028f3bf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPartsTable` | most functions of `fcdlg::FCPartsTable` are here |  | single base: `FCEditableTable` (public) |
| `0x1028f3c10` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPrintPartsTable` | used by code in this file only | 1 function (`fcdlg::FinaleAllowSelectionTest::run`) | 1 group, 26 slots; see Classes |
| `0x1028f3cf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPrintPartsTable` | most functions of `fcdlg::FCPrintPartsTable` are here |  | single base: `fcdlg::FCPartsTable` (public) |
| `0x1028f3d08` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCExtractPartsTable` | virtual functions of `fcdlg::FCExtractPartsTable` are in this file | 2 functions (`fcdlg::FinaleAllowSelectionTest::run`, `fcdlg::FCExtractPartsController::FCExtractPartsController`) | 1 group, 26 slots; see Classes |
| `0x1028f3de8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCExtractPartsTable` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FCExtractPartsTable` are here”, pointed to range 82) |  | single base: `fcdlg::FCPartsTable` (public) |
| `0x1028f3e00` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPartSpacingTable` | virtual functions of `fcdlg::FCPartSpacingTable` are in this file | 3 functions (`fcdlg::FCSelectPartsDlg::FCSelectPartsDlg`, `fcdlg::FinaleAllowSelectionTest::run`, …) | 1 group, 26 slots; see Classes |
| `0x1028f3ee0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPartSpacingTable` | most functions of `fcdlg::FCPartSpacingTable` are here |  | single base: `fcdlg::FCPartsTable` (public) |
| `0x1028f3ef8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FinaleAllowSelectionTest` | used by code in this file only | 1 function (`fcdlg::FinaleAllowSelectionTest::FinaleAllowSelectionTest`) | 1 group, 3 slots; see Classes |
| `0x102b7a4b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a4c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a4d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a4e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a4f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a5d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a5e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7a600` | ≤ 40 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::ParentDlg` | used only by code in this file | 2 functions (`fcdlg::FCPartsTable::OnInitDialog`, `__GLOBAL__sub_I_LinkedPartsTables.cpp`): write 16 at +0x0; write 32 at +0x0; write 8 at +0x10; write 16 at +0x18; write 8 at +0x20 | zero-filled |
| `0x102bc2de8` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FinaleAllowSelectionInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_LinkedPartsTables.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPrintPartsTable`

Vtable `0x1028f3c10`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `fcdlg::FCPartsTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 3 | function `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 4 | function `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPartsTable::GetColumnType(short) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCPartsTable::SetInitialOptions()` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `FCEditableTable::BeginEditSubItem(int, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 20 | function `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCPartsTable::OnOKDialog()` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCPrintPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCPrintPartsTable::AddPartToList(FCPartDefinition const&, int)` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCPrintPartsTable::SetupColumns()` | [350](350-LinkedPartsTables.cpp.md) |

</details>
### `fcdlg::FCExtractPartsTable`

Vtable `0x1028f3d08`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `fcdlg::FCPartsTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 3 | function `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 4 | function `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPartsTable::GetColumnType(short) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCPartsTable::SetInitialOptions()` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `FCEditableTable::BeginEditSubItem(int, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 20 | function `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCPartsTable::OnOKDialog()` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCExtractPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCExtractPartsTable::AddPartToList(FCPartDefinition const&, int)` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCPartsTable::SetupColumns()` | [350](350-LinkedPartsTables.cpp.md) |

</details>
### `fcdlg::FCPartSpacingTable`

Vtable `0x1028f3e00`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `fcdlg::FCPartsTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 3 | function `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 4 | function `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPartsTable::GetColumnType(short) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCPartsTable::SetInitialOptions()` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `FCEditableTable::BeginEditSubItem(int, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 20 | function `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCPartsTable::OnOKDialog()` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCPartSpacingTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCPartSpacingTable::AddPartToList(FCPartDefinition const&, int)` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCPartsTable::SetupColumns()` | [350](350-LinkedPartsTables.cpp.md) |

</details>
### `fcdlg::FinaleAllowSelectionTest`

Vtable `0x1028f3ef8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FinaleAllowSelectionTest::run(TestResult&)` | [350](350-LinkedPartsTables.cpp.md) |

</details>
