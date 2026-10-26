# BeamAlt.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 309 of 635 · previous: [DELTGFEN.CPP](308-DELTGFEN.CPP.md) · next: [IListMarkup.cpp](310-IListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10055ccf8` |
| End (exclusive) | `0x10056229c` |
| Bytes | 21,924 |
| Functions | 109 (109 names) |
| Static initializer | `__GLOBAL__sub_I_BeamAlt.cpp` at `0x100562050`, 588 bytes |
| Types | static initializer 1, constructor 9, destructor 3, method 72, operator 1, namespace function 1, C++ function 5, C function 9, template instantiation 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 118 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 98, file-local 11 |
| Main owners | `ChordAssign` 39, `BeamAlt` 27, `fcdlg::FCClefOptionsPage` 16, (unqualified) 15, `std::__1` 6 |
| Cold parts at the end of the code | 9 (356 bytes) |
| Signatures | parameter types for 100, return types for 19; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 21, qualified variable 3, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 756 exact, plus at most 396 more |
| Exception tables | 15 (608 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10055ccf8` | 228 | constructor | hidden | `ChordAssign::ChordAssign()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cddc` | 4 | constructor | hidden | `ChordAssign::ChordAssign()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cde0` | 16 | constructor | hidden | `ChordAssign::ChordAssign(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cdf0` | 60 | constructor | hidden | `ChordAssign::ChordAssign(ChordAssign const&)` | none (constructor) | 1. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055ce2c` | 4 | constructor | hidden | `ChordAssign::ChordAssign(ChordAssign const&)` | none (constructor) | 1. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055ce30` | 132 | method | hidden | `ChordAssign::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055ceb4` | 64 | C++ function | hidden | `operator==(ChordAssign const&, ChordAssign const&)` | — | 1. `ChordAssign const&`<br>2. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cef4` | 24 | C++ function | hidden | `operator!=(ChordAssign const&, ChordAssign const&)` | — | 1. `ChordAssign const&`<br>2. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cf0c` | 68 | operator | hidden | `ChordAssign::operator=(ChordAssign const&)` | — | 1. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cf50` | 24 | method | hidden | `ChordAssign::LoadChordAssign(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cf68` | 144 | method | hidden | `ChordAssign::LoadChordAssign(short, short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cff8` | 896 | method | hidden | `ChordAssign::SaveChordAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d378` | 560 | method | hidden | `ChordAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE, bool, bool)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `LINK_ITEMS_TYPE`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d5a8` | 216 | method | hidden | `ChordAssign::CreateChordAssign(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d680` | 104 | method | hidden | `ChordAssign::UpdateLastUsedMetaKey() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d6e8` | 128 | method | hidden | `ChordAssign::CreateChordAssignAndUpdateMeasFlag(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d768` | 72 | method | hidden | `ChordAssign::CopyFromLearnedChord(LearnedChordDef const&)` | — | 1. `LearnedChordDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d7b0` | 52 | method | hidden | `ChordAssign::CopyToLearnedChord(LearnedChordDef&) const` | — | 1. `LearnedChordDef&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d7e4` | 32 | method | hidden | `ChordAssign::SetPlayFretboard(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d804` | 32 | method | hidden | `ChordAssign::SetPlaySuffix(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d824` | 32 | method | hidden | `ChordAssign::SetUseLocalCapo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d844` | 32 | method | hidden | `ChordAssign::SetLocalCapoFretNum(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d864` | 28 | method | hidden | `ChordAssign::SetUseFretFont(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d880` | 24 | method | hidden | `ChordAssign::SetFretGroupInci(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d898` | 308 | method | hidden | `ChordAssign::UseItalicText(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d9cc` | 332 | method | hidden | `ChordAssign::GetLinkState(short, short, short, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055db18` | 48 | method | hidden | `ChordAssign::ExistChordAssigns(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055db48` | 172 | method | hidden | `ChordAssign::SweepChordAssign(short, short, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dbf4` | 24 | method | hidden | `ChordAssign::ExistChordAssigns(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dc0c` | 36 | method | hidden | `ChordAssign::ExistChordAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dc30` | 188 | method | hidden | `ChordAssign::SweepChordAssignAll(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dcec` | 176 | method | hidden | `ChordAssign::SweepChordAssignAllBack(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dd9c` | 108 | method | hidden | `ChordAssign::UpdateMeasChordFlag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055de08` | 84 | method | hidden | `ChordAssign::MoveReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055de5c` | 228 | method | hidden | `ChordAssign::CopyInci(short, short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055df40` | 40 | method | hidden | `ChordAssign::DeleteChordAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055df68` | 360 | method | hidden | `ChordAssign::DeleteChordAssigns(short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e0d0` | 288 | method | hidden | `ChordAssign::GetSortedChordList(short, short, FinVector<ChordAssign>&)` | — | 1. `short`<br>2. `short`<br>3. `FinVector<ChordAssign>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e1f0` | 352 | template instantiation | hidden | `FinVector<ChordAssign>::AddItem(ChordAssign const&)` | — | 1. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e350` | 124 | template instantiation | hidden | `FinVector<ChordAssign>::Sort(int (*)(ChordAssign const*, ChordAssign const*), int, int)` | — | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e3cc` | 16 | C++ function | file-local | `chordSortByEDUProc(ChordAssign const*, ChordAssign const*)` | — | 1. `ChordAssign const*`<br>2. `ChordAssign const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e3dc` | 96 | method | hidden | `ChordAssign::DeleteAllChordAssigns()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e43c` | 104 | method | hidden | `ChordAssign::DeleteChordAssignAndUpdateMeasFlag(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e4a4` | 316 | method | hidden | `ChordAssign::AdjustScaleToneAndAlterForCapo(short, short, EKeySig const&, short&, short&) const` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&`<br>4. `short&`<br>5. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e5e0` | 412 | method | hidden | `edraw::StaffSystemInfo::DrawChordStack(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e77c` | 1,352 | library | hidden | `void std::__1::__sort<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | `void` | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `std::__1::__wrap_iter<ChordAssign*> const&`<br>3. `std::__1::__wrap_iter<ChordAssign*> const&`<br>qualifier `::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055ecc4` | 632 | library | hidden | `unsigned int std::__1::__sort3<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | `unsigned int` | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `std::__1::__wrap_iter<ChordAssign*> const&`<br>3. `std::__1::__wrap_iter<ChordAssign*> const&`<br>qualifier `::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055ef3c` | 328 | library | hidden | `unsigned int std::__1::__sort4<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | `unsigned int` | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `std::__1::__wrap_iter<ChordAssign*> const&`<br>3. `std::__1::__wrap_iter<ChordAssign*> const&`<br>qualifier `::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055f084` | 408 | library | hidden | `unsigned int std::__1::__sort5<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | `unsigned int` | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `std::__1::__wrap_iter<ChordAssign*> const&`<br>3. `std::__1::__wrap_iter<ChordAssign*> const&`<br>qualifier `::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055f21c` | 340 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | `void` | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `std::__1::__wrap_iter<ChordAssign*> const&`<br>3. `std::__1::__wrap_iter<ChordAssign*> const&`<br>qualifier `::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055f370` | 624 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | `bool` | 1. `int (*)(ChordAssign const*, ChordAssign const*)`<br>2. `std::__1::__wrap_iter<ChordAssign*> const&`<br>3. `std::__1::__wrap_iter<ChordAssign*> const&`<br>qualifier `::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055f5e0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f5f0` | 100 | constructor | hidden | `fcdlg::FCClefOptionsPage::FCClefOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f654` | 268 | method | hidden | `fcdlg::FCClefOptionsPage::LoadClefSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f760` | 4 | constructor | hidden | `fcdlg::FCClefOptionsPage::FCClefOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f764` | 56 | destructor | hidden | `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f79c` | 4 | destructor | hidden | `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f7a0` | 20 | destructor | hidden | `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f7b4` | 4 | method | hidden | `fcdlg::FCClefOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f7b8` | 136 | method | hidden | `fcdlg::FCClefOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f840` | 180 | method | hidden | `fcdlg::FCClefOptionsPage::OnSelectClefClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f8f4` | 72 | method | hidden | `fcdlg::FCClefOptionsPage::OnClefDesignerClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f93c` | 172 | method | hidden | `fcdlg::FCClefOptionsPage::OnDefClefModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055f9e8` | 336 | method | hidden | `fcdlg::FCClefOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fb38` | 316 | method | hidden | `fcdlg::FCClefOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fc74` | 384 | method | hidden | `fcdlg::FCClefOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fdf4` | 8 | method | hidden | `fcdlg::FCClefOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fdfc` | 4 | method | hidden | `fcdlg::FCClefOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fe00` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fe10` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fe20` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fe28` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055fe30` | 948 | namespace function | hidden | `edraw::DrawStaffName(short, int, int, short, StaffSpec const&, unsigned short, EOBJID)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `short`<br>5. `StaffSpec const&`<br>6. `unsigned short`<br>7. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005601e4` | 240 | C++ function | hidden | `LoadStaffName(ALIGNED_TEXT_BLOCK&, short, int, int, bool, StaffSpec const&, bool&, bool&, bool, NAMEPOS const*, bool)` | — | 1. `ALIGNED_TEXT_BLOCK&`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `StaffSpec const&`<br>7. `bool&`<br>8. `bool&`<br>9. `bool`<br>10. `NAMEPOS const*`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005602d4` | 1,016 | method | hidden | `edraw::StaffSystemInfo::DrawStaffName(short, int, int, bool, EOBJID)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005606cc` | 632 | C++ function | hidden | `LoadStaffName(ALIGNED_TEXT_BLOCK&, short, int, int, bool, short, bool&, bool&, bool, NAMEPOS const&, bool)` | — | 1. `ALIGNED_TEXT_BLOCK&`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `short`<br>7. `bool&`<br>8. `bool&`<br>9. `bool`<br>10. `NAMEPOS const&`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560944` | 1,364 | method | hidden | `STYLED_TEXT_STREAM::AppendStaffNumber(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560e98` | 212 | constructor | hidden | `BeamAlt::BeamAlt()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560f6c` | 4 | constructor | hidden | `BeamAlt::BeamAlt()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560f70` | 8 | method | hidden | `BeamAlt::GetLinkState(short, int, short, short, BeamAltUnlinkableItems)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `BeamAltUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560f78` | 252 | method | hidden | `BeamAlt::GetLinkState(short, int, short, short, BeamAltUnlinkableItems, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `BeamAltUnlinkableItems`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561074` | 16 | method | hidden | `BeamAlt::IsValidTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561084` | 436 | method | hidden | `BeamAlt::SetLinkState(short, int, short, SET_LINK_STATE, BeamAltUnlinkableItems)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `SET_LINK_STATE`<br>5. `BeamAltUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561238` | 588 | method | hidden | `BeamAlt::SaveBeamAltPart(short, int, short, short, bool, BeamAltUnlinkableItems) const` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `BeamAltUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561484` | 200 | method | hidden | `BeamAlt::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056154c` | 192 | method | hidden | `BeamAlt::IsDefault(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056160c` | 236 | method | hidden | `BeamAlt::ValidateAgainstGlobalStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005616f8` | 20 | method | hidden | `BeamAlt::LoadBeamAlt(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056170c` | 148 | method | hidden | `BeamAlt::LoadBeamAltPart(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005617a0` | 28 | method | hidden | `BeamAlt::SaveBeamAlt(short, int, short, bool, BeamAltUnlinkableItems) const` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `bool`<br>5. `BeamAltUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005617bc` | 24 | method | hidden | `BeamAlt::CreateBeamAlt(short, int, bool, BeamAltUnlinkableItems) const` | — | 1. `short`<br>2. `int`<br>3. `bool`<br>4. `BeamAltUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005617d4` | 344 | method | hidden | `BeamAlt::CreateBeamAltPart(short, int, short, bool, BeamAltUnlinkableItems) const` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `bool`<br>5. `BeamAltUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056192c` | 184 | method | hidden | `BeamAlt::SweepAll(short, int&, short&)` | — | 1. `short`<br>2. `int&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005619e4` | 184 | method | hidden | `BeamAlt::SweepBackAll(short, int&, short&)` | — | 1. `short`<br>2. `int&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561a9c` | 40 | method | hidden | `BeamAlt::Exists(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561ac4` | 56 | method | hidden | `BeamAlt::Exists(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561afc` | 148 | method | hidden | `BeamAlt::Delete(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561b90` | 32 | method | hidden | `BeamAlt::Delete(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561bb0` | 296 | method | hidden | `BeamAlt::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int const&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561cd8` | 260 | method | hidden | `BeamAlt::FX_SaveEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561ddc` | 92 | method | hidden | `BeamAlt::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561e38` | 128 | method | hidden | `BeamAlt::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561eb8` | 180 | method | hidden | `BeamAlt::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561f6c` | 180 | method | hidden | `BeamAlt::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100562020` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100562030` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100562040` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100562048` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100562050` | 588 | static initializer | file-local | `__GLOBAL__sub_I_BeamAlt.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:309` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12d90` | 52 | cold clone | file-local | `ChordAssign::ChordAssign() (.cold.1)`<br>part of `0x10055ccf8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10055ccf8; range-inference:309` |
| `0x100b12dc4` | 52 | cold clone | file-local | `ChordAssign::UseItalicText(short) const (.cold.1)`<br>part of `0x10055d898` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10055d898; range-inference:309` |
| `0x100b12df8` | 36 | cold clone | file-local | `fcdlg::FCClefOptionsPage::LoadClefSettings() (.cold.1)`<br>part of `0x10055f654` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10055f654; range-inference:309` |
| `0x100b12e1c` | 36 | cold clone | file-local | `fcdlg::FCClefOptionsPage::OnOK() (.cold.1)`<br>part of `0x10055f9e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10055f9e8; range-inference:309` |
| `0x100b12e40` | 36 | cold clone | file-local | `fcdlg::FCClefOptionsPage::OnOK() (.cold.2)`<br>part of `0x10055f9e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10055f9e8; range-inference:309` |
| `0x100b12e64` | 36 | cold clone | file-local | `BeamAlt::BeamAlt() (.cold.1)`<br>part of `0x100560e98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100560e98; range-inference:309` |
| `0x100b12e88` | 36 | cold clone | file-local | `BeamAlt::Clear() (.cold.1)`<br>part of `0x100561484` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100561484; range-inference:309` |
| `0x100b12eac` | 36 | cold clone | file-local | `BeamAlt::ValidateAgainstGlobalStyle() (.cold.1)`<br>part of `0x10056160c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056160c; range-inference:309` |
| `0x100b12ed0` | 36 | cold clone | file-local | `BeamAlt::ValidateAgainstGlobalStyle() (.cold.2)`<br>part of `0x10056160c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056160c; range-inference:309` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028692af` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCClefOptionsPage` | most functions of `fcdlg::FCClefOptionsPage` are here |  | `N5fcdlg17FCClefOptionsPageE` |
| `0x1028efcd8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCClefOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCClefOptionsPage::FCClefOptionsPage`, `fcdlg::FCClefOptionsPage::~FCClefOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028eff98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCClefOptionsPage` | most functions of `fcdlg::FCClefOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b771b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b771c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b771d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b771e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b771f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b772a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b772b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b772c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b772d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b772e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b772f8` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAlt.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc1e10` | ≤ 20 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::LinkNoOpNoneMask` | used by code in this file only | 3 functions (`BeamAlt::GetLinkState`, `BeamAlt::SetLinkState`, …): read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; read 4 at +0x10; write 4 at +0x10 | zero-filled |
| `0x102bc1e24` | ≤ 20 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::LinkAllMask` | used by code in this file only | 3 functions (`BeamAlt::SetLinkState`, `BeamAlt::SaveBeamAltPart`, …): read 16 at +0x0; write 16 at +0x0; read 4 at +0x10; write 4 at +0x10 | zero-filled |
| `0x102bc1e38` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::LinkNoneMask` | most functions of `BeamAlt` are here | 6 functions (`BeamAlt::SetXAdd`, `BeamAlt::SetYAdd`, …): read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; read 4 at +0x10; write 4 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCClefOptionsPage`

Vtable `0x1028efcd8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCClefOptionsPage::OnOK()` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCClefOptionsPage::OnInitDialog()` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCClefOptionsPage::OnWM_COMMAND(int, int, long, long)` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCClefOptionsPage::DoDataExchange(void*)` | [309](309-BeamAlt.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCClefOptionsPage::OnKillActive()` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCClefOptionsPage::OnSetActive()` | [309](309-BeamAlt.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCClefOptionsPage::LoadSettings()` | [309](309-BeamAlt.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
