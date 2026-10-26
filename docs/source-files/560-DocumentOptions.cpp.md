# DocumentOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 560 of 635 · previous: [REPORTS.CPP](559-REPORTS.CPP.md) · next: [SEROTS.CPP](561-SEROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100940394` |
| End (exclusive) | `0x10094994c` |
| Bytes | 38,328 |
| Functions | 218 (218 names) |
| Static initializer | `__GLOBAL__sub_I_DocumentOptions.cpp` at `0x1009496f0`, 604 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 3, method 104, operator 2, namespace function 13, C function 4, library 86 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 223 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 207, file-local 11 |
| Main owners | `DocumentOptions` 83, `fcdlg::FCCheckGraphicsDlg` 14, `ftool::lyric_tool` 13, `fcdlg::CheckGraphicsDlgTable` 9, (unqualified) 6 |
| Cold parts at the end of the code | 5 (208 bytes) |
| Signatures | parameter types for 214, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 148 objects: file-local static 22, qualified variable 2, static member 2, typeinfo 40, typeinfo name 42, vtable 40 |
| Data bytes | 6,488 exact, plus at most 386 more |
| Exception tables | 22 (2,260 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100940394` | 116 | constructor | hidden | `fcdlg::FCCheckGraphicsDlg::FCCheckGraphicsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940408` | 4 | constructor | hidden | `fcdlg::FCCheckGraphicsDlg::FCCheckGraphicsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094040c` | 4 | method | hidden | `fcdlg::FCCheckGraphicsDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940410` | 328 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940558` | 104 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnAttributes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009405c0` | 104 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnSelectGraphic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940628` | 120 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnLinkToFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009406a0` | 216 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnEmbedAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940778` | 100 | method | hidden | `fcdlg::CheckGraphicsDlgTable::CanDoAttributes(UTableCell const&) const` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009407dc` | 356 | method | hidden | `fcdlg::FCCheckGraphicsDlg::UpdateControls(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940940` | 220 | method | hidden | `fcdlg::CheckGraphicsDlgTable::DoDoubleClick(UTableCell const&)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940a1c` | 900 | method | hidden | `fcdlg::CheckGraphicsDlgTable::EditCell(UTableCell const&, bool, bool, bool)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940da0` | 16 | method | hidden | `fcdlg::CheckGraphicsDlgTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940db0` | 176 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetColumnWidths()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940e60` | 48 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetInitialOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940e90` | 80 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetInitialTitles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940ee0` | 280 | method | hidden | `fcdlg::CheckGraphicsDlgTable::IsLinkedOrMissing(UTableCell const&, bool&, bool&, bool)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `bool&`<br>3. `bool&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100940ff8` | 1,136 | method | hidden | `fcdlg::CheckGraphicsDlgTable::SetRowFromGraphic(short, XGraphic const&, GraphicID const&)` | — | 1. `short`<br>2. `XGraphic const&`<br>3. `GraphicID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100941468` | 276 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094157c` | 116 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009415f0` | 116 | method | hidden | `fcdlg::FCCheckGraphicsDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100941664` | 48 | destructor | hidden | `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100941694` | 52 | destructor | hidden | `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009416c8` | 92 | method | hidden | `fcdlg::DeleteDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100941724` | 120 | method | hidden | `fcdlg::DeleteDocSuccessController::DoDoneAction(std::__1::shared_ptr<MusicSharing const>) const` | — | 1. `std::__1::shared_ptr<MusicSharing const>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094179c` | 92 | method | hidden | `fcdlg::DeleteShareSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009417f8` | 4 | method | hidden | `fcdlg::DeleteShareSuccessController::DoDoneAction(std::__1::shared_ptr<MusicSharing const>) const` | — | 1. `std::__1::shared_ptr<MusicSharing const>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009417fc` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009418b4` | 136 | namespace function | hidden | `ftool::lyric_tool::LY_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094193c` | 80 | namespace function | hidden | `ftool::lyric_tool::LyClone_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094198c` | 460 | namespace function | hidden | `ftool::lyric_tool::LyOnPage_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100941b58` | 1,956 | namespace function | hidden | `ftool::lyric_tool::LyAdjust_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009422fc` | 1,148 | namespace function | hidden | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942778` | 196 | library | file-local | `std::__1::set<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>>::set(std::__1::set<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>> const&)` | — | 1. `std::__1::set<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10094283c` | 776 | namespace function | hidden | `ftool::lyric_tool::DoWordExtensionDelete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942b44` | 152 | namespace function | hidden | `ftool::lyric_tool::EditKeyWordExtension(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942bdc` | 264 | namespace function | hidden | `ftool::lyric_tool::UpdateDeletedExtension(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942ce4` | 156 | namespace function | hidden | `ftool::lyric_tool::RemoveExtensionDeletedFlag(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942d80` | 56 | namespace function | hidden | `ftool::lyric_tool::LY_KeyUpTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942db8` | 228 | namespace function | hidden | `ftool::lyric_tool::LyAdjust_KeyUpTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942e9c` | 172 | namespace function | hidden | `ftool::lyric_tool::DoLyricClearDelete(edraw::HitList_Item const&, bool, ftool::lyric_tool::LyricMode&)` | — | 1. `edraw::HitList_Item const&`<br>2. `bool`<br>3. `ftool::lyric_tool::LyricMode&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942f48` | 152 | namespace function | hidden | `ftool::lyric_tool::DoLyricNudge(TM_ITEM_NUDGE_DATA const&, ftool::lyric_tool::LyricMode&)` | — | 1. `TM_ITEM_NUDGE_DATA const&`<br>2. `ftool::lyric_tool::LyricMode&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942fe0` | 116 | method | hidden | `LYRIC_SEL_AUX_INFO::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100943054` | 140 | operator | hidden | `LYRIC_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009430e0` | 76 | operator | hidden | `LYRIC_SEL_AUX_INFO::operator=(LYRIC_SEL_AUX_INFO const&)` | — | 1. `LYRIC_SEL_AUX_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094312c` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, bool> std::__1::__tree<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>>::__emplace_hint_unique_key_args<StaffMeas, StaffMeas const&>(std::__1::__tree_const_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, StaffMeas const&, StaffMeas const&)` | `std::__1::pair<std::__1::__tree_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>`<br>2. `StaffMeas const&`<br>3. `StaffMeas const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009431b0` | 372 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<StaffMeas, std::__1::less<StaffMeas>, std::__1::allocator<StaffMeas>>::__find_equal<StaffMeas>(std::__1::__tree_const_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, StaffMeas const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<StaffMeas, std::__1::__tree_node<StaffMeas, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `StaffMeas const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100943324` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100943334` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100943344` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094334c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100943354` | 2,712 | constructor | hidden | `DocumentOptions::DocumentOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100943dec` | 3,064 | constructor | hidden | `DocumentOptions::DocumentOptions(DocumentOptions const&)` | none (constructor) | 1. `DocumentOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009449e4` | 4,732 | method | hidden | `DocumentOptions::RefreshCurrentDocOptionsCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100945c60` | 20 | method | hidden | `DocumentOptions::RefreshGlobalsTiedToDocOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100945c74` | 4,732 | method | hidden | `DocumentOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100946ef0` | 116 | method | hidden | `DocumentOptions::ClearMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100946f64` | 1,080 | method | hidden | `DocumentOptions::CreateAndAddToMap(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094739c` | 216 | method | hidden | `DocumentOptions::CreateDocumentOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947474` | 580 | method | hidden | `DocumentOptions::GetDocumentOptions(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009476b8` | 224 | method | hidden | `DocumentOptions::CreateDocumentOptions(std::__1::shared_ptr<DocumentOptions>)` | — | 1. `std::__1::shared_ptr<DocumentOptions>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947798` | 136 | method | hidden | `DocumentOptions::DeleteAndRemoveFromMap(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947820` | 568 | library | hidden | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::operator[](short const&)` | — | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100947a58` | 600 | method | hidden | `DocumentOptions::GetDocumentOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947cb0` | 568 | library | hidden | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::operator[](short&&)` | — | 1. `short&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100947ee8` | 32 | method | hidden | `DocumentOptions::GetAccidentalOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947f08` | 32 | method | hidden | `DocumentOptions::GetAlternateNotationOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947f28` | 32 | method | hidden | `DocumentOptions::GetAugmentationDotOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947f48` | 32 | method | hidden | `DocumentOptions::GetBarlineOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947f68` | 32 | method | hidden | `DocumentOptions::GetBeamOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947f88` | 32 | method | hidden | `DocumentOptions::GetChordOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947fa8` | 32 | method | hidden | `DocumentOptions::GetClefOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947fc8` | 32 | method | hidden | `DocumentOptions::GetExtractPartOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100947fe8` | 32 | method | hidden | `DocumentOptions::GetFlagOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948008` | 32 | method | hidden | `DocumentOptions::GetLineCurveOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948028` | 32 | method | hidden | `DocumentOptions::GetLyricOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948048` | 32 | method | hidden | `DocumentOptions::GetFontOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948068` | 40 | method | hidden | `DocumentOptions::GetCurrentFontForIndex(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948090` | 20 | method | hidden | `DocumentOptions::GetCurrentFontIdForIndex(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009480a4` | 20 | method | hidden | `DocumentOptions::GetCurrentFontPointSizeForIndex(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009480b8` | 20 | method | hidden | `DocumentOptions::GetCurrentFontEffectsForIndex(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009480cc` | 32 | method | hidden | `DocumentOptions::GetGraceNoteOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009480ec` | 32 | method | hidden | `DocumentOptions::GetKeySignatureOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094810c` | 32 | method | hidden | `DocumentOptions::GetMiscOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094812c` | 32 | method | hidden | `DocumentOptions::GetMultimeasureRestOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094814c` | 32 | method | hidden | `DocumentOptions::GetMusicSpacingOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094816c` | 32 | method | hidden | `DocumentOptions::GetMusicSymbolOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094818c` | 32 | method | hidden | `DocumentOptions::GetNoteRestOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009481ac` | 32 | method | hidden | `DocumentOptions::GetPageFormatOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009481cc` | 32 | method | hidden | `DocumentOptions::GetPartOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009481ec` | 32 | method | hidden | `DocumentOptions::GetPianoBraceBracketOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094820c` | 32 | method | hidden | `DocumentOptions::GetRepeatOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094822c` | 32 | method | hidden | `DocumentOptions::GetScoreManagerOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094824c` | 32 | method | hidden | `DocumentOptions::GetSmartShapeOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094826c` | 32 | method | hidden | `DocumentOptions::GetStaffOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094828c` | 32 | method | hidden | `DocumentOptions::GetStemOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009482ac` | 32 | method | hidden | `DocumentOptions::GetTextOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009482cc` | 32 | method | hidden | `DocumentOptions::GetTieOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009482ec` | 32 | method | hidden | `DocumentOptions::GetTupletOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094830c` | 32 | method | hidden | `DocumentOptions::GetTimeSignatureOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094832c` | 40 | method | hidden | `DocumentOptions::SetAccidentalOptions(AccidentalOptions const&)` | — | 1. `AccidentalOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948354` | 40 | method | hidden | `DocumentOptions::SetAlternateNotationOptions(AlternateNotationOptions const&)` | — | 1. `AlternateNotationOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094837c` | 40 | method | hidden | `DocumentOptions::SetAugmentationDotOptions(AugmentationDotOptions const&)` | — | 1. `AugmentationDotOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009483a4` | 40 | method | hidden | `DocumentOptions::SetBarlineOptions(BarlineOptions const&)` | — | 1. `BarlineOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009483cc` | 40 | method | hidden | `DocumentOptions::SetBeamOptions(BeamOptions const&)` | — | 1. `BeamOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009483f4` | 40 | method | hidden | `DocumentOptions::SetChordOptions(ChordOptions const&)` | — | 1. `ChordOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094841c` | 40 | method | hidden | `DocumentOptions::SetClefOptions(ClefOptions const&)` | — | 1. `ClefOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948444` | 40 | method | hidden | `DocumentOptions::SetExtractPartOptions(ExtractPartOptions const&)` | — | 1. `ExtractPartOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094846c` | 40 | method | hidden | `DocumentOptions::SetFlagOptions(FlagOptions const&)` | — | 1. `FlagOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948494` | 40 | method | hidden | `DocumentOptions::SetFontOptions(FontOptions const&)` | — | 1. `FontOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009484bc` | 36 | method | hidden | `DocumentOptions::SetCurrentFontForIndex(EFONTIDX, ENIGMAFONT const&)` | — | 1. `EFONTIDX`<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009484e0` | 40 | method | hidden | `DocumentOptions::SetGraceNoteOptions(GraceNoteOptions const&)` | — | 1. `GraceNoteOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948508` | 40 | method | hidden | `DocumentOptions::SetGridGuideOptions(GridGuideOptions const&)` | — | 1. `GridGuideOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948530` | 40 | method | hidden | `DocumentOptions::SetKeySignatureOptions(KeySignatureOptions const&)` | — | 1. `KeySignatureOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948558` | 40 | method | hidden | `DocumentOptions::SetLineCurveOptions(LineCurveOptions const&)` | — | 1. `LineCurveOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948580` | 40 | method | hidden | `DocumentOptions::SetLyricOptions(LyricOptions const&)` | — | 1. `LyricOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009485a8` | 20 | method | hidden | `DocumentOptions::SetMetatoolOptions(MetatoolOptions const&)` | — | 1. `MetatoolOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009485bc` | 40 | method | hidden | `DocumentOptions::SetMiscOptions(MiscOptions const&)` | — | 1. `MiscOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009485e4` | 40 | method | hidden | `DocumentOptions::SetMultimeasureRestOptions(MultimeasureRestOptions const&)` | — | 1. `MultimeasureRestOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094860c` | 40 | method | hidden | `DocumentOptions::SetMusicSpacingOptions(MusicSpacingOptions const&)` | — | 1. `MusicSpacingOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948634` | 40 | method | hidden | `DocumentOptions::SetMusicSymbolOptions(MusicSymbolOptions const&)` | — | 1. `MusicSymbolOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094865c` | 40 | method | hidden | `DocumentOptions::SetNoteRestOptions(NoteRestOptions const&)` | — | 1. `NoteRestOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948684` | 40 | method | hidden | `DocumentOptions::SetPageFormatOptions(PageFormatOptions const&)` | — | 1. `PageFormatOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009486ac` | 28 | method | hidden | `DocumentOptions::SetPartOptions(PartOptions const&)` | — | 1. `PartOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009486c8` | 40 | method | hidden | `DocumentOptions::SetPianoBraceBracketOptions(PianoBraceBracketOptions const&)` | — | 1. `PianoBraceBracketOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009486f0` | 52 | method | hidden | `DocumentOptions::SetPlaybackOptions(PlaybackOptions const&)` | — | 1. `PlaybackOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948724` | 40 | method | hidden | `DocumentOptions::SetRepeatOptions(RepeatOptions const&)` | — | 1. `RepeatOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094874c` | 28 | method | hidden | `DocumentOptions::SetScoreManagerOptions(ScoreManagerOptions const&)` | — | 1. `ScoreManagerOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948768` | 40 | method | hidden | `DocumentOptions::SetSmartShapeOptions(SmartShapeOptions const&)` | — | 1. `SmartShapeOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948790` | 28 | method | hidden | `DocumentOptions::SetStaffOptions(StaffOptions const&)` | — | 1. `StaffOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009487ac` | 40 | method | hidden | `DocumentOptions::SetStemOptions(StemOptions const&)` | — | 1. `StemOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009487d4` | 60 | method | hidden | `DocumentOptions::SetTextOptions(TextOptions const&)` | — | 1. `TextOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948810` | 68 | method | hidden | `DocumentOptions::SetTieOptions(TieOptions const&)` | — | 1. `TieOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948854` | 28 | method | hidden | `DocumentOptions::SetTimeSignatureOptions(TimeSignatureOptions const&)` | — | 1. `TimeSignatureOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100948870` | 28 | method | hidden | `DocumentOptions::SetTupletOptions(TupletOptions const&)` | — | 1. `TupletOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094888c` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948890` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009488d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948904` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948918` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10094893c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948950` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948974` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948988` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009489ac` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009489c0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009489e4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009489f8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948a1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948a30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948a54` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948a68` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948a8c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948aa0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ac4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ad8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948afc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948b10` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948b34` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948b48` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948b6c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948b80` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ba4` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948bac` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948bc0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948be4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948bf8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948c1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948c30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948c54` | 40 | library | hidden | `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948c7c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948c90` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948cb4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948cc8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948cec` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948d00` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948d24` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948d38` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948d5c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948d70` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948d94` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948da8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948dcc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948de0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948e04` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948e18` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948e3c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948e50` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948e74` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948e88` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948eac` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ec0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ee4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ef8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948f1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948f30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948f54` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948f68` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948f8c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948fa0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948fc4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948fd8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100948ffc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949010` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949034` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949048` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10094906c` | 84 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009490c0` | 228 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::rehash(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009491a4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>, std::__1::__hash_node_destructor<std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009491e8` | 368 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::__rehash(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949358` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10094936c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949390` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949398` | 296 | destructor | hidden | `DocumentOptions::~DocumentOptions()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009494c0` | 72 | library | hidden | `unsigned long std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::__erase_unique<short>(short const&)` | `unsigned long` | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100949508` | 180 | library | hidden | `std::__1::__hash_iterator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*> std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::find<short>(short const&)` | `std::__1::__hash_iterator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>` | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009495bc` | 308 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::remove(std::__1::__hash_const_iterator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>)` | — | 1. `std::__1::__hash_const_iterator<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009496f0` | 604 | static initializer | file-local | `__GLOBAL__sub_I_DocumentOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:560` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1d098` | 36 | cold clone | file-local | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x1009422fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009422fc; range-inference:560` |
| `0x100b1d0bc` | 36 | cold clone | file-local | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&) (.cold.2)`<br>part of `0x1009422fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009422fc; range-inference:560` |
| `0x100b1d0e0` | 36 | cold clone | file-local | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&) (.cold.3)`<br>part of `0x1009422fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009422fc; range-inference:560` |
| `0x100b1d104` | 36 | cold clone | file-local | `ftool::lyric_tool::LyAdjust_KeyUpTask(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x100942db8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100942db8; range-inference:560` |
| `0x100b1d128` | 64 | cold clone | file-local | `DocumentOptions::CreateAndAddToMap(short, short) (.cold.1)`<br>part of `0x100946f64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100946f64; range-inference:560` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102876d40` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::CheckGraphicsDlgTable` | most functions of `fcdlg::CheckGraphicsDlgTable` are here |  | `N5fcdlg21CheckGraphicsDlgTableE` |
| `0x102876d60` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCCheckGraphicsDlg` | most functions of `fcdlg::FCCheckGraphicsDlg` are here |  | `N5fcdlg18FCCheckGraphicsDlgE` |
| `0x102876d7d` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::CellGraphicID` | lies between data placed in this file (other evidence, “most functions of `fcdlg::CellGraphicID` are here”, pointed to range 72) |  | `N5fcdlg13CellGraphicIDE` |
| `0x102876d95` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::DeleteDocSuccessController` | lies between data placed in this file (other evidence, “most functions of `fcdlg::DeleteDocSuccessController` are here”, pointed to range 72) |  | `N5fcdlg26DeleteDocSuccessControllerE` |
| `0x102876dba` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::DeleteShareSuccessController` | lies between data placed in this file (other evidence, “most functions of `fcdlg::DeleteShareSuccessController` are here”, pointed to range 72) |  | `N5fcdlg28DeleteShareSuccessControllerE` |
| `0x102876df0` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UpdateMusicTracker` | lies between data placed in this file (other evidence, “most functions of `UpdateMusicTracker` are here”, pointed to range 602) |  | `18UpdateMusicTracker` |
| `0x102876e05` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LYRIC_SEL_AUX_INFO` | most functions of `LYRIC_SEL_AUX_INFO` are here |  | `18LYRIC_SEL_AUX_INFO` |
| `0x102876e1c` | ≤ 4 | `__TEXT,__const` | static member | hidden | `DocumentOptions::s_kDefaultLineWidth` | most functions of `DocumentOptions` are here | 6 functions (`__GLOBAL__sub_I_RepeatOptions.cpp`, `__GLOBAL__sub_I_LineCurveOptions.cpp`, …): read 2 at +0x0; read 4 at +0x0 |  |
| `0x102876e20` | ≤ 6 | `__TEXT,__const` | static member | hidden | `DocumentOptions::s_kDefaultEnclosureCornerRadius` | most functions of `DocumentOptions` are here | 2 functions (`LineCurveOptions::Reset`, `__GLOBAL__sub_I_TEXTBLOK.CPP`): read 4 at +0x0 |  |
| `0x102876e26` | 71 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI17AccidentalOptionsNS_9allocat` |
| `0x102876e6d` | 78 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI24AlternateNotationOptionsNS_9` |
| `0x102876ebb` | 76 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI22AugmentationDotOptionsNS_9al` |
| `0x102876f07` | 68 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI14BarlineOptionsNS_9allocatorI` |
| `0x102876f4b` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11BeamOptionsNS_9allocatorIS1_` |
| `0x102876f8c` | 66 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI12ChordOptionsNS_9allocatorIS1` |
| `0x102876fce` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11ClefOptionsNS_9allocatorIS1_` |
| `0x10287700f` | 72 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI18ExtractPartOptionsNS_9alloca` |
| `0x102877057` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11FlagOptionsNS_9allocatorIS1_` |
| `0x102877098` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11FontOptionsNS_9allocatorIS1_` |
| `0x1028770d9` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI16GraceNoteOptionsNS_9allocato` |
| `0x10287711f` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>` | most functions of `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>` are here |  | `NSt3__120__shared_ptr_emplaceI16GridGuideOptionsNS_9allocato` |
| `0x102877165` | 73 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI19KeySignatureOptionsNS_9alloc` |
| `0x1028771ae` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI16LineCurveOptionsNS_9allocato` |
| `0x1028771f4` | 66 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>` | most functions of `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>` are here |  | `NSt3__120__shared_ptr_emplaceI12LyricOptionsNS_9allocatorIS1` |
| `0x102877236` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI15MetatoolOptionsNS_9allocator` |
| `0x10287727b` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11MiscOptionsNS_9allocatorIS1_` |
| `0x1028772bc` | 77 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI23MultimeasureRestOptionsNS_9a` |
| `0x102877309` | 73 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI19MusicSpacingOptionsNS_9alloc` |
| `0x102877352` | 72 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI18MusicSymbolOptionsNS_9alloca` |
| `0x10287739a` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI15NoteRestOptionsNS_9allocator` |
| `0x1028773df` | 71 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI17PageFormatOptionsNS_9allocat` |
| `0x102877426` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11PartOptionsNS_9allocatorIS1_` |
| `0x102877467` | 78 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI24PianoBraceBracketOptionsNS_9` |
| `0x1028774b5` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI15PlaybackOptionsNS_9allocator` |
| `0x1028774fa` | 67 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI13RepeatOptionsNS_9allocatorIS` |
| `0x10287753d` | 73 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI19ScoreManagerOptionsNS_9alloc` |
| `0x102877586` | 71 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI17SmartShapeOptionsNS_9allocat` |
| `0x1028775cd` | 66 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI12StaffOptionsNS_9allocatorIS1` |
| `0x10287760f` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11StemOptionsNS_9allocatorIS1_` |
| `0x102877650` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI11TextOptionsNS_9allocatorIS1_` |
| `0x102877691` | 64 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI10TieOptionsNS_9allocatorIS1_E` |
| `0x1028776d1` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI20TimeSignatureOptionsNS_9allo` |
| `0x10287771b` | 67 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_emplaceI13TupletOptionsNS_9allocatorIS` |
| `0x10287775e` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>` | most functions of `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>` are here |  | `NSt3__120__shared_ptr_emplaceI15DocumentOptionsNS_9allocator` |
| `0x10290a6f0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCCheckGraphicsDlg` | virtual functions of `fcdlg::FCCheckGraphicsDlg` are in this file | 4 functions (`fcdlg::FCCheckGraphicsDlg::FCCheckGraphicsDlg`, `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg`, …) | 1 group, 75 slots; see Classes |
| `0x10290a958` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::CheckGraphicsDlgTable` | used by code in this file only | 1 function (`fcdlg::FCCheckGraphicsDlg::FCCheckGraphicsDlg`) | 1 group, 21 slots; see Classes |
| `0x10290aa10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::CheckGraphicsDlgTable` | most functions of `fcdlg::CheckGraphicsDlgTable` are here |  | single base: `UDlgTable` (public) |
| `0x10290aa28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCCheckGraphicsDlg` | most functions of `fcdlg::FCCheckGraphicsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x10290aa40` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::CellGraphicID` | used by code in this file only | 1 function (`fcdlg::CheckGraphicsDlgTable::SetRowFromGraphic`) | 1 group, 3 slots; see Classes |
| `0x10290aa68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::CellGraphicID` | lies between data placed in this file (other evidence, “most functions of `fcdlg::CellGraphicID` are here”, pointed to range 72) |  | single base: `CellUserData` (public) |
| `0x10290aa80` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::DeleteDocSuccessController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 4 slots; see Classes |
| `0x10290aab0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::DeleteDocSuccessController` | lies between data placed in this file (other evidence, “most functions of `fcdlg::DeleteDocSuccessController` are here”, pointed to range 72) |  | single base: `fcdlg::DeleteSuccessControllerBase` (public) |
| `0x10290aac8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::DeleteShareSuccessController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 4 slots; see Classes |
| `0x10290aaf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::DeleteShareSuccessController` | lies between data placed in this file (other evidence, “most functions of `fcdlg::DeleteShareSuccessController` are here”, pointed to range 72) |  | single base: `fcdlg::DeleteSuccessControllerBase` (public) |
| `0x10290ab10` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LYRIC_SEL_AUX_INFO` | virtual functions of `LYRIC_SEL_AUX_INFO` are in this file | 6 functions (`ftool::lyric_tool::LY_BuildHandles`, `LyricSel_GetPseudoIncident`, …) | 1 group, 5 slots; see Classes |
| `0x10290ab48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LYRIC_SEL_AUX_INFO` | used by code in this file only | 1 function (`LYRIC_SEL_AUX_INFO::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x10290ab60` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ab98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290abb0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290abe8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ac00` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ac38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ac50` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ac88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290aca0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290acd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290acf0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ad28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ad40` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ad78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ad90` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290adc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ade0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ae18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ae30` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290ae68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290ae80` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290aeb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290aed0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290af08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>` | most functions of `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290af20` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290af58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290af70` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290afa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290afc0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290aff8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>` | most functions of `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b010` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b048` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b060` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b098` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b0b0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b0e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b100` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b138` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b150` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b188` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b1a0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b1d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b1f0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b228` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b240` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b278` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b290` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b2c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b2e0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b318` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b330` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b368` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b380` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b3b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b3d0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b408` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b420` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b458` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b470` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b4a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b4c0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b4f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b510` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b560` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::DocumentOptions`, `DocumentOptions::DocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b598` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290b5b0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>` | used by code in this file only | 4 functions (`DocumentOptions::CreateDocumentOptions`, `DocumentOptions::CreateDocumentOptions`, …) | 1 group, 5 slots; see Classes |
| `0x10290b5e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>` | most functions of `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102b98a00` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::DidNudge` | used only by code in this file | 3 functions (`ftool::lyric_tool::LyAdjust_KeyDownTask`, `ftool::lyric_tool::LyWordExt_KeyDownTask`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b98b58` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`) | zero-filled |
| `0x102b98b60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DocumentOptions.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCCheckGraphicsDlg`

Vtable `0x10290a6f0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCCheckGraphicsDlg::~FCCheckGraphicsDlg()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCCheckGraphicsDlg::OnCancel()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCCheckGraphicsDlg::OnOK()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCCheckGraphicsDlg::OnInitDialog()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCCheckGraphicsDlg::OnWM_COMMAND(int, int, long, long)` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCCheckGraphicsDlg::DoDataExchange(void*)` | [560](560-DocumentOptions.cpp.md) |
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
### `fcdlg::CheckGraphicsDlgTable`

Vtable `0x10290a958`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `fcdlg::CheckGraphicsDlgTable::CalcInitialSize(short&, short&) const` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `fcdlg::CheckGraphicsDlgTable::SetInitialTitles()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `fcdlg::CheckGraphicsDlgTable::SetInitialOptions()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `fcdlg::CellGraphicID`

Vtable `0x10290aa40`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `CellUserData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `fcdlg::DeleteDocSuccessController`

Vtable `0x10290aa80`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::DeleteSuccessControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `fcdlg::DeleteDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 3 | function `fcdlg::DeleteDocSuccessController::DoDoneAction(std::__1::shared_ptr<MusicSharing const>) const` | [560](560-DocumentOptions.cpp.md) |

</details>
### `fcdlg::DeleteShareSuccessController`

Vtable `0x10290aac8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::DeleteSuccessControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `fcdlg::DeleteShareSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 3 | function `fcdlg::DeleteShareSuccessController::DoDoneAction(std::__1::shared_ptr<MusicSharing const>) const` | [560](560-DocumentOptions.cpp.md) |

</details>
### `LYRIC_SEL_AUX_INFO`

Vtable `0x10290ab10`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `LYRIC_SEL_AUX_INFO::Clone() const` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 3 | function `LYRIC_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 4 | function `LYRIC_SEL_AUX_INFO::operator=(LYRIC_SEL_AUX_INFO const&)` | [560](560-DocumentOptions.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>`

Vtable `0x10290ab60`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<AccidentalOptions, std::__1::allocator<AccidentalOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>`

Vtable `0x10290abb0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<AlternateNotationOptions, std::__1::allocator<AlternateNotationOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>`

Vtable `0x10290ac00`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<AugmentationDotOptions, std::__1::allocator<AugmentationDotOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>`

Vtable `0x10290ac50`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<BarlineOptions, std::__1::allocator<BarlineOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>`

Vtable `0x10290aca0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<BeamOptions, std::__1::allocator<BeamOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>`

Vtable `0x10290acf0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ChordOptions, std::__1::allocator<ChordOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>`

Vtable `0x10290ad40`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ClefOptions, std::__1::allocator<ClefOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>`

Vtable `0x10290ad90`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ExtractPartOptions, std::__1::allocator<ExtractPartOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>`

Vtable `0x10290ade0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<FlagOptions, std::__1::allocator<FlagOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>`

Vtable `0x10290ae30`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<FontOptions, std::__1::allocator<FontOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>`

Vtable `0x10290ae80`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<GraceNoteOptions, std::__1::allocator<GraceNoteOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>`

Vtable `0x10290aed0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<GridGuideOptions, std::__1::allocator<GridGuideOptions>>::__on_zero_shared()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>`

Vtable `0x10290af20`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<KeySignatureOptions, std::__1::allocator<KeySignatureOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>`

Vtable `0x10290af70`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<LineCurveOptions, std::__1::allocator<LineCurveOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>`

Vtable `0x10290afc0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<LyricOptions, std::__1::allocator<LyricOptions>>::__on_zero_shared()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>`

Vtable `0x10290b010`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MetatoolOptions, std::__1::allocator<MetatoolOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>`

Vtable `0x10290b060`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MiscOptions, std::__1::allocator<MiscOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>`

Vtable `0x10290b0b0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MultimeasureRestOptions, std::__1::allocator<MultimeasureRestOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>`

Vtable `0x10290b100`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MusicSpacingOptions, std::__1::allocator<MusicSpacingOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>`

Vtable `0x10290b150`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<NoteRestOptions, std::__1::allocator<NoteRestOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>`

Vtable `0x10290b1a0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<PageFormatOptions, std::__1::allocator<PageFormatOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>`

Vtable `0x10290b1f0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<PartOptions, std::__1::allocator<PartOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>`

Vtable `0x10290b240`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<PianoBraceBracketOptions, std::__1::allocator<PianoBraceBracketOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>`

Vtable `0x10290b290`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<PlaybackOptions, std::__1::allocator<PlaybackOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>`

Vtable `0x10290b2e0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RepeatOptions, std::__1::allocator<RepeatOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>`

Vtable `0x10290b330`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ScoreManagerOptions, std::__1::allocator<ScoreManagerOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>`

Vtable `0x10290b380`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<SmartShapeOptions, std::__1::allocator<SmartShapeOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>`

Vtable `0x10290b3d0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<StaffOptions, std::__1::allocator<StaffOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>`

Vtable `0x10290b420`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<StemOptions, std::__1::allocator<StemOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>`

Vtable `0x10290b470`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<TextOptions, std::__1::allocator<TextOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>`

Vtable `0x10290b4c0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<TieOptions, std::__1::allocator<TieOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>`

Vtable `0x10290b510`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<TimeSignatureOptions, std::__1::allocator<TimeSignatureOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>`

Vtable `0x10290b560`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<TupletOptions, std::__1::allocator<TupletOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>`

Vtable `0x10290b5b0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::~__shared_ptr_emplace()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<DocumentOptions, std::__1::allocator<DocumentOptions>>::__on_zero_shared()` | [560](560-DocumentOptions.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
