# AudioInputSignalProcessor.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 84 of 635 · previous: [FILLPATH.CPP](083-FILLPATH.CPP.md) · next: [AcciAlterMarkup.cpp](085-AcciAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100178148` |
| End (exclusive) | `0x10017b490` |
| Bytes | 13,128 |
| Functions | 100 (143 names) |
| Static initializer | `__GLOBAL__sub_I_AudioInputSignalProcessor.cpp` at `0x10017b484`, 12 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 11, destructor 8, method 54, operator 2, namespace function 5, C++ function 8, C function 7, library 3 |
| Origins (including cold parts) | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) 10, [Finale](../THIRD-PARTY.md#finale) 97, [JUCE](../THIRD-PARTY.md#juce) 2 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 88, file-local 12 |
| Main owners | `MidiExprs` 18, `fcdlg::FCGridsAndGuidesPage` 18, (unqualified) 17, `FIN_PATCH` 11, `SimpleString` 10 |
| Cold parts at the end of the code | 8 (436 bytes) |
| Signatures | parameter types for 93, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 17 objects: function-local static 1, guard variable 1, qualified variable 1, typeinfo 5, typeinfo name 5, vtable 4 |
| Data bytes | 1,712 exact, plus at most 112 more |
| Exception tables | 12 (372 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100178148` | 2,092 | namespace function | hidden | `edraw::DrawBarline(BARLINE_STYLE, short, int, int, int, bool, bool, bool)` | — | 1. `BARLINE_STYLE`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `bool`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178974` | 420 | namespace function | file-local | `edraw::solidbar(int, int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b18` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b28` | 28 | operator | hidden | `FIN_PATCH::operator=(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b44` | 8 | method | hidden | `FIN_PATCH::GetPatchType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b4c` | 8 | method | hidden | `FIN_PATCH::SetPatchType(PATCH_TYPE)` | — | 1. `PATCH_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b54` | 8 | method | hidden | `FIN_PATCH::GetPatchPC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b5c` | 8 | method | hidden | `FIN_PATCH::SetPatchPC(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b64` | 8 | method | hidden | `FIN_PATCH::GetPatchMSB() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b6c` | 8 | method | hidden | `FIN_PATCH::SetPatchMSB(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b74` | 8 | method | hidden | `FIN_PATCH::GetPatchLSB() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b7c` | 8 | method | hidden | `FIN_PATCH::SetPatchLSB(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178b84` | 72 | method | hidden | `FIN_PATCH::SetFinPatch(PATCH_TYPE, unsigned char, unsigned char, unsigned char)` | — | 1. `PATCH_TYPE`<br>2. `unsigned char`<br>3. `unsigned char`<br>4. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178bcc` | 344 | method | hidden | `FIN_PATCH::GetFinPatchText(FinString&) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178d24` | 300 | C++ function | hidden | `Xmit(short, FIN_PATCH const&, emidi::MIDIPACKET const&)` | — | 1. `short`<br>2. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>3. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178e50` | 28 | C++ function | hidden | `IndexToPatchType(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178e6c` | 300 | namespace function | hidden | `edlg::SetEDLGItemsFinPatch(EDLG, FIN_PATCH const&, short, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178f98` | 344 | namespace function | hidden | `edlg::GetEDLGItemsFinPatch(EDLG, FIN_PATCH&, short, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001790f0` | 772 | namespace function | hidden | `edlg::EnableEDLGItemsFinPatch(EDLG, PATCH_TYPE, short, short, short, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `PATCH_TYPE`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001793f4` | 20 | constructor | hidden | `MidiExprs::MidiExprs(int, unsigned char, unsigned char, unsigned char)` | none (constructor) | 1. `int`<br>2. `unsigned char`<br>3. `unsigned char`<br>4. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179408` | 84 | constructor | hidden | `MidiExprs::MidiExprs(int, emidi::MIDIPACKET const&)` | none (constructor) | 1. `int`<br>2. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017945c` | 4 | constructor | hidden | `MidiExprs::MidiExprs(int, emidi::MIDIPACKET const&)` | none (constructor) | 1. `int`<br>2. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179460` | 24 | method | hidden | `MidiExprs::LoadMidiExprs(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179478` | 76 | method | hidden | `MidiExprs::SaveMidiExprs(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001794c4` | 428 | method | hidden | `MidiExprs::InsertMidiExprs(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179670` | 20 | method | hidden | `MidiExprs::CountIncis(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179684` | 20 | method | hidden | `MidiExprs::SetFinPatch(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179698` | 20 | method | hidden | `MidiExprs::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001796ac` | 52 | method | hidden | `MidiExprs::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001796e0` | 296 | method | hidden | `MidiExprs::Delete(short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179808` | 24 | method | hidden | `MidiExprs::Delete(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179820` | 36 | method | hidden | `MidiExprs::CopyReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179844` | 36 | method | hidden | `MidiExprs::MoveReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179868` | 24 | method | hidden | `MidiExprs::Exist(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179880` | 24 | method | hidden | `MidiExprs::LoadAll(short, short, FinVector<MidiExprs>&)` | — | 1. `short`<br>2. `short`<br>3. `FinVector<MidiExprs>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179898` | 132 | method | hidden | `MidiExprs::SweepAll(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017991c` | 132 | method | hidden | `MidiExprs::SweepAllBack(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001799a0` | 8 | method | hidden | `UMidiLogger::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001799a8` | 32 | method | hidden | `UMidiLogger::GetLastFinPatchProcessed(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001799c8` | 140 | method | hidden | `UMidiLogger::LogMidiExprs(MidiExprs const&)` | — | 1. `MidiExprs const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179a54` | 216 | method | hidden | `UMidiLogger::LogMidiExprs2(MidiExprs const&)` | — | 1. `MidiExprs const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179b2c` | 292 | method | hidden | `UMidiLogger::IsFullBankSelectMessage(FIN_PATCH&, bool) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179c50` | 52 | method | hidden | `UMIDICommandsLogger::ProcessFullBankSelectData(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179c84` | 20 | method | hidden | `UMIDICommandsLogger::ProcessSavedMidiExprs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179c98` | 76 | method | hidden | `UMIDICommandsLogger::EndLogging()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179ce4` | 48 | constructor | hidden | `SimpleString::SimpleString()` | none (constructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d14` | 64 | constructor | hidden | `SimpleString::SimpleString(char const*)` | none (constructor) | 1. `char const*` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d54` | 4 | constructor | hidden | `SimpleString::SimpleString(char const*)` | none (constructor) | 1. `char const*` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d58` | 68 | constructor | hidden | `SimpleString::SimpleString(SimpleString const&)` | none (constructor) | 1. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d9c` | 24 | method | hidden | `SimpleString::size() const` | — | none<br>qualifier `const` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179db4` | 4 | constructor | hidden | `SimpleString::SimpleString(SimpleString const&)` | none (constructor) | 1. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179db8` | 80 | operator | hidden | `SimpleString::operator=(SimpleString const&)` | — | 1. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e08` | 8 | method | hidden | `SimpleString::asCharString() const` | — | none<br>qualifier `const` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e10` | 84 | method | hidden | `SimpleString::FileNameFromFullPath() const` | — | none<br>qualifier `const` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e64` | 44 | destructor | hidden | `SimpleString::~SimpleString()` | none (destructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e90` | 36 | C++ function | hidden | `operator==(SimpleString const&, SimpleString const&)` | — | 1. `SimpleString const&`<br>2. `SimpleString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179eb4` | 36 | C++ function | hidden | `operator!=(SimpleString const&, SimpleString const&)` | — | 1. `SimpleString const&`<br>2. `SimpleString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179ed8` | 12 | C++ function | hidden | `StringFrom(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179ee4` | 112 | C++ function | hidden | `StringFrom(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179f54` | 112 | C++ function | hidden | `StringFrom(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179fc4` | 56 | constructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::MusicSharingPropertyPageLayout(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179ffc` | 180 | destructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a0b0` | 4 | destructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a0b4` | 20 | destructor | hidden | `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a0c8` | 184 | method | hidden | `fcdlg::MusicSharingPropertyPageLayout::GetCurrBundleID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a180` | 8 | method | hidden | `Attacher::OnPage(short, short) const`<br>also `ENCODETEXT_DATA_BASE::PrepareForEncodeText(TEXT_ENCODING)`<br>also `FANZOOMIN::TrackCallBack()`<br>also `FANZOOMOUT::TrackCallBack()`<br>also `FinDragHelper::UpdateStartDrag()`<br>also `GlobalsBaseEData::ExistsData(EDataSpec const&) const`<br>also `IInstrumentData::GetNotationStyle() const`<br>also `MidiFile::IsNewDocument() const`<br>also `MidiFile::SlotInRange(short) const`<br>also `NoteAlterMgr::HasText()`<br>also `NullGraphicID::CreateRecord(TGRAPHIC const&)`<br>also `NullGraphicID::DeleteRecord() const`<br>also `NullGraphicID::LoadRecord(TGRAPHIC&) const`<br>also `NullGraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)`<br>also `ScoreManagerTreeNode::GetStartMeasure() const`<br>also `UDlgTable::GetColumnType(short) const`<br>also `XGraphic::IXGraphic(EHPOINT const&)`<br>also `ahLibFConv::ahAudioFileFormat_WAVE::GetFormatType() const`<br>also `ahLibFConv::ahFileImpl::Close()`<br>also `ahLibFConv::ahFileImpl::IsEOF()`<br>also `edb::FinEntry::GetObjectCount() const`<br>also `edb::FinEntry::GetRecordCount() const`<br>also `edlg::STYLE_PAIR_BENDCURVE::ValidConnectStyle(int) const`<br>also `edlg::STYLE_PAIR_GLISSANDO::ValidConnectStyle(int) const`<br>also `edlg::STYLE_PAIR_SLUR::ValidConnectStyle(int) const`<br>also `edlg::STYLE_PAIR_TABSLIDE::GetType() const`<br>also `edlg::STYLE_PAIR_TABSLIDE::ValidConnectStyle(int) const`<br>also `edraw::Group_Bracket_Object::GetObjectTool() const`<br>also `edraw::Group_Name_Object::GetObjectTool() const`<br>also `edraw::StaffName_Object::GetObjectTool() const`<br>also `fcdlg::FCFinPropertySheet::OnInitDialog()`<br>also `fcdlg::FCMacPropertyPage::OnSetActive()`<br>also `fcdlg::MusicSharingPropertyPageLayout::OnWM_COMMAND(int, int, long, long)`<br>also `juce::var::VariantType_Array::isArray() const`<br>also `juce::var::VariantType_Binary::isBinary() const`<br>also `juce::var::VariantType_Bool::isBool() const`<br>also `juce::var::VariantType_Double::isDouble() const`<br>also `juce::var::VariantType_Int64::isInt64() const`<br>also `juce::var::VariantType_Int::isInt() const`<br>also `juce::var::VariantType_Method::isMethod() const`<br>also `juce::var::VariantType_Object::isObject() const`<br>also `juce::var::VariantType_String::isString() const`<br>also `juce::var::VariantType_Undefined::isUndefined() const`<br>also `juce::var::VariantType_Void::isVoid() const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale), [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10017a188` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10017a1bc` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a274` | 88 | constructor | hidden | `fcdlg::FCGridsAndGuidesPage::FCGridsAndGuidesPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a2cc` | 392 | method | hidden | `fcdlg::FCGridsAndGuidesPage::LoadGridGuideSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a454` | 4 | constructor | hidden | `fcdlg::FCGridsAndGuidesPage::FCGridsAndGuidesPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a458` | 4 | destructor | hidden | `fcdlg::FCGridsAndGuidesPage::~FCGridsAndGuidesPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a45c` | 20 | destructor | hidden | `fcdlg::FCGridsAndGuidesPage::~FCGridsAndGuidesPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a470` | 4 | method | hidden | `fcdlg::FCGridsAndGuidesPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a474` | 168 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a51c` | 116 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnChangeGridStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a590` | 116 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnChangeGuideStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a604` | 632 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGridSelectItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017a87c` | 632 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGuideSelectItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017aaf4` | 148 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGridColorChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017ab88` | 148 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnGuideColorChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017ac1c` | 8 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017ac24` | 380 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017ada0` | 568 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017afd8` | 380 | method | hidden | `fcdlg::FCGridsAndGuidesPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b154` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10017b1f0` | 4 | method | hidden | `fcdlg::FCGridsAndGuidesPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b1f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b204` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b21c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b22c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b234` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b240` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b248` | 4 | C++ function | hidden | `SendUserTrackingDataForSelectedPrefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b24c` | 188 | method | hidden | `AudioInputSignalProcessor::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b308` | 52 | destructor | hidden | `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b33c` | 144 | method | hidden | `AudioInputSignalProcessor::ProcessBlock(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b3cc` | 132 | library | hidden | `juce::AudioBuffer<float>::getMagnitude(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x10017b450` | 52 | destructor | hidden | `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b484` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioInputSignalProcessor.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:84` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b096a4` | 52 | cold clone | file-local | `edraw::DrawBarline(BARLINE_STYLE, short, int, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x100178148` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100178148; range-inference:84` |
| `0x100b096d8` | 52 | cold clone | file-local | `edraw::solidbar(int, int, int, bool, bool) (.cold.1)`<br>part of `0x100178974` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100178974; range-inference:84` |
| `0x100b0970c` | 64 | cold clone | file-local | `fcdlg::MusicSharingPropertyPageLayout::GetCurrBundleID() const (.cold.1)`<br>part of `0x10017a0c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10017a0c8; range-inference:84` |
| `0x100b0974c` | 80 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGridSelectItems() (.cold.1)`<br>part of `0x10017a604` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10017a604; range-inference:84` |
| `0x100b0979c` | 36 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGridSelectItems() (.cold.2)`<br>part of `0x10017a604` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10017a604; range-inference:84` |
| `0x100b097c0` | 80 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGuideSelectItems() (.cold.1)`<br>part of `0x10017a87c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10017a87c; range-inference:84` |
| `0x100b09810` | 36 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnGuideSelectItems() (.cold.2)`<br>part of `0x10017a87c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10017a87c; range-inference:84` |
| `0x100b09834` | 36 | cold clone | file-local | `fcdlg::FCGridsAndGuidesPage::OnOK() (.cold.1)`<br>part of `0x10017afd8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10017afd8; range-inference:84` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285951b` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UMidiLogger` | most functions of `UMidiLogger` are here |  | `11UMidiLogger` |
| `0x102859529` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UMIDICommandsLogger` | most functions of `UMIDICommandsLogger` are here |  | `19UMIDICommandsLogger` |
| `0x10285953f` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MusicSharingPropertyPageLayout` | most functions of `fcdlg::MusicSharingPropertyPageLayout` are here |  | `N5fcdlg30MusicSharingPropertyPageLayoutE` |
| `0x10285957f` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCGridsAndGuidesPage` | most functions of `fcdlg::FCGridsAndGuidesPage` are here |  | `N5fcdlg20FCGridsAndGuidesPageE` |
| `0x10285959e` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AudioInputSignalProcessor` | most functions of `AudioInputSignalProcessor` are here |  | `25AudioInputSignalProcessor` |
| `0x1028d66b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UMidiLogger` | most functions of `UMidiLogger` are here |  | no base |
| `0x1028d66c8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UMIDICommandsLogger` | virtual functions of `UMIDICommandsLogger` are in this file | 4 functions (`BuildCoreMIDIPatchMenu`, `ProcessPatchNameList`, …) | 1 group, 4 slots; see Classes |
| `0x1028d66f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UMIDICommandsLogger` | most functions of `UMIDICommandsLogger` are here |  | single base: `UMidiLogger` (public) |
| `0x1028d6710` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::MusicSharingPropertyPageLayout` | used by code in this file only | 2 functions (`fcdlg::MusicSharingPropertyPageLayout::MusicSharingPropertyPageLayout`, `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout`) | 1 group, 84 slots; see Classes |
| `0x1028d69c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::MusicSharingPropertyPageLayout` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 460) | 4 functions (`fcdlg::PartsCheckControllerBase::DoCommonLayout`, `fcdlg::PartsCheckControllerBase::UpdatePopupSelection`, …) | single base: `fcdlg::FCFinPropertyPage` (public) |
| `0x1028d69d8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCGridsAndGuidesPage` | used by code in this file only | 1 function (`fcdlg::FCGridsAndGuidesPage::FCGridsAndGuidesPage`) | 1 group, 86 slots; see Classes |
| `0x1028d6c98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCGridsAndGuidesPage` | most functions of `fcdlg::FCGridsAndGuidesPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028d6cb0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AudioInputSignalProcessor` | used by code in this file only | 3 functions (`AudioInputSignalProcessor::GetInstance`, `AudioInputSignalProcessor::~AudioInputSignalProcessor`, …) | 1 group, 2 slots; see Classes |
| `0x1028d6cd0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AudioInputSignalProcessor` | most functions of `AudioInputSignalProcessor` are here |  | no base |
| `0x1029e4c08` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioInputSignalProcessor.cpp`) | zero-filled |
| `0x1029e4c10` | ≤ 96 | `__DATA,__bss` | function-local static | file-local | `AudioInputSignalProcessor::GetInstance()::theAudioInputSignalProcessor` | static in `AudioInputSignalProcessor::GetInstance()` | 1 function (`AudioInputSignalProcessor::GetInstance`): write 8 at +0x0; write 8 at +0x8; write 1 at +0x10; write 4 at +0x14; write 4 at +0x58 | zero-filled |
| `0x1029e4c70` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for AudioInputSignalProcessor::GetInstance()::theAudioInputSignalProcessor` | static in `AudioInputSignalProcessor::GetInstance()` | 1 function (`AudioInputSignalProcessor::GetInstance`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `UMIDICommandsLogger`

Vtable `0x1028d66c8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `UMidiLogger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `UMIDICommandsLogger::ProcessSavedMidiExprs()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 3 | function `UMIDICommandsLogger::ProcessFullBankSelectData(FIN_PATCH const&)` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `fcdlg::MusicSharingPropertyPageLayout`

Vtable `0x1028d6710`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 1 | function `fcdlg::MusicSharingPropertyPageLayout::~MusicSharingPropertyPageLayout()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](188-ExprAssignMarkup.cpp.md) |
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
### `fcdlg::FCGridsAndGuidesPage`

Vtable `0x1028d69d8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCGridsAndGuidesPage::~FCGridsAndGuidesPage()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCGridsAndGuidesPage::~FCGridsAndGuidesPage()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCGridsAndGuidesPage::OnOK()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCGridsAndGuidesPage::OnInitDialog()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCGridsAndGuidesPage::OnWM_COMMAND(int, int, long, long)` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCGridsAndGuidesPage::DoDataExchange(void*)` | [84](084-AudioInputSignalProcessor.cpp.md) |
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
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCGridsAndGuidesPage::OnKillActive()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCGridsAndGuidesPage::OnSetActive()` | [84](084-AudioInputSignalProcessor.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCGridsAndGuidesPage::LoadSettings()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `AudioInputSignalProcessor`

Vtable `0x1028d6cb0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 1 | function `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
