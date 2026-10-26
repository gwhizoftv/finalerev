# CHRDPROC.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 159 of 635 · previous: [DCDCARAT.CPP](158-DCDCARAT.CPP.md) · next: [LOGINPLA.CPP](160-LOGINPLA.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002e58b8` |
| End (exclusive) | `0x1002e93ac` |
| Bytes | 15,092 |
| Functions | 69 (69 names) |
| Static initializer | `__GLOBAL__sub_I_CHRDPROC.CPP` at `0x1002e915c`, 592 bytes |
| Types | static initializer 1, global variable initializer 1, method 51, operator 1, namespace function 4, C++ function 2, C function 4, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 73 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 59, file-local 10 |
| Main owners | `MultiStaffInstGroup` 28, `edlg::BRACKETSTUFF` 10, (unqualified) 8, `escrb::ScrbList` 5, `edlg` 4 |
| Cold parts at the end of the code | 4 (172 bytes) |
| Signatures | parameter types for 65, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, function-local static 3, typeinfo 1, typeinfo name 1 |
| Data bytes | 66 exact, plus at most 882 more |
| Exception tables | 10 (440 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e58b8` | 116 | method | hidden | `MultiStaffInstGroup::LoadMultiStaffInstGroup(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e592c` | 200 | method | hidden | `MultiStaffInstGroup::SaveMultiStaffInstGroup(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e59f4` | 56 | method | hidden | `MultiStaffInstGroup::IsEmpty() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5a2c` | 44 | method | hidden | `MultiStaffInstGroup::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5a58` | 44 | method | hidden | `MultiStaffInstGroup::AddStaff(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5a84` | 56 | method | hidden | `MultiStaffInstGroup::RemoveStaff(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5abc` | 64 | method | hidden | `MultiStaffInstGroup::ContainsStaff(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5afc` | 48 | method | hidden | `MultiStaffInstGroup::CountStaves() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5b2c` | 128 | operator | hidden | `MultiStaffInstGroup::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5bac` | 152 | method | hidden | `MultiStaffInstGroup::FindMultiStaffInstGroup(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5c44` | 96 | method | hidden | `MultiStaffInstGroup::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5ca4` | 104 | method | hidden | `MultiStaffInstGroup::FindMultiStaffInstGroupWithStaffGroup(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5d0c` | 40 | method | hidden | `MultiStaffInstGroup::GetNewGroupID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5d34` | 148 | method | hidden | `MultiStaffGroupID::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5dc8` | 96 | method | hidden | `MultiStaffInstGroup::SweepBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5e28` | 156 | method | hidden | `MultiStaffInstGroup::RecalcStaffGroupIDForAllParts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5ec4` | 548 | method | hidden | `MultiStaffInstGroup::RecalcStaffGroupID(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e60e8` | 116 | method | hidden | `MultiStaffInstGroup::RecalcAllStaffGroupIDsForPart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e615c` | 260 | method | hidden | `MultiStaffInstGroup::CalculateSlotRange(IULIST const&, short&, short&) const` | — | 1. `IULIST const&`<br>2. `short&`<br>3. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6260` | 528 | method | hidden | `MultiStaffInstGroup::GetStaffGroupsForMeasRange(MeasRange, FinVector<short>&, bool, bool) const` | — | 1. `MeasRange`<br>2. `FinVector<short>&`<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6470` | 164 | method | hidden | `MultiStaffInstGroup::GetTopIUMasterSlot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6514` | 132 | method | hidden | `MultiStaffInstGroup::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6598` | 100 | method | hidden | `MultiStaffInstGroup::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e65fc` | 128 | method | hidden | `MultiStaffInstGroup::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e667c` | 52 | method | hidden | `MultiStaffInstGroup::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e66b0` | 112 | method | hidden | `MultiStaffInstGroup::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6720` | 112 | method | hidden | `MultiStaffInstGroup::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6790` | 344 | method | hidden | `MultiStaffInstGroup::UpdateStaffNums(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>)` | — | 1. `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e68e8` | 196 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&)` | — | 1. `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e69ac` | 152 | method | hidden | `MultiStaffInstGroup::DeleteUnused()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6a44` | 24 | method | hidden | `MultiStaffGroupID::LoadMultiStaffGroupID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6a5c` | 20 | method | hidden | `MultiStaffGroupID::SaveMultiStaffGroupID(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6a70` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_hint_unique_key_args<short, std::__1::pair<short const, short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, short const&, std::__1::pair<short const, short> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>`<br>2. `short const&`<br>3. `std::__1::pair<short const, short> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e6af4` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__find_equal<short>(std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e6c34` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__find_equal<short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e6c9c` | 220 | method | hidden | `escrb::ScrbList::DeleteShortNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6d78` | 272 | method | hidden | `escrb::ScrbList::DeleteDuplicateNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6e88` | 176 | method | hidden | `escrb::ScrbList::DeleteNotesAfterMeasureEnd(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6f38` | 464 | method | hidden | `escrb::ScrbList::ExpandMinimums()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7108` | 244 | method | hidden | `escrb::ScrbList::RemoveSmallNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e71fc` | 1,132 | C++ function | hidden | `DoSpecialPartExtraction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7668` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7678` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7688` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7690` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7698` | 104 | namespace function | hidden | `edlg::BracketDialog(EWND, BRACKSPEC*, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `BRACKSPEC*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7700` | 80 | namespace function | file-local | `edlg::BracketBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7750` | 584 | method | hidden | `edlg::BRACKETSTUFF::BracketBoxProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7998` | 412 | method | hidden | `edlg::BRACKETSTUFF::InitBracketDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7b34` | 292 | method | hidden | `edlg::BRACKETSTUFF::ExtractBracketSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7c58` | 220 | method | hidden | `edlg::BRACKETSTUFF::AddBracket()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7d34` | 308 | method | hidden | `edlg::BRACKETSTUFF::DeleteBracket()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7e68` | 196 | method | hidden | `edlg::BRACKETSTUFF::DoBracketNumberText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7f2c` | 340 | method | hidden | `edlg::BRACKETSTUFF::InstallBracketSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8080` | 128 | method | hidden | `edlg::BRACKETSTUFF::UpdateBracketNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8100` | 212 | method | hidden | `edlg::BRACKETSTUFF::InitBracket(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e81d4` | 356 | method | hidden | `edlg::BRACKETSTUFF::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8338` | 88 | namespace function | hidden | `edlg::SelectBracketDialog(EWND, BracketType)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `BracketType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8390` | 440 | namespace function | file-local | `edlg::SelectBracketBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8548` | 232 | C++ function | hidden | `DrawBracketInBox(EHRECT const&, BracketType)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `BracketType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8630` | 64 | method | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8670` | 516 | method | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::OnNoClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8874` | 556 | method | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::OnYesClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8aa0` | 104 | method | hidden | `fcdlg::ConfirmPromptPropertyPageLayout::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8b08` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e8b3c` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8bf4` | 668 | method | hidden | `ChordAssign::chordproc(short, short, short, int, int, int, eplay::PLAYRESTART&, eplay::PLAYMODE, EKeySig const&, MeasRange const&) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `eplay::PLAYRESTART&`<br>8. `eplay::PLAYMODE`<br>9. `EKeySig const&`<br>10. `MeasRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8e90` | 716 | method | hidden | `ChordAssign::chordcalc(short*, short, bool, EKeySig const&) const` | — | 1. `short*`<br>2. `short`<br>3. `bool`<br>4. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e915c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CHRDPROC.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:159` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0c864` | 36 | cold clone | file-local | `DoSpecialPartExtraction() (.cold.1)`<br>part of `0x1002e71fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002e71fc; range-inference:159` |
| `0x100b0c888` | 36 | cold clone | file-local | `DoSpecialPartExtraction() (.cold.2)`<br>part of `0x1002e71fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002e71fc; range-inference:159` |
| `0x100b0c8ac` | 36 | cold clone | file-local | `DoSpecialPartExtraction() (.cold.3)`<br>part of `0x1002e71fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002e71fc; range-inference:159` |
| `0x100b0c8d0` | 64 | cold clone | file-local | `edlg::BRACKETSTUFF::InitBracket(short) (.cold.1)`<br>part of `0x1002e8100` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002e8100; range-inference:159` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e3fc` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::ConfirmPromptPropertyPageLayout` | most functions of `fcdlg::ConfirmPromptPropertyPageLayout` are here |  | `N5fcdlg31ConfirmPromptPropertyPageLayoutE` |
| `0x102887568` | ≤ 6 | `__TEXT,__ustring` | function-local static | file-local | `ChordAssign::chordcalc(short*, short, bool, EKeySig const&) const::DefaultMajorChord` | static in `ChordAssign::chordcalc(short*, short, bool, EKeySig const&) const` | 1 function (`ChordAssign::chordcalc`) |  |
| `0x10288756e` | ≤ 388 | `__TEXT,__ustring` | function-local static | file-local | `ChordAssign::chordcalc(short*, short, bool, EKeySig const&) const::DefaultMinorChord` | static in `ChordAssign::chordcalc(short*, short, bool, EKeySig const&) const` | 11 functions (`ChordAssign::chordcalc`, `__GLOBAL__sub_I_FontOffsetsOverride.cpp`, …) |  |
| `0x1028e0410` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::ConfirmPromptPropertyPageLayout` | most functions of `fcdlg::ConfirmPromptPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1029ebfc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ebfd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebfe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ec118` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHRDPROC.CPP`) | zero-filled |
| `0x1029ec130` | ≤ 128 | `__DATA,__bss` | function-local static | file-local | `ChordAssign::chordproc(short, short, short, int, int, int, eplay::PLAYRESTART&, eplay::PLAYMODE, EKeySig const&, MeasRange const&) const::chordkeys` | static in `ChordAssign::chordproc(short, short, short, int, int, int, eplay::PLAYRESTART&, eplay::PLAYMODE, EKeySig const&, MeasRange const&) const` | 1 function (`ChordAssign::chordproc`) | zero-filled |
