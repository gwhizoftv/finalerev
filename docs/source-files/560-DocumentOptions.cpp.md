# DocumentOptions.cpp

[Index](../SOURCE-FILES.md) · range 560 of 635 · previous: [REPORTS.CPP](559-REPORTS.CPP.md) · next: [SEROTS.CPP](561-SEROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100940394` |
| End (exclusive) | `0x10094994c` |
| Bytes | 38,328 |
| Functions | 218 (218 names) |
| Static initializer | `__GLOBAL__sub_I_DocumentOptions.cpp` at `0x1009496f0`, 604 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 3, method 104, operator 2, namespace function 13, C function 4, library 86 |
| Linkage | hidden 207, file-local 11 |
| Main owners | `DocumentOptions` 83, `fcdlg::FCCheckGraphicsDlg` 14, `ftool::lyric_tool` 13, `fcdlg::CheckGraphicsDlgTable` 9, (unqualified) 6 |
| Cold parts at the end of the code | 5 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100940394` | 116 | constructor | hidden | `fcdlg::FCCheckGraphicsDlg::FCCheckGraphicsDlg(EWND)` |
| `0x100940408` | 4 | constructor | hidden | `fcdlg::FCCheckGraphicsDlg::FCCheckGraphicsDlg(EWND)` |
| `0x10094040c` | 4 | method | hidden | `fcdlg::FCCheckGraphicsDlg::DoDataExchange(void*)` |
| `0x100940410` | 328 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100940558` | 104 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnAttributes()` |
| `0x1009405c0` | 104 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnSelectGraphic()` |
| `0x100940628` | 120 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnLinkToFile()` |
| `0x1009406a0` | 216 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnEmbedAll()` |
| `0x100940778` | 100 | method | hidden | `fcdlg::CheckGraphicsDlgTable::CanDoAttributes(UTableCell const&) const` |
| `0x1009407dc` | 356 | method | hidden | `fcdlg::FCCheckGraphicsDlg::UpdateControls(bool, bool)` |
| `0x100940940` | 220 | method | hidden | `fcdlg::CheckGraphicsDlgTable::DoDoubleClick(UTableCell const&)` |
| `0x100940a1c` | 900 | method | hidden | `fcdlg::CheckGraphicsDlgTable::EditCell(UTableCell const&, bool, bool, bool)` |
| `0x100940da0` | 16 | method | hidden | `fcdlg::CheckGraphicsDlgTable::CalcInitialSize(short&, short&) const` |
| `0x100940db0` | 176 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetColumnWidths()` |
| `0x100940e60` | 48 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetInitialOptions()` |
| `0x100940e90` | 80 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetInitialTitles()` |
| `0x100940ee0` | 280 | method | hidden | `fcdlg::CheckGraphicsDlgTable::IsLinkedOrMissing(UTableCell const&, bool&, bool&, bool)` |
| `0x100940ff8` | 1,136 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetRowFromGraphic(short, XGraphic const&, GraphicID const&)` |
| `0x100941468` | 276 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnInitDialog()` |
| `0x10094157c` | 116 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnOK()` |
| `0x1009415f0` | 116 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnCancel()` |
| `0x100941664` | 48 | destructor | hidden | `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg()` |
| `0x100941694` | 52 | destructor | hidden | `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg()` |
| `0x1009416c8` | 92 | method | hidden | `fcdlg::DeleteDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x100941724` | 120 | method | hidden | `fcdlg::DeleteDocSuccessController::DoDoneAction(std::__1::shared_ptr<MusicSharing const>) const` |
| `0x10094179c` | 92 | method | hidden | `fcdlg::DeleteShareSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1009417f8` | 4 | method | hidden | `fcdlg::DeleteShareSuccessController::DoDoneAction(std::__1::shared_ptr<MusicSharing const>) const` |
| `0x1009417fc` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x1009418b4` | 136 | namespace function | hidden | `ftool::lyric_tool::LY_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x10094193c` | 80 | namespace function | hidden | `ftool::lyric_tool::LyClone_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x10094198c` | 460 | namespace function | hidden | `ftool::lyric_tool::LyOnPage_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x100941b58` | 1,956 | namespace function | hidden | `ftool::lyric_tool::LyAdjust_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x1009422fc` | 1,148 | namespace function | hidden | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x100942778` | 196 | library | file-local | `std::__1::set<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>>::set(std::__1::set<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>> const&)` |
| `0x10094283c` | 776 | namespace function | hidden | `ftool::lyric_tool::DoWordExtensionDelete(unsigned short)` |
| `0x100942b44` | 152 | namespace function | hidden | `ftool::lyric_tool::EditKeyWordExtension(TM_KEYDOWN_DATA const&)` |
| `0x100942bdc` | 264 | namespace function | hidden | `ftool::lyric_tool::UpdateDeletedExtension(bool)` |
| `0x100942ce4` | 156 | namespace function | hidden | `ftool::lyric_tool::RemoveExtensionDeletedFlag(short, int, short)` |
| `0x100942d80` | 56 | namespace function | hidden | `ftool::lyric_tool::LY_KeyUpTask(TM_KEYDOWN_DATA const&)` |
| `0x100942db8` | 228 | namespace function | hidden | `ftool::lyric_tool::LyAdjust_KeyUpTask(TM_KEYDOWN_DATA const&)` |
| `0x100942e9c` | 172 | namespace function | hidden | `ftool::lyric_tool::DoLyricClearDelete(edraw::HitList_Item const&, bool, ftool::lyric_tool::LyricMode&)` |
| `0x100942f48` | 152 | namespace function | hidden | `ftool::lyric_tool::DoLyricNudge(TM_ITEM_NUDGE_DATA const&, ftool::lyric_tool::LyricMode&)` |
| `0x100942fe0` | 116 | method | hidden | `LYRIC_SEL_AUX_INFO::Clone() const` |
| `0x100943054` | 140 | operator | hidden | `LYRIC_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` |
| `0x1009430e0` | 76 | operator | hidden | `LYRIC_SEL_AUX_INFO::operator=(LYRIC_SEL_AUX_INFO const&)` |
| `0x10094312c` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, bool> std::__1::__tree<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>>::__emplace_hint_unique_key_args<StaffMeas, StaffMeas const&>(std::__1::__tree_const_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, StaffMeas const&, StaffMeas const&)` |
| `0x1009431b0` | 372 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>>::__find_equal<StaffMeas>(std::__1::__tree_const_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, StaffMeas const&)` |
| `0x100943324` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100943334` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100943344` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10094334c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100943354` | 2,712 | constructor | hidden | `DocumentOptions::DocumentOptions()` |
| `0x100943dec` | 3,064 | constructor | hidden | `DocumentOptions::DocumentOptions(DocumentOptions const&)` |
| `0x1009449e4` | 4,732 | method | hidden | `DocumentOptions::RefreshCurrentDocOptionsCache()` |
| `0x100945c60` | 20 | method | hidden | `DocumentOptions::RefreshGlobalsTiedToDocOptions()` |
| `0x100945c74` | 4,732 | method | hidden | `DocumentOptions::Reset()` |
| `0x100946ef0` | 116 | method | hidden | `DocumentOptions::ClearMap()` |
| `0x100946f64` | 1,080 | method | hidden | `DocumentOptions::CreateAndAddToMap(short, short)` |
| `0x10094739c` | 216 | method | hidden | `DocumentOptions::CreateDocumentOptions()` |
| `0x100947474` | 580 | method | hidden | `DocumentOptions::GetDocumentOptions(short)` |
| `0x1009476b8` | 224 | method | hidden | `DocumentOptions::CreateDocumentOptions(std::__1::shared_ptr<DocumentOptions>)` |
| `0x100947798` | 136 | method | hidden | `DocumentOptions::DeleteAndRemoveFromMap(short)` |
| `0x100947820` | 568 | library | hidden | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::operator[](short const&)` |
| `0x100947a58` | 600 | method | hidden | `DocumentOptions::GetDocumentOptions()` |
| `0x100947cb0` | 568 | library | hidden | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::operator[](short&&)` |
| `0x100947ee8` | 32 | method | hidden | `DocumentOptions::GetAccidentalOptions()` |
| `0x100947f08` | 32 | method | hidden | `DocumentOptions::GetAlternateNotationOptions()` |
| `0x100947f28` | 32 | method | hidden | `DocumentOptions::GetAugmentationDotOptions()` |
| `0x100947f48` | 32 | method | hidden | `DocumentOptions::GetBarlineOptions()` |
| `0x100947f68` | 32 | method | hidden | `DocumentOptions::GetBeamOptions()` |
| `0x100947f88` | 32 | method | hidden | `DocumentOptions::GetChordOptions()` |
| `0x100947fa8` | 32 | method | hidden | `DocumentOptions::GetClefOptions()` |
| `0x100947fc8` | 32 | method | hidden | `DocumentOptions::GetExtractPartOptions()` |
| `0x100947fe8` | 32 | method | hidden | `DocumentOptions::GetFlagOptions()` |
| `0x100948008` | 32 | method | hidden | `DocumentOptions::GetLineCurveOptions()` |
| `0x100948028` | 32 | method | hidden | `DocumentOptions::GetLyricOptions()` |
| `0x100948048` | 32 | method | hidden | `DocumentOptions::GetFontOptions()` |
| `0x100948068` | 40 | method | hidden | `DocumentOptions::GetCurrentFontForIndex(EFONTIDX)` |
| `0x100948090` | 20 | method | hidden | `DocumentOptions::GetCurrentFontIdForIndex(EFONTIDX)` |
| `0x1009480a4` | 20 | method | hidden | `DocumentOptions::GetCurrentFontPointSizeForIndex(EFONTIDX)` |
| `0x1009480b8` | 20 | method | hidden | `DocumentOptions::GetCurrentFontEffectsForIndex(EFONTIDX)` |
| `0x1009480cc` | 32 | method | hidden | `DocumentOptions::GetGraceNoteOptions()` |
| `0x1009480ec` | 32 | method | hidden | `DocumentOptions::GetKeySignatureOptions()` |
| `0x10094810c` | 32 | method | hidden | `DocumentOptions::GetMiscOptions()` |
| `0x10094812c` | 32 | method | hidden | `DocumentOptions::GetMultimeasureRestOptions()` |
| `0x10094814c` | 32 | method | hidden | `DocumentOptions::GetMusicSpacingOptions()` |
| `0x10094816c` | 32 | method | hidden | `DocumentOptions::GetMusicSymbolOptions()` |
| `0x10094818c` | 32 | method | hidden | `DocumentOptions::GetNoteRestOptions()` |
| `0x1009481ac` | 32 | method | hidden | `DocumentOptions::GetPageFormatOptions()` |
| `0x1009481cc` | 32 | method | hidden | `DocumentOptions::GetPartOptions()` |
| `0x1009481ec` | 32 | method | hidden | `DocumentOptions::GetPianoBraceBracketOptions()` |
| `0x10094820c` | 32 | method | hidden | `DocumentOptions::GetRepeatOptions()` |
| `0x10094822c` | 32 | method | hidden | `DocumentOptions::GetScoreManagerOptions()` |
| `0x10094824c` | 32 | method | hidden | `DocumentOptions::GetSmartShapeOptions()` |
| `0x10094826c` | 32 | method | hidden | `DocumentOptions::GetStaffOptions()` |
| `0x10094828c` | 32 | method | hidden | `DocumentOptions::GetStemOptions()` |
| `0x1009482ac` | 32 | method | hidden | `DocumentOptions::GetTextOptions()` |
| `0x1009482cc` | 32 | method | hidden | `DocumentOptions::GetTieOptions()` |
| `0x1009482ec` | 32 | method | hidden | `DocumentOptions::GetTupletOptions()` |
| `0x10094830c` | 32 | method | hidden | `DocumentOptions::GetTimeSignatureOptions()` |
| `0x10094832c` | 40 | method | hidden | `DocumentOptions::SetAccidentalOptions(AccidentalOptions const&)` |
| `0x100948354` | 40 | method | hidden | `DocumentOptions::SetAlternateNotationOptions(AlternateNotationOptions const&)` |
| `0x10094837c` | 40 | method | hidden | `DocumentOptions::SetAugmentationDotOptions(AugmentationDotOptions const&)` |
| `0x1009483a4` | 40 | method | hidden | `DocumentOptions::SetBarlineOptions(BarlineOptions const&)` |
| `0x1009483cc` | 40 | method | hidden | `DocumentOptions::SetBeamOptions(BeamOptions const&)` |
| `0x1009483f4` | 40 | method | hidden | `DocumentOptions::SetChordOptions(ChordOptions const&)` |
| `0x10094841c` | 40 | method | hidden | `DocumentOptions::SetClefOptions(ClefOptions const&)` |
| `0x100948444` | 40 | method | hidden | `DocumentOptions::SetExtractPartOptions(ExtractPartOptions const&)` |
| `0x10094846c` | 40 | method | hidden | `DocumentOptions::SetFlagOptions(FlagOptions const&)` |
| `0x100948494` | 40 | method | hidden | `DocumentOptions::SetFontOptions(FontOptions const&)` |
| `0x1009484bc` | 36 | method | hidden | `DocumentOptions::SetCurrentFontForIndex(EFONTIDX, ENIGMAFONT const&)` |
| `0x1009484e0` | 40 | method | hidden | `DocumentOptions::SetGraceNoteOptions(GraceNoteOptions const&)` |
| `0x100948508` | 40 | method | hidden | `DocumentOptions::SetGridGuideOptions(GridGuideOptions const&)` |
| `0x100948530` | 40 | method | hidden | `DocumentOptions::SetKeySignatureOptions(KeySignatureOptions const&)` |
| `0x100948558` | 40 | method | hidden | `DocumentOptions::SetLineCurveOptions(LineCurveOptions const&)` |
| `0x100948580` | 40 | method | hidden | `DocumentOptions::SetLyricOptions(LyricOptions const&)` |
| `0x1009485a8` | 20 | method | hidden | `DocumentOptions::SetMetatoolOptions(MetatoolOptions const&)` |
| `0x1009485bc` | 40 | method | hidden | `DocumentOptions::SetMiscOptions(MiscOptions const&)` |
| `0x1009485e4` | 40 | method | hidden | `DocumentOptions::SetMultimeasureRestOptions(MultimeasureRestOptions const&)` |
| `0x10094860c` | 40 | method | hidden | `DocumentOptions::SetMusicSpacingOptions(MusicSpacingOptions const&)` |
| `0x100948634` | 40 | method | hidden | `DocumentOptions::SetMusicSymbolOptions(MusicSymbolOptions const&)` |
| `0x10094865c` | 40 | method | hidden | `DocumentOptions::SetNoteRestOptions(NoteRestOptions const&)` |
| `0x100948684` | 40 | method | hidden | `DocumentOptions::SetPageFormatOptions(PageFormatOptions const&)` |
| `0x1009486ac` | 28 | method | hidden | `DocumentOptions::SetPartOptions(PartOptions const&)` |
| `0x1009486c8` | 40 | method | hidden | `DocumentOptions::SetPianoBraceBracketOptions(PianoBraceBracketOptions const&)` |
| `0x1009486f0` | 52 | method | hidden | `DocumentOptions::SetPlaybackOptions(PlaybackOptions const&)` |
| `0x100948724` | 40 | method | hidden | `DocumentOptions::SetRepeatOptions(RepeatOptions const&)` |
| `0x10094874c` | 28 | method | hidden | `DocumentOptions::SetScoreManagerOptions(ScoreManagerOptions const&)` |
| `0x100948768` | 40 | method | hidden | `DocumentOptions::SetSmartShapeOptions(SmartShapeOptions const&)` |
| `0x100948790` | 28 | method | hidden | `DocumentOptions::SetStaffOptions(StaffOptions const&)` |
| `0x1009487ac` | 40 | method | hidden | `DocumentOptions::SetStemOptions(StemOptions const&)` |
| `0x1009487d4` | 60 | method | hidden | `DocumentOptions::SetTextOptions(TextOptions const&)` |
| `0x100948810` | 68 | method | hidden | `DocumentOptions::SetTieOptions(TieOptions const&)` |
| `0x100948854` | 28 | method | hidden | `DocumentOptions::SetTimeSignatureOptions(TimeSignatureOptions const&)` |
| `0x100948870` | 28 | method | hidden | `DocumentOptions::SetTupletOptions(TupletOptions const&)` |
| `0x10094888c` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` |
| `0x100948890` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009488d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100948904` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>::~__shared_ptr_emplace()` |
| `0x100948918` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>::~__shared_ptr_emplace()` |
| `0x10094893c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>::~__shared_ptr_emplace()` |
| `0x100948950` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>::~__shared_ptr_emplace()` |
| `0x100948974` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>::~__shared_ptr_emplace()` |
| `0x100948988` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>::~__shared_ptr_emplace()` |
| `0x1009489ac` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>::~__shared_ptr_emplace()` |
| `0x1009489c0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>::~__shared_ptr_emplace()` |
| `0x1009489e4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>::~__shared_ptr_emplace()` |
| `0x1009489f8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>::~__shared_ptr_emplace()` |
| `0x100948a1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>::~__shared_ptr_emplace()` |
| `0x100948a30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>::~__shared_ptr_emplace()` |
| `0x100948a54` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>::~__shared_ptr_emplace()` |
| `0x100948a68` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>::~__shared_ptr_emplace()` |
| `0x100948a8c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>::~__shared_ptr_emplace()` |
| `0x100948aa0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>::~__shared_ptr_emplace()` |
| `0x100948ac4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>::~__shared_ptr_emplace()` |
| `0x100948ad8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>::~__shared_ptr_emplace()` |
| `0x100948afc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>::~__shared_ptr_emplace()` |
| `0x100948b10` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>::~__shared_ptr_emplace()` |
| `0x100948b34` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>::~__shared_ptr_emplace()` |
| `0x100948b48` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>::~__shared_ptr_emplace()` |
| `0x100948b6c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::~__shared_ptr_emplace()` |
| `0x100948b80` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::~__shared_ptr_emplace()` |
| `0x100948ba4` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::__on_zero_shared()` |
| `0x100948bac` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>::~__shared_ptr_emplace()` |
| `0x100948bc0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>::~__shared_ptr_emplace()` |
| `0x100948be4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>::~__shared_ptr_emplace()` |
| `0x100948bf8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>::~__shared_ptr_emplace()` |
| `0x100948c1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::~__shared_ptr_emplace()` |
| `0x100948c30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::~__shared_ptr_emplace()` |
| `0x100948c54` | 40 | library | hidden | `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::__on_zero_shared()` |
| `0x100948c7c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>::~__shared_ptr_emplace()` |
| `0x100948c90` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>::~__shared_ptr_emplace()` |
| `0x100948cb4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>::~__shared_ptr_emplace()` |
| `0x100948cc8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>::~__shared_ptr_emplace()` |
| `0x100948cec` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>::~__shared_ptr_emplace()` |
| `0x100948d00` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>::~__shared_ptr_emplace()` |
| `0x100948d24` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>::~__shared_ptr_emplace()` |
| `0x100948d38` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>::~__shared_ptr_emplace()` |
| `0x100948d5c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>::~__shared_ptr_emplace()` |
| `0x100948d70` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>::~__shared_ptr_emplace()` |
| `0x100948d94` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>::~__shared_ptr_emplace()` |
| `0x100948da8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>::~__shared_ptr_emplace()` |
| `0x100948dcc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>::~__shared_ptr_emplace()` |
| `0x100948de0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>::~__shared_ptr_emplace()` |
| `0x100948e04` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>::~__shared_ptr_emplace()` |
| `0x100948e18` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>::~__shared_ptr_emplace()` |
| `0x100948e3c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>::~__shared_ptr_emplace()` |
| `0x100948e50` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>::~__shared_ptr_emplace()` |
| `0x100948e74` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>::~__shared_ptr_emplace()` |
| `0x100948e88` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>::~__shared_ptr_emplace()` |
| `0x100948eac` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>::~__shared_ptr_emplace()` |
| `0x100948ec0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>::~__shared_ptr_emplace()` |
| `0x100948ee4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>::~__shared_ptr_emplace()` |
| `0x100948ef8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>::~__shared_ptr_emplace()` |
| `0x100948f1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>::~__shared_ptr_emplace()` |
| `0x100948f30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>::~__shared_ptr_emplace()` |
| `0x100948f54` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>::~__shared_ptr_emplace()` |
| `0x100948f68` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>::~__shared_ptr_emplace()` |
| `0x100948f8c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>::~__shared_ptr_emplace()` |
| `0x100948fa0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>::~__shared_ptr_emplace()` |
| `0x100948fc4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>::~__shared_ptr_emplace()` |
| `0x100948fd8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>::~__shared_ptr_emplace()` |
| `0x100948ffc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>::~__shared_ptr_emplace()` |
| `0x100949010` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>::~__shared_ptr_emplace()` |
| `0x100949034` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>::~__shared_ptr_emplace()` |
| `0x100949048` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>::~__shared_ptr_emplace()` |
| `0x10094906c` | 84 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::clear()` |
| `0x1009490c0` | 228 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::rehash(unsigned long)` |
| `0x1009491a4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>, std::__1::__hash_node_destructor<std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>>>>::~unique_ptr()` |
| `0x1009491e8` | 368 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::__rehash(unsigned long)` |
| `0x100949358` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::~__shared_ptr_emplace()` |
| `0x10094936c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::~__shared_ptr_emplace()` |
| `0x100949390` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::__on_zero_shared()` |
| `0x100949398` | 296 | destructor | hidden | `DocumentOptions::~DocumentOptions()` |
| `0x1009494c0` | 72 | library | hidden | `unsigned long std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::__erase_unique<short>(short const&)` |
| `0x100949508` | 180 | library | hidden | `std::__1::__hash_iterator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*> std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::find<short>(short const&)` |
| `0x1009495bc` | 308 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::remove(std::__1::__hash_const_iterator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>)` |
| `0x1009496f0` | 604 | static initializer | file-local | `__GLOBAL__sub_I_DocumentOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1d098` | 36 | cold clone | file-local | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x1009422fc` |
| `0x100b1d0bc` | 36 | cold clone | file-local | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&) (.cold.2)`<br>part of `0x1009422fc` |
| `0x100b1d0e0` | 36 | cold clone | file-local | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&) (.cold.3)`<br>part of `0x1009422fc` |
| `0x100b1d104` | 36 | cold clone | file-local | `ftool::lyric_tool::LyAdjust_KeyUpTask(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x100942db8` |
| `0x100b1d128` | 64 | cold clone | file-local | `DocumentOptions::CreateAndAddToMap(short, short) (.cold.1)`<br>part of `0x100946f64` |
