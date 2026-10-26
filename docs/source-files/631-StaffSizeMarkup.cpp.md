# StaffSizeMarkup.cpp

[Index](../SOURCE-FILES.md) · range 631 of 635 · previous: [TRANMASK.CPP](630-TRANMASK.CPP.md) · next: [HP_Options_Dynamics.cpp](632-HP_Options_Dynamics.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100acfabc` |
| End (exclusive) | `0x100ad2d64` |
| Bytes | 12,968 |
| Functions | 98 (98 names) |
| Static initializer | `__GLOBAL__sub_I_StaffSizeMarkup.cpp` at `0x100ad2cac`, 184 bytes |
| Types | static initializer 1, constructor 9, destructor 3, method 76, operator 1, qualified function 1, C++ function 1, library 6 |
| Linkage | hidden 93, file-local 5 |
| Main owners | `ChordSuffix` 39, `fcdlg::FCConvertNoteTypesDlg` 14, `LearnedChordDef` 12, `FretboardSymbol` 10, `ChordSuffixLib` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100acfabc` | 124 | C++ function | hidden | `ConvertNoteTypes()` |
| `0x100acfb38` | 4 | destructor | hidden | `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` |
| `0x100acfb3c` | 212 | constructor | hidden | `fcdlg::FCConvertNoteTypesDlg::FCConvertNoteTypesDlg(EWND)` |
| `0x100acfc10` | 152 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100acfca8` | 120 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnLayoutMenuSelchange()` |
| `0x100acfd20` | 120 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnApply()` |
| `0x100acfd98` | 92 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnValueModified()` |
| `0x100acfdf4` | 168 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnInitDialog()` |
| `0x100acfe9c` | 252 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::InitLayoutMenu()` |
| `0x100acff98` | 236 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::DisablePercLayoutControls()` |
| `0x100ad0084` | 116 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::OnOK()` |
| `0x100ad00f8` | 108 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::UpdateCurrentMapName()` |
| `0x100ad0164` | 108 | method | hidden | `fcdlg::FCConvertNoteTypesDlg::UpdateCurrentDrumLibData()` |
| `0x100ad01d0` | 20 | destructor | hidden | `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` |
| `0x100ad01e4` | 80 | destructor | hidden | `fcdlg::FCConvertNoteTypesDlg::~FCConvertNoteTypesDlg()` |
| `0x100ad0234` | 128 | method | hidden | `ChordAssign_Pre2010::ConvertChordAssign_Pre2010(int, short, short, short, ChordAssign&) const` |
| `0x100ad02b4` | 396 | method | hidden | `ChordAssign_Pre2010::ConvertChordFlags(ChordAssign&) const` |
| `0x100ad0440` | 32 | constructor | hidden | `LearnedChordDef::LearnedChordDef()` |
| `0x100ad0460` | 16 | constructor | hidden | `LearnedChordDef::LearnedChordDef(char const*)` |
| `0x100ad0470` | 68 | constructor | hidden | `LearnedChordDef::LearnedChordDef(LearnedChordDef const&)` |
| `0x100ad04b4` | 4 | constructor | hidden | `LearnedChordDef::LearnedChordDef(LearnedChordDef const&)` |
| `0x100ad04b8` | 68 | operator | hidden | `LearnedChordDef::operator=(LearnedChordDef const&)` |
| `0x100ad04fc` | 120 | method | hidden | `LearnedChordDef::LoadLearnedChord(edb::eDetailKey const&)` |
| `0x100ad0574` | 112 | method | hidden | `LearnedChordDef::LoadLearnedChord(unsigned short, unsigned short, short)` |
| `0x100ad05e4` | 32 | method | hidden | `LearnedChordDef::SaveLearnedChord(unsigned short, unsigned short, short) const` |
| `0x100ad0604` | 100 | method | hidden | `LearnedChordDef::CreateLearnedChord(unsigned short, unsigned short, short) const` |
| `0x100ad0668` | 36 | method | hidden | `LearnedChordDef::Exist(unsigned short, unsigned short, short)` |
| `0x100ad068c` | 92 | method | hidden | `LearnedChordDef::Sweep(edb::eDetailKey&)` |
| `0x100ad06e8` | 24 | method | hidden | `LearnedChordDef::Delete(unsigned short, unsigned short)` |
| `0x100ad0700` | 100 | method | hidden | `ChordSuffix::LoadChordSuffix(short, short, short*)` |
| `0x100ad0764` | 80 | constructor | hidden | `ChordSuffix::ChordSuffix(short, short)` |
| `0x100ad07b4` | 36 | method | hidden | `ChordSuffix::SaveChordSuffix(short, short) const` |
| `0x100ad07d8` | 56 | method | hidden | `ChordSuffix::CreateChordSuffix(short) const` |
| `0x100ad0810` | 28 | method | hidden | `ChordSuffix::ExistChordSuffix(short, short)` |
| `0x100ad082c` | 40 | method | hidden | `ChordSuffix::GetNewChordSuffixID()` |
| `0x100ad0854` | 44 | method | hidden | `ChordSuffix::HighestChordSuffixID()` |
| `0x100ad0880` | 20 | method | hidden | `ChordSuffix::DeleteChordSuffix(short)` |
| `0x100ad0894` | 32 | method | hidden | `ChordSuffix::DeleteChordSuffix(short, short)` |
| `0x100ad08b4` | 92 | method | hidden | `ChordSuffix::SweepChordSuffix(short&)` |
| `0x100ad0910` | 148 | method | hidden | `ChordSuffix::SweepChordSuffix(short&, short&)` |
| `0x100ad09a4` | 144 | method | hidden | `ChordSuffix::SweepChordSuffixBack(short&, short&)` |
| `0x100ad0a34` | 148 | method | hidden | `ChordSuffix::DeleteChordSuffixLibraryElementAndClose(short)` |
| `0x100ad0ac8` | 184 | method | hidden | `ChordSuffix::ModifyLibAssign(short, short)` |
| `0x100ad0b80` | 96 | method | hidden | `ChordSuffix::MoveChordSuffix(short, short)` |
| `0x100ad0be0` | 96 | method | hidden | `ChordSuffix::CopyChordSuffix(short, short)` |
| `0x100ad0c40` | 68 | method | hidden | `ChordSuffix::DuplicateChordSuffix(short)` |
| `0x100ad0c84` | 140 | method | hidden | `ChordSuffix::SwapChordSuffix(short, short)` |
| `0x100ad0d10` | 180 | method | hidden | `ChordSuffix::ReplaceLibAssign(short, short)` |
| `0x100ad0dc4` | 664 | method | hidden | `ChordSuffix::IsEquivalent(short, short)` |
| `0x100ad105c` | 184 | method | hidden | `ChordSuffix::SearchLibAssign(short)` |
| `0x100ad1114` | 8 | method | hidden | `ChordSuffix::CanDeleteLibAssign()` |
| `0x100ad111c` | 168 | method | hidden | `ChordSuffix::DeleteLibAssign(short)` |
| `0x100ad11c4` | 224 | method | hidden | `ChordSuffix::ReplaceFontID(short, short)` |
| `0x100ad12a4` | 128 | method | hidden | `ChordSuffix::SearchFontID(short)` |
| `0x100ad1324` | 144 | method | hidden | `ChordSuffix::MarkFontsInUse(BitVector&)` |
| `0x100ad13b4` | 208 | method | hidden | `ChordSuffix::DeleteFontID(short)` |
| `0x100ad1484` | 268 | method | hidden | `ChordSuffix::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x100ad1590` | 292 | method | hidden | `ChordSuffix::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x100ad16b4` | 292 | method | hidden | `ChordSuffix::ReadLibRecord(LIBFILE&)` |
| `0x100ad17d8` | 260 | method | hidden | `ChordSuffix::WriteLibRecord(LIBFILE&) const` |
| `0x100ad18dc` | 84 | method | hidden | `ChordSuffix::ReverseBytes()` |
| `0x100ad1930` | 48 | constructor | hidden | `ChordSuffixLib::ChordSuffixLib(short)` |
| `0x100ad1960` | 108 | method | hidden | `ChordSuffixLib::ReadLibRecord(LIBFILE&)` |
| `0x100ad19cc` | 364 | method | hidden | `ChordSuffixLib::ReadLibDependencies(LIBFILE&, short, bool)` |
| `0x100ad1b38` | 88 | method | hidden | `ChordSuffixLib::WriteLibRecord(LIBFILE&) const` |
| `0x100ad1b90` | 76 | method | hidden | `ChordSuffixLib::CloneLibPacket() const` |
| `0x100ad1bdc` | 40 | method | hidden | `ChordSuffixLib::ReverseBytes()` |
| `0x100ad1c04` | 72 | constructor | hidden | `ChordSuffix::ChordSuffix(ChordSuffix_PreFin2012b37 const&)` |
| `0x100ad1c4c` | 408 | method | hidden | `ChordSuffix::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` |
| `0x100ad1de4` | 344 | method | hidden | `ChordSuffix::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100ad1f3c` | 168 | method | hidden | `ChordSuffix::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100ad1fe4` | 104 | method | hidden | `ChordSuffix::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100ad204c` | 100 | method | hidden | `ChordSuffix::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100ad20b0` | 100 | method | hidden | `ChordSuffix::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100ad2114` | 24 | method | hidden | `FretboardSymbol::LoadFretboardSymbol(short)` |
| `0x100ad212c` | 64 | constructor | hidden | `FretboardSymbol::FretboardSymbol(short)` |
| `0x100ad216c` | 20 | method | hidden | `FretboardSymbol::SaveFretboardSymbol(short) const` |
| `0x100ad2180` | 180 | method | hidden | `FretboardSymbol::ReplaceFontID(short, short)` |
| `0x100ad2234` | 92 | method | hidden | `FretboardSymbol::SweepFretboardSymbol(short&)` |
| `0x100ad2290` | 104 | method | hidden | `FretboardSymbol::SearchFontID(short)` |
| `0x100ad22f8` | 116 | method | hidden | `FretboardSymbol::MarkFontsInUse(BitVector&)` |
| `0x100ad236c` | 172 | method | hidden | `FretboardSymbol::DeleteFontID(short)` |
| `0x100ad2418` | 224 | method | hidden | `FretboardSymbol::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x100ad24f8` | 248 | method | hidden | `FretboardSymbol::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x100ad25f0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100ad268c` | 88 | qualified function | hidden | `StaffSizeTags::GetInstance()` |
| `0x100ad26e4` | 68 | method | hidden | `StaffSize::GetStaffSizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100ad2728` | 56 | method | hidden | `StaffSize::SetStaffPercent(StaffSize&, MarkupElement const&)` |
| `0x100ad2760` | 180 | method | hidden | `StaffSize::CreateMarkupMap()` |
| `0x100ad2814` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffSize&, MarkupElement const&)>>>::~map()` |
| `0x100ad283c` | 264 | method | hidden | `StaffSize::CreateStaffSize(MarkupElement const&, void*)` |
| `0x100ad2944` | 104 | method | hidden | `StaffSize::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100ad29ac` | 292 | method | hidden | `StaffSize::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` |
| `0x100ad2ad0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100ad2b74` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100ad2be0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSize&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100ad2c2c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100ad2cac` | 184 | static initializer | file-local | `__GLOBAL__sub_I_StaffSizeMarkup.cpp` |
