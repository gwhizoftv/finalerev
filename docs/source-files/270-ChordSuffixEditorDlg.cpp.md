# ChordSuffixEditorDlg.cpp

[Index](../SOURCE-FILES.md) · range 270 of 635 · previous: [ArticAssignMarkup.cpp](269-ArticAssignMarkup.cpp.md) · next: [ChordMouse.cpp](271-ChordMouse.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10048547c` |
| End (exclusive) | `0x10048c738` |
| Bytes | 29,372 |
| Functions | 93 (93 names) |
| Static initializer | `__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp` at `0x10048c4e4`, 596 bytes |
| Types | static initializer 1, constructor 4, destructor 11, method 25, namespace function 15, qualified function 3, C++ function 9, C function 11, template instantiation 3, library 11 |
| Linkage | hidden 63, file-local 30 |
| Main owners | `fcdlg::CSmartFindDlg` 26, (unqualified) 21, `edlg` 15, `egraf::FINPAINT` 5, `fcdlg::CDetailedTENTRY` 4 |
| Cold parts at the end of the code | 13 (612 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10048547c` | 304 | C++ function | hidden | `GetIUSlotFromInst(unsigned short, short, IU_TRACK_TYPE, INSTUSED*)` |
| `0x1004855ac` | 160 | C++ function | hidden | `GetInstFromIUSlot(unsigned short, short, IU_TRACK_TYPE, INSTUSED*)` |
| `0x10048564c` | 224 | C++ function | hidden | `CountInstruments(unsigned short, IU_TRACK_TYPE)` |
| `0x10048572c` | 432 | C++ function | hidden | `DeleteIUSlot(unsigned short, short, bool)` |
| `0x1004858dc` | 92 | C++ function | hidden | `ConvertIUSlot(short, unsigned short, unsigned short)` |
| `0x100485938` | 8 | C++ function | hidden | `DeleteIUList(unsigned short)` |
| `0x100485940` | 8 | C++ function | hidden | `CopyIUList(unsigned short, unsigned short)` |
| `0x100485948` | 200 | C++ function | file-local | `doCopyMoveIUList(unsigned short, unsigned short, bool)` |
| `0x100485a10` | 8 | C++ function | hidden | `MoveIUList(unsigned short, unsigned short)` |
| `0x100485a18` | 304 | constructor | hidden | `fcdlg::CSmartFindDlg::CSmartFindDlg(EWND)` |
| `0x100485b48` | 4 | constructor | hidden | `fcdlg::CSmartFindDlg::CSmartFindDlg(EWND)` |
| `0x100485b4c` | 32 | method | hidden | `fcdlg::CSmartFindDlg::OnMSG(unsigned int, long, long)` |
| `0x100485b6c` | 248 | method | hidden | `fcdlg::CSmartFindDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100485c64` | 380 | method | hidden | `fcdlg::CSmartFindDlg::OnFind()` |
| `0x100485de0` | 544 | method | hidden | `fcdlg::CSmartFindDlg::OnSmartFindPaint()` |
| `0x100486000` | 956 | method | hidden | `fcdlg::CSmartFindDlg::OnPaintAll()` |
| `0x1004863bc` | 600 | method | hidden | `fcdlg::CSmartFindDlg::OnInitDialog()` |
| `0x100486614` | 796 | method | hidden | `fcdlg::CSmartFindDlg::FillDetailedTENTRY(fcdlg::CDetailedTENTRY&, FINREGION const&, short)` |
| `0x100486930` | 308 | method | hidden | `fcdlg::CSmartFindDlg::HasNotes(FINREGION const&, short)` |
| `0x100486a64` | 196 | method | hidden | `fcdlg::CSmartFindDlg::BeginsWithRest(FINREGION const&, short)` |
| `0x100486b28` | 260 | method | hidden | `fcdlg::CSmartFindDlg::FindWithProgressData()` |
| `0x100486c2c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100486cc8` | 1,328 | method | hidden | `fcdlg::CSmartFindDlg::FindNextPattern(bool&)` |
| `0x1004871f8` | 328 | method | hidden | `fcdlg::CSmartFindDlg::HighlightLastFind()` |
| `0x100487340` | 104 | method | hidden | `fcdlg::CDetailedTENTRY::Clear()` |
| `0x1004873a8` | 156 | method | hidden | `fcdlg::CDetailedTENTRY::Add(TENTRY const&, FINMUSICPOINT const&, int)` |
| `0x100487444` | 120 | method | hidden | `fcdlg::CSmartFindDlg::DetermineNextFindState()` |
| `0x1004874bc` | 572 | method | hidden | `fcdlg::CSmartFindDlg::IsRhythmicMatch(int, int&)` |
| `0x1004876f8` | 456 | method | hidden | `fcdlg::CSmartFindDlg::GetDurationalGroup(fcdlg::CDetailedTENTRY&, int, int, int&) const` |
| `0x1004878c0` | 976 | method | hidden | `fcdlg::CSmartFindDlg::PaintMarkings(int)` |
| `0x100487c90` | 216 | method | hidden | `fcdlg::CSmartFindDlg::OnCancel()` |
| `0x100487d68` | 112 | method | hidden | `fcdlg::CSmartFindDlg::OnOK()` |
| `0x100487dd8` | 492 | method | hidden | `fcdlg::CSmartFindDlg::DeleteMeasureAttachedExpressions(FINREGION&) const` |
| `0x100487fc4` | 796 | method | hidden | `fcdlg::CSmartFindDlg::CopyMeasureAttachedExpressions(FINREGION&, FINREGION const&) const` |
| `0x1004882e0` | 156 | method | hidden | `fcdlg::CSmartFindDlg::TruncateRegionLength(FINREGION const&, FINREGION const&) const` |
| `0x10048837c` | 92 | constructor | hidden | `fcdlg::CDetailedTENTRY::CDetailedTENTRY()` |
| `0x1004883d8` | 84 | destructor | hidden | `fcdlg::CDetailedTENTRY::~CDetailedTENTRY()` |
| `0x10048842c` | 64 | destructor | hidden | `FinVector<FINMUSICPOINT>::~FinVector()` |
| `0x10048846c` | 4 | destructor | hidden | `fcdlg::CSmartFindDlg::~CSmartFindDlg()` |
| `0x100488470` | 20 | destructor | hidden | `fcdlg::CSmartFindDlg::~CSmartFindDlg()` |
| `0x100488484` | 64 | destructor | hidden | `FinVector<SSCopyLogElem>::~FinVector()` |
| `0x1004884c4` | 64 | destructor | hidden | `FinVector<SSCopyLogElem>::~FinVector()` |
| `0x100488504` | 12 | template instantiation | hidden | `FinVector<SSCopyLogElem>::SetSize(int)` |
| `0x100488510` | 68 | library | hidden | `std::__1::vector<SSCopyLogElem, std::__1::allocator<SSCopyLogElem>>::resize(unsigned long)` |
| `0x100488554` | 480 | library | hidden | `std::__1::vector<SSCopyLogElem, std::__1::allocator<SSCopyLogElem>>::__append(unsigned long)` |
| `0x100488734` | 124 | library | hidden | `std::__1::__split_buffer<SSCopyLogElem, std::__1::allocator<SSCopyLogElem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSCopyLogElem>&)` |
| `0x1004887b0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1004887f8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100488824` | 100 | destructor | hidden | `fcdlg::CSmartFindDlg::~CSmartFindDlg()` |
| `0x100488888` | 64 | destructor | hidden | `FinVector<FINMUSICPOINT>::~FinVector()` |
| `0x1004888c8` | 12 | template instantiation | hidden | `FinVector<FINMUSICPOINT>::SetSize(int)` |
| `0x1004888d4` | 60 | library | hidden | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::resize(unsigned long)` |
| `0x100488910` | 448 | library | hidden | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::__append(unsigned long)` |
| `0x100488ad0` | 120 | library | hidden | `std::__1::__split_buffer<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FINMUSICPOINT>&)` |
| `0x100488b48` | 184 | template instantiation | hidden | `FinVector<FINMUSICPOINT>::InsertItem(int, FINMUSICPOINT const&)` |
| `0x100488c00` | 348 | library | file-local | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::push_back(FINMUSICPOINT const&)` |
| `0x100488d5c` | 996 | library | hidden | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::insert(std::__1::__wrap_iter<FINMUSICPOINT const*>, FINMUSICPOINT const&)` |
| `0x100489140` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100489150` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100489160` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100489178` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100489180` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100489188` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100489194` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x10048919c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x1004891a4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` |
| `0x1004891ac` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` |
| `0x1004891b8` | 240 | method | hidden | `egraf::FINPAINT::Init()` |
| `0x1004892a8` | 56 | constructor | hidden | `egraf::FINPAINT::FINPAINT(double)` |
| `0x1004892e0` | 60 | destructor | hidden | `egraf::FINPAINT::~FINPAINT()` |
| `0x10048931c` | 4 | destructor | hidden | `egraf::FINPAINT::~FINPAINT()` |
| `0x100489320` | 20 | destructor | hidden | `egraf::FINPAINT::~FINPAINT()` |
| `0x100489334` | 248 | namespace function | hidden | `edlg::ChordSuffixDialog(EWND, short, ChordSuffix*, int)` |
| `0x10048942c` | 2,508 | namespace function | file-local | `edlg::ChordSuffixBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100489df8` | 340 | qualified function | hidden | `edlg::ChordSuffixStuff::UpdateSuffixControls(EDLG)` |
| `0x100489f4c` | 656 | namespace function | file-local | `edlg::FetchCHSFXBox(EDLG, ChordSuffix&, bool)` |
| `0x10048a1dc` | 108 | namespace function | file-local | `edlg::UpdateSuffixFrame(EDLG)` |
| `0x10048a248` | 1,744 | qualified function | hidden | `edlg::ChordSuffixStuff::LoadCHSFXBox(EDLG)` |
| `0x10048a918` | 1,028 | qualified function | hidden | `edlg::ChordSuffixStuff::PaintCHSFXFrame(ECNTL)` |
| `0x10048ad1c` | 144 | namespace function | hidden | `edlg::ChangeChordSuffix()` |
| `0x10048adac` | 776 | method | hidden | `edlg::ChangeChordSuffixStuff::DoChangeChordSuffix() const` |
| `0x10048b0b4` | 1,772 | namespace function | file-local | `edlg::ChangeChordSuffixBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10048b7a0` | 588 | namespace function | file-local | `edlg::CHSFXFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x10048b9ec` | 124 | namespace function | file-local | `edlg::SetChordSuffixGrafVars(ECNTL)` |
| `0x10048ba68` | 292 | namespace function | file-local | `edlg::Track_CHSFX_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x10048bb8c` | 912 | namespace function | file-local | `edlg::ChordKeyNumberBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10048bf1c` | 344 | namespace function | file-local | `edlg::LoadChKeys(EDLG, short const*, short, int)` |
| `0x10048c074` | 136 | namespace function | file-local | `edlg::FetchChKeys(EDLG, short*, short)` |
| `0x10048c0fc` | 140 | namespace function | file-local | `edlg::RootListenProc(EDLG, unsigned int, long, long, void*)` |
| `0x10048c188` | 504 | namespace function | file-local | `edlg::SuffixListenProc(EDLG, unsigned int, long, long, void*)` |
| `0x10048c380` | 340 | namespace function | file-local | `edlg::UpdateFontInfoItems(EDLG, ENIGMAFONT const&, short, short, short)` |
| `0x10048c4d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10048c4e4` | 596 | static initializer | file-local | `__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b114f4` | 68 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnFind() (.cold.1)`<br>part of `0x100485c64` |
| `0x100b11538` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnFind() (.cold.2)`<br>part of `0x100485c64` |
| `0x100b1155c` | 68 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnSmartFindPaint() (.cold.1)`<br>part of `0x100485de0` |
| `0x100b115a0` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnSmartFindPaint() (.cold.2)`<br>part of `0x100485de0` |
| `0x100b115c4` | 68 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnPaintAll() (.cold.1)`<br>part of `0x100486000` |
| `0x100b11608` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnPaintAll() (.cold.2)`<br>part of `0x100486000` |
| `0x100b1162c` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnInitDialog() (.cold.1)`<br>part of `0x1004863bc` |
| `0x100b11650` | 44 | cold clone | file-local | `fcdlg::CSmartFindDlg::HasNotes(FINREGION const&, short) (.cold.1)`<br>part of `0x100486930` |
| `0x100b1167c` | 44 | cold clone | file-local | `fcdlg::CSmartFindDlg::BeginsWithRest(FINREGION const&, short) (.cold.1)`<br>part of `0x100486a64` |
| `0x100b116a8` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::FindNextPattern(bool&) (.cold.1)`<br>part of `0x100486cc8` |
| `0x100b116cc` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::FindNextPattern(bool&) (.cold.2)`<br>part of `0x100486cc8` |
| `0x100b116f0` | 52 | cold clone | file-local | `edlg::ChordSuffixStuff::LoadCHSFXBox(EDLG) (.cold.1)`<br>part of `0x10048a248` |
| `0x100b11724` | 52 | cold clone | file-local | `edlg::ChangeChordSuffixBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x10048b0b4` |
