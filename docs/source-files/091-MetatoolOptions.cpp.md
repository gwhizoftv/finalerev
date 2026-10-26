# MetatoolOptions.cpp

[Index](../SOURCE-FILES.md) · range 91 of 635 · previous: [STYTEXT.CPP](090-STYTEXT.CPP.md) · next: [TieOptions.cpp](092-TieOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001a4b34` |
| End (exclusive) | `0x1001b0a08` |
| Bytes | 48,852 |
| Functions | 128 (130 names) |
| Static initializer | `__GLOBAL__sub_I_MetatoolOptions.cpp` at `0x1001b0748`, 704 bytes |
| Types | static initializer 1, constructor 7, destructor 13, method 44, operator 2, namespace function 4, qualified function 1, C++ function 12, C function 9, template instantiation 6, library 29 |
| Linkage | hidden 104, file-local 24 |
| Main owners | (unqualified) 22, `fcdlg::FCLinesAndCurves` 17, `fcdlg::FCViewOptionsPage` 16, `std::__1` 11, `CollisionInfoList` 10 |
| Cold parts at the end of the code | 18 (680 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001a4b34` | 48 | C++ function | hidden | `GetCustomViewPerc(int)` |
| `0x1001a4b64` | 32 | C++ function | hidden | `SetCustomViewPerc(int, short)` |
| `0x1001a4b84` | 196 | constructor | hidden | `fcdlg::FCViewOptionsPage::FCViewOptionsPage()` |
| `0x1001a4c48` | 436 | method | hidden | `fcdlg::FCViewOptionsPage::LoadViewOptionsSettings()` |
| `0x1001a4dfc` | 4 | constructor | hidden | `fcdlg::FCViewOptionsPage::FCViewOptionsPage()` |
| `0x1001a4e00` | 56 | destructor | hidden | `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` |
| `0x1001a4e38` | 4 | destructor | hidden | `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` |
| `0x1001a4e3c` | 20 | destructor | hidden | `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` |
| `0x1001a4e50` | 4 | method | hidden | `fcdlg::FCViewOptionsPage::DoDataExchange(void*)` |
| `0x1001a4e54` | 164 | method | hidden | `fcdlg::FCViewOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1001a4ef8` | 156 | method | hidden | `fcdlg::FCViewOptionsPage::OnRadioClicked(unsigned int)` |
| `0x1001a4f94` | 152 | method | hidden | `fcdlg::FCViewOptionsPage::UpdatePitchDescription()` |
| `0x1001a502c` | 544 | method | hidden | `fcdlg::FCViewOptionsPage::OnKillActive()` |
| `0x1001a524c` | 580 | method | hidden | `fcdlg::FCViewOptionsPage::OnOK()` |
| `0x1001a5490` | 204 | C++ function | hidden | `ShowAllMessages()` |
| `0x1001a555c` | 628 | method | hidden | `fcdlg::FCViewOptionsPage::OnSetActive()` |
| `0x1001a57d0` | 8 | method | hidden | `fcdlg::FCViewOptionsPage::OnInitDialog()` |
| `0x1001a57d8` | 4 | method | hidden | `fcdlg::FCViewOptionsPage::LoadSettings()` |
| `0x1001a57dc` | 32 | method | hidden | `fcdlg::FCViewOptionsPage::OnValueModified()` |
| `0x1001a57fc` | 44 | method | hidden | `LAYOUT_OPTIONS::DoCollisionAvoidance() const` |
| `0x1001a5828` | 1,620 | C++ function | hidden | `doColAvoidForMeasStack(short, MSPEC&, FINREGION const&, bool, LAYOUT_OPTIONS const&)` |
| `0x1001a5e7c` | 2,828 | C++ function | hidden | `LAColAvoid(STGRAF&, short, short, CollisionInfoList&, MSPEC const&, int, int, short, LAYOUT_OPTIONS const&)` |
| `0x1001a6988` | 328 | method | hidden | `CollisionInfoList::ProcessLyricCollisions()` |
| `0x1001a6ad0` | 1,576 | method | hidden | `CollisionInfoList::ProcessEntryCollisions(short)` |
| `0x1001a70f8` | 736 | method | hidden | `CollisionInfoList::ProcessBeatCollisions(short)` |
| `0x1001a73d8` | 424 | method | hidden | `CollisionInfoList::ComputeAllotWidth(short) const` |
| `0x1001a7580` | 52 | destructor | hidden | `CollisionInfoList::~CollisionInfoList()`<br>also `FinVector<CollisionInfo>::~FinVector()` |
| `0x1001a75b4` | 6,648 | C++ function | hidden | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&)` |
| `0x1001a8fac` | 904 | method | hidden | `STGRAF::DoSecondsAndUnisonAvoidance(bool const*, LAYOUT_AVCOLUNISON, bool, bool, MSPEC const&, CollisionInfoList const&, int, int, short, bool, EKeySig const&, TIMESIG const&, short, bool)` |
| `0x1001a9334` | 12 | template instantiation | hidden | `FinVector<EDPINFO>::SetSize(int)` |
| `0x1001a9340` | 272 | template instantiation | hidden | `FinVector<CollisionInfo>::AddItem(CollisionInfo const&)` |
| `0x1001a9450` | 64 | destructor | hidden | `FinVector<EDPINFO>::~FinVector()` |
| `0x1001a9490` | 1,072 | method | hidden | `CollisionInfoList::ProcessSingleEntryLyricCollision(short, short, short&, short&)` |
| `0x1001a98c0` | 188 | operator | hidden | `FinVector<LYRICBOUNDRECT>::operator[](int)` |
| `0x1001a997c` | 1,160 | method | hidden | `CollisionInfoList::LyricCollisionProcessLeftEncroach(short, short, short&) const` |
| `0x1001a9e04` | 432 | method | hidden | `CollisionInfoList::FloatLyricHorizontally(short, int, Efix32BoundRect&, LYRICBOUNDRECT&) const` |
| `0x1001a9fb4` | 1,032 | method | hidden | `CollisionInfoList::LyricCollisionProcessRightEncroach(short, short, short, short&, bool, short&) const` |
| `0x1001aa3bc` | 368 | C++ function | file-local | `CollidesVertically(LYRICBOUNDRECT const&, ENTRYBOUNDRECTS const&, bool, short&)` |
| `0x1001aa52c` | 188 | operator | hidden | `FinVector<LYRICBOUNDRECT>::operator[](int) const` |
| `0x1001aa5e8` | 52 | C++ function | file-local | `CompareCollisionDurations(DurationInfo const*, DurationInfo const*)` |
| `0x1001aa61c` | 64 | destructor | hidden | `FinVector<DurationInfo>::~FinVector()` |
| `0x1001aa65c` | 5,568 | C++ function | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool)` |
| `0x1001abc1c` | 52 | destructor | hidden | `CollisionInfoList::~CollisionInfoList()`<br>also `FinVector<CollisionInfo>::~FinVector()` |
| `0x1001abc50` | 12 | template instantiation | hidden | `FinVector<CollisionInfo>::SetSize(int)` |
| `0x1001abc5c` | 128 | library | hidden | `std::__1::__vector_base<CollisionInfo, std::__1::allocator<CollisionInfo>>::~__vector_base()` |
| `0x1001abcdc` | 164 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::resize(unsigned long)` |
| `0x1001abd80` | 252 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::__append(unsigned long)` |
| `0x1001abe7c` | 120 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::__construct_at_end(unsigned long)` |
| `0x1001abef4` | 120 | library | hidden | `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>::__construct_at_end(unsigned long)` |
| `0x1001abf6c` | 144 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>&)` |
| `0x1001abffc` | 120 | library | hidden | `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<CollisionInfo>&)` |
| `0x1001ac074` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001ac0bc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001ac0e8` | 148 | constructor | hidden | `CollisionInfo::CollisionInfo(CollisionInfo const&)` |
| `0x1001ac17c` | 124 | library | hidden | `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>::~__split_buffer()` |
| `0x1001ac1f8` | 140 | constructor | hidden | `ENTRYBOUNDRECTS::ENTRYBOUNDRECTS()` |
| `0x1001ac284` | 116 | C++ function | file-local | `MoveAccidental(TENTRY*, int)` |
| `0x1001ac2f8` | 396 | template instantiation | hidden | `FinVector<MIDCLEFDATA>::AddItem(MIDCLEFDATA const&)` |
| `0x1001ac484` | 64 | destructor | hidden | `FinVector<MIDCLEFDATA>::~FinVector()` |
| `0x1001ac4c4` | 64 | destructor | hidden | `FinVector<MIDCLEFDATA>::~FinVector()` |
| `0x1001ac504` | 12 | template instantiation | hidden | `FinVector<MIDCLEFDATA>::SetSize(int)` |
| `0x1001ac510` | 68 | library | hidden | `std::__1::vector<MIDCLEFDATA, std::__1::allocator<MIDCLEFDATA>>::resize(unsigned long)` |
| `0x1001ac554` | 464 | library | hidden | `std::__1::vector<MIDCLEFDATA, std::__1::allocator<MIDCLEFDATA>>::__append(unsigned long)` |
| `0x1001ac724` | 124 | library | hidden | `std::__1::__split_buffer<MIDCLEFDATA, std::__1::allocator<MIDCLEFDATA>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MIDCLEFDATA>&)` |
| `0x1001ac7a0` | 64 | destructor | hidden | `FinVector<EDPINFO>::~FinVector()` |
| `0x1001ac7e0` | 44 | library | hidden | `std::__1::vector<EDPINFO, std::__1::allocator<EDPINFO>>::resize(unsigned long)` |
| `0x1001ac80c` | 292 | library | hidden | `std::__1::vector<EDPINFO, std::__1::allocator<EDPINFO>>::__append(unsigned long)` |
| `0x1001ac930` | 64 | destructor | hidden | `FinVector<DurationInfo>::~FinVector()` |
| `0x1001ac970` | 12 | template instantiation | hidden | `FinVector<DurationInfo>::SetSize(int)` |
| `0x1001ac97c` | 44 | library | hidden | `std::__1::vector<DurationInfo, std::__1::allocator<DurationInfo>>::resize(unsigned long)` |
| `0x1001ac9a8` | 300 | library | hidden | `std::__1::vector<DurationInfo, std::__1::allocator<DurationInfo>>::__append(unsigned long)` |
| `0x1001acad4` | 1,124 | library | hidden | `void std::__1::__sort<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` |
| `0x1001acf38` | 324 | library | hidden | `unsigned int std::__1::__sort3<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` |
| `0x1001ad07c` | 252 | library | hidden | `unsigned int std::__1::__sort4<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` |
| `0x1001ad178` | 324 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` |
| `0x1001ad2bc` | 236 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` |
| `0x1001ad3a8` | 484 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` |
| `0x1001ad58c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001ad59c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001ad5ac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001ad5b4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001ad5bc` | 124 | constructor | hidden | `fcdlg::FCLinesAndCurves::FCLinesAndCurves()` |
| `0x1001ad638` | 300 | method | hidden | `fcdlg::FCLinesAndCurves::LoadLineCurveSettings()` |
| `0x1001ad764` | 4 | constructor | hidden | `fcdlg::FCLinesAndCurves::FCLinesAndCurves()` |
| `0x1001ad768` | 4 | destructor | hidden | `fcdlg::FCLinesAndCurves::~FCLinesAndCurves()` |
| `0x1001ad76c` | 20 | destructor | hidden | `fcdlg::FCLinesAndCurves::~FCLinesAndCurves()` |
| `0x1001ad780` | 4 | method | hidden | `fcdlg::FCLinesAndCurves::DoDataExchange(void*)` |
| `0x1001ad784` | 204 | method | hidden | `fcdlg::FCLinesAndCurves::OnWM_COMMAND(int, int, long, long)` |
| `0x1001ad850` | 140 | method | hidden | `fcdlg::FCLinesAndCurves::OnCurveResolutionChanged()` |
| `0x1001ad8dc` | 112 | method | hidden | `fcdlg::FCLinesAndCurves::OnClickedResolutionHighRb()` |
| `0x1001ad94c` | 112 | method | hidden | `fcdlg::FCLinesAndCurves::OnClickedResolutionLowRb()` |
| `0x1001ad9bc` | 112 | method | hidden | `fcdlg::FCLinesAndCurves::OnClickedResolutionMedRb()` |
| `0x1001ada2c` | 8 | method | hidden | `fcdlg::FCLinesAndCurves::OnInitDialog()` |
| `0x1001ada34` | 4 | method | hidden | `fcdlg::FCLinesAndCurves::OnOK()` |
| `0x1001ada38` | 912 | method | hidden | `fcdlg::FCLinesAndCurves::SaveSettings()` |
| `0x1001addc8` | 428 | method | hidden | `fcdlg::FCLinesAndCurves::OnKillActive()` |
| `0x1001adf74` | 488 | method | hidden | `fcdlg::FCLinesAndCurves::OnSetActive()` |
| `0x1001ae15c` | 4 | method | hidden | `fcdlg::FCLinesAndCurves::LoadSettings()` |
| `0x1001ae160` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001ae170` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001ae180` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001ae188` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001ae190` | 276 | namespace function | hidden | `edlg::ExportGraphicSettingsDlg(EWND, bool, bool, EFILE_TYPE&, ExportGraphicSettings&)` |
| `0x1001ae2a4` | 3,888 | namespace function | file-local | `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001af1d4` | 704 | namespace function | file-local | `edlg::SetExpGraphicControls(EDLG, EFILE_TYPE)` |
| `0x1001af494` | 252 | namespace function | file-local | `edlg::CatenateExt(unsigned short*, int, EFILE_TYPE)` |
| `0x1001af590` | 1,720 | C++ function | hidden | `FileStatsDialog(EWND)` |
| `0x1001afc48` | 408 | C++ function | file-local | `IsFileStatAborted(EDLG)` |
| `0x1001afde0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001afe7c` | 88 | qualified function | hidden | `MetatoolOptionsTags::GetInstance()` |
| `0x1001afed4` | 12 | constructor | hidden | `MetatoolOptions::MetatoolOptions()` |
| `0x1001afee0` | 68 | method | hidden | `MetatoolOptions::GetMetatoolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1001aff24` | 56 | method | hidden | `MetatoolOptions::SetMetatool(MetatoolOptions&, MarkupElement const&)` |
| `0x1001aff5c` | 180 | method | hidden | `MetatoolOptions::CreateMarkupMap()` |
| `0x1001b0010` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MetatoolOptions&, MarkupElement const&)>>>::~map()` |
| `0x1001b0038` | 452 | method | hidden | `MetatoolOptions::CreateMetatoolOptions(MarkupElement const&, void*)` |
| `0x1001b01fc` | 72 | method | hidden | `MetatoolOptions::Load()` |
| `0x1001b0244` | 204 | method | hidden | `MetatoolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1001b0310` | 328 | method | hidden | `MetatoolOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1001b0458` | 92 | method | hidden | `MarkupElement::SetContent(int)` |
| `0x1001b04b4` | 88 | method | hidden | `MetatoolOptions::Reset()` |
| `0x1001b050c` | 80 | method | hidden | `MetatoolOptions::Save() const` |
| `0x1001b055c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001b0600` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001b066c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1001b06b8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1001b0738` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001b0748` | 704 | static initializer | file-local | `__GLOBAL__sub_I_MetatoolOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b099e8` | 36 | cold clone | file-local | `doColAvoidForMeasStack(short, MSPEC&, FINREGION const&, bool, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x1001a5828` |
| `0x100b09a0c` | 36 | cold clone | file-local | `LAColAvoid(STGRAF&, short, short, CollisionInfoList&, MSPEC const&, int, int, short, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x1001a5e7c` |
| `0x100b09a30` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x1001a75b4` |
| `0x100b09a54` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.2)`<br>part of `0x1001a75b4` |
| `0x100b09a78` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.3)`<br>part of `0x1001a75b4` |
| `0x100b09a9c` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.4)`<br>part of `0x1001a75b4` |
| `0x100b09ac0` | 36 | cold clone | file-local | `CollisionInfoList::LyricCollisionProcessLeftEncroach(short, short, short&) const (.cold.1)`<br>part of `0x1001a997c` |
| `0x100b09ae4` | 36 | cold clone | file-local | `CollisionInfoList::LyricCollisionProcessRightEncroach(short, short, short, short&, bool, short&) const (.cold.1)`<br>part of `0x1001a9fb4` |
| `0x100b09b08` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.1)`<br>part of `0x1001aa65c` |
| `0x100b09b2c` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.2)`<br>part of `0x1001aa65c` |
| `0x100b09b50` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.3)`<br>part of `0x1001aa65c` |
| `0x100b09b74` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.4)`<br>part of `0x1001aa65c` |
| `0x100b09b98` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.5)`<br>part of `0x1001aa65c` |
| `0x100b09bbc` | 36 | cold clone | file-local | `fcdlg::FCLinesAndCurves::LoadLineCurveSettings() (.cold.1)`<br>part of `0x1001ad638` |
| `0x100b09be0` | 36 | cold clone | file-local | `fcdlg::FCLinesAndCurves::SaveSettings() (.cold.1)`<br>part of `0x1001ada38` |
| `0x100b09c04` | 36 | cold clone | file-local | `fcdlg::FCLinesAndCurves::SaveSettings() (.cold.2)`<br>part of `0x1001ada38` |
| `0x100b09c28` | 52 | cold clone | file-local | `MetatoolOptions::CreateMetatoolOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1001b0038` |
| `0x100b09c5c` | 52 | cold clone | file-local | `MetatoolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1001b0244` |
