# ExtractParts.cpp

[Index](../SOURCE-FILES.md) · range 532 of 635 · previous: [accidentals.cpp](531-accidentals.cpp.md) · next: [BrackSpecMarkup.cpp](533-BrackSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008aa2a4` |
| End (exclusive) | `0x1008b4db4` |
| Bytes | 43,792 |
| Functions | 148 (151 names) |
| Static initializer | `__GLOBAL__sub_I_ExtractParts.cpp` at `0x1008b4b70`, 580 bytes |
| Types | static initializer 1, constructor 10, destructor 6, method 108, operator 3, namespace function 1, C++ function 5, C function 8, template instantiation 1, library 5 |
| Linkage | hidden 137, file-local 11 |
| Main owners | `FCFretGroup` 60, `FCFretboard` 28, `fcdlg::FCExtractPartsController` 18, (unqualified) 14, `fcdlg::FCExtractPartsDlg` 8 |
| Cold parts at the end of the code | 15 (540 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008aa2a4` | 188 | constructor | hidden | `FCFretboard::FCFretboard(bool)` |
| `0x1008aa360` | 268 | method | hidden | `FCFretboard::Init()` |
| `0x1008aa46c` | 4 | constructor | hidden | `FCFretboard::FCFretboard(bool)` |
| `0x1008aa470` | 156 | constructor | hidden | `FCFretboard::FCFretboard(FCFretboard const&)` |
| `0x1008aa50c` | 100 | operator | hidden | `FCFretboard::operator=(FCFretboard const&)` |
| `0x1008aa570` | 152 | C++ function | hidden | `operator==(FCFretboard const&, FCFretboard const&)` |
| `0x1008aa608` | 108 | C++ function | hidden | `bool operator==<FCFretBarre>(FinVector<FCFretBarre> const&, FinVector<FCFretBarre> const&)`<br>also `bool operator==<FCFretCell>(FinVector<FCFretCell> const&, FinVector<FCFretCell> const&)` |
| `0x1008aa674` | 712 | method | hidden | `FCFretboard::LoadFretboard(short, unsigned short)` |
| `0x1008aa93c` | 12 | method | hidden | `FCFretboard::SaveFretboard(short, unsigned short)` |
| `0x1008aa948` | 544 | method | hidden | `FCFretboard::SaveFretboard() const` |
| `0x1008aab68` | 20 | method | hidden | `FCFretboard::Exist(short, unsigned short)` |
| `0x1008aab7c` | 272 | method | hidden | `FCFretboard::GetCellOffset(short, short, bool)` |
| `0x1008aac8c` | 132 | operator | hidden | `FinVector<FCFretCell>::operator[](int)` |
| `0x1008aad10` | 132 | method | hidden | `FCFretboard::RemoveEmptyCells()` |
| `0x1008aad94` | 20 | method | hidden | `FCFretboard::SetLock(bool)` |
| `0x1008aada8` | 5,592 | method | hidden | `FCFretboard::Draw(Efix32POINT const&, FCFretStyle const&, FCFretInst const&, short, short) const` |
| `0x1008ac380` | 588 | method | hidden | `FCFretboard::DrawSample(Efix32POINT const&, FCFretStyle const&)` |
| `0x1008ac5cc` | 80 | method | hidden | `FCFretboard::AddFretBarre(unsigned short, unsigned short, unsigned short)` |
| `0x1008ac61c` | 268 | template instantiation | hidden | `FinVector<FCFretBarre>::AddItem(FCFretBarre const&)`<br>also `FinVector<FCFretCell>::AddItem(FCFretCell const&)` |
| `0x1008ac728` | 1,120 | method | hidden | `FCFretboard::DefaultTextInRect(EHRECT const&, short)` |
| `0x1008acb88` | 1,604 | method | hidden | `FCFretboard::DrawToFit(EHRECT const&, FCFretStyle const&, FCFretInst const&, bool) const` |
| `0x1008ad1cc` | 604 | method | hidden | `FCFretboard::GetFretOffsets(FinVector<short>&, short, short*, short*)` |
| `0x1008ad428` | 456 | method | hidden | `FCFretboard::GetMIDINotes(short*, short, FCFretInst&, short)` |
| `0x1008ad5f0` | 312 | method | hidden | `FCFretboard::EraseBarre(EHPOINT const&, FCFretStyle const&, FCFretInst const&)` |
| `0x1008ad728` | 564 | method | hidden | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const` |
| `0x1008ad95c` | 1,048 | method | hidden | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&)` |
| `0x1008add74` | 160 | method | hidden | `FCFretboard::ClearString(int, CLEAR_STRING_MODE)` |
| `0x1008ade14` | 356 | method | hidden | `FCFretboard::RemoveOutOfRangeItems(int, int)` |
| `0x1008adf78` | 32 | method | hidden | `FCFretboard::SetShowFretNum(bool)` |
| `0x1008adf98` | 32 | method | hidden | `FCFretboard::SetIsSample(bool)` |
| `0x1008adfb8` | 196 | method | hidden | `FCFretboard::AddBarre(EHPOINT const&, EHPOINT const&, FCFretStyle const&, FCFretInst const&)` |
| `0x1008ae07c` | 116 | method | hidden | `FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&)` |
| `0x1008ae0f0` | 88 | method | hidden | `FCFretGroup::FCFretGroup_FileData::GetName(FinUString&) const` |
| `0x1008ae148` | 292 | constructor | hidden | `FCFretGroup::FCFretGroup(bool)` |
| `0x1008ae26c` | 480 | method | hidden | `FCFretGroup::Init()` |
| `0x1008ae44c` | 4 | constructor | hidden | `FCFretGroup::FCFretGroup(bool)` |
| `0x1008ae450` | 456 | constructor | hidden | `FCFretGroup::FCFretGroup(FCFretGroup const&)` |
| `0x1008ae618` | 4 | constructor | hidden | `FCFretGroup::FCFretGroup(FCFretGroup const&)` |
| `0x1008ae61c` | 256 | operator | hidden | `FCFretGroup::operator=(FCFretGroup const&)` |
| `0x1008ae71c` | 132 | C++ function | hidden | `operator==(FCFretGroup const&, FCFretGroup const&)` |
| `0x1008ae7a0` | 140 | method | hidden | `FCFretGroup::LoadFretGroup(ChordAssign const&, bool, EKeySig const&)` |
| `0x1008ae82c` | 168 | method | hidden | `FCFretGroup::GetFretboardIndex(ChordAssign const&, EKeySig const&) const` |
| `0x1008ae8d4` | 224 | method | hidden | `FCFretGroup::LoadFretGroup(short, short, bool)` |
| `0x1008ae9b4` | 252 | method | hidden | `FCFretGroup::LoadGetFretInstID(short, short)` |
| `0x1008aeab0` | 20 | method | hidden | `FCFretGroup::SaveFretGroup(short, short, bool, bool)` |
| `0x1008aeac4` | 232 | method | hidden | `FCFretGroup::SaveFretGroup(bool, bool)` |
| `0x1008aebac` | 28 | method | hidden | `FCFretGroup::Exist(short, short)` |
| `0x1008aebc8` | 52 | method | hidden | `FCFretGroup::Exist(ChordAssign const&)` |
| `0x1008aebfc` | 68 | method | hidden | `FCFretGroup::CountLogicalIncidents(ChordAssign const&)` |
| `0x1008aec40` | 64 | method | hidden | `FCFretGroup::CountLogicalIncidents(short)` |
| `0x1008aec80` | 56 | method | hidden | `FCFretGroup::Delete(short)` |
| `0x1008aecb8` | 44 | method | hidden | `FCFretGroup::Delete(ChordAssign const&, short, bool)` |
| `0x1008aece4` | 680 | method | hidden | `FCFretGroup::Delete(short, short, bool)` |
| `0x1008aef8c` | 192 | method | hidden | `FCFretGroup::ReadLibRecord(LIBFILE&)` |
| `0x1008af04c` | 56 | method | hidden | `FCFretGroup::ReverseBytes()` |
| `0x1008af084` | 160 | method | hidden | `FCFretGroup::WriteLibRecord(LIBFILE&) const` |
| `0x1008af124` | 240 | method | hidden | `FCFretGroup::WriteFretboardRecords(LIBFILE&, short, short)` |
| `0x1008af214` | 460 | method | hidden | `FCFretGroup::SwapIncidents(ChordAssign const&, short, short)` |
| `0x1008af3e0` | 200 | method | hidden | `FCFretGroup::Copy(short, short)` |
| `0x1008af4a8` | 72 | method | hidden | `FCFretGroup::Move(short, short)` |
| `0x1008af4f0` | 320 | method | hidden | `FCFretGroup::Duplicate(ChordAssign const&, short)` |
| `0x1008af630` | 436 | method | hidden | `FCFretGroup::DuplicateAll(ChordAssign const&, short)` |
| `0x1008af7e4` | 648 | method | hidden | `FCFretGroup::AppendFretGroups(short, short, bool)` |
| `0x1008afa6c` | 168 | method | hidden | `FCFretGroup::GetFretBoardMIDINotes(short*, short, short)` |
| `0x1008afb14` | 176 | method | hidden | `FCFretGroup::DrawFretboard(Efix32POINT const&, ChordAssign const&, EKeySig const&)` |
| `0x1008afbc4` | 204 | method | hidden | `FCFretGroup::DrawFretboard(unsigned short)` |
| `0x1008afc90` | 188 | method | hidden | `FCFretGroup::DrawFretboardToFit(EHRECT const&, unsigned short, unsigned long)` |
| `0x1008afd4c` | 176 | method | hidden | `FCFretGroup::DrawFretboardToFit(EHRECT const&, ChordAssign const&, EKeySig const&, bool)` |
| `0x1008afdfc` | 128 | method | hidden | `FCFretGroup::SetLockFretboard(bool, unsigned long)` |
| `0x1008afe7c` | 116 | method | hidden | `FCFretGroup::GetLockFretboard(unsigned long)` |
| `0x1008afef0` | 288 | method | hidden | `FCFretGroup::GetNameWithInst(FinUString&) const` |
| `0x1008b0010` | 376 | method | hidden | `FCFretGroup::SetFretInstID(unsigned short, bool)` |
| `0x1008b0188` | 456 | method | hidden | `FCFretGroup::GenerateFretBoards()` |
| `0x1008b0350` | 1,184 | method | hidden | `FCFretboard::ShiftBoard(short, FCFretInst const&)` |
| `0x1008b07f0` | 148 | method | hidden | `FCFretGroup::ClearAllFretboards()` |
| `0x1008b0884` | 104 | method | hidden | `FCFretGroup::ClearFretboard()` |
| `0x1008b08ec` | 164 | method | hidden | `FCFretGroup::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, unsigned short)` |
| `0x1008b0990` | 144 | method | hidden | `FCFretGroup::EraseBarre(EHPOINT const&, unsigned short)` |
| `0x1008b0a20` | 164 | method | hidden | `FCFretGroup::HitCell(EHPOINT const&, unsigned short)` |
| `0x1008b0ac4` | 28 | method | hidden | `FCFretGroup::SetNumFrets(unsigned short)` |
| `0x1008b0ae0` | 36 | method | hidden | `FCFretGroup::GetNumFrets() const` |
| `0x1008b0b04` | 28 | method | hidden | `FCFretGroup::SetFretNum(unsigned short)` |
| `0x1008b0b20` | 36 | method | hidden | `FCFretGroup::GetFretNum() const` |
| `0x1008b0b44` | 52 | method | hidden | `FCFretGroup::SetShowFretNum(bool)` |
| `0x1008b0b78` | 40 | method | hidden | `FCFretGroup::GetShowFretNum() const` |
| `0x1008b0ba0` | 16 | method | hidden | `FCFretGroup::SetActiveFretBoard(unsigned long)` |
| `0x1008b0bb0` | 116 | method | hidden | `FCFretGroup::AddBarre(EHPOINT const&, EHPOINT const&, unsigned short)` |
| `0x1008b0c24` | 200 | method | hidden | `FCFretGroup::Sweep(short&, short&)` |
| `0x1008b0cec` | 200 | method | hidden | `FCFretGroup::SweepBack(short&, short&)` |
| `0x1008b0db4` | 620 | method | hidden | `FCFretGroup::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` |
| `0x1008b1020` | 436 | method | hidden | `FCFretGroup::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008b11d4` | 128 | method | hidden | `FCFretGroup::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1008b1254` | 36 | method | hidden | `FCFretGroup::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x1008b1278` | 124 | method | hidden | `FCFretGroup::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008b12f4` | 124 | method | hidden | `FCFretGroup::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008b1370` | 108 | method | hidden | `FretGroupLib::ReadLibRecord(LIBFILE&)` |
| `0x1008b13dc` | 300 | method | hidden | `FretGroupLib::WriteLibRecord(LIBFILE&) const` |
| `0x1008b1508` | 1,224 | method | hidden | `FretGroupLib::ReadLibDependencies(LIBFILE&, short, bool)` |
| `0x1008b19d0` | 100 | method | hidden | `FretGroupLib::CloneLibPacket() const` |
| `0x1008b1a34` | 40 | method | hidden | `FretGroupLib::ReverseBytes()` |
| `0x1008b1a5c` | 48 | destructor | hidden | `FretGroupLib::~FretGroupLib()` |
| `0x1008b1a8c` | 48 | destructor | hidden | `FretGroupLib::~FretGroupLib()` |
| `0x1008b1abc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1008b1b04` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1008b1b30` | 144 | library | hidden | `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::vector(std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>> const&)` |
| `0x1008b1bc0` | 144 | library | hidden | `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::vector(std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>> const&)` |
| `0x1008b1c50` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCFretBarre*>::value && is_constructible<FCFretBarre, std::__1::iterator_traits<FCFretBarre*>::reference>::value, void>::type std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::assign<FCFretBarre*>(FCFretBarre*, FCFretBarre*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<FCFretCell*>::value && is_constructible<FCFretCell, std::__1::iterator_traits<FCFretCell*>::reference>::value, void>::type std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::assign<FCFretCell*>(FCFretCell*, FCFretCell*)` |
| `0x1008b1d8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008b1d9c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008b1dac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008b1db4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008b1dbc` | 144 | C++ function | hidden | `DoExtractParts()` |
| `0x1008b1e4c` | 4 | destructor | hidden | `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` |
| `0x1008b1e50` | 144 | constructor | hidden | `fcdlg::FCExtractPartsDlg::FCExtractPartsDlg(EWND)` |
| `0x1008b1ee0` | 116 | destructor | hidden | `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` |
| `0x1008b1f54` | 20 | destructor | hidden | `fcdlg::FCExtractPartsDlg::~FCExtractPartsDlg()` |
| `0x1008b1f68` | 4 | method | hidden | `fcdlg::FCExtractPartsDlg::DoDataExchange(void*)` |
| `0x1008b1f6c` | 196 | method | hidden | `fcdlg::FCExtractPartsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1008b2030` | 28 | method | hidden | `fcdlg::FCExtractPartsDlg::OnInitDialog()` |
| `0x1008b204c` | 304 | method | hidden | `fcdlg::FCExtractPartsController::Init()` |
| `0x1008b217c` | 232 | method | hidden | `fcdlg::FCExtractPartsController::OpenPartFiles() const` |
| `0x1008b2264` | 108 | method | hidden | `fcdlg::FCExtractPartsDlg::OnOK()` |
| `0x1008b22d0` | 452 | method | hidden | `fcdlg::FCExtractPartsController::DoOK()` |
| `0x1008b2494` | 88 | method | hidden | `fcdlg::FCExtractPartsController::DoExtpartsGenerate()` |
| `0x1008b24ec` | 148 | method | hidden | `fcdlg::FCExtractPartsController::DoExtpartsManageParts()` |
| `0x1008b2580` | 340 | method | hidden | `fcdlg::FCExtractPartsController::DoExtpartsSaveIn()` |
| `0x1008b26d4` | 2,164 | method | hidden | `fcdlg::FinaleFCExtractPartsControllerInitTest::run(TestResult&)` |
| `0x1008b2f48` | 268 | constructor | hidden | `fcdlg::FCExtractPartsController::FCExtractPartsController(fcdlg::FCExtractPartsDlg&)` |
| `0x1008b3054` | 136 | method | hidden | `fcdlg::FCExtractPartsController::InitLinkedPartsControls()` |
| `0x1008b30dc` | 176 | method | hidden | `fcdlg::FCExtractPartsController::SetFileNameEditText()` |
| `0x1008b318c` | 192 | method | hidden | `fcdlg::FCExtractPartsController::GeneratePartFiles()` |
| `0x1008b324c` | 240 | C++ function | hidden | `GetExtractPartsOutputFolder(FolderSpec&, Document const*, bool)` |
| `0x1008b333c` | 1,004 | method | hidden | `fcdlg::FCExtractPartsController::GetNameFromScore(FinString)` |
| `0x1008b3728` | 264 | method | hidden | `fcdlg::FCExtractPartsController::GetFileNameEditText()` |
| `0x1008b3830` | 536 | method | hidden | `fcdlg::FCExtractPartsController::GeneratePartFile()` |
| `0x1008b3a48` | 180 | method | hidden | `fcdlg::FCExtractPartsController::SetStaffAttributes() const` |
| `0x1008b3afc` | 1,356 | method | hidden | `fcdlg::FCExtractPartsController::SavePartFile()` |
| `0x1008b4048` | 1,644 | method | hidden | `fcdlg::FCExtractPartsController::GetPartFileName()` |
| `0x1008b46b4` | 276 | namespace function | hidden | `edlg::CheckFileReplace(EWND, ENIGMAFILE&, bool&)` |
| `0x1008b47c8` | 540 | method | hidden | `fcdlg::FCExtractPartsController::GetPartFirstStaffNum(short&)` |
| `0x1008b49e4` | 128 | method | hidden | `fcdlg::FCExtractPartsController::GetPartFirstSlotNum(short&)` |
| `0x1008b4a64` | 108 | constructor | hidden | `fcdlg::FinaleFCExtractPartsControllerInitTest::FinaleFCExtractPartsControllerInitTest()` |
| `0x1008b4ad0` | 112 | destructor | hidden | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` |
| `0x1008b4b40` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008b4b50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008b4b60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008b4b68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008b4b70` | 580 | static initializer | file-local | `__GLOBAL__sub_I_ExtractParts.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1bba0` | 36 | cold clone | file-local | `FCFretboard::Init() (.cold.1)`<br>part of `0x1008aa360` |
| `0x100b1bbc4` | 36 | cold clone | file-local | `FCFretboard::Init() (.cold.2)`<br>part of `0x1008aa360` |
| `0x100b1bbe8` | 36 | cold clone | file-local | `FCFretboard::Draw(Efix32POINT const&, FCFretStyle const&, FCFretInst const&, short, short) const (.cold.1)`<br>part of `0x1008aada8` |
| `0x100b1bc0c` | 36 | cold clone | file-local | `FCFretboard::DefaultTextInRect(EHRECT const&, short) (.cold.1)`<br>part of `0x1008ac728` |
| `0x100b1bc30` | 36 | cold clone | file-local | `FCFretboard::DrawToFit(EHRECT const&, FCFretStyle const&, FCFretInst const&, bool) const (.cold.1)`<br>part of `0x1008acb88` |
| `0x100b1bc54` | 36 | cold clone | file-local | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const (.cold.1)`<br>part of `0x1008ad728` |
| `0x100b1bc78` | 36 | cold clone | file-local | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const (.cold.2)`<br>part of `0x1008ad728` |
| `0x100b1bc9c` | 36 | cold clone | file-local | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&) (.cold.1)`<br>part of `0x1008ad95c` |
| `0x100b1bcc0` | 36 | cold clone | file-local | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&) (.cold.2)`<br>part of `0x1008ad95c` |
| `0x100b1bce4` | 36 | cold clone | file-local | `FCFretGroup::Init() (.cold.1)`<br>part of `0x1008ae26c` |
| `0x100b1bd08` | 36 | cold clone | file-local | `FCFretGroup::LoadGetFretInstID(short, short) (.cold.1)`<br>part of `0x1008ae9b4` |
| `0x100b1bd2c` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::Init() (.cold.1)`<br>part of `0x1008b204c` |
| `0x100b1bd50` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::Init() (.cold.2)`<br>part of `0x1008b204c` |
| `0x100b1bd74` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::DoOK() (.cold.1)`<br>part of `0x1008b22d0` |
| `0x100b1bd98` | 36 | cold clone | file-local | `fcdlg::FCExtractPartsController::DoOK() (.cold.2)`<br>part of `0x1008b22d0` |
