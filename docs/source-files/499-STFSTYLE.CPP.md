# STFSTYLE.CPP

[Index](../SOURCE-FILES.md) · range 499 of 635 · previous: [AudioFileSignalProcessor.cpp](498-AudioFileSignalProcessor.cpp.md) · next: [KeySymListMarkup.cpp](500-KeySymListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10082ddcc` |
| End (exclusive) | `0x10083d030` |
| Bytes | 62,052 |
| Functions | 239 (239 names) |
| Static initializer | `__GLOBAL__sub_I_STFSTYLE.CPP` at `0x10083cddc`, 596 bytes |
| Types | static initializer 1, constructor 12, destructor 5, method 187, operator 2, namespace function 1, qualified function 2, template instantiation 7, library 22 |
| Linkage | hidden 234, file-local 5 |
| Main owners | `StaffStyle` 126, `StaffStyleAssignList` 45, `StaffStyle_Pre2010b23` 15, `std::__1` 13, `StaffStyleAssign` 12 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 239, return types for 30; see [record layouts](record-layouts.md) |
| Data placed here | 34 objects: file-local static 23, function-local static 2, guard variable 2, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 166 exact, plus at most 432 more |
| Exception tables | 45 (1,640 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10082ddcc` | 84 | constructor | hidden | `StaffStyle::StaffStyle()` | none (constructor) | none |
| `0x10082de20` | 84 | constructor | hidden | `StaffStyle::StaffStyle(char const*)` | none (constructor) | 1. `char const*` |
| `0x10082de74` | 108 | method | hidden | `StaffStyle::ReverseBytes()` | — | none |
| `0x10082dee0` | 112 | method | hidden | `StaffStyle::LoadStaffStyle(short)` | — | 1. `short` |
| `0x10082df50` | 48 | constructor | hidden | `StaffStyle::StaffStyle(short)` | none (constructor) | 1. `short` |
| `0x10082df80` | 24 | method | hidden | `StaffStyle::SaveStaffStyle(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x10082df98` | 108 | method | hidden | `StaffStyle::GetStaffStyleInstUUID(short)` | — | 1. `short` |
| `0x10082e004` | 2,544 | method | hidden | `StaffStyle::ApplyStyle(short, StaffSpec&, FinVersion const*) const` | — | 1. `short`<br>2. `StaffSpec&`<br>3. `FinVersion const*` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>qualifier `const` |
| `0x10082e9f4` | 40 | method | hidden | `StaffStyle::IsInstrumentStyle() const` | — | none<br>qualifier `const` |
| `0x10082ea1c` | 116 | method | hidden | `StaffStyle::IsFullMeasureStyle() const` | — | none<br>qualifier `const` |
| `0x10082ea90` | 28 | method | hidden | `StaffStyle::GetFloatNoteheadFont() const` | — | none<br>qualifier `const` |
| `0x10082eaac` | 72 | method | hidden | `StaffStyle::SetFloatNoteheadFont(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082eaf4` | 28 | method | hidden | `StaffStyle::GetFlatBeams() const` | — | none<br>qualifier `const` |
| `0x10082eb10` | 72 | method | hidden | `StaffStyle::SetFlatBeams(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082eb58` | 32 | method | hidden | `StaffStyle::GetAllowOptimize() const` | — | none<br>qualifier `const` |
| `0x10082eb78` | 72 | method | hidden | `StaffStyle::SetAllowOptimize(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ebc0` | 32 | method | hidden | `StaffStyle::GetDisplayRestsInEmptyMeasures() const` | — | none<br>qualifier `const` |
| `0x10082ebe0` | 72 | method | hidden | `StaffStyle::SetDisplayRestsInEmptyMeasures(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ec28` | 28 | method | hidden | `StaffStyle::GetBreakBarlines() const` | — | none<br>qualifier `const` |
| `0x10082ec44` | 72 | method | hidden | `StaffStyle::SetBreakBarlines(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ec8c` | 28 | method | hidden | `StaffStyle::GetBreakRepeatBars() const` | — | none<br>qualifier `const` |
| `0x10082eca8` | 72 | method | hidden | `StaffStyle::SetBreakRepeatBars(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ecf0` | 28 | method | hidden | `StaffStyle::GetFloatKey() const` | — | none<br>qualifier `const` |
| `0x10082ed0c` | 72 | method | hidden | `StaffStyle::SetFloatKey(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ed54` | 28 | method | hidden | `StaffStyle::GetFloatTime() const` | — | none<br>qualifier `const` |
| `0x10082ed70` | 72 | method | hidden | `StaffStyle::SetFloatTime(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082edb8` | 28 | method | hidden | `StaffStyle::GetIgnoreKey() const` | — | none<br>qualifier `const` |
| `0x10082edd4` | 72 | method | hidden | `StaffStyle::SetIgnoreKey(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ee1c` | 32 | method | hidden | `StaffStyle::GetShowBarlines() const` | — | none<br>qualifier `const` |
| `0x10082ee3c` | 72 | method | hidden | `StaffStyle::SetShowBarlines(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ee84` | 32 | method | hidden | `StaffStyle::GetShowClefs() const` | — | none<br>qualifier `const` |
| `0x10082eea4` | 72 | method | hidden | `StaffStyle::SetShowClefs(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082eeec` | 32 | method | hidden | `StaffStyle::GetShowKeySigs() const` | — | none<br>qualifier `const` |
| `0x10082ef0c` | 72 | method | hidden | `StaffStyle::SetShowKeySigs(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082ef54` | 32 | method | hidden | `StaffStyle::GetShowMeasureNumbers() const` | — | none<br>qualifier `const` |
| `0x10082ef74` | 72 | method | hidden | `StaffStyle::SetShowMeasureNumbers(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082efbc` | 32 | method | hidden | `StaffStyle::GetShowRepeatBarlines() const` | — | none<br>qualifier `const` |
| `0x10082efdc` | 72 | method | hidden | `StaffStyle::SetShowRepeatBarlines(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f024` | 32 | method | hidden | `StaffStyle::GetShowStaffNameInScore() const` | — | none<br>qualifier `const` |
| `0x10082f044` | 72 | method | hidden | `StaffStyle::SetShowStaffNameInScore(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f08c` | 28 | method | hidden | `StaffStyle::GetShowStaffNameInParts() const` | — | none<br>qualifier `const` |
| `0x10082f0a8` | 72 | method | hidden | `StaffStyle::SetShowStaffNameInParts(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f0f0` | 32 | method | hidden | `StaffStyle::GetShowTextRepeatsAndEndings() const` | — | none<br>qualifier `const` |
| `0x10082f110` | 72 | method | hidden | `StaffStyle::SetShowTextRepeatsAndEndings(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f158` | 32 | method | hidden | `StaffStyle::GetShowTimeSigsInScore() const` | — | none<br>qualifier `const` |
| `0x10082f178` | 72 | method | hidden | `StaffStyle::SetShowTimeSigsInScore(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f1c0` | 32 | method | hidden | `StaffStyle::GetShowTimeSigsInParts() const` | — | none<br>qualifier `const` |
| `0x10082f1e0` | 72 | method | hidden | `StaffStyle::SetShowTimeSigsInParts(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f228` | 28 | method | hidden | `StaffStyle::GetShowTies() const` | — | none<br>qualifier `const` |
| `0x10082f244` | 72 | method | hidden | `StaffStyle::SetShowTies(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f28c` | 28 | method | hidden | `StaffStyle::GetShowDots() const` | — | none<br>qualifier `const` |
| `0x10082f2a8` | 72 | method | hidden | `StaffStyle::SetShowDots(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f2f0` | 28 | method | hidden | `StaffStyle::GetShowRests() const` | — | none<br>qualifier `const` |
| `0x10082f30c` | 72 | method | hidden | `StaffStyle::SetShowRests(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f354` | 32 | method | hidden | `StaffStyle::GetShowChords() const` | — | none<br>qualifier `const` |
| `0x10082f374` | 72 | method | hidden | `StaffStyle::SetShowChords(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f3bc` | 32 | method | hidden | `StaffStyle::GetShowFretboards() const` | — | none<br>qualifier `const` |
| `0x10082f3dc` | 72 | method | hidden | `StaffStyle::SetShowFretboards(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f424` | 32 | method | hidden | `StaffStyle::GetShowLyrics() const` | — | none<br>qualifier `const` |
| `0x10082f444` | 72 | method | hidden | `StaffStyle::SetShowLyrics(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f48c` | 32 | method | hidden | `StaffStyle::GetShowStaffLines() const` | — | none<br>qualifier `const` |
| `0x10082f4ac` | 72 | method | hidden | `StaffStyle::SetShowStaffLines(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f4f4` | 28 | method | hidden | `StaffStyle::GetUseNoteShapes() const` | — | none<br>qualifier `const` |
| `0x10082f510` | 72 | method | hidden | `StaffStyle::SetUseNoteShapes(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f558` | 28 | method | hidden | `StaffStyle::GetShowStems() const` | — | none<br>qualifier `const` |
| `0x10082f574` | 72 | method | hidden | `StaffStyle::SetShowStems(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f5bc` | 28 | method | hidden | `StaffStyle::GetShowNoteColors() const` | — | none<br>qualifier `const` |
| `0x10082f5d8` | 72 | method | hidden | `StaffStyle::SetShowNoteColors(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f620` | 28 | method | hidden | `StaffStyle::GetHideKeySigsShowAccis() const` | — | none<br>qualifier `const` |
| `0x10082f63c` | 72 | method | hidden | `StaffStyle::SetHideKeySigsShowAccis(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f684` | 28 | method | hidden | `StaffStyle::GetRedisplayLayerAccis() const` | — | none<br>qualifier `const` |
| `0x10082f6a0` | 72 | method | hidden | `StaffStyle::SetRedisplayLayerAccis(TRISTATE)` | — | 1. `TRISTATE` |
| `0x10082f6e8` | 16 | method | hidden | `StaffStyle::GetAlternateNotationStuff(bool&) const` | — | 1. `bool&`<br>qualifier `const` |
| `0x10082f6f8` | 108 | method | hidden | `StaffStyle::SetAlternateNotationStuff(bool, ALTNOTSTUFF const&)` | — | 1. `bool`<br>2. `ALTNOTSTUFF const&` |
| `0x10082f764` | 4 | method | hidden | `StaffStyle::ConvertToFinale2011()` | — | none |
| `0x10082f768` | 32 | method | hidden | `StaffStyle::ShiftBytesForFinale2012v12()` | — | none |
| `0x10082f788` | 84 | method | hidden | `StaffStyle::ConvertToFinale2012v12()` | — | none |
| `0x10082f7dc` | 352 | method | hidden | `StaffStyle::SplitInstAndStandardStyles(short)` | — | 1. `short` |
| `0x10082f93c` | 172 | method | hidden | `StaffStyle::IsStandardStaffStyle() const` | — | none<br>qualifier `const` |
| `0x10082f9e8` | 440 | method | hidden | `StaffStyleAssign::IsStyleInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10082fba0` | 2,048 | method | hidden | `StaffStyle::ExtractInstrumentAttributes(short)` | — | 1. `short` |
| `0x1008303a0` | 684 | method | hidden | `StaffStyleAssign::DuplicateStyleAssignments(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10083064c` | 40 | method | hidden | `StaffStyle::GetNewStaffStyleCmper()` | — | none |
| `0x100830674` | 48 | method | hidden | `StaffStyle::ClearTablatureInstrumentAttributeFlags()` | — | none |
| `0x1008306a4` | 92 | method | hidden | `StaffStyle::GetStyleName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` |
| `0x100830700` | 136 | method | hidden | `StaffStyle::AppendNameFor2012Convert(FinUString&, bool)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` |
| `0x100830788` | 124 | method | hidden | `StaffStyle::SetStyleName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x100830804` | 252 | method | hidden | `StaffStyle::CreateInstrumentChangeStyle(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100830900` | 1,492 | method | hidden | `StaffStyle::CompleteInstrumentChange(short, StaffSpec const&)` | — | 1. `short`<br>2. `StaffSpec const&` |
| `0x100830ed4` | 160 | method | hidden | `StaffStyle::GetDefaultStyleName(FinUString&, short)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` |
| `0x100830f74` | 56 | method | hidden | `StaffStyle::ConvertToFinale25()` | — | none |
| `0x100830fac` | 188 | method | hidden | `StaffStyle::SetStaffSpecToTabDefaults()` | — | none |
| `0x100831068` | 2,784 | method | hidden | `StaffStyle::DoStylesConflict(short, short, StaffStyle const&) const` | — | 1. `short`<br>2. `short`<br>3. `StaffStyle const&`<br>qualifier `const` |
| `0x100831b48` | 2,936 | method | hidden | `StaffStyle::DeepDiff(short, short, StaffStyle const&) const` | — | 1. `short`<br>2. `short`<br>3. `StaffStyle const&`<br>qualifier `const` |
| `0x1008326c0` | 16 | method | hidden | `StaffStyle::GetStyleName() const` | — | none<br>qualifier `const` |
| `0x1008326d0` | 16 | method | hidden | `StaffStyle::Exists(short)` | — | 1. `short` |
| `0x1008326e0` | 260 | method | hidden | `StaffStyle::Sweep(short&, StaffStyle::STAFFSTYLE_SWEEP_TYPE)` | — | 1. `short&`<br>2. `StaffStyle::STAFFSTYLE_SWEEP_TYPE` |
| `0x1008327e4` | 260 | method | hidden | `StaffStyle::SweepBack(short&, StaffStyle::STAFFSTYLE_SWEEP_TYPE)` | — | 1. `short&`<br>2. `StaffStyle::STAFFSTYLE_SWEEP_TYPE` |
| `0x1008328e8` | 256 | method | hidden | `StaffStyle::DeepDelete(short)` | — | 1. `short` |
| `0x1008329e8` | 280 | method | hidden | `StaffStyle::DeleteEmptyStyles()` | — | none |
| `0x100832b00` | 16 | method | hidden | `StaffStyle::GetNewStyleName(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x100832b10` | 712 | method | hidden | `StaffStyle::DeleteDuplicates()` | — | none |
| `0x100832dd8` | 476 | method | hidden | `StaffStyleAssign::GetFirstStyleAssign(short, short&, short&, int&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&`<br>4. `int&`<br>5. `short&` |
| `0x100832fb4` | 92 | method | hidden | `StaffStyleAssign::Sweep(short&)` | — | 1. `short&` |
| `0x100833010` | 4 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList(short)` | none (constructor) | 1. `short` |
| `0x100833014` | 932 | method | hidden | `StaffStyleAssignList::SaveStaffStyleAssignmentList(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x1008333b8` | 232 | method | hidden | `StaffStyle::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1008334a0` | 152 | method | hidden | `StaffStyle::SearchFontID(short)` | — | 1. `short` |
| `0x100833538` | 168 | method | hidden | `StaffStyle::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` |
| `0x1008335e0` | 296 | method | hidden | `StaffStyle::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) |
| `0x100833708` | 320 | method | hidden | `StaffStyle::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` |
| `0x100833848` | 216 | method | hidden | `StaffStyle::DeleteFontID(short)` | — | 1. `short` |
| `0x100833920` | 112 | method | hidden | `StaffStyle::ApplyInstrumentChange(int, short, int)` | — | 1. `int`<br>2. `short`<br>3. `int` |
| `0x100833990` | 312 | method | hidden | `StaffStyle::CreateNewInstrumentStyle(int, int)` | — | 1. `int`<br>2. `int` |
| `0x100833ac8` | 12 | method | hidden | `StaffStyle::SetAllowInstrumentChangeDeletions(bool)` | — | 1. `bool` |
| `0x100833ad4` | 240 | method | hidden | `StaffStyle::DeleteOrphanedInstrumentChanges()` | — | none |
| `0x100833bc4` | 616 | method | hidden | `StaffStyleAssignList::SwapStyleIDs(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x100833e2c` | 312 | method | hidden | `StaffStyle::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x100833f64` | 880 | method | hidden | `StaffStyle::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1008342d4` | 492 | method | hidden | `StaffStyle::ConvertToEDTStaffStyle2010(EDTStaffStyle2010&, FinVersion const&)` | — | 1. `EDTStaffStyle2010&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1008344c0` | 176 | method | hidden | `StaffStyle::ConvertToEDTStaffStyle2012(EDTStaffStyle2012&)` | — | 1. `EDTStaffStyle2012&` |
| `0x100834570` | 628 | method | hidden | `StaffStyle::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1008347e4` | 704 | method | hidden | `StaffStyle::ConvertFromEDTStaffStyle2010(EDTStaffStyle2010 const&, short, FinVersion const&)` | — | 1. `EDTStaffStyle2010 const&`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834aa4` | 484 | method | hidden | `StaffStyle::ConvertFromEDTStaffStyle2012(EDTStaffStyle2012 const&, short, FinVersion const&)` | — | 1. `EDTStaffStyle2012 const&`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834c88` | 184 | method | hidden | `StaffStyle::ConvertFromEDTStaffStyle2014(EDTStaffStyle2014 const&, short, FinVersion const&)` | — | 1. `EDTStaffStyle2014 const&`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834d40` | 100 | method | hidden | `StaffStyle::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834da4` | 28 | method | hidden | `StaffStyle::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834dc0` | 124 | method | hidden | `StaffStyle::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834e3c` | 124 | method | hidden | `StaffStyle::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100834eb8` | 320 | method | hidden | `StaffStyle::ConvertToFinale2011ForPlugin(short)` | — | 1. `short` |
| `0x100834ff8` | 260 | method | hidden | `StaffStyle::ConvertToFinale2012ForPlugin(short)` | — | 1. `short` |
| `0x1008350fc` | 208 | method | hidden | `StaffStyle::ConvertToFinale2014ForPlugin(short)` | — | 1. `short` |
| `0x1008351cc` | 244 | method | hidden | `StaffStyle::ConvertToFinale25ForPlugin(short)` | — | 1. `short` |
| `0x1008352c0` | 48 | constructor | hidden | `StaffStyle_Pre2010b23::StaffStyle_Pre2010b23()` | none (constructor) | none |
| `0x1008352f0` | 112 | method | hidden | `StaffStyle_Pre2010b23::LoadStaffStyle(short)` | — | 1. `short` |
| `0x100835360` | 48 | constructor | hidden | `StaffStyle_Pre2010b23::StaffStyle_Pre2010b23(short)` | none (constructor) | 1. `short` |
| `0x100835390` | 24 | method | hidden | `StaffStyle_Pre2010b23::SaveStaffStyle(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1008353a8` | 204 | method | hidden | `StaffStyle_Pre2010b23::ConvertToFin2K3v2(short)` | — | 1. `short` |
| `0x100835474` | 92 | method | hidden | `StaffStyle_Pre2010b23::SetStyleName(char const*)` | — | 1. `char const*` |
| `0x1008354d0` | 2,124 | method | hidden | `StaffStyle_Pre2010b23::ApplyStyle(short, StaffSpec_Pre2010b23&, FinVersion const*) const` | — | 1. `short`<br>2. `StaffSpec_Pre2010b23&`<br>3. `FinVersion const*` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>qualifier `const` |
| `0x100835d1c` | 200 | method | hidden | `StaffStyle_Pre2010b23::DeepDelete(short)` | — | 1. `short` |
| `0x100835de4` | 64 | method | hidden | `StaffStyle_Pre2010b23::ConvertFromStaffStyle_Pre2010b23(StaffStyle&) const` | — | 1. `StaffStyle&`<br>qualifier `const` |
| `0x100835e24` | 252 | method | hidden | `StaffStyle_Pre2010b23::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100835f20` | 360 | method | hidden | `StaffStyle_Pre2010b23::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100836088` | 100 | method | hidden | `StaffStyle_Pre2010b23::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1008360ec` | 28 | method | hidden | `StaffStyle_Pre2010b23::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100836108` | 116 | method | hidden | `StaffStyle_Pre2010b23::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x10083617c` | 116 | method | hidden | `StaffStyle_Pre2010b23::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1008361f0` | 76 | method | hidden | `StaffStyleAssign::ReverseBytes()` | — | none |
| `0x10083623c` | 108 | method | hidden | `StaffStyleAssign::LoadStaffStyleAssign(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` |
| `0x1008362a8` | 100 | method | hidden | `StaffStyleAssign::SaveStaffStyleAssign(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x10083630c` | 40 | method | hidden | `StaffStyleAssign::Exist(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100836334` | 36 | method | hidden | `StaffStyleAssign::ExistPart(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x100836358` | 428 | template instantiation | hidden | `FinVector<StaffStyleAssign>::AddItem(StaffStyleAssign const&)` | — | 1. `StaffStyleAssign const&` |
| `0x100836504` | 64 | destructor | hidden | `FinVector<StaffStyleAssign>::~FinVector()` | none (destructor) | none |
| `0x100836544` | 108 | method | hidden | `StaffStyleAssign::RangeCompareProc(StaffStyleAssign const*, StaffStyleAssign const*)` | — | 1. `StaffStyleAssign const*`<br>2. `StaffStyleAssign const*` |
| `0x1008365b0` | 100 | method | hidden | `StaffStyleAssign::StyleCompareProc(StaffStyleAssign const*, StaffStyleAssign const*)` | — | 1. `StaffStyleAssign const*`<br>2. `StaffStyleAssign const*` |
| `0x100836614` | 340 | method | hidden | `StaffStyleAssign::IsSharedWithScore(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100836768` | 4 | qualified function | hidden | `StaffStyleAssignRec::RangeCompareProc(StaffStyleAssignRec const*, StaffStyleAssignRec const*)` | — | 1. `StaffStyleAssignRec const*`<br>2. `StaffStyleAssignRec const*` |
| `0x10083676c` | 4 | qualified function | hidden | `StaffStyleAssignRec::StyleCompareProc(StaffStyleAssignRec const*, StaffStyleAssignRec const*)` | — | 1. `StaffStyleAssignRec const*`<br>2. `StaffStyleAssignRec const*` |
| `0x100836770` | 24 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList()` | none (constructor) | none |
| `0x100836788` | 100 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList(short)` | none (constructor) | 1. `short` |
| `0x1008367ec` | 384 | method | hidden | `StaffStyleAssignList::LoadStaffStyleAssignmentList(short)` | — | 1. `short` |
| `0x10083696c` | 100 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList(short, MeasPoint const&)` | none (constructor) | 1. `short`<br>2. `MeasPoint const&` |
| `0x1008369d0` | 500 | method | hidden | `StaffStyleAssignList::LoadStaffStyleAssignmentList(short, MeasPoint const&)` | — | 1. `short`<br>2. `MeasPoint const&` |
| `0x100836bc4` | 4 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList(short, MeasPoint const&)` | none (constructor) | 1. `short`<br>2. `MeasPoint const&` |
| `0x100836bc8` | 100 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList(short, MeasRange const&, bool, bool, bool)` | none (constructor) | 1. `short`<br>2. `MeasRange const&`<br>3. `bool`<br>4. `bool`<br>5. `bool` |
| `0x100836c2c` | 728 | method | hidden | `StaffStyleAssignList::LoadStaffStyleAssignmentList(short, MeasRange const&, bool, bool, bool)` | — | 1. `short`<br>2. `MeasRange const&`<br>3. `bool`<br>4. `bool`<br>5. `bool` |
| `0x100836f04` | 4 | constructor | hidden | `StaffStyleAssignList::StaffStyleAssignList(short, MeasRange const&, bool, bool, bool)` | none (constructor) | 1. `short`<br>2. `MeasRange const&`<br>3. `bool`<br>4. `bool`<br>5. `bool` |
| `0x100836f08` | 124 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::Sort(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), int, int)` | — | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `int`<br>3. `int` |
| `0x100836f84` | 292 | method | hidden | `StaffStyleAssignList::MergeStaffStyleAssignmentList(short, bool&) const` | — | 1. `short`<br>2. `bool&`<br>qualifier `const` |
| `0x1008370a8` | 964 | method | hidden | `StaffStyleAssignList::MergeStaffStyleAssignment(StaffStyleAssign const&, bool&)` | — | 1. `StaffStyleAssign const&`<br>2. `bool&` |
| `0x10083746c` | 52 | method | hidden | `StaffStyleAssignList::DeleteRange(MeasRange const&)` | — | 1. `MeasRange const&` |
| `0x1008374a0` | 624 | method | hidden | `StaffStyleAssignList::DeleteDuration(MeasPoint const&, int)` | — | 1. `MeasPoint const&`<br>2. `int` |
| `0x100837710` | 628 | method | hidden | `StaffStyleAssignList::DeleteMeasures(MeasPoint const&, short)` | — | 1. `MeasPoint const&`<br>2. `short` |
| `0x100837984` | 268 | method | hidden | `StaffStyleAssignList::InsertDuration(MeasPoint const&, int)` | — | 1. `MeasPoint const&`<br>2. `int` |
| `0x100837a90` | 252 | method | hidden | `StaffStyleAssignList::InsertMeasures(MeasPoint const&, short)` | — | 1. `MeasPoint const&`<br>2. `short` |
| `0x100837b8c` | 188 | method | hidden | `StaffStyleAssignList::AddMeasures(MeasPoint const&, short)` | — | 1. `MeasPoint const&`<br>2. `short` |
| `0x100837c48` | 844 | method | hidden | `StaffStyleAssignList::GetMeasureRangeList(FinVector<MeasRange>&) const` | — | 1. `FinVector<MeasRange>&`<br>qualifier `const` |
| `0x100837f94` | 340 | template instantiation | hidden | `FinVector<MeasPoint>::AddItem(MeasPoint const&)` | — | 1. `MeasPoint const&` |
| `0x1008380e8` | 124 | template instantiation | hidden | `FinVector<MeasPoint>::Sort(int (*)(MeasPoint const*, MeasPoint const*), int, int)` | — | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `int`<br>3. `int` |
| `0x100838164` | 160 | operator | hidden | `FinVector<MeasPoint>::operator[](int)` | — | 1. `int` |
| `0x100838204` | 392 | template instantiation | hidden | `FinVector<MeasRange>::AddItem(MeasRange const&)` | — | 1. `MeasRange const&` |
| `0x10083838c` | 64 | destructor | hidden | `FinVector<MeasPoint>::~FinVector()` | none (destructor) | none |
| `0x1008383cc` | 152 | method | hidden | `StaffStyleAssignList::DeleteStaffStyleAssignmentList(short)` | — | 1. `short` |
| `0x100838464` | 152 | method | hidden | `StaffStyleAssignList::DeleteIncident(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1008384fc` | 184 | method | hidden | `StaffStyleAssignList::ApplyStaffStyleToParts(short, short, MeasRange const&, bool&)` | — | 1. `short`<br>2. `short`<br>3. `MeasRange const&`<br>4. `bool&` |
| `0x1008385b4` | 608 | method | hidden | `StaffStyleAssignList::AddStaffStyle(short, short, MeasRange, STAFFSTYLE_SCOREORPARTS, bool&, bool)` | — | 1. `short`<br>2. `short`<br>3. `MeasRange`<br>4. `STAFFSTYLE_SCOREORPARTS`<br>5. `bool&`<br>6. `bool` |
| `0x100838814` | 296 | method | hidden | `StaffStyleAssignList::ApplyInstChangeStaffStyle(short, short, MeasRange const&, bool)` | — | 1. `short`<br>2. `short`<br>3. `MeasRange const&`<br>4. `bool` |
| `0x10083893c` | 144 | method | hidden | `StaffStyleAssignList::DeleteMatchingStylesFromParts(StaffStyleAssign const&, short)` | — | 1. `StaffStyleAssign const&`<br>2. `short` |
| `0x1008389cc` | 424 | method | hidden | `StaffStyleAssignList::DeleteMatchingStylesFromCurrentPart(short, StaffStyleAssign const&)` | — | 1. `short`<br>2. `StaffStyleAssign const&` |
| `0x100838b74` | 260 | method | hidden | `StaffStyleAssignList::ResetStylesToCurrentPart(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x100838c78` | 140 | method | hidden | `StaffStyleAssignList::MergeAssignListFromCurrentPart(short, short, MeasRange const&, bool&)` | — | 1. `short`<br>2. `short`<br>3. `MeasRange const&`<br>4. `bool&` |
| `0x100838d04` | 228 | method | hidden | `StaffStyleAssignList::MergeAssignListBetweenParts(short, short, short, MeasRange const&, bool&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `MeasRange const&`<br>5. `bool&` |
| `0x100838de8` | 296 | method | hidden | `StaffStyleAssignList::ResetStylesToScore()` | — | none |
| `0x100838f10` | 336 | method | hidden | `StaffStyleAssignList::FindInstrumentChangeForStaff(short, int)` | — | 1. `short`<br>2. `int` |
| `0x100839060` | 376 | method | hidden | `StaffStyleAssignList::FindLastMeasOfInstChange(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1008391d8` | 352 | method | hidden | `StaffStyleAssignList::FindInstrumentChange(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100839338` | 444 | method | hidden | `StaffStyleAssignList::FindInstrumentChangeMeasRange(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` |
| `0x1008394f4` | 524 | method | hidden | `StaffStyleAssignList::FindParallelInstChangeIDs(short, FinVector<short>&)` | — | 1. `short`<br>2. `FinVector<short>&` |
| `0x100839700` | 448 | method | hidden | `StaffStyleAssignList::GetInstChangeIDsForStaff(short, FinVector<short>&)` | — | 1. `short`<br>2. `FinVector<short>&` |
| `0x1008398c0` | 440 | method | hidden | `StaffStyleAssignList::StaffContainsInstChanges(short)` | — | 1. `short` |
| `0x100839a78` | 232 | operator | hidden | `FinVector<StaffStyleAssignRec>::operator[](int)` | — | 1. `int` |
| `0x100839b60` | 528 | method | hidden | `StaffStyleAssignList::DeleteInstrumentChangesForStaff(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x100839d70` | 1,032 | method | hidden | `StaffStyleAssignList::ApplyInstChangeToUnchangedRanges(short, bool, short)` | — | 1. `short`<br>2. `bool`<br>3. `short` |
| `0x10083a178` | 236 | method | hidden | `StaffStyleAssignList::UnlinkAllInstrumentsInCurrentPart(bool)` | — | 1. `bool` |
| `0x10083a264` | 1,236 | method | hidden | `StaffStyleAssignList::UnlinkStaffInstrumentsInCurrentPart(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x10083a738` | 120 | method | hidden | `StyleSwapIDsList::GetNewIDForOld(short)` | — | 1. `short` |
| `0x10083a7b0` | 256 | method | hidden | `StaffStyleAssignList::LinkAllInstrumentsInCurrentPart()` | — | none |
| `0x10083a8b0` | 500 | method | hidden | `StaffStyleAssignList::LinkStaffInstrumentsInCurrentPart(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10083aaa4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10083aaec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10083ab18` | 208 | namespace function | file-local | `edlg::FullMeasureStyleWarningBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10083abe8` | 84 | destructor | hidden | `StyleSwapIDsList::~StyleSwapIDsList()` | none (destructor) | none |
| `0x10083ac3c` | 64 | destructor | hidden | `FinVector<StaffStyleAssign>::~FinVector()` | none (destructor) | none |
| `0x10083ac7c` | 12 | template instantiation | hidden | `FinVector<StaffStyleAssign>::SetSize(int)` | — | 1. `int` |
| `0x10083ac88` | 60 | library | hidden | `std::__1::vector<StaffStyleAssign, std::__1::allocator<StaffStyleAssign>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10083acc4` | 456 | library | hidden | `std::__1::vector<StaffStyleAssign, std::__1::allocator<StaffStyleAssign>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10083ae8c` | 140 | library | hidden | `std::__1::vector<StaffStyleAssign, std::__1::allocator<StaffStyleAssign>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssign, std::__1::allocator<StaffStyleAssign>&>&)` | — | 1. `std::__1::__split_buffer<StaffStyleAssign, std::__1::allocator<StaffStyleAssign>&>&` |
| `0x10083af18` | 120 | library | hidden | `std::__1::__split_buffer<StaffStyleAssign, std::__1::allocator<StaffStyleAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<StaffStyleAssign>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<StaffStyleAssign>&` |
| `0x10083af90` | 468 | library | file-local | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::push_back(StaffStyleAssignRec const&)` | — | 1. `StaffStyleAssignRec const&` |
| `0x10083b164` | 1,488 | library | hidden | `void std::__1::__sort<FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` | `void` | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>3. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>qualifier `::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` |
| `0x10083b734` | 516 | library | hidden | `unsigned int std::__1::__sort3<FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` | `unsigned int` | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>3. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>qualifier `::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` |
| `0x10083b938` | 372 | library | hidden | `unsigned int std::__1::__sort4<FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` | `unsigned int` | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>3. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>qualifier `::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` |
| `0x10083baac` | 484 | library | hidden | `unsigned int std::__1::__sort5<FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` | `unsigned int` | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>3. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>qualifier `::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` |
| `0x10083bc90` | 300 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` | `void` | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>3. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>qualifier `::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` |
| `0x10083bdbc` | 604 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` | `bool` | 1. `int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*)`<br>2. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>3. `std::__1::__wrap_iter<StaffStyleAssignRec*> const&`<br>qualifier `::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&, StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*, FinVector<StaffStyleAssignRec>::SortWithIterators(int (*)(StaffStyleAssignRec const*, StaffStyleAssignRec const*), std::__1::__wrap_iter<StaffStyleAssignRec*> const&, std::__1::__wrap_iter<StaffStyleAssignRec*> const&)::'lambda'(StaffStyleAssignRec const&, StaffStyleAssignRec const&)&)` |
| `0x10083c018` | 64 | destructor | hidden | `FinVector<MeasPoint>::~FinVector()` | none (destructor) | none |
| `0x10083c058` | 12 | template instantiation | hidden | `FinVector<MeasPoint>::SetSize(int)` | — | 1. `int` |
| `0x10083c064` | 60 | library | hidden | `std::__1::vector<MeasPoint, std::__1::allocator<MeasPoint>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10083c0a0` | 428 | library | hidden | `std::__1::vector<MeasPoint, std::__1::allocator<MeasPoint>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10083c24c` | 120 | library | hidden | `std::__1::__split_buffer<MeasPoint, std::__1::allocator<MeasPoint>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MeasPoint>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MeasPoint>&` |
| `0x10083c2c4` | 1,196 | library | hidden | `void std::__1::__sort<FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` | `void` | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `std::__1::__wrap_iter<MeasPoint*> const&`<br>3. `std::__1::__wrap_iter<MeasPoint*> const&`<br>qualifier `::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` |
| `0x10083c770` | 320 | library | hidden | `unsigned int std::__1::__sort3<FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` | `unsigned int` | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `std::__1::__wrap_iter<MeasPoint*> const&`<br>3. `std::__1::__wrap_iter<MeasPoint*> const&`<br>qualifier `::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` |
| `0x10083c8b0` | 252 | library | hidden | `unsigned int std::__1::__sort4<FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` | `unsigned int` | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `std::__1::__wrap_iter<MeasPoint*> const&`<br>3. `std::__1::__wrap_iter<MeasPoint*> const&`<br>qualifier `::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` |
| `0x10083c9ac` | 324 | library | hidden | `unsigned int std::__1::__sort5<FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, MeasPoint*, MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` | `unsigned int` | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `std::__1::__wrap_iter<MeasPoint*> const&`<br>3. `std::__1::__wrap_iter<MeasPoint*> const&`<br>qualifier `::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, MeasPoint*, MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` |
| `0x10083caf0` | 244 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` | `void` | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `std::__1::__wrap_iter<MeasPoint*> const&`<br>3. `std::__1::__wrap_iter<MeasPoint*> const&`<br>qualifier `::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` |
| `0x10083cbe4` | 504 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` | `bool` | 1. `int (*)(MeasPoint const*, MeasPoint const*)`<br>2. `std::__1::__wrap_iter<MeasPoint*> const&`<br>3. `std::__1::__wrap_iter<MeasPoint*> const&`<br>qualifier `::'lambda'(MeasPoint const&, MeasPoint const&)&, MeasPoint*>(MeasPoint*, MeasPoint*, FinVector<MeasPoint>::SortWithIterators(int (*)(MeasPoint const*, MeasPoint const*), std::__1::__wrap_iter<MeasPoint*> const&, std::__1::__wrap_iter<MeasPoint*> const&)::'lambda'(MeasPoint const&, MeasPoint const&)&)` |
| `0x10083cddc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_STFSTYLE.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1a440` | 64 | cold clone | file-local | `StaffStyle::ExtractInstrumentAttributes(short) (.cold.1)`<br>part of `0x10082fba0` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102872d26` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffStyleAssign>` | most functions of `FinVector<StaffStyleAssign>` are here |  | `9FinVectorI16StaffStyleAssignE` |
| `0x102872d45` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MeasPoint>` | most functions of `FinVector<MeasPoint>` are here |  | `9FinVectorI9MeasPointE` |
| `0x102902fe0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffStyleAssign>` | used by code in this file only | 3 functions (`StaffStyleAssign::DuplicateStyleAssignments`, `FinVector<StaffStyleAssign>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102903008` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffStyleAssign>` | most functions of `FinVector<StaffStyleAssign>` are here |  | no base |
| `0x102903018` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MeasPoint>` | used by code in this file only | 3 functions (`StaffStyleAssignList::GetMeasureRangeList`, `FinVector<MeasPoint>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102903040` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MeasPoint>` | most functions of `FinVector<MeasPoint>` are here |  | no base |
| `0x1029598d8` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `gAllowInstChangeDeletions` | used only by code in this file | 2 functions (`StaffStyle::SetAllowInstrumentChangeDeletions`, `StaffStyle::DeleteOrphanedInstrumentChanges`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029598e0` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `StaffStyle::getOtherRecClassicMgr` | used by code in this file only | 3 functions (`StaffStyle::ApplyStyle`, `StaffStyle::DoStylesConflict`, …): read 8 at +0x0 | 1 pointer: +0x0 function `edb::GetOtherRecClassicMgr(short, edb::UndoTransactionList*&)` |
| `0x1029598e8` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<MeasPoint>::operator[](int)::dummy` | static in `FinVector<MeasPoint>::operator[](int)` | 1 function (`FinVector<MeasPoint>::operator[]`): write 2 at +0x0; write 4 at +0x2 |  |
| `0x1029598f0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MeasPoint>::operator[](int)::dummy` | static in `FinVector<MeasPoint>::operator[](int)` | 1 function (`FinVector<MeasPoint>::operator[]`) |  |
| `0x1029598f8` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<StaffStyleAssignRec>::operator[](int)::dummy` | static in `FinVector<StaffStyleAssignRec>::operator[](int)` | 1 function (`FinVector<StaffStyleAssignRec>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 2 at +0xc; write 4 at +0xe; write 2 at +0x12; write 4 at +0x14; … |  |
| `0x102959918` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<StaffStyleAssignRec>::operator[](int)::dummy` | static in `FinVector<StaffStyleAssignRec>::operator[](int)` | 1 function (`FinVector<StaffStyleAssignRec>::operator[]`) |  |
| `0x102b926d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b926e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b926f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b927a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b927b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b927c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b927d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b927e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b927f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b92828` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STFSTYLE.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<StaffStyleAssign>`

Vtable `0x102902fe0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffStyleAssign>::~FinVector()` | [499](499-STFSTYLE.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffStyleAssign>::~FinVector()` | [499](499-STFSTYLE.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffStyleAssign>::SetSize(int)` | [499](499-STFSTYLE.CPP.md) |

</details>
### `FinVector<MeasPoint>`

Vtable `0x102903018`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MeasPoint>::~FinVector()` | [499](499-STFSTYLE.CPP.md) |
| 0 (0) | 1 | function `FinVector<MeasPoint>::~FinVector()` | [499](499-STFSTYLE.CPP.md) |
| 0 (0) | 2 | function `FinVector<MeasPoint>::SetSize(int)` | [499](499-STFSTYLE.CPP.md) |

</details>
