# PartFormatting.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 82 of 635 · previous: [MergerCore.cpp](081-MergerCore.cpp.md) · next: [FILLPATH.CPP](083-FILLPATH.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100173f14` |
| End (exclusive) | `0x100176774` |
| Bytes | 10,336 |
| Functions | 64 (163 names) |
| Static initializer | `__GLOBAL__sub_I_PartFormatting.cpp` at `0x100176574`, 512 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 39, namespace function 4, C++ function 4, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 64, [JUCE](../THIRD-PARTY.md#juce) 1 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 58, file-local 6 |
| Main owners | `fcdlg::AssignStavesDlg` 13, `fcdlg::StaffListSetupDlg` 11, `fcdlg::StaffListPartsTable` 9, `PartSelectionControls` 9, `fcdlg::FCSelectPartsDlg` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 64, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 21, typeinfo 5, typeinfo name 5, vtable 5 |
| Data bytes | 2,351 exact, plus at most 344 more |
| Exception tables | 12 (576 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100173f14` | 8 | namespace function | hidden | `edlg::GridItemsToSnapDialog(EWND, unsigned int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100173f1c` | 232 | namespace function | file-local | `edlg::GridGuideItemsToSnapDialog(EWND, short, unsigned int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `unsigned int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174004` | 8 | namespace function | hidden | `edlg::GuideItemsToSnapDialog(EWND, unsigned int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017400c` | 140 | constructor | hidden | `fcdlg::StaffListPartsTable::StaffListPartsTable(int, int, bool)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174098` | 4 | constructor | hidden | `fcdlg::StaffListPartsTable::StaffListPartsTable(int, int, bool)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017409c` | 92 | method | hidden | `fcdlg::StaffListPartsTable::AddPartToList(FCPartDefinition const&, int)` | — | 1. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001740f8` | 4 | method | hidden | `fcdlg::StaffListPartsTable::SetupColumns()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001740fc` | 116 | method | hidden | `fcdlg::StaffListPartsTable::CheckAllStaves(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174170` | 168 | method | hidden | `fcdlg::StaffListPartsTable::UpdateCheckAllCB(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174218` | 164 | method | hidden | `fcdlg::StaffListPartsTable::ProcessCheckboxClick(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001742bc` | 112 | method | hidden | `fcdlg::StaffListPartsTable::OnInitDialog(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017432c` | 80 | namespace function | file-local | `fcdlg::(anonymous namespace)::StaffListPartsTableDataHandler(UDlgTable*, int, int, bool)` | — | 1. `anonymous namespace`<br>qualifier `::StaffListPartsTableDataHandler(UDlgTable*, int, int, bool)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017437c` | 80 | method | hidden | `fcdlg::StaffListSetupDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001743cc` | 48 | method | hidden | `fcdlg::StaffListSetupDlg::OnStaffListPopupSelChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001743fc` | 4 | method | hidden | `fcdlg::StaffListSetupDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174400` | 52 | method | hidden | `fcdlg::StaffListSetupDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174434` | 824 | method | hidden | `fcdlg::StaffListSetupDlg::InitPartsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017476c` | 192 | method | hidden | `fcdlg::StaffListSetupDlg::InitStaffListsPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017482c` | 712 | method | hidden | `fcdlg::StaffListSetupDlg::UpdatePartControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174af4` | 712 | method | hidden | `fcdlg::StaffListSetupDlg::SaveCurrentStaffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174dbc` | 104 | method | hidden | `fcdlg::StaffListSetupDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174e24` | 140 | method | hidden | `fcdlg::AssignStavesDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174eb0` | 48 | method | hidden | `fcdlg::AssignStavesDlg::OnStaffListPopupChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174ee0` | 400 | method | hidden | `fcdlg::AssignStavesDlg::OnStaffListAddClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175070` | 64 | method | hidden | `fcdlg::AssignStavesDlg::OnStaffListRemoveClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001750b0` | 4 | method | hidden | `fcdlg::AssignStavesDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001750b4` | 64 | method | hidden | `fcdlg::AssignStavesDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001750f4` | 300 | method | hidden | `fcdlg::AssignStavesDlg::InitStaffListPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175220` | 520 | method | hidden | `fcdlg::AssignStavesDlg::InitPartsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175428` | 584 | method | hidden | `fcdlg::AssignStavesDlg::UpdatePartControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175670` | 484 | method | hidden | `fcdlg::AssignStavesDlg::SaveCurrentStaffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175854` | 104 | method | hidden | `fcdlg::AssignStavesDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758bc` | 4 | destructor | hidden | `FCNoteTypeTable::~FCNoteTypeTable()`<br>also `PartsCheckTable::~PartsCheckTable()`<br>also `RecipientsList::~RecipientsList()`<br>also `fcdlg::CheckGraphicsDlgTable::~CheckGraphicsDlgTable()`<br>also `fcdlg::FCExtractPartsTable::~FCExtractPartsTable()`<br>also `fcdlg::FCPartSpacingTable::~FCPartSpacingTable()`<br>also `fcdlg::FCPrintPartsTable::~FCPrintPartsTable()`<br>also `fcdlg::FCTransposeTable::~FCTransposeTable()`<br>also `fcdlg::StaffListPartsTable::~StaffListPartsTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758c0` | 20 | destructor | hidden | `FCNoteTypeTable::~FCNoteTypeTable()`<br>also `PartsCheckTable::~PartsCheckTable()`<br>also `RecipientsList::~RecipientsList()`<br>also `fcdlg::CheckGraphicsDlgTable::~CheckGraphicsDlgTable()`<br>also `fcdlg::FCExtractPartsTable::~FCExtractPartsTable()`<br>also `fcdlg::FCPartSpacingTable::~FCPartSpacingTable()`<br>also `fcdlg::FCPrintPartsTable::~FCPrintPartsTable()`<br>also `fcdlg::FCTransposeTable::~FCTransposeTable()`<br>also `fcdlg::StaffListPartsTable::~StaffListPartsTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758d4` | 28 | method | hidden | `fcdlg::StaffListPartsTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758f0` | 8 | method | hidden | `Attacher::IsRightPage(short, short) const`<br>also `ClipMidiFile::IsNewDocument() const`<br>also `CopyNoteDetails::MarkDestNote(ENOTE&, bool) const`<br>also `DialogControllerBase::endEdit()`<br>also `ENCODETEXT_DATA_BASE::DoClearMetrics(TextType)`<br>also `ENCODETEXT_DATA_BASE::DoClearMetrics(TextType, SMuFLConversionData const&)`<br>also `ENCODETEXT_DATA_BASE::DoOffsetMetrics(TextType)`<br>also `ENCODETEXT_DATA_BASE::DoOffsetMetrics(TextType, SMuFLConversionData const&)`<br>also `ENCODETEXT_DATA_BASE::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)`<br>also `ENCODETEXT_DATA_BASE::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)`<br>also `GlobalsBaseEData::CreateData(EDataSpec&, EDataBuf&, bool)`<br>also `GlobalsBaseEData::DeleteData(EDataSpec const&) const`<br>also `GlobalsBaseEData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `IInstrumentData::GetDefaultClef(int) const`<br>also `IInstrumentData::GetShowNoteColors() const`<br>also `IInstrumentData::GetSingleLineStaff() const`<br>also `IInstrumentData::GetTransposedClef() const`<br>also `IInstrumentData::GetUseKeySigs() const`<br>also `IInstrumentData::GetUseTabLetters() const`<br>also `IInstrumentData::IsMultiStaff() const`<br>also `NullDatabaseClassMgr::HasText()`<br>also `PercussionNoteCodeMgr::HasText()`<br>also `PlaybackRouteHandler::IsEnsembleRoute() const`<br>also `PlaybackRouteHandler::IsSoundAnAriaEnsemble() const`<br>also `PlaybackRouteVirtInstPluginHandler::IsEnsembleRoute() const`<br>also `PlogueVirtualInstrumentHost::IsAudioFileSignalHandlingEngaged()`<br>also `PlogueVirtualInstrumentHost::IsAudioThreadRunning()`<br>also `SEPARATES::MakeItUnlinked() const`<br>also `STYLED_TEXT_STREAM::UseEditInsertCaret() const`<br>also `ScoreManagerTreeNode::GetGroupNumber() const`<br>also `ScoreManagerTreeNode::GetMute() const`<br>also `ScoreManagerTreeNode::GetRecord() const`<br>also `ScoreManagerTreeNode::GetSolo() const`<br>also `ScoreManagerTreeNode::GetStyleNumber() const`<br>also `ShapeData::DeleteData(EDataSpec const&) const`<br>also `UDlgTable::AllowMultipleSelection() const`<br>also `UDlgTable::UserIsEditableCell(UTableCell)`<br>also `ahLibFConv::ahAudioFileFormat::GetFormatType() const`<br>also `ahLibFConv::ahFileImpl::Create(int)`<br>also `ahLibFConv::ahFileImpl::CreateDir()`<br>also `ahLibFConv::ahFileImpl::Delete()`<br>also `ahLibFConv::ahFileImpl::DirExists(bool) const`<br>also `ahLibFConv::ahFileImpl::FileExists(bool) const`<br>also `ahLibFConv::ahFileImpl::Flush()`<br>also `ahLibFConv::ahFileImpl::GetEndOfFile()`<br>also `ahLibFConv::ahFileImpl::GetPos()`<br>also `ahLibFConv::ahFileImpl::GoToEndPos()`<br>also `ahLibFConv::ahFileImpl::Hide(bool)`<br>also `ahLibFConv::ahFileImpl::IsHidden() const`<br>also `ahLibFConv::ahFileImpl::IsOpen() const`<br>also `ahLibFConv::ahFileImpl::IsReadOnly() const`<br>also `ahLibFConv::ahFileImpl::MakeWriteAll()`<br>also `ahLibFConv::ahFileImpl::Move(ahLibFConv::ahFileImpl&)`<br>also `ahLibFConv::ahFileImpl::MovePos(int)`<br>also `ahLibFConv::ahFileImpl::OpenForAppend(int)`<br>also `ahLibFConv::ahFileImpl::OpenForRead(int)`<br>also `ahLibFConv::ahFileImpl::Read(unsigned char*, int)`<br>also `ahLibFConv::ahFileImpl::ReadOnly(bool)`<br>also `ahLibFConv::ahFileImpl::Rename(ahLibFConv::CharString const&)`<br>also `ahLibFConv::ahFileImpl::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)`<br>also `ahLibFConv::ahFileImpl::SetEndOfFile(int)`<br>also `ahLibFConv::ahFileImpl::SetPos(int)`<br>also `ahLibFConv::ahFileImpl::Write(unsigned char const*, int)`<br>also `edb::FinEntry::GetObjectSlack() const`<br>also `edlg::STYLE_PAIR_SLUR::GetType() const`<br>also `edlg::SelectDialog::GetWindowZoom() const`<br>also `edlg::SelectDialog::HandleChar(int)`<br>also `edlg::SelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)`<br>also `edlg::SelectDialog::HandleMessage(unsigned int, long, long)`<br>also `fcdlg::FCMacDialog::OnWM_COMMAND(int, int, long, long)`<br>also `fcdlg::StaffListPartsTable::ColumnIsHierarchical(short) const`<br>also `juce::var::VariantType::isArray() const`<br>also `juce::var::VariantType::isBinary() const`<br>also `juce::var::VariantType::isBool() const`<br>also `juce::var::VariantType::isDouble() const`<br>also `juce::var::VariantType::isInt() const`<br>also `juce::var::VariantType::isInt64() const`<br>also `juce::var::VariantType::isMethod() const`<br>also `juce::var::VariantType::isObject() const`<br>also `juce::var::VariantType::isString() const`<br>also `juce::var::VariantType::isUndefined() const`<br>also `juce::var::VariantType::isVoid() const`<br>also `juce::var::VariantType::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toInt(juce::var::ValueUnion const&) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale), [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f8` | 4 | destructor | hidden | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758fc` | 20 | destructor | hidden | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175910` | 4 | destructor | hidden | `fcdlg::AssignStavesDlg::~AssignStavesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175914` | 20 | destructor | hidden | `fcdlg::AssignStavesDlg::~AssignStavesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175928` | 48 | library | file-local | `std::__1::vector<PartSelectionControls*, std::__1::allocator<PartSelectionControls*>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100175958` | 440 | C++ function | hidden | `InitPartSelectionControls(PSCDialog, EDLG, short, short)` | — | 1. `PSCDialog`<br>2. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175b10` | 160 | method | hidden | `PartSelectionControls::Init(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175bb0` | 20 | C++ function | hidden | `GetPartSelectionControls(PSCDialog)` | — | 1. `PSCDialog` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175bc4` | 60 | destructor | hidden | `PartSelectionControls::~PartSelectionControls()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175c00` | 60 | destructor | hidden | `PartSelectionControls::~PartSelectionControls()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175c3c` | 304 | method | hidden | `PartSelectionControls::GetSettingForCurrentDoc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175d6c` | 20 | method | hidden | `PartSelectionControls::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175d80` | 436 | method | hidden | `PartSelectionControls::SavePartMenuSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175f34` | 224 | C++ function | hidden | `RecalcAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176014` | 208 | C++ function | hidden | `DoSelectPartsDlg()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001760e4` | 48 | destructor | hidden | `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176114` | 172 | method | hidden | `PartSelectionControls::ShouldOperateOnPart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001761c0` | 108 | method | hidden | `PartSelectionControls::Update()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017622c` | 232 | method | hidden | `PartSelectionControls::GetApplyToType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176314` | 176 | constructor | hidden | `fcdlg::FCSelectPartsDlg::FCSelectPartsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001763c4` | 52 | destructor | hidden | `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001763f8` | 56 | method | hidden | `fcdlg::FCSelectPartsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176430` | 96 | method | hidden | `fcdlg::FCSelectPartsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176490` | 108 | method | hidden | `fcdlg::FCSelectPartsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001764fc` | 4 | method | hidden | `fcdlg::FCSelectPartsDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176500` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100176548` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100176574` | 512 | static initializer | file-local | `__GLOBAL__sub_I_PartFormatting.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:82` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285943c` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::StaffListPartsTable` | most functions of `fcdlg::StaffListPartsTable` are here |  | `N5fcdlg19StaffListPartsTableE` |
| `0x10285945a` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::StaffListSetupDlg` | most functions of `fcdlg::StaffListSetupDlg` are here |  | `N5fcdlg17StaffListSetupDlgE` |
| `0x102859476` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::AssignStavesDlg` | most functions of `fcdlg::AssignStavesDlg` are here |  | `N5fcdlg15AssignStavesDlgE` |
| `0x102859498` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PartSelectionControls` | most functions of `PartSelectionControls` are here |  | `21PartSelectionControls` |
| `0x1028594b0` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSelectPartsDlg` | most functions of `fcdlg::FCSelectPartsDlg` are here |  | `N5fcdlg16FCSelectPartsDlgE` |
| `0x1028d5e10` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::StaffListPartsTable` | used by code in this file only | 1 function (`fcdlg::StaffListPartsTable::StaffListPartsTable`) | 1 group, 26 slots; see Classes |
| `0x1028d5ef0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::StaffListPartsTable` | used by code in this file only | 1 function (`fcdlg::`) | single base: `fcdlg::FCPartsTable` (public) |
| `0x1028d5f08` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::StaffListSetupDlg` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 149) | 2 functions (`fcdlg::StaffListSetupDlg::StaffListSetupDlg`, `fcdlg::StaffListSetupDlg::~StaffListSetupDlg`) | 1 group, 75 slots; see Classes |
| `0x1028d6170` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::StaffListSetupDlg` | most functions of `fcdlg::StaffListSetupDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028d6188` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::AssignStavesDlg` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 314) | 2 functions (`fcdlg::AssignStavesDlg::AssignStavesDlg`, `fcdlg::AssignStavesDlg::~AssignStavesDlg`) | 1 group, 75 slots; see Classes |
| `0x1028d63f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::AssignStavesDlg` | most functions of `fcdlg::AssignStavesDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028d6408` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PartSelectionControls` | used by code in this file only | 3 functions (`InitPartSelectionControls`, `PartSelectionControls::~PartSelectionControls`, …) | 1 group, 2 slots; see Classes |
| `0x1028d6428` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSelectPartsDlg` | used by code in this file only | 4 functions (`DoSelectPartsDlg`, `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg`, …) | 1 group, 75 slots; see Classes |
| `0x1028d6690` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PartSelectionControls` | most functions of `PartSelectionControls` are here |  | no base |
| `0x1028d66a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSelectPartsDlg` | most functions of `fcdlg::FCSelectPartsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029e4948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e49a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e49b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e49c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e49d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e49e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e49f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PartFormatting.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4a88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PSCs` | used only by code in this file | 3 functions (`InitPartSelectionControls`, `GetPartSelectionControls`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8; write 8 at +0x8; read 8 at +0x10; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::StaffListPartsTable`

Vtable `0x1028d5e10`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `fcdlg::FCPartsTable` (public).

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
| 0 (0) | 9 | function `fcdlg::StaffListPartsTable::OnInitDialog(EDLG, short, bool)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 10 | function `fcdlg::StaffListPartsTable::CalcInitialSize(short&, short&) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPartsTable::GetColumnType(short) const` | [350](350-LinkedPartsTables.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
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
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `fcdlg::StaffListPartsTable::AddPartToList(FCPartDefinition const&, int)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 25 | function `fcdlg::StaffListPartsTable::SetupColumns()` | [82](082-PartFormatting.cpp.md) |

</details>
### `fcdlg::StaffListSetupDlg`

Vtable `0x1028d5f08`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::StaffListSetupDlg::OnOK()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `fcdlg::StaffListSetupDlg::OnInitDialog()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `fcdlg::StaffListSetupDlg::OnWM_COMMAND(int, int, long, long)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::StaffListSetupDlg::DoDataExchange(void*)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::AssignStavesDlg`

Vtable `0x1028d6188`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AssignStavesDlg::~AssignStavesDlg()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `fcdlg::AssignStavesDlg::~AssignStavesDlg()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::AssignStavesDlg::OnOK()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `fcdlg::AssignStavesDlg::OnInitDialog()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `fcdlg::AssignStavesDlg::OnWM_COMMAND(int, int, long, long)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::AssignStavesDlg::DoDataExchange(void*)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `PartSelectionControls`

Vtable `0x1028d6408`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PartSelectionControls::~PartSelectionControls()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `PartSelectionControls::~PartSelectionControls()` | [82](082-PartFormatting.cpp.md) |

</details>
### `fcdlg::FCSelectPartsDlg`

Vtable `0x1028d6428`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCSelectPartsDlg::OnOK()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCSelectPartsDlg::OnInitDialog()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCSelectPartsDlg::OnWM_COMMAND(int, int, long, long)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCSelectPartsDlg::DoDataExchange(void*)` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
