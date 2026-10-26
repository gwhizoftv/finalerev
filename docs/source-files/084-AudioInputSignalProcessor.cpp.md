# AudioInputSignalProcessor.cpp

[Index](../SOURCE-FILES.md) · range 84 of 635 · previous: [FILLPATH.CPP](083-FILLPATH.CPP.md) · next: [AcciAlterMarkup.cpp](085-AcciAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100178148` |
| End (exclusive) | `0x10017b490` |
| Bytes | 13,128 |
| Functions | 100 (143 names) |
| Static initializer | `__GLOBAL__sub_I_AudioInputSignalProcessor.cpp` at `0x10017b484`, 12 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 11, destructor 8, method 54, operator 2, namespace function 5, C++ function 8, C function 7, library 3 |
| Linkage | hidden 88, file-local 12 |
| Main owners | `MidiExprs` 18, `fcdlg::FCGridsAndGuidesPage` 18, (unqualified) 17, `FIN_PATCH` 11, `SimpleString` 10 |
| Cold parts at the end of the code | 8 (436 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100178148` | 2,092 | namespace function | hidden | `edraw::DrawBarline(BARLINE_STYLE, short, int, int, int, bool, bool, bool)` |
| `0x100178974` | 420 | namespace function | file-local | `edraw::solidbar(int, int, int, bool, bool)` |
| `0x100178b18` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100178b28` | 28 | operator | hidden | `FIN_PATCH::operator=(FIN_PATCH const&)` |
| `0x100178b44` | 8 | method | hidden | `FIN_PATCH::GetPatchType() const` |
| `0x100178b4c` | 8 | method | hidden | `FIN_PATCH::SetPatchType(PATCH_TYPE)` |
| `0x100178b54` | 8 | method | hidden | `FIN_PATCH::GetPatchPC() const` |
| `0x100178b5c` | 8 | method | hidden | `FIN_PATCH::SetPatchPC(unsigned char)` |
| `0x100178b64` | 8 | method | hidden | `FIN_PATCH::GetPatchMSB() const` |
| `0x100178b6c` | 8 | method | hidden | `FIN_PATCH::SetPatchMSB(unsigned char)` |
| `0x100178b74` | 8 | method | hidden | `FIN_PATCH::GetPatchLSB() const` |
| `0x100178b7c` | 8 | method | hidden | `FIN_PATCH::SetPatchLSB(unsigned char)` |
| `0x100178b84` | 72 | method | hidden | `FIN_PATCH::SetFinPatch(PATCH_TYPE, unsigned char, unsigned char, unsigned char)` |
| `0x100178bcc` | 344 | method | hidden | `FIN_PATCH::GetFinPatchText(FinString&) const` |
| `0x100178d24` | 300 | C++ function | hidden | `Xmit(short, FIN_PATCH const&, emidi::MIDIPACKET const&)` |
| `0x100178e50` | 28 | C++ function | hidden | `IndexToPatchType(short)` |
| `0x100178e6c` | 300 | namespace function | hidden | `edlg::SetEDLGItemsFinPatch(EDLG, FIN_PATCH const&, short, short, short, short)` |
| `0x100178f98` | 344 | namespace function | hidden | `edlg::GetEDLGItemsFinPatch(EDLG, FIN_PATCH&, short, short, short, short)` |
| `0x1001790f0` | 772 | namespace function | hidden | `edlg::EnableEDLGItemsFinPatch(EDLG, PATCH_TYPE, short, short, short, short, short, short)` |
| `0x1001793f4` | 20 | constructor | hidden | `MidiExprs::MidiExprs(int, unsigned char, unsigned char, unsigned char)` |
| `0x100179408` | 84 | constructor | hidden | `MidiExprs::MidiExprs(int, emidi::MIDIPACKET const&)` |
| `0x10017945c` | 4 | constructor | hidden | `MidiExprs::MidiExprs(int, emidi::MIDIPACKET const&)` |
| `0x100179460` | 24 | method | hidden | `MidiExprs::LoadMidiExprs(short, short, short)` |
| `0x100179478` | 76 | method | hidden | `MidiExprs::SaveMidiExprs(short, short, short) const` |
| `0x1001794c4` | 428 | method | hidden | `MidiExprs::InsertMidiExprs(short, short) const` |
| `0x100179670` | 20 | method | hidden | `MidiExprs::CountIncis(short, short)` |
| `0x100179684` | 20 | method | hidden | `MidiExprs::SetFinPatch(FIN_PATCH const&)` |
| `0x100179698` | 20 | method | hidden | `MidiExprs::GetFinPatch(FIN_PATCH&) const` |
| `0x1001796ac` | 52 | method | hidden | `MidiExprs::ReverseBytes()` |
| `0x1001796e0` | 296 | method | hidden | `MidiExprs::Delete(short, short, int, int)` |
| `0x100179808` | 24 | method | hidden | `MidiExprs::Delete(short, short, short)` |
| `0x100179820` | 36 | method | hidden | `MidiExprs::CopyReplace(short, short, short, short)` |
| `0x100179844` | 36 | method | hidden | `MidiExprs::MoveReplace(short, short, short, short)` |
| `0x100179868` | 24 | method | hidden | `MidiExprs::Exist(short, short, short)` |
| `0x100179880` | 24 | method | hidden | `MidiExprs::LoadAll(short, short, FinVector<MidiExprs>&)` |
| `0x100179898` | 132 | method | hidden | `MidiExprs::SweepAll(short&, short&, short&)` |
| `0x10017991c` | 132 | method | hidden | `MidiExprs::SweepAllBack(short&, short&, short&)` |
| `0x1001799a0` | 8 | method | hidden | `UMidiLogger::Reset()` |
| `0x1001799a8` | 32 | method | hidden | `UMidiLogger::GetLastFinPatchProcessed(FIN_PATCH&) const` |
| `0x1001799c8` | 140 | method | hidden | `UMidiLogger::LogMidiExprs(MidiExprs const&)` |
| `0x100179a54` | 216 | method | hidden | `UMidiLogger::LogMidiExprs2(MidiExprs const&)` |
| `0x100179b2c` | 292 | method | hidden | `UMidiLogger::IsFullBankSelectMessage(FIN_PATCH&, bool) const` |
| `0x100179c50` | 52 | method | hidden | `UMIDICommandsLogger::ProcessFullBankSelectData(FIN_PATCH const&)` |
| `0x100179c84` | 20 | method | hidden | `UMIDICommandsLogger::ProcessSavedMidiExprs()` |
| `0x100179c98` | 76 | method | hidden | `UMIDICommandsLogger::EndLogging()` |
| `0x100179ce4` | 48 | constructor | hidden | `SimpleString::SimpleString()` |
| `0x100179d14` | 64 | constructor | hidden | `SimpleString::SimpleString(char const*)` |
| `0x100179d54` | 4 | constructor | hidden | `SimpleString::SimpleString(char const*)` |
| `0x100179d58` | 68 | constructor | hidden | `SimpleString::SimpleString(SimpleString const&)` |
| `0x100179d9c` | 24 | method | hidden | `SimpleString::size() const` |
| `0x100179db4` | 4 | constructor | hidden | `SimpleString::SimpleString(SimpleString const&)` |
| `0x100179db8` | 80 | operator | hidden | `SimpleString::operator=(SimpleString const&)` |
| `0x100179e08` | 8 | method | hidden | `SimpleString::asCharString() const` |
| `0x100179e10` | 84 | method | hidden | `SimpleString::FileNameFromFullPath() const` |
| `0x100179e64` | 44 | destructor | hidden | `SimpleString::~SimpleString()` |
| `0x100179e90` | 36 | C++ function | hidden | `operator==(SimpleString const&, SimpleString const&)` |
| `0x100179eb4` | 36 | C++ function | hidden | `operator!=(SimpleString const&, SimpleString const&)` |
| `0x100179ed8` | 12 | C++ function | hidden | `StringFrom(char const*)` |
| `0x100179ee4` | 112 | C++ function | hidden | `StringFrom(long)` |
| `0x100179f54` | 112 | C++ function | hidden | `StringFrom(double)` |
| `0x100179fc4` | 56 | constructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::MusicSharingPropertyPageLayout(int)` |
| `0x100179ffc` | 180 | destructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` |
| `0x10017a0b0` | 4 | destructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` |
| `0x10017a0b4` | 20 | destructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` |
| `0x10017a0c8` | 184 | method | hidden | `fcdlg::MusicSharingPropertyPageLayout::GetCurrBundleID() const` |
| `0x10017a180` | 8 | method | hidden | `Attacher::OnPage(short, short) const`<br>also `ENCODETEXT_DATA_BASE::PrepareForEncodeText(TEXT_ENCODING)`<br>also `FANZOOMIN::TrackCallBack()`<br>also `FANZOOMOUT::TrackCallBack()`<br>also `FinDragHelper::UpdateStartDrag()`<br>also `GlobalsBaseEData::ExistsData(EDataSpec const&) const`<br>also `IInstrumentData::GetNotationStyle() const`<br>also `MidiFile::IsNewDocument() const`<br>also `MidiFile::SlotInRange(short) const`<br>also `NoteAlterMgr::HasText()`<br>also `NullGraphicID::CreateRecord(TGRAPHIC const&)`<br>also `NullGraphicID::DeleteRecord() const`<br>also `NullGraphicID::LoadRecord(TGRAPHIC&) const`<br>also `NullGraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)`<br>also `ScoreManagerTreeNode::GetStartMeasure() const`<br>also `UDlgTable::GetColumnType(short) const`<br>also `XGraphic::IXGraphic(EHPOINT const&)`<br>also `ahLibFConv::ahAudioFileFormat_WAVE::GetFormatType() const`<br>also `ahLibFConv::ahFileImpl::Close()`<br>also `ahLibFConv::ahFileImpl::IsEOF()`<br>also `edb::FinEntry::GetObjectCount() const`<br>also `edb::FinEntry::GetRecordCount() const`<br>also `edlg::STYLE_PAIR_BENDCURVE::ValidConnectStyle(int) const`<br>also `edlg::STYLE_PAIR_GLISSANDO::ValidConnectStyle(int) const`<br>also `edlg::STYLE_PAIR_SLUR::ValidConnectStyle(int) const`<br>also `edlg::STYLE_PAIR_TABSLIDE::GetType() const`<br>also `edlg::STYLE_PAIR_TABSLIDE::ValidConnectStyle(int) const`<br>also `edraw::Group_Bracket_Object::GetObjectTool() const`<br>also `edraw::Group_Name_Object::GetObjectTool() const`<br>also `edraw::StaffName_Object::GetObjectTool() const`<br>also `fcdlg::FCFinPropertySheet::OnInitDialog()`<br>also `fcdlg::FCMacPropertyPage::OnSetActive()`<br>also `fcdlg::MusicSharingPropertyPageLayout::OnWM_COMMAND(int, int, long, long)`<br>also `juce::var::VariantType_Array::isArray() const`<br>also `juce::var::VariantType_Binary::isBinary() const`<br>also `juce::var::VariantType_Bool::isBool() const`<br>also `juce::var::VariantType_Double::isDouble() const`<br>also `juce::var::VariantType_Int64::isInt64() const`<br>also `juce::var::VariantType_Int::isInt() const`<br>also `juce::var::VariantType_Method::isMethod() const`<br>also `juce::var::VariantType_Object::isObject() const`<br>also `juce::var::VariantType_String::isString() const`<br>also `juce::var::VariantType_Undefined::isUndefined() const`<br>also `juce::var::VariantType_Void::isVoid() const` |
| `0x10017a188` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10017a1bc` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x10017a274` | 88 | constructor | hidden | `fcdlg::FCGridsAndGuidesPage::FCGridsAndGuidesPage()` |
| `0x10017a2cc` | 392 | method | hidden | `fcdlg::FCGridsAndGuidesPage::LoadGridGuideSettings()` |
| `0x10017a454` | 4 | constructor | hidden | `fcdlg::FCGridsAndGuidesPage::FCGridsAndGuidesPage()` |
| `0x10017a458` | 4 | destructor | hidden | `fcdlg::FCGridsAndGuidesPage::~FCGridsAndGuidesPage()` |
| `0x10017a45c` | 20 | destructor | hidden | `fcdlg::FCGridsAndGuidesPage::~FCGridsAndGuidesPage()` |
| `0x10017a470` | 4 | method | hidden | `fcdlg::FCGridsAndGuidesPage::DoDataExchange(void*)` |
| `0x10017a474` | 168 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10017a51c` | 116 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnChangeGridStyle()` |
| `0x10017a590` | 116 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnChangeGuideStyle()` |
| `0x10017a604` | 632 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGridSelectItems()` |
| `0x10017a87c` | 632 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGuideSelectItems()` |
| `0x10017aaf4` | 148 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGridColorChanged()` |
| `0x10017ab88` | 148 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGuideColorChanged()` |
| `0x10017ac1c` | 8 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnInitDialog()` |
| `0x10017ac24` | 380 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnKillActive()` |
| `0x10017ada0` | 568 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnSetActive()` |
| `0x10017afd8` | 380 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnOK()` |
| `0x10017b154` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10017b1f0` | 4 | method | hidden | `fcdlg::FCGridsAndGuidesPage::LoadSettings()` |
| `0x10017b1f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10017b204` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10017b21c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10017b22c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10017b234` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10017b240` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x10017b248` | 4 | C++ function | hidden | `SendUserTrackingDataForSelectedPrefs()` |
| `0x10017b24c` | 188 | method | hidden | `AudioInputSignalProcessor::GetInstance()` |
| `0x10017b308` | 52 | destructor | hidden | `AudioInputSignalProcessor::~AudioInputSignalProcessor()` |
| `0x10017b33c` | 144 | method | hidden | `AudioInputSignalProcessor::ProcessBlock(juce::AudioBuffer<float>&)` |
| `0x10017b3cc` | 132 | library | hidden | `juce::AudioBuffer<float>::getMagnitude(int, int) const` |
| `0x10017b450` | 52 | destructor | hidden | `AudioInputSignalProcessor::~AudioInputSignalProcessor()` |
| `0x10017b484` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioInputSignalProcessor.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b096a4` | 52 | cold clone | file-local | `edraw::DrawBarline(BARLINE_STYLE, short, int, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x100178148` |
| `0x100b096d8` | 52 | cold clone | file-local | `edraw::solidbar(int, int, int, bool, bool) (.cold.1)`<br>part of `0x100178974` |
| `0x100b0970c` | 64 | cold clone | file-local | `fcdlg::MusicSharingPropertyPageLayout::GetCurrBundleID() const (.cold.1)`<br>part of `0x10017a0c8` |
| `0x100b0974c` | 80 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGridSelectItems() (.cold.1)`<br>part of `0x10017a604` |
| `0x100b0979c` | 36 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGridSelectItems() (.cold.2)`<br>part of `0x10017a604` |
| `0x100b097c0` | 80 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGuideSelectItems() (.cold.1)`<br>part of `0x10017a87c` |
| `0x100b09810` | 36 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGuideSelectItems() (.cold.2)`<br>part of `0x10017a87c` |
| `0x100b09834` | 36 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnOK() (.cold.1)`<br>part of `0x10017afd8` |
