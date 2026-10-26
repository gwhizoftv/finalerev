# ChordSuffixEditorDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 270 of 635 · previous: [ArticAssignMarkup.cpp](269-ArticAssignMarkup.cpp.md) · next: [ChordMouse.cpp](271-ChordMouse.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10048547c` |
| End (exclusive) | `0x10048c738` |
| Bytes | 29,372 |
| Functions | 93 (93 names) |
| Static initializer | `__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp` at `0x10048c4e4`, 596 bytes |
| Types | static initializer 1, constructor 4, destructor 11, method 25, namespace function 15, qualified function 3, C++ function 9, C function 11, template instantiation 3, library 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 106 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 63, file-local 30 |
| Main owners | `fcdlg::CSmartFindDlg` 26, (unqualified) 21, `edlg` 15, `egraf::FINPAINT` 5, `fcdlg::CDetailedTENTRY` 4 |
| Cold parts at the end of the code | 13 (612 bytes) |
| Signatures | parameter types for 82, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 38 objects: file-local static 22, qualified variable 1, static member 3, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 898 exact, plus at most 392 more |
| Exception tables | 22 (724 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10048547c` | 304 | C++ function | hidden | `GetIUSlotFromInst(unsigned short, short, IU_TRACK_TYPE, INSTUSED*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `IU_TRACK_TYPE`<br>4. `INSTUSED*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004855ac` | 160 | C++ function | hidden | `GetInstFromIUSlot(unsigned short, short, IU_TRACK_TYPE, INSTUSED*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `IU_TRACK_TYPE`<br>4. `INSTUSED*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048564c` | 224 | C++ function | hidden | `CountInstruments(unsigned short, IU_TRACK_TYPE)` | — | 1. `unsigned short`<br>2. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048572c` | 432 | C++ function | hidden | `DeleteIUSlot(unsigned short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004858dc` | 92 | C++ function | hidden | `ConvertIUSlot(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485938` | 8 | C++ function | hidden | `DeleteIUList(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485940` | 8 | C++ function | hidden | `CopyIUList(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485948` | 200 | C++ function | file-local | `doCopyMoveIUList(unsigned short, unsigned short, bool)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485a10` | 8 | C++ function | hidden | `MoveIUList(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485a18` | 304 | constructor | hidden | `fcdlg::CSmartFindDlg::CSmartFindDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485b48` | 4 | constructor | hidden | `fcdlg::CSmartFindDlg::CSmartFindDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485b4c` | 32 | method | hidden | `fcdlg::CSmartFindDlg::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485b6c` | 248 | method | hidden | `fcdlg::CSmartFindDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485c64` | 380 | method | hidden | `fcdlg::CSmartFindDlg::OnFind()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100485de0` | 544 | method | hidden | `fcdlg::CSmartFindDlg::OnSmartFindPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100486000` | 956 | method | hidden | `fcdlg::CSmartFindDlg::OnPaintAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004863bc` | 600 | method | hidden | `fcdlg::CSmartFindDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100486614` | 796 | method | hidden | `fcdlg::CSmartFindDlg::FillDetailedTENTRY(fcdlg::CDetailedTENTRY&, FINREGION const&, short)` | — | 1. `fcdlg::CDetailedTENTRY&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100486930` | 308 | method | hidden | `fcdlg::CSmartFindDlg::HasNotes(FINREGION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100486a64` | 196 | method | hidden | `fcdlg::CSmartFindDlg::BeginsWithRest(FINREGION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100486b28` | 260 | method | hidden | `fcdlg::CSmartFindDlg::FindWithProgressData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100486c2c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100486cc8` | 1,328 | method | hidden | `fcdlg::CSmartFindDlg::FindNextPattern(bool&)` | — | 1. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004871f8` | 328 | method | hidden | `fcdlg::CSmartFindDlg::HighlightLastFind()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100487340` | 104 | method | hidden | `fcdlg::CDetailedTENTRY::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004873a8` | 156 | method | hidden | `fcdlg::CDetailedTENTRY::Add(TENTRY const&, FINMUSICPOINT const&, int)` | — | 1. `TENTRY const&`<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100487444` | 120 | method | hidden | `fcdlg::CSmartFindDlg::DetermineNextFindState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004874bc` | 572 | method | hidden | `fcdlg::CSmartFindDlg::IsRhythmicMatch(int, int&)` | — | 1. `int`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004876f8` | 456 | method | hidden | `fcdlg::CSmartFindDlg::GetDurationalGroup(fcdlg::CDetailedTENTRY&, int, int, int&) const` | — | 1. `fcdlg::CDetailedTENTRY&`<br>2. `int`<br>3. `int`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004878c0` | 976 | method | hidden | `fcdlg::CSmartFindDlg::PaintMarkings(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100487c90` | 216 | method | hidden | `fcdlg::CSmartFindDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100487d68` | 112 | method | hidden | `fcdlg::CSmartFindDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100487dd8` | 492 | method | hidden | `fcdlg::CSmartFindDlg::DeleteMeasureAttachedExpressions(FINREGION&) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100487fc4` | 796 | method | hidden | `fcdlg::CSmartFindDlg::CopyMeasureAttachedExpressions(FINREGION&, FINREGION const&) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004882e0` | 156 | method | hidden | `fcdlg::CSmartFindDlg::TruncateRegionLength(FINREGION const&, FINREGION const&) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048837c` | 92 | constructor | hidden | `fcdlg::CDetailedTENTRY::CDetailedTENTRY()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004883d8` | 84 | destructor | hidden | `fcdlg::CDetailedTENTRY::~CDetailedTENTRY()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048842c` | 64 | destructor | hidden | `FinVector<FINMUSICPOINT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048846c` | 4 | destructor | hidden | `fcdlg::CSmartFindDlg::~CSmartFindDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100488470` | 20 | destructor | hidden | `fcdlg::CSmartFindDlg::~CSmartFindDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100488484` | 64 | destructor | hidden | `FinVector<SSCopyLogElem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004884c4` | 64 | destructor | hidden | `FinVector<SSCopyLogElem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100488504` | 12 | template instantiation | hidden | `FinVector<SSCopyLogElem>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100488510` | 68 | library | hidden | `std::__1::vector<SSCopyLogElem, std::__1::allocator<SSCopyLogElem>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488554` | 480 | library | hidden | `std::__1::vector<SSCopyLogElem, std::__1::allocator<SSCopyLogElem>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488734` | 124 | library | hidden | `std::__1::__split_buffer<SSCopyLogElem, std::__1::allocator<SSCopyLogElem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSCopyLogElem>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SSCopyLogElem>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004887b0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004887f8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488824` | 100 | destructor | hidden | `fcdlg::CSmartFindDlg::~CSmartFindDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100488888` | 64 | destructor | hidden | `FinVector<FINMUSICPOINT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004888c8` | 12 | template instantiation | hidden | `FinVector<FINMUSICPOINT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004888d4` | 60 | library | hidden | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488910` | 448 | library | hidden | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488ad0` | 120 | library | hidden | `std::__1::__split_buffer<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FINMUSICPOINT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FINMUSICPOINT>&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488b48` | 184 | template instantiation | hidden | `FinVector<FINMUSICPOINT>::InsertItem(int, FINMUSICPOINT const&)` | — | 1. `int`<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100488c00` | 348 | library | file-local | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::push_back(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100488d5c` | 996 | library | hidden | `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::insert(std::__1::__wrap_iter<FINMUSICPOINT const*>, FINMUSICPOINT const&)` | — | 1. `std::__1::__wrap_iter<FINMUSICPOINT const*>` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100489140` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489150` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489160` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489178` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489180` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489188` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489194` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048919c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004891a4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004891ac` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004891b8` | 240 | method | hidden | `egraf::FINPAINT::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004892a8` | 56 | constructor | hidden | `egraf::FINPAINT::FINPAINT(double)` | none (constructor) | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004892e0` | 60 | destructor | hidden | `egraf::FINPAINT::~FINPAINT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048931c` | 4 | destructor | hidden | `egraf::FINPAINT::~FINPAINT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489320` | 20 | destructor | hidden | `egraf::FINPAINT::~FINPAINT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489334` | 248 | namespace function | hidden | `edlg::ChordSuffixDialog(EWND, short, ChordSuffix*, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `ChordSuffix*`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048942c` | 2,508 | namespace function | file-local | `edlg::ChordSuffixBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489df8` | 340 | qualified function | hidden | `edlg::ChordSuffixStuff::UpdateSuffixControls(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489f4c` | 656 | namespace function | file-local | `edlg::FetchCHSFXBox(EDLG, ChordSuffix&, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `ChordSuffix&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048a1dc` | 108 | namespace function | file-local | `edlg::UpdateSuffixFrame(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048a248` | 1,744 | qualified function | hidden | `edlg::ChordSuffixStuff::LoadCHSFXBox(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048a918` | 1,028 | qualified function | hidden | `edlg::ChordSuffixStuff::PaintCHSFXFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048ad1c` | 144 | namespace function | hidden | `edlg::ChangeChordSuffix()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048adac` | 776 | method | hidden | `edlg::ChangeChordSuffixStuff::DoChangeChordSuffix() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048b0b4` | 1,772 | namespace function | file-local | `edlg::ChangeChordSuffixBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048b7a0` | 588 | namespace function | file-local | `edlg::CHSFXFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048b9ec` | 124 | namespace function | file-local | `edlg::SetChordSuffixGrafVars(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048ba68` | 292 | namespace function | file-local | `edlg::Track_CHSFX_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048bb8c` | 912 | namespace function | file-local | `edlg::ChordKeyNumberBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048bf1c` | 344 | namespace function | file-local | `edlg::LoadChKeys(EDLG, short const*, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short const*`<br>3. `short`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c074` | 136 | namespace function | file-local | `edlg::FetchChKeys(EDLG, short*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c0fc` | 140 | namespace function | file-local | `edlg::RootListenProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c188` | 504 | namespace function | file-local | `edlg::SuffixListenProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c380` | 340 | namespace function | file-local | `edlg::UpdateFontInfoItems(EDLG, ENIGMAFONT const&, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c4d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c4e4` | 596 | static initializer | file-local | `__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:270` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b114f4` | 68 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnFind() (.cold.1)`<br>part of `0x100485c64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100485c64; range-inference:270` |
| `0x100b11538` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnFind() (.cold.2)`<br>part of `0x100485c64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100485c64; range-inference:270` |
| `0x100b1155c` | 68 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnSmartFindPaint() (.cold.1)`<br>part of `0x100485de0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100485de0; range-inference:270` |
| `0x100b115a0` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnSmartFindPaint() (.cold.2)`<br>part of `0x100485de0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100485de0; range-inference:270` |
| `0x100b115c4` | 68 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnPaintAll() (.cold.1)`<br>part of `0x100486000` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100486000; range-inference:270` |
| `0x100b11608` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnPaintAll() (.cold.2)`<br>part of `0x100486000` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100486000; range-inference:270` |
| `0x100b1162c` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::OnInitDialog() (.cold.1)`<br>part of `0x1004863bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004863bc; range-inference:270` |
| `0x100b11650` | 44 | cold clone | file-local | `fcdlg::CSmartFindDlg::HasNotes(FINREGION const&, short) (.cold.1)`<br>part of `0x100486930` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100486930; range-inference:270` |
| `0x100b1167c` | 44 | cold clone | file-local | `fcdlg::CSmartFindDlg::BeginsWithRest(FINREGION const&, short) (.cold.1)`<br>part of `0x100486a64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100486a64; range-inference:270` |
| `0x100b116a8` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::FindNextPattern(bool&) (.cold.1)`<br>part of `0x100486cc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100486cc8; range-inference:270` |
| `0x100b116cc` | 36 | cold clone | file-local | `fcdlg::CSmartFindDlg::FindNextPattern(bool&) (.cold.2)`<br>part of `0x100486cc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100486cc8; range-inference:270` |
| `0x100b116f0` | 52 | cold clone | file-local | `edlg::ChordSuffixStuff::LoadCHSFXBox(EDLG) (.cold.1)`<br>part of `0x10048a248` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10048a248; range-inference:270` |
| `0x100b11724` | 52 | cold clone | file-local | `edlg::ChangeChordSuffixBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x10048b0b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10048b0b4; range-inference:270` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286610b` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::CSmartFindDlg` | most functions of `fcdlg::CSmartFindDlg` are here |  | `N5fcdlg13CSmartFindDlgE` |
| `0x102866123` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SSCopyLogElem>` | most functions of `FinVector<SSCopyLogElem>` are here |  | `9FinVectorI13SSCopyLogElemE` |
| `0x10286613f` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FINMUSICPOINT>` | most functions of `FinVector<FINMUSICPOINT>` are here |  | `9FinVectorI13FINMUSICPOINTE` |
| `0x10286615b` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::FINPAINT` | most functions of `egraf::FINPAINT` are here |  | `N5egraf8FINPAINTE` |
| `0x1028661ce` | ≤ 8 | `__TEXT,__const` | static member | file-local | `edlg::s_kDataEntryControlIDs` | used only by code in this file | 2 functions (`edlg::LoadChKeys`, `edlg::FetchChKeys`) |  |
| `0x1028661d6` | ≤ 8 | `__TEXT,__const` | static member | file-local | `edlg::s_kDataLabelControlIDs` | used only by code in this file | 1 function (`edlg::LoadChKeys`) |  |
| `0x1028eb0c0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::CSmartFindDlg` | used by code in this file only | 2 functions (`fcdlg::CSmartFindDlg::CSmartFindDlg`, `fcdlg::CSmartFindDlg::~CSmartFindDlg`) | 1 group, 75 slots; see Classes |
| `0x1028eb328` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::CSmartFindDlg` | most functions of `fcdlg::CSmartFindDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028eb340` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SSCopyLogElem>` | used by code in this file only | 4 functions (`fcdlg::CSmartFindDlg::CSmartFindDlg`, `FinVector<SSCopyLogElem>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028eb368` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SSCopyLogElem>` | most functions of `FinVector<SSCopyLogElem>` are here |  | no base |
| `0x1028eb378` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FINMUSICPOINT>` | used by code in this file only | 8 functions (`fcdlg::CSmartFindDlg::HasNotes`, `fcdlg::CSmartFindDlg::BeginsWithRest`, …) | 1 group, 3 slots; see Classes |
| `0x1028eb3a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FINMUSICPOINT>` | most functions of `FinVector<FINMUSICPOINT>` are here |  | no base |
| `0x1028eb3b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::FINPAINT` | used by code in this file only | 2 functions (`egraf::FINPAINT::FINPAINT`, `egraf::FINPAINT::~FINPAINT`) | 1 group, 2 slots; see Classes |
| `0x1028eb3d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::FINPAINT` | most functions of `egraf::FINPAINT` are here |  | no base |
| `0x102957f48` | ≤ 8 | `__DATA,__data` | static member | hidden | `fcdlg::CSmartFindDlg::m_Settings` | most functions of `fcdlg::CSmartFindDlg` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b738e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b738f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b739a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b739b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b739c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b739d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b739e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b739f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73a00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73a10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73a20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`) | zero-filled |
| `0x102b73a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordSuffixEditorDlg.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b73a48` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::gInTrack` | used only by code in this file | 2 functions (`edlg::ChordSuffixStuff::PaintCHSFXFrame`, `edlg::CHSFXFrameProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::CSmartFindDlg`

Vtable `0x1028eb0c0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::CSmartFindDlg::~CSmartFindDlg()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::CSmartFindDlg::~CSmartFindDlg()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::CSmartFindDlg::OnCancel()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 6 | function `fcdlg::CSmartFindDlg::OnOK()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::CSmartFindDlg::OnInitDialog()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::CSmartFindDlg::OnWM_COMMAND(int, int, long, long)` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::CSmartFindDlg::OnMSG(unsigned int, long, long)` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
### `FinVector<SSCopyLogElem>`

Vtable `0x1028eb340`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SSCopyLogElem>::~FinVector()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 1 | function `FinVector<SSCopyLogElem>::~FinVector()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 2 | function `FinVector<SSCopyLogElem>::SetSize(int)` | [270](270-ChordSuffixEditorDlg.cpp.md) |

</details>
### `FinVector<FINMUSICPOINT>`

Vtable `0x1028eb378`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FINMUSICPOINT>::~FinVector()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 1 | function `FinVector<FINMUSICPOINT>::~FinVector()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 2 | function `FinVector<FINMUSICPOINT>::SetSize(int)` | [270](270-ChordSuffixEditorDlg.cpp.md) |

</details>
### `egraf::FINPAINT`

Vtable `0x1028eb3b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::FINPAINT::~FINPAINT()` | [270](270-ChordSuffixEditorDlg.cpp.md) |
| 0 (0) | 1 | function `egraf::FINPAINT::~FINPAINT()` | [270](270-ChordSuffixEditorDlg.cpp.md) |

</details>
