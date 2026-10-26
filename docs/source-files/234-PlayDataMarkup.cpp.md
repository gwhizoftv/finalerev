# PlayDataMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 234 of 635 · previous: [NoteAlter.cpp](233-NoteAlter.cpp.md) · next: [StaffToolUtil.cpp](235-StaffToolUtil.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004095dc` |
| End (exclusive) | `0x10040da08` |
| Bytes | 17,452 |
| Functions | 82 (82 names) |
| Static initializer | `__GLOBAL__sub_I_PlayDataMarkup.cpp` at `0x10040d6f4`, 788 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 53, qualified function 4, C++ function 2, template instantiation 1, library 16 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 83 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 72, file-local 10 |
| Main owners | `std::__1` 13, `FC_PlayData` 13, `fcdlg::RegistrationWizardSerialNumPage` 12, `SaveFlagsMarkup` 11, `FC_ChannelPlayData` 11 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 69, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 18 objects: file-local static 1, function-local static 1, qualified variable 8, static member 4, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 1,370 exact, plus at most 568 more |
| Exception tables | 27 (1,536 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004095dc` | 16 | qualified function | hidden | `SSCopyLog::BeginSSCopy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x1004095ec` | 32 | qualified function | hidden | `SSCopyLog::EndSSCopy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040960c` | 612 | qualified function | hidden | `SSCopyLog::ProcessSSCopyLog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x100409870` | 484 | qualified function | hidden | `SSCopyLog::LogSSEntryInsert(int, int, short, short, short)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x100409a54` | 400 | template instantiation | hidden | `FinVector<SSCopyLogElem>::AddItem(SSCopyLogElem const&)` | — | 1. `SSCopyLogElem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x100409be4` | 1,060 | C++ function | hidden | `CopyMeasureAttachedSmartShapes(FINREGION&, FINREGION const&)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a008` | 1,568 | C++ function | hidden | `DeleteSmartShapes(FINREGION const&, bool, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a628` | 40 | constructor | hidden | `fcdlg::RegistrationWizardSerialNumPage::RegistrationWizardSerialNumPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a650` | 4 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a654` | 124 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a6d0` | 336 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a820` | 132 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnWizardNext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040a8a4` | 728 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::ValidateData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ab7c` | 84 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040abd0` | 104 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnSerialNumHelpClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ac38` | 84 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnComputerNameHelpClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ac8c` | 144 | method | hidden | `fcdlg::RegistrationWizardSerialNumPage::OnPrivacyButtonClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ad1c` | 4 | destructor | hidden | `fcdlg::RegistrationWizardSerialNumPage::~RegistrationWizardSerialNumPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ad20` | 20 | destructor | hidden | `fcdlg::RegistrationWizardSerialNumPage::~RegistrationWizardSerialNumPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ad34` | 1,044 | constructor | hidden | `PlayDataTags::PlayDataTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b148` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040b1e4` | 80 | method | hidden | `PlayDataTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b234` | 348 | constructor | hidden | `SaveFlagsMarkup::SaveFlagsMarkup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b390` | 68 | method | hidden | `SaveFlagsMarkup::GetSaveFlagsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b3d4` | 160 | method | hidden | `SaveFlagsMarkup::GetFunction(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b474` | 80 | method | hidden | `SaveFlagsMarkup::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b4c4` | 112 | method | hidden | `SaveFlagsMarkup::SetFunction(unsigned short&, FinString)` | — | 1. `unsigned short&`<br>2. `FinString` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b534` | 444 | method | hidden | `SaveFlagsMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b6f0` | 52 | method | hidden | `SaveFlagsMarkup::SetControlOn(unsigned short&, MarkupElement const&)` | — | 1. `unsigned short&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b724` | 88 | method | hidden | `SaveFlagsMarkup::SetFunction(unsigned short&, MarkupElement const&)` | — | 1. `unsigned short&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b77c` | 52 | method | hidden | `SaveFlagsMarkup::SetUseAltController(unsigned short&, MarkupElement const&)` | — | 1. `unsigned short&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b7b0` | 52 | method | hidden | `SaveFlagsMarkup::SetMasterControl(unsigned short&, MarkupElement const&)` | — | 1. `unsigned short&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b7e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned short&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(unsigned short&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040b80c` | 464 | method | hidden | `SaveFlagsMarkup::AddSaveFlagsToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&, unsigned short)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `MarkupElement&`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040b9dc` | 68 | method | hidden | `FC_PlayData::GetPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba20` | 4 | method | hidden | `FC_PlayData::SetChords(FC_PlayData&, MarkupElement const&)` | — | 1. `FC_PlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba24` | 60 | method | hidden | `FC_LayerPlayData::PopulateFromMarkup(MarkupElement const&)` | — | 1. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba60` | 8 | method | hidden | `FC_PlayData::SetMidiExpressions(FC_PlayData&, MarkupElement const&)` | — | 1. `FC_PlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba68` | 8 | method | hidden | `FC_PlayData::SetLayer1(FC_PlayData&, MarkupElement const&)` | — | 1. `FC_PlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba70` | 8 | method | hidden | `FC_PlayData::SetLayer2(FC_PlayData&, MarkupElement const&)` | — | 1. `FC_PlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba78` | 8 | method | hidden | `FC_PlayData::SetLayer3(FC_PlayData&, MarkupElement const&)` | — | 1. `FC_PlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba80` | 8 | method | hidden | `FC_PlayData::SetLayer4(FC_PlayData&, MarkupElement const&)` | — | 1. `FC_PlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba88` | 612 | method | hidden | `FC_PlayData::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bcec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FC_PlayData&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040bd14` | 160 | method | hidden | `FC_PlayData::CreateStaffPlayData(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bdb4` | 256 | method | hidden | `FC_PlayData::CreatePlayData(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040beb4` | 160 | method | hidden | `FC_PlayData::CreateStylePlayData(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bf54` | 96 | method | hidden | `FC_PlayData::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bfb4` | 704 | method | hidden | `FC_PlayData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c274` | 428 | method | hidden | `FC_LayerPlayData::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | — | 1. `MarkupElement&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c420` | 68 | method | hidden | `FC_LayerPlayData::GetLayerPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c464` | 44 | method | hidden | `FC_LayerPlayData::SetPlaybackRouteNum(FC_LayerPlayData&, MarkupElement const&)` | — | 1. `FC_LayerPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c490` | 44 | method | hidden | `FC_LayerPlayData::SetVelControlLevel(FC_LayerPlayData&, MarkupElement const&)` | — | 1. `FC_LayerPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c4bc` | 72 | method | hidden | `FC_LayerPlayData::SetVelControlSaveFlags(FC_LayerPlayData&, MarkupElement const&)` | — | 1. `FC_LayerPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c504` | 16 | method | hidden | `FC_LayerPlayData::SetPlay(FC_LayerPlayData&, MarkupElement const&)` | — | 1. `FC_LayerPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c514` | 16 | method | hidden | `FC_LayerPlayData::SetSolo(FC_LayerPlayData&, MarkupElement const&)` | — | 1. `FC_LayerPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c524` | 528 | method | hidden | `FC_LayerPlayData::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c734` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FC_LayerPlayData&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040c75c` | 68 | method | hidden | `FC_ChannelPlayData::GetChannelPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c7a0` | 44 | method | hidden | `FC_ChannelPlayData::SetVolControlLevel(FC_ChannelPlayData&, MarkupElement const&)` | — | 1. `FC_ChannelPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c7cc` | 72 | method | hidden | `FC_ChannelPlayData::SetVolControlSaveFlags(FC_ChannelPlayData&, MarkupElement const&)` | — | 1. `FC_ChannelPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c814` | 44 | method | hidden | `FC_ChannelPlayData::SetPanControlLevel(FC_ChannelPlayData&, MarkupElement const&)` | — | 1. `FC_ChannelPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c840` | 72 | method | hidden | `FC_ChannelPlayData::SetPanControlSaveFlags(FC_ChannelPlayData&, MarkupElement const&)` | — | 1. `FC_ChannelPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c888` | 44 | method | hidden | `FC_ChannelPlayData::SetRevControlLevel(FC_ChannelPlayData&, MarkupElement const&)` | — | 1. `FC_ChannelPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c8b4` | 72 | method | hidden | `FC_ChannelPlayData::SetRevControlSaveFlags(FC_ChannelPlayData&, MarkupElement const&)` | — | 1. `FC_ChannelPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c8fc` | 612 | method | hidden | `FC_ChannelPlayData::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040cb60` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FC_ChannelPlayData&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040cb88` | 276 | method | hidden | `FC_ChannelPlayData::CreateChannelPlayData(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040cc9c` | 92 | method | hidden | `FC_ChannelPlayData::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ccf8` | 528 | method | hidden | `FC_ChannelPlayData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040cf08` | 856 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<FinString, unsigned short>, std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>::find<FinString>(FinString const&)` | `std::__1::__tree_iterator<std::__1::__value_type<FinString, unsigned short>, std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d260` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d2e0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d384` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d3f0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_PlayData&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d43c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d4e0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d54c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_LayerPlayData&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d598` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d63c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d6a8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_ChannelPlayData&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040d6f4` | 788 | static initializer | file-local | `__GLOBAL__sub_I_PlayDataMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:234` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0fa00` | 64 | cold clone | file-local | `DeleteSmartShapes(FINREGION const&, bool, bool, bool) (.cold.1)`<br>part of `0x10040a008` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10040a008; range-inference:234` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028646bb` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::RegistrationWizardSerialNumPage` | most functions of `fcdlg::RegistrationWizardSerialNumPage` are here |  | `N5fcdlg31RegistrationWizardSerialNumPageE` |
| `0x1028e82d8` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RegistrationWizardSerialNumPage` | used by code in this file only | 1 function (`fcdlg::RegistrationWizardSerialNumPage::RegistrationWizardSerialNumPage`) | 1 group, 84 slots; see Classes |
| `0x1028e8588` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::RegistrationWizardSerialNumPage` | most functions of `fcdlg::RegistrationWizardSerialNumPage` are here |  | single base: `fcdlg::FCWizardPage` (public) |
| `0x1028e85a0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RegistrationWizardSerialNumHelp` | used by code in this file only | 1 function (`fcdlg::RegistrationWizardSerialNumPage::OnSerialNumHelpClicked`) | 1 group, 75 slots; see Classes |
| `0x102b722f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlayDataMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b72300` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::currentReaderTag` | used only by code in this file | 2 functions (`FC_LayerPlayData::PopulateFromMarkup`, `FC_PlayData::CreatePlayData`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc0440` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PlayDataTags::instance` | used by code in this file only | 1 function (`PlayDataTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0448` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `SaveFlagsMarkup::markupReader` | most functions of `SaveFlagsMarkup` are here | 6 functions (`FC_LayerPlayData::SetVelControlSaveFlags`, `FC_ChannelPlayData::SetVolControlSaveFlags`, …) | zero-filled |
| `0x102bc0490` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SaveFlagsMarkup::instance` | used by code in this file only | 1 function (`SaveFlagsMarkup::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0498` | ≤ 24 | `__DATA,__common` | static member | hidden | `SaveFlagsMarkup::m_tagMap` | used by code in this file only | 2 functions (`SaveFlagsMarkup::GetSaveFlagsSetterFromTag`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`) | zero-filled |
| `0x102bc04b0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_PlayData::markupReaderStaff` | most functions of `FC_PlayData` are here | 3 functions (`FC_PlayData::CreatePlayData`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`, …) | zero-filled |
| `0x102bc04f8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_PlayData::markupReaderStyle` | most functions of `FC_PlayData` are here | 3 functions (`FC_PlayData::CreatePlayData`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`, …) | zero-filled |
| `0x102bc0540` | ≤ 24 | `__DATA,__common` | static member | hidden | `FC_PlayData::m_markupMap` | used by code in this file only | 2 functions (`FC_PlayData::GetPlayDataSetterFromTag`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`) | zero-filled |
| `0x102bc0558` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_LayerPlayData::markupReaderStaff` | most functions of `FC_LayerPlayData` are here | 3 functions (`FC_LayerPlayData::PopulateFromMarkup`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`, …) | zero-filled |
| `0x102bc05a0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_LayerPlayData::markupReaderStyle` | most functions of `FC_LayerPlayData` are here | 3 functions (`FC_LayerPlayData::PopulateFromMarkup`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`, …) | zero-filled |
| `0x102bc05e8` | ≤ 24 | `__DATA,__common` | static member | hidden | `FC_LayerPlayData::m_markupMap` | used by code in this file only | 2 functions (`FC_LayerPlayData::GetLayerPlayDataSetterFromTag`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`) | zero-filled |
| `0x102bc0600` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_ChannelPlayData::markupReader` | most functions of `FC_ChannelPlayData` are here | 3 functions (`FC_ChannelPlayData::CreateChannelPlayData`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`, …) | zero-filled |
| `0x102bc0648` | ≤ 24 | `__DATA,__common` | static member | hidden | `FC_ChannelPlayData::m_markupMap` | used by code in this file only | 2 functions (`FC_ChannelPlayData::GetChannelPlayDataSetterFromTag`, `__GLOBAL__sub_I_PlayDataMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::RegistrationWizardSerialNumPage`

Vtable `0x1028e82d8`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCWizardPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::RegistrationWizardSerialNumPage::~RegistrationWizardSerialNumPage()` | [234](234-PlayDataMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::RegistrationWizardSerialNumPage::~RegistrationWizardSerialNumPage()` | [234](234-PlayDataMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::RegistrationWizardSerialNumPage::OnInitDialog()` | [234](234-PlayDataMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::RegistrationWizardSerialNumPage::OnWM_COMMAND(int, int, long, long)` | [234](234-PlayDataMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::RegistrationWizardSerialNumPage::DoDataExchange(void*)` | [234](234-PlayDataMarkup.cpp.md) |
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
| 0 (0) | 39 | function `fcdlg::RegistrationWizardSerialNumPage::OnSetActive()` | [234](234-PlayDataMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::RegistrationWizardSerialNumPage::OnWizardNext()` | [234](234-PlayDataMarkup.cpp.md) |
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
### `fcdlg::RegistrationWizardSerialNumHelp`

Vtable `0x1028e85a0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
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
