# StaffSpecMarkup.cpp

[Index](../SOURCE-FILES.md) · range 345 of 635 · previous: [MainToolPaletteWindowController.mm](344-MainToolPaletteWindowController.mm.md) · next: [TupletMarkup.cpp](346-TupletMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005fc2e4` |
| End (exclusive) | `0x100605ac8` |
| Bytes | 38,884 |
| Functions | 157 (157 names) |
| Static initializer | `__GLOBAL__sub_I_StaffSpecMarkup.cpp` at `0x100605474`, 1,620 bytes |
| Types | static initializer 1, constructor 1, method 121, template instantiation 4, library 30 |
| Linkage | hidden 144, file-local 13 |
| Main owners | `StaffSpecBase` 109, `MarkupReaderForEnum` 4, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ALTERNATENOTATION>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>>>` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 36 objects: function-local static 25, qualified variable 2, static member 9 |
| Data bytes | 0 exact, plus at most 1,072 more |
| Exception tables | 39 (3,976 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005fc2e4` | 5,136 | constructor | hidden | `StaffSpecTags::StaffSpecTags()` |
| `0x1005fd6f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005fd790` | 80 | method | hidden | `StaffSpecTags::GetInstance()` |
| `0x1005fd7e0` | 376 | method | hidden | `AltNotationMarkup::CreateMarkupMap()` |
| `0x1005fd958` | 40 | library | file-local | `std::__1::map<FinString, ALTERNATENOTATION, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ALTERNATENOTATION>>>::~map()` |
| `0x1005fd980` | 328 | template instantiation | hidden | `ALTERNATENOTATION const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ALTERNATENOTATION, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ALTERNATENOTATION>>>, ALTERNATENOTATION, FinString>(std::__1::map<FinString, ALTERNATENOTATION, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ALTERNATENOTATION>>> const&, ALTERNATENOTATION const&, FinString const&)` |
| `0x1005fdac8` | 140 | method | hidden | `AltNotationMarkup::GetMarkupTextFromAltNotation(ALTERNATENOTATION, bool)` |
| `0x1005fdb54` | 248 | method | hidden | `AutoNumMarkup::CreateMarkupMap()` |
| `0x1005fdc4c` | 40 | library | file-local | `std::__1::map<FinString, STAFF_AUTONUMBER_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STAFF_AUTONUMBER_TYPE>>>::~map()` |
| `0x1005fdc74` | 328 | template instantiation | hidden | `STAFF_AUTONUMBER_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, STAFF_AUTONUMBER_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STAFF_AUTONUMBER_TYPE>>>, STAFF_AUTONUMBER_TYPE, FinString>(std::__1::map<FinString, STAFF_AUTONUMBER_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STAFF_AUTONUMBER_TYPE>>> const&, STAFF_AUTONUMBER_TYPE const&, FinString const&)` |
| `0x1005fddbc` | 116 | method | hidden | `AutoNumMarkup::GetMarkupTextFromAutoNum(STAFF_AUTONUMBER_TYPE, bool)` |
| `0x1005fde30` | 248 | method | hidden | `HideModeMarkup::CreateMarkupMap()` |
| `0x1005fdf28` | 40 | library | file-local | `std::__1::map<FinString, STAFF_HIDE_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STAFF_HIDE_MODE>>>::~map()` |
| `0x1005fdf50` | 328 | template instantiation | hidden | `STAFF_HIDE_MODE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, STAFF_HIDE_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STAFF_HIDE_MODE>>>, STAFF_HIDE_MODE, FinString>(std::__1::map<FinString, STAFF_HIDE_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STAFF_HIDE_MODE>>> const&, STAFF_HIDE_MODE const&, FinString const&)` |
| `0x1005fe098` | 104 | method | hidden | `HideModeMarkup::GetMarkupTextFromHideMode(STAFF_HIDE_MODE, bool)` |
| `0x1005fe100` | 204 | method | hidden | `StemDirectionMarkup::CreateMarkupMap()` |
| `0x1005fe1cc` | 40 | library | file-local | `std::__1::map<FinString, STEM_DIRECTION, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STEM_DIRECTION>>>::~map()` |
| `0x1005fe1f4` | 328 | template instantiation | hidden | `STEM_DIRECTION const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, STEM_DIRECTION, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STEM_DIRECTION>>>, STEM_DIRECTION, FinString>(std::__1::map<FinString, STEM_DIRECTION, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, STEM_DIRECTION>>> const&, STEM_DIRECTION const&, FinString const&)` |
| `0x1005fe33c` | 80 | method | hidden | `StemDirectionMarkup::GetMarkupTextFromStemDirection(STEM_DIRECTION, bool)` |
| `0x1005fe38c` | 68 | method | hidden | `StaffSpecBase::GetStaffSpecBaseSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005fe3d0` | 64 | method | hidden | `StaffSpecBase::SetStaffLines(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe410` | 68 | method | hidden | `StaffSpecBase::SetCustomStaff(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe454` | 52 | method | hidden | `StaffSpecBase::SetStaffLine(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe488` | 92 | method | hidden | `StaffSpecBase::SetLineSpacing(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe4e4` | 184 | method | hidden | `StaffSpecBase::SetHideMode(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe59c` | 100 | method | hidden | `StaffSpecBase::SetInstrumentUUID(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe600` | 48 | method | hidden | `StaffSpecBase::SetBottomBarlineOffset(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe630` | 44 | method | hidden | `StaffSpecBase::SetCapoPos(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe65c` | 44 | method | hidden | `StaffSpecBase::SetLowestFret(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe688` | 128 | method | hidden | `StaffSpecBase::SetAltNotation(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe708` | 56 | method | hidden | `StaffSpecBase::SetAltLayer(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe740` | 16 | method | hidden | `StaffSpecBase::SetAltHideArtics(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe750` | 16 | method | hidden | `StaffSpecBase::SetAltHideLyrics(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe760` | 16 | method | hidden | `StaffSpecBase::SetAltHideSmartShapes(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe770` | 16 | method | hidden | `StaffSpecBase::SetAltRhythmStemsUp(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe780` | 16 | method | hidden | `StaffSpecBase::SetAltSlashDots(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe790` | 16 | method | hidden | `StaffSpecBase::SetAltHideOtherNotes(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe7a0` | 16 | method | hidden | `StaffSpecBase::SetAltHideOtherArtics(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe7b0` | 16 | method | hidden | `StaffSpecBase::SetAltHideExpressions(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe7c0` | 16 | method | hidden | `StaffSpecBase::SetAltHideOtherLyrics(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe7d0` | 16 | method | hidden | `StaffSpecBase::SetAltHideOtherSmartShapes(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe7e0` | 16 | method | hidden | `StaffSpecBase::SetAltHideOtherExpressions(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe7f0` | 108 | method | hidden | `StaffSpecBase::SetNoteFont(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe85c` | 16 | method | hidden | `StaffSpecBase::SetHideRepeatBottomDot(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe86c` | 16 | method | hidden | `StaffSpecBase::SetFlatBeams(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe87c` | 16 | method | hidden | `StaffSpecBase::SetHasStaffStyles(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe88c` | 16 | method | hidden | `StaffSpecBase::SetHideFretboards(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe89c` | 16 | method | hidden | `StaffSpecBase::SetHideRehearsalMarks(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe8ac` | 192 | method | hidden | `StaffSpecBase::SetNotationStyle(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe96c` | 16 | method | hidden | `StaffSpecBase::SetBlankMeasure(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe97c` | 16 | method | hidden | `StaffSpecBase::SetUseNoteShapes(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe98c` | 16 | method | hidden | `StaffSpecBase::SetHideRepeatTopDot(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe99c` | 16 | method | hidden | `StaffSpecBase::SetUseNoteFont(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe9ac` | 16 | method | hidden | `StaffSpecBase::SetHideLyrics(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe9bc` | 16 | method | hidden | `StaffSpecBase::SetShowNameParts(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe9cc` | 16 | method | hidden | `StaffSpecBase::SetShowNoteColors(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe9dc` | 8 | method | hidden | `StaffSpecBase::SetIuTrackType(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe9e4` | 16 | method | hidden | `StaffSpecBase::SetNoOptimized(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fe9f4` | 44 | method | hidden | `StaffSpecBase::SetTransposeClef(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fea20` | 44 | method | hidden | `StaffSpecBase::SetDefaultClef(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fea4c` | 48 | method | hidden | `StaffSpecBase::SetTopBarlineOffset(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fea7c` | 16 | method | hidden | `StaffSpecBase::SetForceClef(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fea8c` | 16 | method | hidden | `StaffSpecBase::SetSimplifyKey(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fea9c` | 60 | method | hidden | `StaffSpecBase::SetTransposeChromaticAlterationPart(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fead8` | 44 | method | hidden | `StaffSpecBase::SetTransposeChromaticDiatonicPart(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feb04` | 28 | method | hidden | `StaffSpecBase::SetTransposeChromatic(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feb20` | 60 | method | hidden | `StaffSpecBase::SetTransposeIntervalAdjust(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feb5c` | 52 | method | hidden | `StaffSpecBase::SetTransposeKeySigAdjust(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feb90` | 16 | method | hidden | `StaffSpecBase::SetKeySig(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feba0` | 16 | method | hidden | `StaffSpecBase::SetTransposition(StaffSpecBase&, MarkupElement const&)` |
| `0x1005febb0` | 16 | method | hidden | `StaffSpecBase::SetFloatKeys(StaffSpecBase&, MarkupElement const&)` |
| `0x1005febc0` | 16 | method | hidden | `StaffSpecBase::SetFloatTime(StaffSpecBase&, MarkupElement const&)` |
| `0x1005febd0` | 16 | method | hidden | `StaffSpecBase::SetBlineBreak(StaffSpecBase&, MarkupElement const&)` |
| `0x1005febe0` | 16 | method | hidden | `StaffSpecBase::SetRbarBreak(StaffSpecBase&, MarkupElement const&)` |
| `0x1005febf0` | 16 | method | hidden | `StaffSpecBase::SetHideMeasNums(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec00` | 16 | method | hidden | `StaffSpecBase::SetHideRepeats(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec10` | 16 | method | hidden | `StaffSpecBase::SetHideStaffNameInScore(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec20` | 16 | method | hidden | `StaffSpecBase::SetHideBarlines(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec30` | 16 | method | hidden | `StaffSpecBase::SetHideRptBars(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec40` | 16 | method | hidden | `StaffSpecBase::SetHideKeySigs(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec50` | 64 | method | hidden | `StaffSpecBase::SetHideTimeSigsInScore(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fec90` | 16 | method | hidden | `StaffSpecBase::SetHideTimeSigsInParts(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feca0` | 16 | method | hidden | `StaffSpecBase::SetHideClefs(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fecb0` | 16 | method | hidden | `StaffSpecBase::SetHideStaffLines(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fecc0` | 16 | method | hidden | `StaffSpecBase::SetHideChords(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fecd0` | 16 | method | hidden | `StaffSpecBase::SetNoKey(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fece0` | 44 | method | hidden | `StaffSpecBase::SetDwRestOffset(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fed0c` | 44 | method | hidden | `StaffSpecBase::SetWRestOffset(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fed38` | 44 | method | hidden | `StaffSpecBase::SetHRestOffset(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fed64` | 44 | method | hidden | `StaffSpecBase::SetOtherRestOffset(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fed90` | 44 | method | hidden | `StaffSpecBase::SetStemReversal(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fedbc` | 44 | method | hidden | `StaffSpecBase::SetFullName(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fede8` | 44 | method | hidden | `StaffSpecBase::SetAbbrvName(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fee14` | 44 | method | hidden | `StaffSpecBase::SetBotRepeatDotOff(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fee40` | 44 | method | hidden | `StaffSpecBase::SetTopRepeatDotOff(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fee6c` | 44 | method | hidden | `StaffSpecBase::SetVertTabNumOff(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fee98` | 16 | method | hidden | `StaffSpecBase::SetShowTabClefAllSys(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feea8` | 16 | method | hidden | `StaffSpecBase::SetHideRests(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feeb8` | 16 | method | hidden | `StaffSpecBase::SetHideTies(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feec8` | 16 | method | hidden | `StaffSpecBase::SetHideDots(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feed8` | 16 | method | hidden | `StaffSpecBase::SetHideStems(StaffSpecBase&, MarkupElement const&)` |
| `0x1005feee8` | 124 | method | hidden | `StaffSpecBase::SetStemDir(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fef64` | 16 | method | hidden | `StaffSpecBase::SetStemStartFromStaff(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fef74` | 16 | method | hidden | `StaffSpecBase::SetStemsFixedEnd(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fef84` | 16 | method | hidden | `StaffSpecBase::SetUseTabLetters(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fef94` | 16 | method | hidden | `StaffSpecBase::SetHideBeams(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fefa4` | 16 | method | hidden | `StaffSpecBase::SetBreakTabLinesAtNotes(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fefb4` | 16 | method | hidden | `StaffSpecBase::SetStemsFixedStart(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fefc4` | 16 | method | hidden | `StaffSpecBase::SetHideTuplets(StaffSpecBase&, MarkupElement const&)` |
| `0x1005fefd4` | 44 | method | hidden | `StaffSpecBase::SetFretInstID(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff000` | 44 | method | hidden | `StaffSpecBase::SetHorzStemOffUp(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff02c` | 44 | method | hidden | `StaffSpecBase::SetHorzStemOffDown(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff058` | 44 | method | hidden | `StaffSpecBase::SetVertStemStartOffUp(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff084` | 44 | method | hidden | `StaffSpecBase::SetVertStemStartOffDown(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff0b0` | 44 | method | hidden | `StaffSpecBase::SetVertStemEndOffUp(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff0dc` | 44 | method | hidden | `StaffSpecBase::SetVertStemEndOffDown(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff108` | 124 | method | hidden | `StaffSpecBase::SetAutoNum(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff184` | 16 | method | hidden | `StaffSpecBase::SetUseAutoNum(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff194` | 16 | method | hidden | `StaffSpecBase::SetHideKeySigsShowAccis(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff1a4` | 16 | method | hidden | `StaffSpecBase::SetRedisplayLayerAccis(StaffSpecBase&, MarkupElement const&)` |
| `0x1005ff1b4` | 8,508 | method | hidden | `StaffSpecBase::CreateMarkupMap()` |
| `0x1006012f0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffSpecBase&, MarkupElement const&)>>>::~map()` |
| `0x100601318` | 4,704 | method | hidden | `StaffSpecBase::AddDataToMarkup(MarkupElement&) const` |
| `0x100602578` | 380 | method | hidden | `StaffSpecBase::AddStaffLinesToMarkup(MarkupElement&) const` |
| `0x1006026f4` | 848 | method | hidden | `StaffSpecBase::AddAlternateNotationToMarkup(MarkupElement&) const` |
| `0x100602a44` | 144 | method | hidden | `StaffSpecBase::AddNoteheadFontToMarkup(MarkupElement&) const` |
| `0x100602ad4` | 204 | method | hidden | `StaffSpecBase::AddNotationStyleToMarkup(MarkupElement&) const` |
| `0x100602ba0` | 828 | method | hidden | `StaffSpecBase::AddTranspositionToMarkup(MarkupElement&) const` |
| `0x100602edc` | 128 | method | hidden | `StaffSpecBase::PopulateFromMarkup(MarkupElement const&)` |
| `0x100602f5c` | 364 | method | hidden | `StaffSpec::CreateStaffSpec(MarkupElement const&, void*)` |
| `0x1006030c8` | 116 | method | hidden | `StaffSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10060313c` | 188 | method | hidden | `StaffSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1006031f8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__tree_node<std::__1::__value_type<FinString, ALTERNATENOTATION>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ALTERNATENOTATION>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10060329c` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ALTERNATENOTATION>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100603618` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ALTERNATENOTATION>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ALTERNATENOTATION>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ALTERNATENOTATION>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100603684` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ALTERNATENOTATION>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ALTERNATENOTATION>, void*>>>>::~unique_ptr()` |
| `0x1006036c8` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__tree_node<std::__1::__value_type<FinString, ALTERNATENOTATION>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ALTERNATENOTATION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ALTERNATENOTATION>>>::find<FinString>(FinString const&) const` |
| `0x100603a20` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100603aa0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100603b44` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100603ec0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100603f2c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, void*>>>>::~unique_ptr()` |
| `0x100603f70` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_AUTONUMBER_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x1006042c8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_HIDE_MODE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10060436c` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_HIDE_MODE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1006046e8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_HIDE_MODE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100604754` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, void*>>>>::~unique_ptr()` |
| `0x100604798` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STAFF_HIDE_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STAFF_HIDE_MODE>>>::find<FinString>(FinString const&) const` |
| `0x100604af0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::__tree_node<std::__1::__value_type<FinString, STEM_DIRECTION>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STEM_DIRECTION>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100604b94` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STEM_DIRECTION>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100604f10` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, STEM_DIRECTION>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, STEM_DIRECTION>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STEM_DIRECTION>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100604f7c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, STEM_DIRECTION>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, STEM_DIRECTION>, void*>>>>::~unique_ptr()` |
| `0x100604fc0` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::__tree_node<std::__1::__value_type<FinString, STEM_DIRECTION>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, STEM_DIRECTION>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, STEM_DIRECTION>>>::find<FinString>(FinString const&) const` |
| `0x100605318` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006053bc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100605428` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSpecBase&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100605474` | 1,620 | static initializer | file-local | `__GLOBAL__sub_I_StaffSpecMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b79d50` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteNormal` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79d70` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteSlashBeats` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79d90` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteRhythmic` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79db0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteOneBarRepeat` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79dd0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteTwoBarRepeat` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79df0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteBlankWithRests` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79e10` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AltNoteBlank` | used only by code in this file | 3 functions (`AltNotationMarkup::CreateMarkupMap`, `AltNotationMarkup::GetMarkupTextFromAltNotation`, …) | zero-filled |
| `0x102b79e30` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AutoNumArabicSuffix` | used only by code in this file | 2 functions (`AutoNumMarkup::GetMarkupTextFromAutoNum`, `__GLOBAL__sub_I_StaffSpecMarkup.cpp`) | zero-filled |
| `0x102b79e50` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AutoNumRomanSuffix` | used only by code in this file | 3 functions (`AutoNumMarkup::CreateMarkupMap`, `AutoNumMarkup::GetMarkupTextFromAutoNum`, …) | zero-filled |
| `0x102b79e70` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AutoNumOrdinalPrefix` | used only by code in this file | 3 functions (`AutoNumMarkup::CreateMarkupMap`, `AutoNumMarkup::GetMarkupTextFromAutoNum`, …) | zero-filled |
| `0x102b79e90` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AutoNumAlphaSuffix` | used only by code in this file | 3 functions (`AutoNumMarkup::CreateMarkupMap`, `AutoNumMarkup::GetMarkupTextFromAutoNum`, …) | zero-filled |
| `0x102b79eb0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AutoNumArabicPrefix` | used only by code in this file | 3 functions (`AutoNumMarkup::CreateMarkupMap`, `AutoNumMarkup::GetMarkupTextFromAutoNum`, …) | zero-filled |
| `0x102b79ed0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HideModeNone` | used only by code in this file | 3 functions (`HideModeMarkup::CreateMarkupMap`, `HideModeMarkup::GetMarkupTextFromHideMode`, …) | zero-filled |
| `0x102b79ef0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HideModeScore` | used only by code in this file | 3 functions (`HideModeMarkup::CreateMarkupMap`, `HideModeMarkup::GetMarkupTextFromHideMode`, …) | zero-filled |
| `0x102b79f10` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HideModeScoreParts` | used only by code in this file | 3 functions (`HideModeMarkup::CreateMarkupMap`, `HideModeMarkup::GetMarkupTextFromHideMode`, …) | zero-filled |
| `0x102b79f30` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HideModeCutaway` | used only by code in this file | 3 functions (`HideModeMarkup::CreateMarkupMap`, `HideModeMarkup::GetMarkupTextFromHideMode`, …) | zero-filled |
| `0x102b79f50` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::StemDirDefault` | used only by code in this file | 3 functions (`StemDirectionMarkup::CreateMarkupMap`, `StemDirectionMarkup::GetMarkupTextFromStemDirection`, …) | zero-filled |
| `0x102b79f70` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::StemDirAlwaysUp` | used only by code in this file | 3 functions (`StemDirectionMarkup::CreateMarkupMap`, `StemDirectionMarkup::GetMarkupTextFromStemDirection`, …) | zero-filled |
| `0x102b79f90` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::StemDirAlwaysDown` | used only by code in this file | 3 functions (`StemDirectionMarkup::CreateMarkupMap`, `StemDirectionMarkup::GetMarkupTextFromStemDirection`, …) | zero-filled |
| `0x102b79fb0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NotationStylePerc` | used only by code in this file | 3 functions (`StaffSpecBase::SetNotationStyle`, `StaffSpecBase::AddNotationStyleToMarkup`, …) | zero-filled |
| `0x102b79fd0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NotationStyleTab` | used only by code in this file | 3 functions (`StaffSpecBase::SetNotationStyle`, `StaffSpecBase::AddNotationStyleToMarkup`, …) | zero-filled |
| `0x102b79ff0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStaffLines` | used only by code in this file | 2 functions (`StaffSpecBase::SetStaffLines`, `StaffSpecBase::PopulateFromMarkup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b79ff1` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundCustomStaff` | used only by code in this file | 2 functions (`StaffSpecBase::SetCustomStaff`, `StaffSpecBase::PopulateFromMarkup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b79ff2` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundLineSpace` | used only by code in this file | 2 functions (`StaffSpecBase::SetLineSpacing`, `StaffSpecBase::PopulateFromMarkup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b79ff3` | ≤ 5 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundInstUuid` | used only by code in this file | 2 functions (`StaffSpecBase::SetInstrumentUUID`, `StaffSpecBase::PopulateFromMarkup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2a30` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StaffSpecTags::instance` | used by code in this file only | 1 function (`StaffSpecTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2a38` | ≤ 24 | `__DATA,__common` | static member | hidden | `AltNotationMarkup::m_markupMap` | used by code in this file only | 2 functions (`StaffSpecBase::SetAltNotation`, `__GLOBAL__sub_I_StaffSpecMarkup.cpp`) | zero-filled |
| `0x102bc2a50` | ≤ 48 | `__DATA,__common` | static member | hidden | `AltNotationMarkup::m_markupEnumReader` | most functions of `AltNotationMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `StaffSpecBase::SetAltNotation`, …) | zero-filled |
| `0x102bc2a80` | ≤ 24 | `__DATA,__common` | static member | hidden | `AutoNumMarkup::m_markupMap` | used by code in this file only | 2 functions (`StaffSpecBase::SetAutoNum`, `__GLOBAL__sub_I_StaffSpecMarkup.cpp`) | zero-filled |
| `0x102bc2a98` | ≤ 48 | `__DATA,__common` | static member | hidden | `AutoNumMarkup::m_markupEnumReader` | most functions of `AutoNumMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `StaffSpecBase::SetAutoNum`, …) | zero-filled |
| `0x102bc2ac8` | ≤ 24 | `__DATA,__common` | static member | hidden | `HideModeMarkup::m_markupMap` | used by code in this file only | 2 functions (`StaffSpecBase::SetHideMode`, `__GLOBAL__sub_I_StaffSpecMarkup.cpp`) | zero-filled |
| `0x102bc2ae0` | ≤ 48 | `__DATA,__common` | static member | hidden | `HideModeMarkup::m_markupEnumReader` | most functions of `HideModeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `StaffSpecBase::SetHideMode`, …) | zero-filled |
| `0x102bc2b10` | ≤ 24 | `__DATA,__common` | static member | hidden | `StemDirectionMarkup::m_markupMap` | used by code in this file only | 2 functions (`StaffSpecBase::SetStemDir`, `__GLOBAL__sub_I_StaffSpecMarkup.cpp`) | zero-filled |
| `0x102bc2b28` | ≤ 48 | `__DATA,__common` | static member | hidden | `StemDirectionMarkup::m_markupEnumReader` | most functions of `StemDirectionMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `StaffSpecBase::SetStemDir`, …) | zero-filled |
| `0x102bc2b58` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StaffSpecBase::markupReaderStaffSpecBase` | most functions of `StaffSpecBase` are here | 7 functions (`StaffSpecBase::SetCustomStaff`, `StaffSpecBase::SetTransposeChromatic`, …): write 1 at +0x38 | zero-filled |
| `0x102bc2ba0` | ≤ 24 | `__DATA,__common` | static member | hidden | `StaffSpecBase::m_markupMap` | used by code in this file only | 2 functions (`StaffSpecBase::GetStaffSpecBaseSetterFromTag`, `__GLOBAL__sub_I_StaffSpecMarkup.cpp`) | zero-filled |
