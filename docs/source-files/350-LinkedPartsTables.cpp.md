# LinkedPartsTables.cpp

[Index](../SOURCE-FILES.md) · range 350 of 635 · previous: [PercussionNoteCodeMarkup.cpp](349-PercussionNoteCodeMarkup.cpp.md) · next: [MergerLibraryItem.cpp](351-MergerLibraryItem.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10060c69c` |
| End (exclusive) | `0x10060d6dc` |
| Bytes | 4,160 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_LinkedPartsTables.cpp` at `0x10060d470`, 620 bytes |
| Types | static initializer 1, constructor 1, method 22 |
| Linkage | hidden 23, file-local 1 |
| Main owners | `fcdlg::FCPartsTable` 13, `fcdlg::FCPrintPartsTable` 3, `fcdlg::FCPartSpacingTable` 3, `fcdlg::FCExtractPartsTable` 2, `fcdlg::FinaleAllowSelectionTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10060c69c` | 100 | method | hidden | `fcdlg::FCPartsTable::SetInitialOptions()` |
| `0x10060c700` | 620 | method | hidden | `fcdlg::FCPartsTable::BuildPartsList()` |
| `0x10060c96c` | 128 | method | hidden | `fcdlg::FCPartsTable::AddAllCheckbox(short&)` |
| `0x10060c9ec` | 220 | method | hidden | `fcdlg::FCPrintPartsTable::AddPartToList(FCPartDefinition const&, int)` |
| `0x10060cac8` | 256 | method | hidden | `fcdlg::FCPartsTable::AddPartToList(FCPartDefinition const&, int)` |
| `0x10060cbc8` | 68 | method | hidden | `fcdlg::FCExtractPartsTable::AddPartToList(FCPartDefinition const&, int)` |
| `0x10060cc0c` | 68 | method | hidden | `fcdlg::FCPartSpacingTable::AddPartToList(FCPartDefinition const&, int)` |
| `0x10060cc50` | 200 | method | hidden | `fcdlg::FCPrintPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` |
| `0x10060cd18` | 32 | method | hidden | `fcdlg::FCExtractPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` |
| `0x10060cd38` | 32 | method | hidden | `fcdlg::FCPartSpacingTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` |
| `0x10060cd58` | 88 | method | hidden | `fcdlg::FCPartsTable::SaveCheckboxState(FCPartDefinition&, int) const` |
| `0x10060cdb0` | 480 | method | hidden | `fcdlg::FCPartsTable::SavePartsList() const` |
| `0x10060cf90` | 36 | method | hidden | `fcdlg::FCPartsTable::OnOKDialog()` |
| `0x10060cfb4` | 764 | method | hidden | `fcdlg::FinaleAllowSelectionTest::run(TestResult&)` |
| `0x10060d2b0` | 4 | method | hidden | `fcdlg::FCPrintPartsTable::SetupColumns()` |
| `0x10060d2b4` | 4 | method | hidden | `fcdlg::FCPartsTable::SetupColumns()` |
| `0x10060d2b8` | 36 | method | hidden | `fcdlg::FCPartsTable::GetColumnType(short) const` |
| `0x10060d2dc` | 96 | method | hidden | `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` |
| `0x10060d33c` | 120 | method | hidden | `fcdlg::FCPartsTable::CheckCurrent()` |
| `0x10060d3b4` | 12 | method | hidden | `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` |
| `0x10060d3c0` | 52 | method | hidden | `fcdlg::FCPartSpacingTable::CheckOnlyParts()` |
| `0x10060d3f4` | 16 | method | hidden | `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` |
| `0x10060d404` | 108 | constructor | hidden | `fcdlg::FinaleAllowSelectionTest::FinaleAllowSelectionTest()` |
| `0x10060d470` | 620 | static initializer | file-local | `__GLOBAL__sub_I_LinkedPartsTables.cpp` |
