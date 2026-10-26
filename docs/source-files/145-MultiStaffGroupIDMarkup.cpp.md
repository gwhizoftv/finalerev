# MultiStaffGroupIDMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 145 of 635 · previous: [edbEntries.cpp](144-edbEntries.cpp.md) · next: [EFONT.CPP](146-EFONT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10026fefc` |
| End (exclusive) | `0x10027246c` |
| Bytes | 9,584 |
| Functions | 55 (66 names) |
| Static initializer | `__GLOBAL__sub_I_MultiStaffGroupIDMarkup.cpp` at `0x1002723b4`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 33, operator 1, namespace function 1, qualified function 1, template instantiation 3, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 55 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 49, file-local 6 |
| Main owners | `fcdlg::FCPalettesBackgroundPage` 22, `emidi::MIDIQUEUE` 13, `MultiStaffGroupID` 6, `std::__1` 4, `fcdlg::PalettesAndBackgroundData` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 51, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 1, qualified variable 4, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 763 exact, plus at most 116 more |
| Exception tables | 18 (556 bytes) |
| Source files in this range | at least 2: 2 copies of the file-local `std::__1::piecewise_construct` are placed here |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10026fefc` | 132 | constructor | hidden | `fcdlg::FCPalettesBackgroundPage::FCPalettesBackgroundPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10026ff80` | 4 | constructor | hidden | `fcdlg::FCPalettesBackgroundPage::FCPalettesBackgroundPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10026ff84` | 108 | destructor | hidden | `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10026fff0` | 4 | destructor | hidden | `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10026fff4` | 20 | destructor | hidden | `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270008` | 4 | method | hidden | `fcdlg::FCPalettesBackgroundPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027000c` | 236 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002700f8` | 336 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnSelectBackBitmap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270248` | 336 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnSelectPaperBitmap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270398` | 24 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002703b0` | 536 | method | hidden | `fcdlg::FCPalettesBackgroundPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002705c8` | 4 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002705cc` | 196 | method | hidden | `fcdlg::FCPalettesBackgroundPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270690` | 44 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002706bc` | 300 | method | hidden | `fcdlg::FCPalettesBackgroundPage::DoInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002707e8` | 384 | method | hidden | `fcdlg::FCPalettesBackgroundPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270968` | 500 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270b5c` | 112 | method | hidden | `fcdlg::FCPalettesBackgroundPage::LoadPaletteSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270bcc` | 4 | method | hidden | `fcdlg::FCPalettesBackgroundPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270bd0` | 1,340 | method | hidden | `fcdlg::FCPalettesBackgroundPage::EnableBackgroundOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027110c` | 96 | operator | hidden | `fcdlg::PalettesAndBackgroundData::operator=(fcdlg::PalettesAndBackgroundData const&)` | — | 1. `fcdlg::PalettesAndBackgroundData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027116c` | 60 | method | hidden | `fcdlg::FCPalettesBackgroundPage::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002711a8` | 100 | namespace function | file-local | `fcdlg::GetFolderSpec(ahLibFConv::ahFile const&)` | — | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027120c` | 420 | method | hidden | `fcdlg::FCPalettesBackgroundPage::GetResourcesFolder(FolderSpec&, int)` | — | 1. `FolderSpec&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002713b0` | 68 | constructor | hidden | `fcdlg::PalettesAndBackgroundData::PalettesAndBackgroundData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002713f4` | 104 | method | hidden | `emidi::MIDIQUEUE::setPlaybackLatency(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027145c` | 68 | template instantiation | hidden | `void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&)`<br>also `void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&)` | `void` | 1. `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002714a0` | 108 | method | hidden | `emidi::MIDIQUEUE::clearTempoChanges()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027150c` | 188 | method | hidden | `emidi::MIDIQUEUE::trimAllButLastZeroEnigmaTimeTempoChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002715c8` | 192 | method | hidden | `emidi::MIDIQUEUE::addMeasureMarkerFromPacket(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271688` | 160 | method | hidden | `emidi::MIDIQUEUE::addTempoChangeFromPacket(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271728` | 32 | method | hidden | `emidi::MIDIQUEUE::applyLatencyOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271748` | 128 | method | hidden | `emidi::MIDIQUEUE::getTempoChangeBeforeTime(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002717c8` | 124 | method | hidden | `emidi::MIDIQUEUE::getMeasureStatusBeforeTime(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271844` | 208 | method | hidden | `emidi::MIDIQUEUE::getLatencyCompensatedTime(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271914` | 136 | method | hidden | `emidi::MIDIQUEUE::getLatencyCompensatedPositionStatus(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027199c` | 236 | template instantiation | hidden | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator emidi::MIDIQUEUE::getLastMarkerBeforeCutoff<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&)`<br>also `std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator emidi::MIDIQUEUE::getLastMarkerBeforeCutoff<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&)` | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator` | 1. `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271a88` | 92 | template instantiation | hidden | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator emidi::MIDIQUEUE::previousMarkerIfPossible<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&, std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator)`<br>also `std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator emidi::MIDIQUEUE::previousMarkerIfPossible<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&, std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator)` | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator` | 1. `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&`<br>2. `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271ae4` | 148 | library | hidden | `std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>::erase(std::__1::__tree_const_iterator<ProcessObserver*, std::__1::__tree_node<ProcessObserver*, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__map_value_compare<int, std::__1::__value_type<int, MeasPointAndPass>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, MeasPointAndPass>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__tree_node<std::__1::__value_type<int, MeasPointAndPass>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::__map_value_compare<int, std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, emidi::MIDIPACKET>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::__tree_node<std::__1::__value_type<int, emidi::MIDIPACKET>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::__map_value_compare<int, std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, emidi::MeasureStatus>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::__tree_node<std::__1::__value_type<int, emidi::MeasureStatus>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long>)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>)` | — | 1. `std::__1::__tree_const_iterator<ProcessObserver*, std::__1::__tree_node<ProcessObserver*, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100271b78` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::__tree_node<std::__1::__value_type<int, emidi::MeasureStatus>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::__map_value_compare<int, std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, emidi::MeasureStatus>>>::__emplace_unique_key_args<int, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>, std::__1::tuple<>>(int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::__tree_node<std::__1::__value_type<int, emidi::MeasureStatus>, void*>*, long>, bool>` | 1. `int const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<int const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100271c54` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::__tree_node<std::__1::__value_type<int, emidi::MIDIPACKET>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::__map_value_compare<int, std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, emidi::MIDIPACKET>>>::__emplace_unique_key_args<int, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>, std::__1::tuple<>>(int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::__tree_node<std::__1::__value_type<int, emidi::MIDIPACKET>, void*>*, long>, bool>` | 1. `int const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<int const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100271d30` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100271dcc` | 88 | qualified function | hidden | `MultiStaffGroupIDTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271e24` | 68 | method | hidden | `MultiStaffGroupID::GetMultiStaffGroupIDSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271e68` | 180 | method | hidden | `MultiStaffGroupID::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271f1c` | 56 | method | hidden | `MultiStaffGroupID::SetStaffGroupID(MultiStaffGroupID&, MarkupElement const&)` | — | 1. `MultiStaffGroupID&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271f54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MultiStaffGroupID&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100271f7c` | 244 | method | hidden | `MultiStaffGroupID::CreateMultiStaffGroupID(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100272070` | 76 | method | hidden | `MultiStaffGroupID::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002720bc` | 284 | method | hidden | `MultiStaffGroupID::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002721d8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10027227c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002722e8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffGroupID&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100272334` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002723b4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MultiStaffGroupIDMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:145` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285bd14` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPalettesBackgroundPage` | most functions of `fcdlg::FCPalettesBackgroundPage` are here |  | `N5fcdlg24FCPalettesBackgroundPageE` |
| `0x10285bd40` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`emidi::MIDIQUEUE::addMeasureMarkerFromPacket`, `emidi::MIDIQUEUE::addTempoChangeFromPacket`) |  |
| `0x10285bd41` | ≤ 3 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MultiStaffGroupID::CreateMarkupMap`) |  |
| `0x1028dc128` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPalettesBackgroundPage` | used by code in this file only | 2 functions (`fcdlg::FCPalettesBackgroundPage::FCPalettesBackgroundPage`, `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage`) | 1 group, 86 slots; see Classes |
| `0x1028dc3e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPalettesBackgroundPage` | most functions of `fcdlg::FCPalettesBackgroundPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1029ea6b8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundStaffGroupID` | used only by code in this file | 2 functions (`MultiStaffGroupID::SetStaffGroupID`, `MultiStaffGroupID::CreateMultiStaffGroupID`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbdf00` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MultiStaffGroupIDTags::instance` | used by code in this file only | 1 function (`MultiStaffGroupIDTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbdf08` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MultiStaffGroupID::markupReader` | most functions of `MultiStaffGroupID` are here | 3 functions (`MultiStaffGroupID::CreateMultiStaffGroupID`, `__GLOBAL__sub_I_MultiStaffGroupIDMarkup.cpp`, …) | zero-filled |
| `0x102bbdf50` | ≤ 24 | `__DATA,__common` | static member | hidden | `MultiStaffGroupID::m_markupMap` | used by code in this file only | 2 functions (`MultiStaffGroupID::GetMultiStaffGroupIDSetterFromTag`, `__GLOBAL__sub_I_MultiStaffGroupIDMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPalettesBackgroundPage`

Vtable `0x1028dc128`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCPalettesBackgroundPage::OnOK()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCPalettesBackgroundPage::OnInitDialog()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCPalettesBackgroundPage::OnWM_COMMAND(int, int, long, long)` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPalettesBackgroundPage::DoDataExchange(void*)` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCPalettesBackgroundPage::OnKillActive()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCPalettesBackgroundPage::OnSetActive()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCPalettesBackgroundPage::LoadSettings()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCPalettesBackgroundPage::OnValueModified()` | [145](145-MultiStaffGroupIDMarkup.cpp.md) |

</details>
