# PartFormatting.cpp

[Index](../SOURCE-FILES.md) · range 82 of 635 · previous: [MergerCore.cpp](081-MergerCore.cpp.md) · next: [FILLPATH.CPP](083-FILLPATH.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100173f14` |
| End (exclusive) | `0x100176774` |
| Bytes | 10,336 |
| Functions | 64 (163 names) |
| Static initializer | `__GLOBAL__sub_I_PartFormatting.cpp` at `0x100176574`, 512 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 39, namespace function 4, C++ function 4, library 3 |
| Linkage | hidden 58, file-local 6 |
| Main owners | `fcdlg::AssignStavesDlg` 13, `fcdlg::StaffListSetupDlg` 11, `fcdlg::StaffListPartsTable` 9, `PartSelectionControls` 9, `fcdlg::FCSelectPartsDlg` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100173f14` | 8 | namespace function | hidden | `edlg::GridItemsToSnapDialog(EWND, unsigned int&)` |
| `0x100173f1c` | 232 | namespace function | file-local | `edlg::GridGuideItemsToSnapDialog(EWND, short, unsigned int&)` |
| `0x100174004` | 8 | namespace function | hidden | `edlg::GuideItemsToSnapDialog(EWND, unsigned int&)` |
| `0x10017400c` | 140 | constructor | hidden | `fcdlg::StaffListPartsTable::StaffListPartsTable(int, int, bool)` |
| `0x100174098` | 4 | constructor | hidden | `fcdlg::StaffListPartsTable::StaffListPartsTable(int, int, bool)` |
| `0x10017409c` | 92 | method | hidden | `fcdlg::StaffListPartsTable::AddPartToList(FCPartDefinition const&, int)` |
| `0x1001740f8` | 4 | method | hidden | `fcdlg::StaffListPartsTable::SetupColumns()` |
| `0x1001740fc` | 116 | method | hidden | `fcdlg::StaffListPartsTable::CheckAllStaves(short, bool)` |
| `0x100174170` | 168 | method | hidden | `fcdlg::StaffListPartsTable::UpdateCheckAllCB(short)` |
| `0x100174218` | 164 | method | hidden | `fcdlg::StaffListPartsTable::ProcessCheckboxClick(short, short)` |
| `0x1001742bc` | 112 | method | hidden | `fcdlg::StaffListPartsTable::OnInitDialog(EDLG, short, bool)` |
| `0x10017432c` | 80 | namespace function | file-local | `fcdlg::(anonymous namespace)::StaffListPartsTableDataHandler(UDlgTable*, int, int, bool)` |
| `0x10017437c` | 80 | method | hidden | `fcdlg::StaffListSetupDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1001743cc` | 48 | method | hidden | `fcdlg::StaffListSetupDlg::OnStaffListPopupSelChange()` |
| `0x1001743fc` | 4 | method | hidden | `fcdlg::StaffListSetupDlg::DoDataExchange(void*)` |
| `0x100174400` | 52 | method | hidden | `fcdlg::StaffListSetupDlg::OnInitDialog()` |
| `0x100174434` | 824 | method | hidden | `fcdlg::StaffListSetupDlg::InitPartsList()` |
| `0x10017476c` | 192 | method | hidden | `fcdlg::StaffListSetupDlg::InitStaffListsPopup()` |
| `0x10017482c` | 712 | method | hidden | `fcdlg::StaffListSetupDlg::UpdatePartControls()` |
| `0x100174af4` | 712 | method | hidden | `fcdlg::StaffListSetupDlg::SaveCurrentStaffList()` |
| `0x100174dbc` | 104 | method | hidden | `fcdlg::StaffListSetupDlg::OnOK()` |
| `0x100174e24` | 140 | method | hidden | `fcdlg::AssignStavesDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100174eb0` | 48 | method | hidden | `fcdlg::AssignStavesDlg::OnStaffListPopupChange()` |
| `0x100174ee0` | 400 | method | hidden | `fcdlg::AssignStavesDlg::OnStaffListAddClicked()` |
| `0x100175070` | 64 | method | hidden | `fcdlg::AssignStavesDlg::OnStaffListRemoveClicked()` |
| `0x1001750b0` | 4 | method | hidden | `fcdlg::AssignStavesDlg::DoDataExchange(void*)` |
| `0x1001750b4` | 64 | method | hidden | `fcdlg::AssignStavesDlg::OnInitDialog()` |
| `0x1001750f4` | 300 | method | hidden | `fcdlg::AssignStavesDlg::InitStaffListPopup()` |
| `0x100175220` | 520 | method | hidden | `fcdlg::AssignStavesDlg::InitPartsList()` |
| `0x100175428` | 584 | method | hidden | `fcdlg::AssignStavesDlg::UpdatePartControls()` |
| `0x100175670` | 484 | method | hidden | `fcdlg::AssignStavesDlg::SaveCurrentStaffList()` |
| `0x100175854` | 104 | method | hidden | `fcdlg::AssignStavesDlg::OnOK()` |
| `0x1001758bc` | 4 | destructor | hidden | `FCNoteTypeTable::~FCNoteTypeTable()`<br>also `PartsCheckTable::~PartsCheckTable()`<br>also `RecipientsList::~RecipientsList()`<br>also `fcdlg::CheckGraphicsDlgTable::~CheckGraphicsDlgTable()`<br>also `fcdlg::FCExtractPartsTable::~FCExtractPartsTable()`<br>also `fcdlg::FCPartSpacingTable::~FCPartSpacingTable()`<br>also `fcdlg::FCPrintPartsTable::~FCPrintPartsTable()`<br>also `fcdlg::FCTransposeTable::~FCTransposeTable()`<br>also `fcdlg::StaffListPartsTable::~StaffListPartsTable()` |
| `0x1001758c0` | 20 | destructor | hidden | `FCNoteTypeTable::~FCNoteTypeTable()`<br>also `PartsCheckTable::~PartsCheckTable()`<br>also `RecipientsList::~RecipientsList()`<br>also `fcdlg::CheckGraphicsDlgTable::~CheckGraphicsDlgTable()`<br>also `fcdlg::FCExtractPartsTable::~FCExtractPartsTable()`<br>also `fcdlg::FCPartSpacingTable::~FCPartSpacingTable()`<br>also `fcdlg::FCPrintPartsTable::~FCPrintPartsTable()`<br>also `fcdlg::FCTransposeTable::~FCTransposeTable()`<br>also `fcdlg::StaffListPartsTable::~StaffListPartsTable()` |
| `0x1001758d4` | 28 | method | hidden | `fcdlg::StaffListPartsTable::CalcInitialSize(short&, short&) const` |
| `0x1001758f0` | 8 | method | hidden | `Attacher::IsRightPage(short, short) const`<br>also `ClipMidiFile::IsNewDocument() const`<br>also `CopyNoteDetails::MarkDestNote(ENOTE&, bool) const`<br>also `DialogControllerBase::endEdit()`<br>also `ENCODETEXT_DATA_BASE::DoClearMetrics(TextType)`<br>also `ENCODETEXT_DATA_BASE::DoClearMetrics(TextType, SMuFLConversionData const&)`<br>also `ENCODETEXT_DATA_BASE::DoOffsetMetrics(TextType)`<br>also `ENCODETEXT_DATA_BASE::DoOffsetMetrics(TextType, SMuFLConversionData const&)`<br>also `ENCODETEXT_DATA_BASE::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)`<br>also `ENCODETEXT_DATA_BASE::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)`<br>also `GlobalsBaseEData::CreateData(EDataSpec&, EDataBuf&, bool)`<br>also `GlobalsBaseEData::DeleteData(EDataSpec const&) const`<br>also `GlobalsBaseEData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `IInstrumentData::GetDefaultClef(int) const`<br>also `IInstrumentData::GetShowNoteColors() const`<br>also `IInstrumentData::GetSingleLineStaff() const`<br>also `IInstrumentData::GetTransposedClef() const`<br>also `IInstrumentData::GetUseKeySigs() const`<br>also `IInstrumentData::GetUseTabLetters() const`<br>also `IInstrumentData::IsMultiStaff() const`<br>also `NullDatabaseClassMgr::HasText()`<br>also `PercussionNoteCodeMgr::HasText()`<br>also `PlaybackRouteHandler::IsEnsembleRoute() const`<br>also `PlaybackRouteHandler::IsSoundAnAriaEnsemble() const`<br>also `PlaybackRouteVirtInstPluginHandler::IsEnsembleRoute() const`<br>also `PlogueVirtualInstrumentHost::IsAudioFileSignalHandlingEngaged()`<br>also `PlogueVirtualInstrumentHost::IsAudioThreadRunning()`<br>also `SEPARATES::MakeItUnlinked() const`<br>also `STYLED_TEXT_STREAM::UseEditInsertCaret() const`<br>also `ScoreManagerTreeNode::GetGroupNumber() const`<br>also `ScoreManagerTreeNode::GetMute() const`<br>also `ScoreManagerTreeNode::GetRecord() const`<br>also `ScoreManagerTreeNode::GetSolo() const`<br>also `ScoreManagerTreeNode::GetStyleNumber() const`<br>also `ShapeData::DeleteData(EDataSpec const&) const`<br>also `UDlgTable::AllowMultipleSelection() const`<br>also `UDlgTable::UserIsEditableCell(UTableCell)`<br>also `ahLibFConv::ahAudioFileFormat::GetFormatType() const`<br>also `ahLibFConv::ahFileImpl::Create(int)`<br>also `ahLibFConv::ahFileImpl::CreateDir()`<br>also `ahLibFConv::ahFileImpl::Delete()`<br>also `ahLibFConv::ahFileImpl::DirExists(bool) const`<br>also `ahLibFConv::ahFileImpl::FileExists(bool) const`<br>also `ahLibFConv::ahFileImpl::Flush()`<br>also `ahLibFConv::ahFileImpl::GetEndOfFile()`<br>also `ahLibFConv::ahFileImpl::GetPos()`<br>also `ahLibFConv::ahFileImpl::GoToEndPos()`<br>also `ahLibFConv::ahFileImpl::Hide(bool)`<br>also `ahLibFConv::ahFileImpl::IsHidden() const`<br>also `ahLibFConv::ahFileImpl::IsOpen() const`<br>also `ahLibFConv::ahFileImpl::IsReadOnly() const`<br>also `ahLibFConv::ahFileImpl::MakeWriteAll()`<br>also `ahLibFConv::ahFileImpl::Move(ahLibFConv::ahFileImpl&)`<br>also `ahLibFConv::ahFileImpl::MovePos(int)`<br>also `ahLibFConv::ahFileImpl::OpenForAppend(int)`<br>also `ahLibFConv::ahFileImpl::OpenForRead(int)`<br>also `ahLibFConv::ahFileImpl::Read(unsigned char*, int)`<br>also `ahLibFConv::ahFileImpl::ReadOnly(bool)`<br>also `ahLibFConv::ahFileImpl::Rename(ahLibFConv::CharString const&)`<br>also `ahLibFConv::ahFileImpl::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)`<br>also `ahLibFConv::ahFileImpl::SetEndOfFile(int)`<br>also `ahLibFConv::ahFileImpl::SetPos(int)`<br>also `ahLibFConv::ahFileImpl::Write(unsigned char const*, int)`<br>also `edb::FinEntry::GetObjectSlack() const`<br>also `edlg::STYLE_PAIR_SLUR::GetType() const`<br>also `edlg::SelectDialog::GetWindowZoom() const`<br>also `edlg::SelectDialog::HandleChar(int)`<br>also `edlg::SelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)`<br>also `edlg::SelectDialog::HandleMessage(unsigned int, long, long)`<br>also `fcdlg::FCMacDialog::OnWM_COMMAND(int, int, long, long)`<br>also `fcdlg::StaffListPartsTable::ColumnIsHierarchical(short) const`<br>also `juce::var::VariantType::isArray() const`<br>also `juce::var::VariantType::isBinary() const`<br>also `juce::var::VariantType::isBool() const`<br>also `juce::var::VariantType::isDouble() const`<br>also `juce::var::VariantType::isInt() const`<br>also `juce::var::VariantType::isInt64() const`<br>also `juce::var::VariantType::isMethod() const`<br>also `juce::var::VariantType::isObject() const`<br>also `juce::var::VariantType::isString() const`<br>also `juce::var::VariantType::isUndefined() const`<br>also `juce::var::VariantType::isVoid() const`<br>also `juce::var::VariantType::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toInt(juce::var::ValueUnion const&) const` |
| `0x1001758f8` | 4 | destructor | hidden | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` |
| `0x1001758fc` | 20 | destructor | hidden | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` |
| `0x100175910` | 4 | destructor | hidden | `fcdlg::AssignStavesDlg::~AssignStavesDlg()` |
| `0x100175914` | 20 | destructor | hidden | `fcdlg::AssignStavesDlg::~AssignStavesDlg()` |
| `0x100175928` | 48 | library | file-local | `std::__1::vector<PartSelectionControls*, std::__1::allocator<PartSelectionControls*>>::~vector()` |
| `0x100175958` | 440 | C++ function | hidden | `InitPartSelectionControls(PSCDialog, EDLG, short, short)` |
| `0x100175b10` | 160 | method | hidden | `PartSelectionControls::Init(EDLG)` |
| `0x100175bb0` | 20 | C++ function | hidden | `GetPartSelectionControls(PSCDialog)` |
| `0x100175bc4` | 60 | destructor | hidden | `PartSelectionControls::~PartSelectionControls()` |
| `0x100175c00` | 60 | destructor | hidden | `PartSelectionControls::~PartSelectionControls()` |
| `0x100175c3c` | 304 | method | hidden | `PartSelectionControls::GetSettingForCurrentDoc()` |
| `0x100175d6c` | 20 | method | hidden | `PartSelectionControls::Close()` |
| `0x100175d80` | 436 | method | hidden | `PartSelectionControls::SavePartMenuSettings()` |
| `0x100175f34` | 224 | C++ function | hidden | `RecalcAll()` |
| `0x100176014` | 208 | C++ function | hidden | `DoSelectPartsDlg()` |
| `0x1001760e4` | 48 | destructor | hidden | `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg()` |
| `0x100176114` | 172 | method | hidden | `PartSelectionControls::ShouldOperateOnPart(short)` |
| `0x1001761c0` | 108 | method | hidden | `PartSelectionControls::Update()` |
| `0x10017622c` | 232 | method | hidden | `PartSelectionControls::GetApplyToType()` |
| `0x100176314` | 176 | constructor | hidden | `fcdlg::FCSelectPartsDlg::FCSelectPartsDlg(EWND)` |
| `0x1001763c4` | 52 | destructor | hidden | `fcdlg::FCSelectPartsDlg::~FCSelectPartsDlg()` |
| `0x1001763f8` | 56 | method | hidden | `fcdlg::FCSelectPartsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100176430` | 96 | method | hidden | `fcdlg::FCSelectPartsDlg::OnInitDialog()` |
| `0x100176490` | 108 | method | hidden | `fcdlg::FCSelectPartsDlg::OnOK()` |
| `0x1001764fc` | 4 | method | hidden | `fcdlg::FCSelectPartsDlg::DoDataExchange(void*)` |
| `0x100176500` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100176548` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100176574` | 512 | static initializer | file-local | `__GLOBAL__sub_I_PartFormatting.cpp` |
