# `STGRAF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 51, constructor 5, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 57 in 20 file ranges | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) (15), [127](../../../source-files/127-TGF.CPP.md) (10), [338](../../../source-files/338-HyperContDataDlg.cpp.md) (6), [561](../../../source-files/561-SEROTS.CPP.md) (4), [313](../../../source-files/313-LyricMouse.cpp.md) (3), [588](../../../source-files/588-EDRAW.CPP.md) (3), [120](../../../source-files/120-SmartShapeOptions.cpp.md) (2), [226](../../../source-files/226-SEDOER.CPP.md) (2), … |
| Declared in the header | 57 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×5; write 4×3 | 9 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×90; write 2×6 | 20 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×93; write 2×9 | 23 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | write 8×2; write 16×4 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100063648` | `STGRAF::STGRAF(short, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1001a8fac` | `STGRAF::DoSecondsAndUnisonAvoidance(bool const*, LAYOUT_AVCOLUNISON, bool, bool, MSPEC const&, CollisionInfoList const&, int, int, short, bool, EKeySig const&, TIMESIG const&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001e2768` | `STGRAF::STGRAF()` | constructor | none | none | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x100210bd0` | `STGRAF::CalculateBeamGroup(short, short, short, bool, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100211c84` | `STGRAF::DrawBeamGroup(short, short, short, bool, unsigned short, ENIGMASTATE const&, BEAMINFO const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10022a068` | `STGRAF::Transpose(int, int, short, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b66c` | `STGRAF::IsRestCombinedOrCombinable(short, short, short, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022cc44` | `STGRAF::FindPreviousAlterationInLayer(int, short, short, EKeySig const&, short, int&, short&, short&, bool&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022ccfc` | `STGRAF::FindPreviousAlteration(int, short, short, EKeySig const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022cdf4` | `STGRAF::CombineOrSplitRest(short, short, int, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d154` | `STGRAF::UpdateCombinedRests(short, short, TENTRY const&, CrossLayerItemsToProcess, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d3b8` | `STGRAF::FindEntryOffset(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d424` | `STGRAF::CopyDataToRestsInGroup(short, TENTRY const&, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d5d4` | `STGRAF::LoadWithCrossLayerFlags(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d724` | `STGRAF::TransposeTgrafsForChromaticKeySig(short, short, EKeySig&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1003f1c5c` | `STGRAF::SimpleEntryWorker(short, short, short, short, SIMPLE_ENTRY_DATA const&, EKeySig const&, TIMESIG const&, GFHOLD&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5150` | `STGRAF::SimpleEntrySearch(short, short, short, unsigned short, short, SIMPLE_ENTRY_DATA const&, eEntryInfo&, int, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x100464784` | `STGRAF::DrawGraceGroup(short, short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [262](../../../source-files/262-STRPSMPL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:262` |
| `0x1004d9454` | `STGRAF::STGRAF(STGRAF const&)` | constructor | none | `a1` **slots** | [285](../../../source-files/285-CONVERT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004f1da8` | `STGRAF::CreateBeamGroup(short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, StaffSpecRangeList const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x10056836c` | `STGRAF::SaveAllTgrafs(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568a54` | `STGRAF::SaveSpecifiedTgrafs(bool const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568b10` | `STGRAF::Clear()` | method | `unknown_return_t` **slot** | none | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005e52dc` | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19`, `a20`, `a21` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e5ed0` | `STGRAF::DrawPercMIDIKeyNumbers(short, short, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e95c4` | `STGRAF::ApplyVoicingRules(short, short, bool*, GFHOLD const&, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea08c` | `STGRAF::ClearPositioningForVoicingLayer(short, short, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea2c8` | `STGRAF::GetShowVoicingLayer(short, short, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea56c` | `STGRAF::STGRAF(short, short, short, edraw::EPageMgr*)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x10062ecd4` | `STGRAF::STGRAF(char const*)` | constructor | none | `a1` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100644f9c` | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const*, enum_UseEnharmonicallySpelledNotes, short, CrossLayerItemsToProcess)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645168` | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const&, bool, short, bool, bool, CrossLayerItemsToProcess)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064527c` | `STGRAF::BuildCrossLayerDataSets(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&, std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006453ec` | `STGRAF::ProcessTcdSet(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>> const&, bool, EKeySig const&, enum_LeaveCourtesy, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645734` | `STGRAF::ProcessRestSet(std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>> const&, short, CrossLayerItemsToProcess)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645824` | `STGRAF::AddNoteElementToTcdSet(TENTRY const&, short, short, short, std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064590c` | `STGRAF::ProcessRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, short, CrossLayerItemsToProcess)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645a2c` | `STGRAF::GetNeedsAcciInKey(bool, short, short, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645aa4` | `STGRAF::FindAndProcessPreviousNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool, bool, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645b04` | `STGRAF::ProcessForAcciRedisplay(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, ENOTE&, bool, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645c48` | `STGRAF::ProcessNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645f24` | `STGRAF::AnalyzeRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, short, bool&, CrossLayerItemsToProcess) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646170` | `STGRAF::AnalyzeNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool&, bool&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006462fc` | `STGRAF::DoesCurrAlterHaveCautionary(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006463e0` | `STGRAF::HasMultipleLayers() const` | method | `unknown_return_t` **slot** | none | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006896d0` | `STGRAF::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006f5ccc` | `STGRAF::ProcessControlledBeamGroup(short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, StaffSpecRangeList const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1008c427c` | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x100955b14` | `STGRAF::FrontFillWithRests(short, short, short, int&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955ee0` | `STGRAF::UpdateTGRAF(short, short, short, StaffSpec const&, int, short, short, bool, bool, bool, bool, bool, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009569c4` | `STGRAF::ChangePitch(short, short, short, StaffSpec const&, short, bool, bool, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100957658` | `STGRAF::AddEntryToTGF(short, short, short, StaffSpec const&, short, int, bool, bool, bool, bool, bool, bool, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009d8f10` | `STGRAF::DrawEntry(short, short, bool, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, BEAMINFO const*, double, ENTRYBOUNDRECTS*, edraw::Entry_Attached_Table*, StaffSpecRangeList const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009db2d8` | `STGRAF::doAccidentals(short, int, int, int, Efix32BoundRect*, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009df644` | `STGRAF::DrawNewTuplets(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x100a2a720` | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100ac62a8` | `STGRAF::operator=(STGRAF const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STGRAF.h`.

<!-- header: global/S/STGRAF.h -->
```cpp
// Draft header for `STGRAF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STGRAF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    STGRAF(short a1, short a2, short a3);
    STGRAF();
    STGRAF(STGRAF const& a1);
    STGRAF(short a1, short a2, short a3, edraw::EPageMgr* a4);
    STGRAF(char const* a1);
    // Methods.
    unknown_return_t AddEntryToTGF(short a1, short a2, short a3, StaffSpec const& a4, short a5, int a6, bool a7, bool a8, bool a9, bool a10, bool a11, bool a12, bool a13, bool a14, int a15);
    unknown_return_t AddNoteElementToTcdSet(TENTRY const& a1, short a2, short a3, short a4, std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>& a5) const;
    unknown_return_t AnalyzeNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a2, bool& a3, bool& a4, bool& a5) const;
    unknown_return_t AnalyzeRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long> a2, short a3, bool& a4, CrossLayerItemsToProcess a5) const;
    unknown_return_t ApplyVoicingRules(short a1, short a2, bool* a3, GFHOLD const& a4, TIMESIG const& a5);
    unknown_return_t BuildCrossLayerDataSets(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>& a1, std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>& a2, bool a3) const;
    unknown_return_t CalculateBeamGroup(short a1, short a2, short a3, bool a4, unsigned short a5, ENIGMASTATE const& a6, TIMESIG const& a7, EKeySig const& a8, NoteWidthCache& a9, double a10, StaffSpecRangeList const* a11);
    unknown_return_t ChangePitch(short a1, short a2, short a3, StaffSpec const& a4, short a5, bool a6, bool a7, bool a8, bool a9, int a10);
    unknown_return_t Clear();
    unknown_return_t ClearPositioningForVoicingLayer(short a1, short a2, bool* a3);
    unknown_return_t CombineOrSplitRest(short a1, short a2, int a3, bool* a4);
    unknown_return_t CopyDataToRestsInGroup(short a1, TENTRY const& a2, bool* a3);
    unknown_return_t CreateBeamGroup(short a1, short a2, unsigned short a3, ENIGMASTATE const& a4, TIMESIG const& a5, EKeySig const& a6, NoteWidthCache& a7, StaffSpecRangeList const* a8);
    unknown_return_t DoSecondsAndUnisonAvoidance(bool const* a1, LAYOUT_AVCOLUNISON a2, bool a3, bool a4, MSPEC const& a5, CollisionInfoList const& a6, int a7, int a8, short a9, bool a10, EKeySig const& a11, TIMESIG const& a12, short a13, bool a14);
    unknown_return_t DoesCurrAlterHaveCautionary(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a2, bool& a3, bool& a4);
    unknown_return_t DrawBeamGroup(short a1, short a2, short a3, bool a4, unsigned short a5, ENIGMASTATE const& a6, BEAMINFO const& a7, TIMESIG const& a8, EKeySig const& a9, NoteWidthCache& a10, double a11, StaffSpecRangeList const* a12);
    unknown_return_t DrawEntry(short a1, short a2, bool a3, unsigned short a4, ENIGMASTATE const& a5, TIMESIG const& a6, EKeySig const& a7, NoteWidthCache& a8, BEAMINFO const* a9, double a10, ENTRYBOUNDRECTS* a11, edraw::Entry_Attached_Table* a12, StaffSpecRangeList const* a13);
    unknown_return_t DrawGraceGroup(short a1, short a2, short a3, unsigned short a4, ENIGMASTATE const& a5, TIMESIG const& a6, EKeySig const& a7, NoteWidthCache& a8, double a9, StaffSpecRangeList const* a10);
    unknown_return_t DrawNewTuplets(short a1);
    unknown_return_t DrawPercMIDIKeyNumbers(short a1, short a2, EKeySig const& a3);
    unknown_return_t FindAndProcessPreviousNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a2, bool a3, bool a4, bool& a5);
    unknown_return_t FindEntryOffset(short a1, int a2) const;
    unknown_return_t FindPreviousAlteration(int a1, short a2, short a3, EKeySig const& a4, short a5) const;
    unknown_return_t FindPreviousAlterationInLayer(int a1, short a2, short a3, EKeySig const& a4, short a5, int& a6, short& a7, short& a8, bool& a9, bool a10) const;
    unknown_return_t FrontFillWithRests(short a1, short a2, short a3, int& a4, short a5);
    unknown_return_t GetNeedsAcciInKey(bool a1, short a2, short a3, EKeySig const& a4) const;
    unknown_return_t GetShowVoicingLayer(short a1, short a2, bool* a3);
    unknown_return_t HasMultipleLayers() const;
    unknown_return_t IsRestCombinedOrCombinable(short a1, short a2, short a3, int a4, bool a5);
    unknown_return_t LoadAllTgrafs(short a1, short a2, bool a3, enum_ApplyEnharmonicSpelling a4);
    unknown_return_t LoadWithCrossLayerFlags(short a1, short a2);
    unknown_return_t PrepTgrafsForDrawing(TGRAF& a1, bool& a2, ALTERNATENOTATION& a3, short& a4, EKeySig& a5, TIMESIG& a6, bool* a7, ENIGMASTATE const& a8, StaffSpecRangeList const& a9, MSPEC const& a10, GFHOLD const& a11, LayerAttributesList const& a12, int a13, int a14, int a15, int a16, int a17, double a18, double a19, bool a20, int a21);
    unknown_return_t ProcessControlledBeamGroup(short a1, short a2, unsigned short a3, ENIGMASTATE const& a4, TIMESIG const& a5, EKeySig const& a6, NoteWidthCache& a7, StaffSpecRangeList const* a8);
    unknown_return_t ProcessForAcciRedisplay(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a2, ENOTE& a3, bool a4, EKeySig const& a5);
    unknown_return_t ProcessNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long> a2, bool a3, bool a4);
    unknown_return_t ProcessRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long> a1, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long> a2, short a3, CrossLayerItemsToProcess a4);
    unknown_return_t ProcessRestSet(std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>> const& a1, short a2, CrossLayerItemsToProcess a3);
    unknown_return_t ProcessTcdSet(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>> const& a1, bool a2, EKeySig const& a3, enum_LeaveCourtesy a4, bool a5);
    unknown_return_t SaveAllTgrafs(bool a1);
    unknown_return_t SaveSpecifiedTgrafs(bool const* a1, short a2);
    unknown_return_t SetCrossLayerFlags(enum_LeaveCourtesy a1, EKeySig const& a2, bool a3, short a4, bool a5, bool a6, CrossLayerItemsToProcess a7);
    unknown_return_t SetCrossLayerFlags(enum_LeaveCourtesy a1, EKeySig const* a2, enum_UseEnharmonicallySpelledNotes a3, short a4, CrossLayerItemsToProcess a5);
    unknown_return_t SetGraphicState(short a1, short a2, short a3, unsigned short a4, MSPEC const& a5, EKeySig const& a6, TIMESIG const& a7, short a8, bool a9, short a10, bool a11);
    unknown_return_t SimpleEntrySearch(short a1, short a2, short a3, unsigned short a4, short a5, SIMPLE_ENTRY_DATA const& a6, eEntryInfo& a7, int a8, EKeySig const& a9);
    unknown_return_t SimpleEntryWorker(short a1, short a2, short a3, short a4, SIMPLE_ENTRY_DATA const& a5, EKeySig const& a6, TIMESIG const& a7, GFHOLD& a8);
    unknown_return_t Transpose(int a1, int a2, short a3, bool a4, EKeySig const& a5, EKeySig const& a6, bool a7, bool a8);
    unknown_return_t TransposeTgrafsForChromaticKeySig(short a1, short a2, EKeySig& a3);
    unknown_return_t UpdateCombinedRests(short a1, short a2, TENTRY const& a3, CrossLayerItemsToProcess a4, bool* a5);
    unknown_return_t UpdateTGRAF(short a1, short a2, short a3, StaffSpec const& a4, int a5, short a6, short a7, bool a8, bool a9, bool a10, bool a11, bool a12, bool a13, bool a14, int a15);
    unknown_return_t doAccidentals(short a1, int a2, int a3, int a4, Efix32BoundRect* a5, EKeySig const& a6) const;
    unknown_return_t mdraw(short a1, unsigned short a2, ENIGMASTATE const& a3, TIMESIG const& a4, EKeySig const& a5, MDRAW_TIE_INFO const* a6, StaffSpecRangeList* a7);
    unknown_return_t operator=(STGRAF const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(STGRAF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(STGRAF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(STGRAF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(STGRAF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(STGRAF, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
