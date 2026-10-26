# ARTIC.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 582 of 635 · previous: [ChordSuffixPlayMarkup.cpp](581-ChordSuffixPlayMarkup.cpp.md) · next: [PQUEUE.CPP](583-PQUEUE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009ab6c8` |
| End (exclusive) | `0x1009b3ef4` |
| Bytes | 34,860 |
| Functions | 212 (213 names) |
| Static initializer | `__GLOBAL__sub_I_ARTIC.CPP` at `0x1009b38a4`, 1,616 bytes |
| Types | static initializer 1, constructor 15, destructor 7, method 158, qualified function 4, C++ function 6, library 21 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 214 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 200, file-local 12 |
| Main owners | `eedit::ArticDefEdit` 90, `ArticAssign` 52, `ArticDefBase` 13, `ArticDefLib` 9, (unqualified) 7 |
| Cold parts at the end of the code | 2 (128 bytes) |
| Signatures | parameter types for 212, return types for 28; see [record layouts](record-layouts.md) |
| Data placed here | 44 objects: file-local static 23, global 6, qualified variable 2, static member 1, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 780 exact, plus at most 496 more |
| Exception tables | 27 (804 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009ab6c8` | 128 | library | file-local | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::map(std::initializer_list<std::__1::pair<int const, std::__1::pair<int, int>>>, std::__1::less<int> const&)` | — | 1. `std::initializer_list<std::__1::pair<int const, std::__1::pair<int, int>>>`<br>2. `std::__1::less<int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab748` | 40 | library | file-local | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab770` | 40 | library | file-local | `std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab798` | 72 | library | file-local | `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>::pair<FinUString const&, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>&, false>(FinUString const&, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab7e0` | 40 | library | file-local | `std::__1::map<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>, std::__1::less<FinUString>, std::__1::allocator<std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab808` | 12 | C++ function | hidden | `GetEnhanceArtics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab814` | 12 | C++ function | hidden | `SetEnhanceArtics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab820` | 12 | C++ function | hidden | `GetShowEnhanceArticsPrompt()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab82c` | 12 | C++ function | hidden | `SetShowEnhanceArticsPrompt(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab838` | 96 | constructor | hidden | `ArticDefBase::ArticDefBase(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab898` | 68 | method | hidden | `ArticDefBase::LoadArticulation(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab8dc` | 96 | constructor | hidden | `ArticDefBase::ArticDefBase(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab93c` | 16 | method | hidden | `ArticDefBase::ExistArticulation(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab94c` | 92 | method | hidden | `ArticDefBase::SweepArticulations(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ab9a8` | 92 | method | hidden | `ArticDefBase::SweepArticulationsBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba04` | 20 | method | hidden | `ArticDefBase::DetermineDefaultHorzOffset(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba18` | 24 | method | hidden | `ArticDefBase::DetermineDefaultVertOffset(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba30` | 108 | method | hidden | `ArticDefBase::IsRefPointAbove_25_6(ForceStemStatus, bool, ArticAssign const&) const` | — | 1. `ForceStemStatus`<br>2. `bool`<br>3. `ArticAssign const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aba9c` | 12 | method | hidden | `ArticAssign::IsOverridePlacement() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abaa8` | 12 | method | hidden | `ArticAssign::IsAboveEntry() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abab4` | 40 | method | hidden | `ArticDefBase::IsRefPointOnStemSide(ForceStemStatus, bool, ArticAssign const&, bool) const` | — | 1. `ForceStemStatus`<br>2. `bool`<br>3. `ArticAssign const&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abadc` | 152 | method | hidden | `ArticDefBase::IsRefPointAbove(ForceStemStatus, bool, ArticAssign const&, bool) const` | — | 1. `ForceStemStatus`<br>2. `bool`<br>3. `ArticAssign const&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abb74` | 376 | method | hidden | `ArticDefBase::StackContainsStemSideArticsThatCenterButNotOnStems(ForceStemStatus, bool, ArticAssign const&, int, bool) const` | — | 1. `ForceStemStatus`<br>2. `bool`<br>3. `ArticAssign const&`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abcec` | 24 | method | hidden | `ArticAssign::LoadArticAssign(int, short, short*)` | — | 1. `int`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abd04` | 48 | method | hidden | `ArticDefBase::ArticIsStackable(ArticAssign const&) const` | — | 1. `ArticAssign const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abd34` | 12 | method | hidden | `ArticAssign::GetNeverStack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abd40` | 948 | C++ function | hidden | `operator==(ArticDefBase::ArticData const&, ArticDefBase::ArticData const&)` | — | 1. `ArticDefBase::ArticData const&`<br>2. `ArticDefBase::ArticData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac0f4` | 24 | method | hidden | `eedit::ArticDefEdit::SaveArticulation(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac10c` | 20 | method | hidden | `eedit::ArticDefEdit::DeleteArticulation(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac120` | 380 | method | hidden | `eedit::ArticDefEdit::SwapArticulation(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac29c` | 40 | method | hidden | `eedit::ArticDefEdit::GetNewArticCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac2c4` | 256 | method | hidden | `eedit::ArticDefEdit::ReplaceLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac3c4` | 608 | method | hidden | `eedit::ArticDefEdit::DuplicateArticulation(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac624` | 8 | method | hidden | `eedit::ArticDefEdit::SetShapeMain(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac62c` | 8 | method | hidden | `eedit::ArticDefEdit::SetShapeAlt(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac634` | 256 | method | hidden | `eedit::ArticDefEdit::ModifyLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac734` | 140 | method | hidden | `eedit::ArticDefEdit::DeleteLibraryElementAndClose(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac7c0` | 204 | method | hidden | `eedit::ArticDefEdit::SearchLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac88c` | 164 | method | hidden | `ArticAssign::SweepArticAssigns(int&, short&)` | — | 1. `int&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac930` | 108 | constructor | hidden | `ArticAssign::ArticAssign(int, short)` | none (constructor) | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac99c` | 28 | method | hidden | `ArticAssign::SaveArticAssign(int, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac9b8` | 8 | method | hidden | `eedit::ArticDefEdit::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac9c0` | 320 | method | hidden | `eedit::ArticDefEdit::DeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acb00` | 36 | method | hidden | `ArticAssign::DeleteArticAssign(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acb24` | 280 | method | hidden | `eedit::ArticDefEdit::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acc3c` | 180 | method | hidden | `eedit::ArticDefEdit::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009accf0` | 284 | method | hidden | `eedit::ArticDefEdit::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ace0c` | 264 | method | hidden | `eedit::ArticDefEdit::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acf14` | 280 | method | hidden | `eedit::ArticDefEdit::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad02c` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontIDMain(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad034` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontIDAlt(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad03c` | 168 | method | hidden | `eedit::ArticDefEdit::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad0e4` | 180 | method | hidden | `eedit::ArticDefEdit::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad198` | 264 | method | hidden | `eedit::ArticDefEdit::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad2a0` | 372 | method | hidden | `eedit::ArticDefEdit::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad414` | 28 | method | hidden | `eedit::ArticDefEdit::SetEnigmaFontMain(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad430` | 28 | method | hidden | `eedit::ArticDefEdit::SetEnigmaFontAlt(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad44c` | 404 | method | hidden | `eedit::ArticDefEdit::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad5e0` | 988 | method | hidden | `eedit::ArticDefEdit::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad9bc` | 764 | method | hidden | `eedit::ArticDefEdit::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adcb8` | 232 | method | hidden | `eedit::ArticDefEdit::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adda0` | 220 | method | hidden | `eedit::ArticDefEdit::FixIncompleteArticulationDefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ade7c` | 200 | constructor | hidden | `eedit::ArticDefEdit::ArticDefEdit(ArticDef_Pre2012v63 const&, bool)` | none (constructor) | 1. `ArticDef_Pre2012v63 const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adf44` | 144 | method | hidden | `eedit::ArticDefEdit::EncodeToUnicode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adfd4` | 132 | method | hidden | `eedit::ArticDefEdit::ConvertArticsWithMaintainedPlacement_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae058` | 184 | method | hidden | `eedit::ArticDefEdit::SetCenterOnStemFlagForStemCenteredArtics_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae110` | 832 | method | hidden | `eedit::ArticDefEdit::ConvertArticAssignPositioningForEntry_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae450` | 204 | method | hidden | `eedit::ArticDefEdit::ClearHorzHandleOffsetForCenteredAndShapeArtics_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae51c` | 1,068 | method | hidden | `eedit::ArticDefEdit::ConvertTremolos_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae948` | 160 | method | hidden | `eedit::ArticDefEdit::ConvertArticsWithMaintainedPlacement_26_1()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae9e8` | 448 | method | hidden | `ArticAssign::ConvertStemSideCenteringForEntry_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aeba8` | 504 | method | hidden | `ArticAssign::ConvertAboveNoteArticsForEntry_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aeda0` | 84 | C++ function | file-local | `ArticIsStemCenteredChar(ArticDefBase const&)` | — | 1. `ArticDefBase const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aedf4` | 28 | method | hidden | `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aee10` | 28 | method | hidden | `eedit::ArticDefEdit::ConvertArticsWithEnhancedPlacement_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aee2c` | 200 | method | hidden | `eedit::ArticDefEdit::EnhanceTremoloDefs_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aeef4` | 364 | method | hidden | `eedit::ArticDefEdit::EnhanceTremoloDef_25_6(eedit::ArticDefEdit&)` | — | 1. `eedit::ArticDefEdit&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af060` | 196 | library | file-local | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::map(std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>> const&)` | — | 1. `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009af124` | 52 | library | hidden | `std::__1::map<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>, std::__1::less<FinUString>, std::__1::allocator<std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::at(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009af158` | 84 | library | hidden | `std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>>::at(unsigned int const&)` | — | 1. `unsigned int const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009af1ac` | 276 | method | hidden | `ArticAssign::ConvertVertOffsetOnRest_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af2c0` | 364 | method | hidden | `ArticAssign::ConvertVertOffsetForReverseStem_25_6(double const&, edraw::ENTREPORT const&, edraw::IMTREPORT const&)` | — | 1. `double const&`<br>2. `edraw::ENTREPORT const&`<br>3. `edraw::IMTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af42c` | 8 | method | hidden | `eedit::ArticDefEdit::SetX_Main(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af434` | 8 | method | hidden | `eedit::ArticDefEdit::SetX_Alt(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af43c` | 632 | method | hidden | `eedit::ArticDefEdit::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int const&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af6b4` | 688 | method | hidden | `eedit::ArticDefEdit::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af964` | 12 | method | hidden | `eedit::ArticDefEdit::SetCharMain(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af970` | 12 | method | hidden | `eedit::ArticDefEdit::SetCharAlt(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af97c` | 100 | method | hidden | `eedit::ArticDefEdit::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af9e0` | 72 | method | hidden | `eedit::ArticDefEdit::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afa28` | 96 | method | hidden | `eedit::ArticDefEdit::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afa88` | 96 | method | hidden | `eedit::ArticDefEdit::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afae8` | 644 | qualified function | hidden | `ArticDef_Pre2012v63::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afd6c` | 244 | qualified function | hidden | `ArticDef_Pre2012v63::CopyLibIncidentData(short, OTHERBLOCK const&)` | — | 1. `short`<br>2. `OTHERBLOCK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afe60` | 80 | qualified function | hidden | `ArticDef_Pre2012v63::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afeb0` | 216 | qualified function | hidden | `ArticDef_Pre2012v63::ReverseBytesIncident(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aff88` | 20 | method | hidden | `ArticAssign::LogInciToPhysInci(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aff9c` | 128 | method | hidden | `ArticAssign::LoadArticAssign(int, short, short, short*)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b001c` | 556 | method | hidden | `ArticAssign::SaveArticAssign(int, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0248` | 24 | method | hidden | `ArticAssign::CreateDetailKey(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0260` | 12 | method | hidden | `ArticAssign::GetAvoidSlur() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b026c` | 332 | method | hidden | `ArticAssign::SetLinkStateNone(int, short, LINK_ITEMS_TYPE)` | — | 1. `int`<br>2. `short`<br>3. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b03b8` | 184 | method | hidden | `ArticAssign::ClearManualAdj()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0470` | 32 | method | hidden | `ArticAssign::SetAvoidSlur(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0490` | 32 | method | hidden | `ArticAssign::SetOverridePlacement(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b04b0` | 32 | method | hidden | `ArticAssign::SetNeverStack(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b04d0` | 96 | method | hidden | `ArticAssign::UpdateLastUsedMetaKey() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0530` | 104 | method | hidden | `ArticAssign::CreateArticAssign(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0598` | 20 | method | hidden | `ArticAssign::DeleteArticAssigns(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b05ac` | 32 | method | hidden | `ArticAssign::ExistArticAssign(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b05cc` | 160 | method | hidden | `ArticAssign::SweepArticAssignsBack(int&, short&)` | — | 1. `int&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b066c` | 32 | method | hidden | `ArticAssign::SetAboveEntry(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b068c` | 196 | method | hidden | `ArticAssign::GetLinkState(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0750` | 208 | method | hidden | `ArticAssign::SetLinkStateAll(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0820` | 68 | method | hidden | `ArticAssign::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0864` | 196 | method | hidden | `ArticAssign::DeleteOrphanedArticAssignments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0928` | 244 | method | hidden | `ArticAssign::SetArticDefAndFlagsToMatch(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0a1c` | 144 | method | hidden | `ArticAssign::IsRefPointAbove(edraw::ENTREPORT const&) const` | — | 1. `edraw::ENTREPORT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0aac` | 104 | method | hidden | `ArticAssign::SetStackFromMenuID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0b14` | 252 | method | hidden | `ArticAssign::RecalcOffsetToNewRefPoint(bool, edraw::ENTREPORT const&, short)` | — | 1. `bool`<br>2. `edraw::ENTREPORT const&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0c10` | 508 | method | hidden | `ArticAssign::CalcDistanceBetweenArticRefPointsAndEntryRect(double&, double&, edraw::ENTREPORT const&, short) const` | — | 1. `double&`<br>2. `double&`<br>3. `edraw::ENTREPORT const&`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0e0c` | 156 | constructor | hidden | `edraw::ArticDefDraw::ArticDefDraw(short, edraw::EntryDataForArticDraw const&)` | none (constructor) | 1. `short`<br>2. `edraw::EntryDataForArticDraw const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0ea8` | 284 | method | hidden | `ArticAssign::CalcStaticCenteringTotalOffset_Pre_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0fc4` | 612 | method | hidden | `ArticAssign::CalcDynamicCenteringOffset_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1228` | 100 | method | hidden | `ArticAssign::ConvertForStemCentering_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b128c` | 628 | method | hidden | `ArticAssign::CalcDynamicCenteringOffset_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1500` | 232 | method | hidden | `ArticAssign::ConvertForStemSideWhenMultipleLayers_26_1(edraw::ENTREPORT const&)` | — | 1. `edraw::ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b15e8` | 4 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b15ec` | 4 | destructor | hidden | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b15f0` | 1,028 | method | hidden | `ArticAssign::CalcArticIsAboveEntry_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b19f4` | 408 | method | hidden | `ArticAssign::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int const&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1b8c` | 528 | method | hidden | `ArticAssign::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1d9c` | 20 | method | hidden | `ArticAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1db0` | 52 | method | hidden | `ArticAssign::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1de4` | 128 | method | hidden | `ArticAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1e64` | 128 | method | hidden | `ArticAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1ee4` | 172 | method | hidden | `ArticAssign::ShouldDoStemSideCenteringConversion_26_1(edraw::ENTREPORT const&)` | — | 1. `edraw::ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1f90` | 96 | method | hidden | `ArticAssign::ShouldDoAboveNoteConversion_26_1()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1ff0` | 340 | method | hidden | `ArticAssign::ClearAllArticAssignAdjustments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2144` | 100 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b21a8` | 312 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw(int, int, int, int, bool, bool, short, STEMTYPE, short, short, short, int, int, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, ForceStemStatus)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>7. `short`<br>8. `STEMTYPE`<br>9. `short`<br>10. `short`<br>11. `short`<br>12. `int`<br>13. `int`<br>14. `Efix32BoundRect const&`<br>15. `Efix32BoundRect const&`<br>16. `FinVector<Efix32BoundRect> const&`<br>17. `FinVector<Efix32BoundRect> const&`<br>18. `std::__1::pair<double, double> const&`<br>19. `bool`<br>20. `bool`<br>21. `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&`<br>22. `Efix32BoundRect const&`<br>23. `ForceStemStatus` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b22e0` | 116 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw(int, int, int, int, bool, bool, short, STEMTYPE, short, short, short, int, int, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, ForceStemStatus)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>7. `short`<br>8. `STEMTYPE`<br>9. `short`<br>10. `short`<br>11. `short`<br>12. `int`<br>13. `int`<br>14. `Efix32BoundRect const&`<br>15. `Efix32BoundRect const&`<br>16. `FinVector<Efix32BoundRect> const&`<br>17. `FinVector<Efix32BoundRect> const&`<br>18. `std::__1::pair<double, double> const&`<br>19. `bool`<br>20. `bool`<br>21. `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&`<br>22. `Efix32BoundRect const&`<br>23. `ForceStemStatus` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2354` | 80 | constructor | hidden | `edraw::ArticDefDraw::ArticDefDraw(edraw::EntryDataForArticDraw const&)` | none (constructor) | 1. `edraw::EntryDataForArticDraw const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b23a4` | 68 | constructor | hidden | `ArticDefLib::ArticDefLib()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b23e8` | 140 | constructor | hidden | `ArticDefLib::ArticDefLib(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2474` | 104 | constructor | hidden | `ArticDefLib::ArticDefLib(ArticDefLib const&)` | none (constructor) | 1. `ArticDefLib const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b24dc` | 4 | destructor | hidden | `ArticDefLib::~ArticDefLib()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b24e0` | 4 | destructor | hidden | `ArticDefLib::~ArticDefLib()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b24e4` | 360 | method | hidden | `ArticDefLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b264c` | 728 | method | hidden | `ArticDefLib::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2924` | 88 | method | hidden | `ArticDefLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b297c` | 104 | method | hidden | `ArticDefLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b29e4` | 44 | constructor | hidden | `ArticDefLib_Pre2k7b5::ArticDefLib_Pre2k7b5()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2a10` | 60 | constructor | hidden | `ArticDefLib_Pre2k7b5::ArticDefLib_Pre2k7b5(ArticDefLib_Pre2k7b5 const&)` | none (constructor) | 1. `ArticDefLib_Pre2k7b5 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2a4c` | 4 | destructor | hidden | `ArticDefLib_Pre2k7b5::~ArticDefLib_Pre2k7b5()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2a50` | 4 | destructor | hidden | `ArticDefLib_Pre2k7b5::~ArticDefLib_Pre2k7b5()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2a54` | 224 | method | hidden | `ArticDefLib_Pre2k7b5::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2b34` | 668 | method | hidden | `ArticDefLib_Pre2k7b5::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2dd0` | 76 | method | hidden | `ArticDefLib_Pre2k7b5::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e1c` | 16 | method | hidden | `eedit::ArticDefEdit::SetCharMain(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e2c` | 16 | method | hidden | `eedit::ArticDefEdit::SetCharAlt(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e3c` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontSizeMain(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e44` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontEfxMain(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e4c` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontSizeAlt(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e54` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontEfxAlt(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e5c` | 20 | method | hidden | `eedit::ArticDefEdit::SetAutoVertPosMode(ArticVertPosMode)` | — | 1. `ArticVertPosMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e70` | 48 | method | hidden | `eedit::ArticDefEdit::SetCopyMode(ArticCopyMode)` | — | 1. `ArticCopyMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ea0` | 52 | method | hidden | `eedit::ArticDefEdit::SetSlurInteractionMode(ArticSlurInteractionMode)` | — | 1. `ArticSlurInteractionMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ed4` | 32 | method | hidden | `eedit::ArticDefEdit::SetUseTopNote(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ef4` | 32 | method | hidden | `eedit::ArticDefEdit::SetAutoHorzPos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f14` | 32 | method | hidden | `eedit::ArticDefEdit::SetAutoStack(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f34` | 32 | method | hidden | `eedit::ArticDefEdit::SetAutoVertPos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f54` | 32 | method | hidden | `eedit::ArticDefEdit::SetOutsideStaff(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f74` | 32 | method | hidden | `eedit::ArticDefEdit::SetPrintingEnabled(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f94` | 32 | method | hidden | `eedit::ArticDefEdit::SetUseAltCharAbove(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2fb4` | 32 | method | hidden | `eedit::ArticDefEdit::SetUseAltCharBelow(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2fd4` | 32 | method | hidden | `eedit::ArticDefEdit::SetDoPlayback(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ff4` | 32 | method | hidden | `eedit::ArticDefEdit::SetAmpIsPercent(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3014` | 32 | method | hidden | `eedit::ArticDefEdit::SetStartIsPercent(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3034` | 32 | method | hidden | `eedit::ArticDefEdit::SetDurationIsPercent(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3054` | 32 | method | hidden | `eedit::ArticDefEdit::SetMainIsShape(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3074` | 32 | method | hidden | `eedit::ArticDefEdit::SetAltIsShape(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3094` | 20 | method | hidden | `eedit::ArticDefEdit::SetAvoidStaffLines(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30a8` | 32 | method | hidden | `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30c8` | 8 | method | hidden | `eedit::ArticDefEdit::SetDefVertPos(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30d0` | 8 | method | hidden | `eedit::ArticDefEdit::SetY_Main(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30d8` | 8 | method | hidden | `eedit::ArticDefEdit::SetY_Alt(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30e0` | 8 | method | hidden | `eedit::ArticDefEdit::SetStartTopNote(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30e8` | 8 | method | hidden | `eedit::ArticDefEdit::SetStartBottomNote(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30f0` | 8 | method | hidden | `eedit::ArticDefEdit::SetDurationTopNote(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30f8` | 8 | method | hidden | `eedit::ArticDefEdit::SetDurationBottomNote(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3100` | 8 | method | hidden | `eedit::ArticDefEdit::SetAmpTopNote(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3108` | 8 | method | hidden | `eedit::ArticDefEdit::SetAmpBottomNote(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3110` | 8 | method | hidden | `eedit::ArticDefEdit::SetDistanceFromStemEnd(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3118` | 8 | method | hidden | `eedit::ArticDefEdit::SetRawFlag1(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3120` | 8 | method | hidden | `eedit::ArticDefEdit::SetRawFlag2(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3128` | 20 | destructor | hidden | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b313c` | 84 | library | hidden | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::at(int const&) const` | — | 1. `int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3190` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b31d8` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3204` | 116 | destructor | hidden | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3278` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__emplace_hint_unique_key_args<FinUString, std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, FinUString const&, std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3308` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__construct_node<std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&>(std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b336c` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b33c8` | 72 | library | hidden | `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>::pair(std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&)` | — | 1. `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3410` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3468` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b364c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::_DetachedTreeCache::__advance()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b36ac` | 164 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long> std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__emplace_multi<std::__1::pair<int const, std::__1::pair<int, int>> const&>(std::__1::pair<int const, std::__1::pair<int, int>> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>` | 1. `std::__1::pair<int const, std::__1::pair<int, int>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3750` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b3820` | 132 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::vector(std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&)` | — | 1. `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b38a4` | 1,616 | static initializer | file-local | `__GLOBAL__sub_I_ARTIC.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:582` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1e3d0` | 64 | cold clone | file-local | `__GLOBAL__sub_I_ARTIC.CPP.cold.1`<br>part of `0x1009b38a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009b38a4; range-inference:582` |
| `0x100b1e410` | 64 | cold clone | file-local | `__GLOBAL__sub_I_ARTIC.CPP.cold.2`<br>part of `0x1009b38a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009b38a4; range-inference:582` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878638` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for eedit::ArticDefEdit` | most functions of `eedit::ArticDefEdit` are here |  | `N5eedit12ArticDefEditE` |
| `0x102878652` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ArticDefLib` | most functions of `ArticDefLib` are here |  | `11ArticDefLib` |
| `0x102878660` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ArticDefLib_Pre2k7b5` | most functions of `ArticDefLib_Pre2k7b5` are here |  | `20ArticDefLib_Pre2k7b5` |
| `0x102878677` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::EntryDataForArticDraw` | most functions of `edraw::EntryDataForArticDraw` are here |  | `N5edraw21EntryDataForArticDrawE` |
| `0x10290cb28` | 440 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eedit::ArticDefEdit` | virtual functions of `eedit::ArticDefEdit` are in this file | 37 functions (`FinaleTestArticAvoidsSlurTest::run`, `FinaleTestArticAvoidsStaffTest::run`, …) | 1 group, 53 slots; see Classes |
| `0x10290cce0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::EntryDataForArticDraw` | used by code in this file only | 5 functions (`ArticAssign::CalcDynamicCenteringOffset_25_6`, `ArticAssign::CalcDynamicCenteringOffset_26_1`, …) | 1 group, 2 slots; see Classes |
| `0x10290cd00` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ArticDefLib` | used by code in this file only | 4 functions (`ArticDefLib::ArticDefLib`, `ArticDefLib::ArticDefLib`, …) | 1 group, 6 slots; see Classes |
| `0x10290cd40` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ArticDefLib_Pre2k7b5` | used by code in this file only | 3 functions (`ArticDefLib_Pre2k7b5::ArticDefLib_Pre2k7b5`, `ArticDefLib_Pre2k7b5::ArticDefLib_Pre2k7b5`, …) | 1 group, 6 slots; see Classes |
| `0x10290cd80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for eedit::ArticDefEdit` | most functions of `eedit::ArticDefEdit` are here |  | single base: `ArticDefBase` (public) |
| `0x10290cd98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ArticDefLib` | most functions of `ArticDefLib` are here | 2 functions (`ReadLibData`, `PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290cdb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ArticDefLib_Pre2k7b5` | most functions of `ArticDefLib_Pre2k7b5` are here | 2 functions (`ReadLibData`, `PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290cdc8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::EntryDataForArticDraw` | most functions of `edraw::EntryDataForArticDraw` are here |  | no base |
| `0x10295aa28` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gEnhanceArtics` | used only by code in this file | 2 functions (`GetEnhanceArtics`, `SetEnhanceArtics`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295aa29` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gShowEnhanceArticsPrompts` | used only by code in this file | 2 functions (`GetShowEnhanceArticsPrompt`, `SetShowEnhanceArticsPrompt`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295aa2a` | ≤ 6 | `__DATA,__data` | qualified variable | hidden | `ArticDefLib_Pre2k7b5::incident` | used by code in this file only | 2 functions (`ArticDefLib_Pre2k7b5::ReadLibRecord`, `ArticDefLib_Pre2k7b5::ReadLibDependencies`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b9a360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a3a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a3b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a3d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a3e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a3f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc7468` | ≤ 24 | `__DATA,__common` | global | hidden | `_maestroTremAttribs` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::EnhanceTremoloDef_25_6`, `__GLOBAL__sub_I_ARTIC.CPP`) | zero-filled |
| `0x102bc7480` | ≤ 24 | `__DATA,__common` | global | hidden | `_jazzTremAttribs` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`) | zero-filled |
| `0x102bc7498` | ≤ 24 | `__DATA,__common` | global | hidden | `_engraverTremAttribs` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`) | zero-filled |
| `0x102bc74b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_broadwayTremAttribs` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ARTIC.CPP`) | zero-filled |
| `0x102bc74c8` | ≤ 24 | `__DATA,__common` | global | hidden | `_charToTremType` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::EnhanceTremoloDef_25_6`, `__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102bc74e0` | ≤ 24 | `__DATA,__common` | global | hidden | `_fontNameToTremAttribs` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::EnhanceTremoloDef_25_6`, `__GLOBAL__sub_I_ARTIC.CPP`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102bc74f8` | ≤ 2 | `__DATA,__common` | static member | hidden | `ArticAssign::s_foundArticDef` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 269) | 3 functions (`ArticAssign::ResetFoundArticDefFlag`, `ArticAssign::SetArticDef`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc74fa` | ≤ 6 | `__DATA,__common` | qualified variable | hidden | `ArticDefLib_Pre2k7b5::oldArticID` | used by code in this file only | 2 functions (`ArticDefLib_Pre2k7b5::ReadLibRecord`, `ArticDefLib_Pre2k7b5::ReadLibDependencies`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `eedit::ArticDefEdit`

Vtable `0x10290cb28`, 440 bytes, 1 group(s), 53 slot(s). Typeinfo: single base: `ArticDefBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `eedit::ArticDefEdit::SetEnigmaFontMain(ENIGMAFONT const&)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 3 | function `eedit::ArticDefEdit::SetEnigmaFontAlt(ENIGMAFONT const&)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 4 | function `eedit::ArticDefEdit::SetCharMain(char)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 5 | function `eedit::ArticDefEdit::SetCharAlt(char)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 6 | function `eedit::ArticDefEdit::SetCharMain(unsigned int)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 7 | function `eedit::ArticDefEdit::SetFontIDMain(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 8 | function `eedit::ArticDefEdit::SetFontSizeMain(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 9 | function `eedit::ArticDefEdit::SetFontEfxMain(unsigned short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 10 | function `eedit::ArticDefEdit::SetCharAlt(unsigned int)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 11 | function `eedit::ArticDefEdit::SetFontIDAlt(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 12 | function `eedit::ArticDefEdit::SetFontSizeAlt(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 13 | function `eedit::ArticDefEdit::SetFontEfxAlt(unsigned short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 14 | function `eedit::ArticDefEdit::SetAutoVertPosMode(ArticVertPosMode)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 15 | function `eedit::ArticDefEdit::SetCopyMode(ArticCopyMode)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 16 | function `eedit::ArticDefEdit::SetSlurInteractionMode(ArticSlurInteractionMode)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 17 | function `eedit::ArticDefEdit::SetUseTopNote(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 18 | function `eedit::ArticDefEdit::SetAutoHorzPos(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 19 | function `eedit::ArticDefEdit::SetAutoStack(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 20 | function `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 21 | function `eedit::ArticDefEdit::SetAutoVertPos(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 22 | function `eedit::ArticDefEdit::SetOutsideStaff(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 23 | function `eedit::ArticDefEdit::SetPrintingEnabled(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 24 | function `eedit::ArticDefEdit::SetUseAltCharAbove(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 25 | function `eedit::ArticDefEdit::SetUseAltCharBelow(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 26 | function `eedit::ArticDefEdit::SetDoPlayback(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 27 | function `eedit::ArticDefEdit::SetAmpIsPercent(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 28 | function `eedit::ArticDefEdit::SetStartIsPercent(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 29 | function `eedit::ArticDefEdit::SetDurationIsPercent(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 30 | function `eedit::ArticDefEdit::SetMainIsShape(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 31 | function `eedit::ArticDefEdit::SetAltIsShape(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 32 | function `eedit::ArticDefEdit::SetAvoidStaffLines(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 33 | function `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(bool)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 34 | function `eedit::ArticDefEdit::SetDefVertPos(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 35 | function `eedit::ArticDefEdit::SetX_Main(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 36 | function `eedit::ArticDefEdit::SetY_Main(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 37 | function `eedit::ArticDefEdit::SetShapeMain(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 38 | function `eedit::ArticDefEdit::SetShapeAlt(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 39 | function `eedit::ArticDefEdit::SetX_Alt(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 40 | function `eedit::ArticDefEdit::SetY_Alt(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 41 | function `eedit::ArticDefEdit::SetStartTopNote(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 42 | function `eedit::ArticDefEdit::SetStartBottomNote(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 43 | function `eedit::ArticDefEdit::SetDurationTopNote(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 44 | function `eedit::ArticDefEdit::SetDurationBottomNote(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 45 | function `eedit::ArticDefEdit::SetAmpTopNote(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 46 | function `eedit::ArticDefEdit::SetAmpBottomNote(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 47 | function `eedit::ArticDefEdit::SetDistanceFromStemEnd(short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 48 | function `eedit::ArticDefEdit::SetRawFlag1(unsigned short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 49 | function `eedit::ArticDefEdit::SetRawFlag2(unsigned short)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 50 | function `eedit::ArticDefEdit::ReadLibRecord(LIBFILE&)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 51 | function `eedit::ArticDefEdit::WriteLibRecord(LIBFILE&) const` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 52 | function `eedit::ArticDefEdit::ReverseBytes()` | [582](582-ARTIC.CPP.md) |

</details>
### `edraw::EntryDataForArticDraw`

Vtable `0x10290cce0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 1 | function `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | [582](582-ARTIC.CPP.md) |

</details>
### `ArticDefLib`

Vtable `0x10290cd00`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ArticDefLib::~ArticDefLib()` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 1 | function `ArticDefLib::~ArticDefLib()` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 2 | function `ArticDefLib::ReadLibRecord(LIBFILE&)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 3 | function `ArticDefLib::WriteLibRecord(LIBFILE&) const` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 4 | function `ArticDefLib::CloneLibPacket() const` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ArticDefLib_Pre2k7b5`

Vtable `0x10290cd40`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ArticDefLib_Pre2k7b5::~ArticDefLib_Pre2k7b5()` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 1 | function `ArticDefLib_Pre2k7b5::~ArticDefLib_Pre2k7b5()` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 2 | function `ArticDefLib_Pre2k7b5::ReadLibRecord(LIBFILE&)` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `ArticDefLib_Pre2k7b5::CloneLibPacket() const` | [582](582-ARTIC.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
