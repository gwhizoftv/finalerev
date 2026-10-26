# ExtractParts.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 532 of 635 · previous: [accidentals.cpp](531-accidentals.cpp.md) · next: [BrackSpecMarkup.cpp](533-BrackSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008aa2a4` |
| End (exclusive) | `0x1008b4db4` |
| Bytes | 43,792 |
| Functions | 148 (151 names) |
| Static initializer | `__GLOBAL__sub_I_ExtractParts.cpp` at `0x1008b4b70`, 580 bytes |
| Types | static initializer 1, constructor 10, destructor 6, method 108, operator 3, namespace function 1, C++ function 5, C function 8, template instantiation 1, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 163 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 137, file-local 11 |
| Main owners | `FCFretGroup` 60, `FCFretboard` 28, `fcdlg::FCExtractPartsController` 18, (unqualified) 14, `fcdlg::FCExtractPartsDlg` 8 |
| Cold parts at the end of the code | 15 (540 bytes) |
| Signatures | parameter types for 140, return types for 18; see [record layouts](record-layouts.md) |
| Data placed here | 34 objects: file-local static 21, function-local static 3, guard variable 2, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 3 |
| Data bytes | 811 exact, plus at most 408 more |
| Exception tables | 51 (2,592 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008aa2a4` | 188 | constructor | hidden | `FCFretboard::FCFretboard(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa360` | 268 | method | hidden | `FCFretboard::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa46c` | 4 | constructor | hidden | `FCFretboard::FCFretboard(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa470` | 156 | constructor | hidden | `FCFretboard::FCFretboard(FCFretboard const&)` | none (constructor) | 1. `FCFretboard const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa50c` | 100 | operator | hidden | `FCFretboard::operator=(FCFretboard const&)` | — | 1. `FCFretboard const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa570` | 152 | C++ function | hidden | `operator==(FCFretboard const&, FCFretboard const&)` | — | 1. `FCFretboard const&`<br>2. `FCFretboard const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa608` | 108 | C++ function | hidden | `bool operator==<FCFretBarre>(FinVector<FCFretBarre> const&, FinVector<FCFretBarre> const&)`<br>also `bool operator==<FCFretCell>(FinVector<FCFretCell> const&, FinVector<FCFretCell> const&)` | — | 1. `FinVector<FCFretBarre> const&`<br>2. `FinVector<FCFretBarre> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa674` | 712 | method | hidden | `FCFretboard::LoadFretboard(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa93c` | 12 | method | hidden | `FCFretboard::SaveFretboard(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa948` | 544 | method | hidden | `FCFretboard::SaveFretboard() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aab68` | 20 | method | hidden | `FCFretboard::Exist(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aab7c` | 272 | method | hidden | `FCFretboard::GetCellOffset(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aac8c` | 132 | operator | hidden | `FinVector<FCFretCell>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aad10` | 132 | method | hidden | `FCFretboard::RemoveEmptyCells()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aad94` | 20 | method | hidden | `FCFretboard::SetLock(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aada8` | 5,592 | method | hidden | `FCFretboard::Draw(Efix32POINT const&, FCFretStyle const&, FCFretInst const&, short, short) const` | — | 1. `Efix32POINT const&`<br>2. `FCFretStyle const&`<br>3. `FCFretInst const&`<br>4. `short`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac380` | 588 | method | hidden | `FCFretboard::DrawSample(Efix32POINT const&, FCFretStyle const&)` | — | 1. `Efix32POINT const&`<br>2. `FCFretStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac5cc` | 80 | method | hidden | `FCFretboard::AddFretBarre(unsigned short, unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac61c` | 268 | template instantiation | hidden | `FinVector<FCFretBarre>::AddItem(FCFretBarre const&)`<br>also `FinVector<FCFretCell>::AddItem(FCFretCell const&)` | — | 1. `FCFretBarre const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac728` | 1,120 | method | hidden | `FCFretboard::DefaultTextInRect(EHRECT const&, short)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008acb88` | 1,604 | method | hidden | `FCFretboard::DrawToFit(EHRECT const&, FCFretStyle const&, FCFretInst const&, bool) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `FCFretStyle const&`<br>3. `FCFretInst const&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad1cc` | 604 | method | hidden | `FCFretboard::GetFretOffsets(FinVector<short>&, short, short*, short*)` | — | 1. `FinVector<short>&`<br>2. `short`<br>3. `short*`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad428` | 456 | method | hidden | `FCFretboard::GetMIDINotes(short*, short, FCFretInst&, short)` | — | 1. `short*`<br>2. `short`<br>3. `FCFretInst&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad5f0` | 312 | method | hidden | `FCFretboard::EraseBarre(EHPOINT const&, FCFretStyle const&, FCFretInst const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `FCFretStyle const&`<br>3. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad728` | 564 | method | hidden | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const` | — | 1. `short*`<br>2. `short*`<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `FCFretStyle const&`<br>5. `FCFretInst const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad95c` | 1,048 | method | hidden | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `FRET_TOOL_MODE`<br>3. `FCFretStyle const&`<br>4. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008add74` | 160 | method | hidden | `FCFretboard::ClearString(int, CLEAR_STRING_MODE)` | — | 1. `int`<br>2. `CLEAR_STRING_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ade14` | 356 | method | hidden | `FCFretboard::RemoveOutOfRangeItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008adf78` | 32 | method | hidden | `FCFretboard::SetShowFretNum(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008adf98` | 32 | method | hidden | `FCFretboard::SetIsSample(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008adfb8` | 196 | method | hidden | `FCFretboard::AddBarre(EHPOINT const&, EHPOINT const&, FCFretStyle const&, FCFretInst const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `FCFretStyle const&`<br>4. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae07c` | 116 | method | hidden | `FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae0f0` | 88 | method | hidden | `FCFretGroup::FCFretGroup_FileData::GetName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae148` | 292 | constructor | hidden | `FCFretGroup::FCFretGroup(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae26c` | 480 | method | hidden | `FCFretGroup::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae44c` | 4 | constructor | hidden | `FCFretGroup::FCFretGroup(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae450` | 456 | constructor | hidden | `FCFretGroup::FCFretGroup(FCFretGroup const&)` | none (constructor) | 1. `FCFretGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae618` | 4 | constructor | hidden | `FCFretGroup::FCFretGroup(FCFretGroup const&)` | none (constructor) | 1. `FCFretGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae61c` | 256 | operator | hidden | `FCFretGroup::operator=(FCFretGroup const&)` | — | 1. `FCFretGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae71c` | 132 | C++ function | hidden | `operator==(FCFretGroup const&, FCFretGroup const&)` | — | 1. `FCFretGroup const&`<br>2. `FCFretGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae7a0` | 140 | method | hidden | `FCFretGroup::LoadFretGroup(ChordAssign const&, bool, EKeySig const&)` | — | 1. `ChordAssign const&`<br>2. `bool`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae82c` | 168 | method | hidden | `FCFretGroup::GetFretboardIndex(ChordAssign const&, EKeySig const&) const` | — | 1. `ChordAssign const&`<br>2. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae8d4` | 224 | method | hidden | `FCFretGroup::LoadFretGroup(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae9b4` | 252 | method | hidden | `FCFretGroup::LoadGetFretInstID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aeab0` | 20 | method | hidden | `FCFretGroup::SaveFretGroup(short, short, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aeac4` | 232 | method | hidden | `FCFretGroup::SaveFretGroup(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aebac` | 28 | method | hidden | `FCFretGroup::Exist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aebc8` | 52 | method | hidden | `FCFretGroup::Exist(ChordAssign const&)` | — | 1. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aebfc` | 68 | method | hidden | `FCFretGroup::CountLogicalIncidents(ChordAssign const&)` | — | 1. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aec40` | 64 | method | hidden | `FCFretGroup::CountLogicalIncidents(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aec80` | 56 | method | hidden | `FCFretGroup::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aecb8` | 44 | method | hidden | `FCFretGroup::Delete(ChordAssign const&, short, bool)` | — | 1. `ChordAssign const&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aece4` | 680 | method | hidden | `FCFretGroup::Delete(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aef8c` | 192 | method | hidden | `FCFretGroup::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af04c` | 56 | method | hidden | `FCFretGroup::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af084` | 160 | method | hidden | `FCFretGroup::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af124` | 240 | method | hidden | `FCFretGroup::WriteFretboardRecords(LIBFILE&, short, short)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af214` | 460 | method | hidden | `FCFretGroup::SwapIncidents(ChordAssign const&, short, short)` | — | 1. `ChordAssign const&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af3e0` | 200 | method | hidden | `FCFretGroup::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af4a8` | 72 | method | hidden | `FCFretGroup::Move(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af4f0` | 320 | method | hidden | `FCFretGroup::Duplicate(ChordAssign const&, short)` | — | 1. `ChordAssign const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af630` | 436 | method | hidden | `FCFretGroup::DuplicateAll(ChordAssign const&, short)` | — | 1. `ChordAssign const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af7e4` | 648 | method | hidden | `FCFretGroup::AppendFretGroups(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afa6c` | 168 | method | hidden | `FCFretGroup::GetFretBoardMIDINotes(short*, short, short)` | — | 1. `short*`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afb14` | 176 | method | hidden | `FCFretGroup::DrawFretboard(Efix32POINT const&, ChordAssign const&, EKeySig const&)` | — | 1. `Efix32POINT const&`<br>2. `ChordAssign const&`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afbc4` | 204 | method | hidden | `FCFretGroup::DrawFretboard(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afc90` | 188 | method | hidden | `FCFretGroup::DrawFretboardToFit(EHRECT const&, unsigned short, unsigned long)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `unsigned short`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afd4c` | 176 | method | hidden | `FCFretGroup::DrawFretboardToFit(EHRECT const&, ChordAssign const&, EKeySig const&, bool)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `ChordAssign const&`<br>3. `EKeySig const&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afdfc` | 128 | method | hidden | `FCFretGroup::SetLockFretboard(bool, unsigned long)` | — | 1. `bool`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afe7c` | 116 | method | hidden | `FCFretGroup::GetLockFretboard(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afef0` | 288 | method | hidden | `FCFretGroup::GetNameWithInst(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0010` | 376 | method | hidden | `FCFretGroup::SetFretInstID(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0188` | 456 | method | hidden | `FCFretGroup::GenerateFretBoards()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0350` | 1,184 | method | hidden | `FCFretboard::ShiftBoard(short, FCFretInst const&)` | — | 1. `short`<br>2. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b07f0` | 148 | method | hidden | `FCFretGroup::ClearAllFretboards()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0884` | 104 | method | hidden | `FCFretGroup::ClearFretboard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b08ec` | 164 | method | hidden | `FCFretGroup::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, unsigned short)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `FRET_TOOL_MODE`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0990` | 144 | method | hidden | `FCFretGroup::EraseBarre(EHPOINT const&, unsigned short)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0a20` | 164 | method | hidden | `FCFretGroup::HitCell(EHPOINT const&, unsigned short)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0ac4` | 28 | method | hidden | `FCFretGroup::SetNumFrets(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0ae0` | 36 | method | hidden | `FCFretGroup::GetNumFrets() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b04` | 28 | method | hidden | `FCFretGroup::SetFretNum(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b20` | 36 | method | hidden | `FCFretGroup::GetFretNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b44` | 52 | method | hidden | `FCFretGroup::SetShowFretNum(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b78` | 40 | method | hidden | `FCFretGroup::GetShowFretNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0ba0` | 16 | method | hidden | `FCFretGroup::SetActiveFretBoard(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0bb0` | 116 | method | hidden | `FCFretGroup::AddBarre(EHPOINT const&, EHPOINT const&, unsigned short)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0c24` | 200 | method | hidden | `FCFretGroup::Sweep(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0cec` | 200 | method | hidden | `FCFretGroup::SweepBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0db4` | 620 | method | hidden | `FCFretGroup::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1020` | 436 | method | hidden | `FCFretGroup::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b11d4` | 128 | method | hidden | `FCFretGroup::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1254` | 36 | method | hidden | `FCFretGroup::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1278` | 124 | method | hidden | `FCFretGroup::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b12f4` | 124 | method | hidden | `FCFretGroup::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1370` | 108 | method | hidden | `FretGroupLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b13dc` | 300 | method | hidden | `FretGroupLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1508` | 1,224 | method | hidden | `FretGroupLib::ReadLibDependencies(LIBFILE&, short, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b19d0` | 100 | method | hidden | `FretGroupLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1a34` | 40 | method | hidden | `FretGroupLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1a5c` | 48 | destructor | hidden | `FretGroupLib::~FretGroupLib()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1a8c` | 48 | destructor | hidden | `FretGroupLib::~FretGroupLib()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1abc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b1b04` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b1b30` | 144 | library | hidden | `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::vector(std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>> const&)` | — | 1. `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b1bc0` | 144 | library | hidden | `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::vector(std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>> const&)` | — | 1. `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b1c50` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCFretBarre*>::value && is_constructible<FCFretBarre, std::__1::iterator_traits<FCFretBarre*>::reference>::value, void>::type std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::assign<FCFretBarre*>(FCFretBarre*, FCFretBarre*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<FCFretCell*>::value && is_constructible<FCFretCell, std::__1::iterator_traits<FCFretCell*>::reference>::value, void>::type std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::assign<FCFretCell*>(FCFretCell*, FCFretCell*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FCFretBarre*>::value && is_constructible<FCFretBarre, std::__1::iterator_traits<FCFretBarre*>::reference>::value, void>::type` | 1. `FCFretBarre*`<br>2. `FCFretBarre*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b1d8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1d9c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1dac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1db4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1dbc` | 144 | C++ function | hidden | `DoExtractParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1e4c` | 4 | destructor | hidden | `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1e50` | 144 | constructor | hidden | `fcdlg::FCExtractPartsDlg::FCExtractPartsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1ee0` | 116 | destructor | hidden | `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1f54` | 20 | destructor | hidden | `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1f68` | 4 | method | hidden | `fcdlg::FCExtractPartsDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1f6c` | 196 | method | hidden | `fcdlg::FCExtractPartsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2030` | 28 | method | hidden | `fcdlg::FCExtractPartsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b204c` | 304 | method | hidden | `fcdlg::FCExtractPartsController::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b217c` | 232 | method | hidden | `fcdlg::FCExtractPartsController::OpenPartFiles() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2264` | 108 | method | hidden | `fcdlg::FCExtractPartsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b22d0` | 452 | method | hidden | `fcdlg::FCExtractPartsController::DoOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2494` | 88 | method | hidden | `fcdlg::FCExtractPartsController::DoExtpartsGenerate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b24ec` | 148 | method | hidden | `fcdlg::FCExtractPartsController::DoExtpartsManageParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2580` | 340 | method | hidden | `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b26d4` | 2,164 | method | hidden | `fcdlg::FinaleFCExtractPartsControllerInitTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b2f48` | 268 | constructor | hidden | `fcdlg::FCExtractPartsController::FCExtractPartsController(fcdlg::FCExtractPartsDlg&)` | none (constructor) | 1. `fcdlg::FCExtractPartsDlg&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3054` | 136 | method | hidden | `fcdlg::FCExtractPartsController::InitLinkedPartsControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b30dc` | 176 | method | hidden | `fcdlg::FCExtractPartsController::SetFileNameEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b318c` | 192 | method | hidden | `fcdlg::FCExtractPartsController::GeneratePartFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b324c` | 240 | C++ function | hidden | `GetExtractPartsOutputFolder(FolderSpec&, Document const*, bool)` | — | 1. `FolderSpec&`<br>2. `Document const*` (layout: [Document](record-layouts.md#layout-Document))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b333c` | 1,004 | method | hidden | `fcdlg::FCExtractPartsController::GetNameFromScore(FinString)` | — | 1. `FinString` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3728` | 264 | method | hidden | `fcdlg::FCExtractPartsController::GetFileNameEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3830` | 536 | method | hidden | `fcdlg::FCExtractPartsController::GeneratePartFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3a48` | 180 | method | hidden | `fcdlg::FCExtractPartsController::SetStaffAttributes() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b3afc` | 1,356 | method | hidden | `fcdlg::FCExtractPartsController::SavePartFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4048` | 1,644 | method | hidden | `fcdlg::FCExtractPartsController::GetPartFileName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b46b4` | 276 | namespace function | hidden | `edlg::CheckFileReplace(EWND, ENIGMAFILE&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b47c8` | 540 | method | hidden | `fcdlg::FCExtractPartsController::GetPartFirstStaffNum(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b49e4` | 128 | method | hidden | `fcdlg::FCExtractPartsController::GetPartFirstSlotNum(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4a64` | 108 | constructor | hidden | `fcdlg::FinaleFCExtractPartsControllerInitTest::FinaleFCExtractPartsControllerInitTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4ad0` | 112 | destructor | hidden | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4b40` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4b50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4b60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4b68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b4b70` | 580 | static initializer | file-local | `__GLOBAL__sub_I_ExtractParts.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:532` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1bba0` | 36 | cold clone | file-local | `FCFretboard::Init() (.cold.1)`<br>part of `0x1008aa360` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008aa360; range-inference:532` |
| `0x100b1bbc4` | 36 | cold clone | file-local | `FCFretboard::Init() (.cold.2)`<br>part of `0x1008aa360` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008aa360; range-inference:532` |
| `0x100b1bbe8` | 36 | cold clone | file-local | `FCFretboard::Draw(Efix32POINT const&, FCFretStyle const&, FCFretInst const&, short, short) const (.cold.1)`<br>part of `0x1008aada8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008aada8; range-inference:532` |
| `0x100b1bc0c` | 36 | cold clone | file-local | `FCFretboard::DefaultTextInRect(EHRECT const&, short) (.cold.1)`<br>part of `0x1008ac728` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ac728; range-inference:532` |
| `0x100b1bc30` | 36 | cold clone | file-local | `FCFretboard::DrawToFit(EHRECT const&, FCFretStyle const&, FCFretInst const&, bool) const (.cold.1)`<br>part of `0x1008acb88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008acb88; range-inference:532` |
| `0x100b1bc54` | 36 | cold clone | file-local | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const (.cold.1)`<br>part of `0x1008ad728` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ad728; range-inference:532` |
| `0x100b1bc78` | 36 | cold clone | file-local | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const (.cold.2)`<br>part of `0x1008ad728` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ad728; range-inference:532` |
| `0x100b1bc9c` | 36 | cold clone | file-local | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&) (.cold.1)`<br>part of `0x1008ad95c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ad95c; range-inference:532` |
| `0x100b1bcc0` | 36 | cold clone | file-local | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&) (.cold.2)`<br>part of `0x1008ad95c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ad95c; range-inference:532` |
| `0x100b1bce4` | 36 | cold clone | file-local | `FCFretGroup::Init() (.cold.1)`<br>part of `0x1008ae26c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ae26c; range-inference:532` |
| `0x100b1bd08` | 36 | cold clone | file-local | `FCFretGroup::LoadGetFretInstID(short, short) (.cold.1)`<br>part of `0x1008ae9b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ae9b4; range-inference:532` |
| `0x100b1bd2c` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::Init() (.cold.1)`<br>part of `0x1008b204c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008b204c; range-inference:532` |
| `0x100b1bd50` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::Init() (.cold.2)`<br>part of `0x1008b204c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008b204c; range-inference:532` |
| `0x100b1bd74` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::DoOK() (.cold.1)`<br>part of `0x1008b22d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008b22d0; range-inference:532` |
| `0x100b1bd98` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::DoOK() (.cold.2)`<br>part of `0x1008b22d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008b22d0; range-inference:532` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874a8f` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FretGroupLib` | most functions of `FretGroupLib` are here |  | `12FretGroupLib` |
| `0x102874aa8` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCExtractPartsDlg` | most functions of `fcdlg::FCExtractPartsDlg` are here |  | `N5fcdlg17FCExtractPartsDlgE` |
| `0x102906090` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FretGroupLib` | virtual functions of `FretGroupLib` are in this file | 7 functions (`WriteFretGroupLibraryBranch`, `ReadChordSuffixLibraryBranch`, …) | 1 group, 6 slots; see Classes |
| `0x1029060d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FretGroupLib` | most functions of `FretGroupLib` are here | 2 functions (`ReadChordSuffixLibraryBranch`, `PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x1029060e8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCExtractPartsDlg` | used by code in this file only | 2 functions (`fcdlg::FCExtractPartsDlg::FCExtractPartsDlg`, `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg`) | 1 group, 75 slots; see Classes |
| `0x102906350` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCExtractPartsDlg` | most functions of `fcdlg::FCExtractPartsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102906368` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FinaleFCExtractPartsControllerInitTest` | used by code in this file only | 1 function (`fcdlg::FinaleFCExtractPartsControllerInitTest::FinaleFCExtractPartsControllerInitTest`) | 1 group, 3 slots; see Classes |
| `0x102959a70` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCFretCell>::operator[](int)::dummy` | static in `FinVector<FCFretCell>::operator[](int)` | 1 function (`FinVector<FCFretCell>::operator[]`): write 4 at +0x0 |  |
| `0x102959a78` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCFretCell>::operator[](int)::dummy` | static in `FinVector<FCFretCell>::operator[](int)` | 1 function (`FinVector<FCFretCell>::operator[]`) |  |
| `0x102b959e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b959f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95b38` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()::lastFolder` | static in `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()` | 1 function (`fcdlg::FCExtractPartsController::DoExtpartsSaveIn`): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x102b95b48` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for fcdlg::FCExtractPartsController::DoExtpartsSaveIn()::lastFolder` | static in `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()` | 1 function (`fcdlg::FCExtractPartsController::DoExtpartsSaveIn`) | zero-filled |
| `0x102b95b50` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()::lastFolderInitialized` | static in `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()` | 1 function (`fcdlg::FCExtractPartsController::DoExtpartsSaveIn`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5c88` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FinaleFCExtractPartsControllerInitInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ExtractParts.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FretGroupLib`

Vtable `0x102906090`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FretGroupLib::~FretGroupLib()` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 1 | function `FretGroupLib::~FretGroupLib()` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 2 | function `FretGroupLib::ReadLibRecord(LIBFILE&)` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 3 | function `FretGroupLib::WriteLibRecord(LIBFILE&) const` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 4 | function `FretGroupLib::CloneLibPacket() const` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 5 | function `FretGroupLib::ReverseBytes()` | [532](532-ExtractParts.cpp.md) |

</details>
### `fcdlg::FCExtractPartsDlg`

Vtable `0x1029060e8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCExtractPartsDlg::OnOK()` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCExtractPartsDlg::OnInitDialog()` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCExtractPartsDlg::OnWM_COMMAND(int, int, long, long)` | [532](532-ExtractParts.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCExtractPartsDlg::DoDataExchange(void*)` | [532](532-ExtractParts.cpp.md) |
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
### `fcdlg::FinaleFCExtractPartsControllerInitTest`

Vtable `0x102906368`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FinaleFCExtractPartsControllerInitTest::run(TestResult&)` | [532](532-ExtractParts.cpp.md) |

</details>
