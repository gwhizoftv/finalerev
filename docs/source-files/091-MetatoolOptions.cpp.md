# MetatoolOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 91 of 635 · previous: [STYTEXT.CPP](090-STYTEXT.CPP.md) · next: [TieOptions.cpp](092-TieOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001a4b34` |
| End (exclusive) | `0x1001b0a08` |
| Bytes | 48,852 |
| Functions | 128 (130 names) |
| Static initializer | `__GLOBAL__sub_I_MetatoolOptions.cpp` at `0x1001b0748`, 704 bytes |
| Types | static initializer 1, constructor 7, destructor 13, method 44, operator 2, namespace function 4, qualified function 1, C++ function 12, C function 9, template instantiation 6, library 29 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 146 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 104, file-local 24 |
| Main owners | (unqualified) 22, `fcdlg::FCLinesAndCurves` 17, `fcdlg::FCViewOptionsPage` 16, `std::__1` 11, `CollisionInfoList` 10 |
| Cold parts at the end of the code | 18 (680 bytes) |
| Signatures | parameter types for 115, return types for 27; see [record layouts](record-layouts.md) |
| Data placed here | 57 objects: file-local static 24, function-local static 4, guard variable 3, qualified variable 4, static member 1, typeinfo 7, typeinfo name 7, vtable 7 |
| Data bytes | 1,921 exact, plus at most 566 more |
| Exception tables | 28 (1,648 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001a4b34` | 48 | C++ function | hidden | `GetCustomViewPerc(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4b64` | 32 | C++ function | hidden | `SetCustomViewPerc(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4b84` | 196 | constructor | hidden | `fcdlg::FCViewOptionsPage::FCViewOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4c48` | 436 | method | hidden | `fcdlg::FCViewOptionsPage::LoadViewOptionsSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4dfc` | 4 | constructor | hidden | `fcdlg::FCViewOptionsPage::FCViewOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4e00` | 56 | destructor | hidden | `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4e38` | 4 | destructor | hidden | `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4e3c` | 20 | destructor | hidden | `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4e50` | 4 | method | hidden | `fcdlg::FCViewOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4e54` | 164 | method | hidden | `fcdlg::FCViewOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4ef8` | 156 | method | hidden | `fcdlg::FCViewOptionsPage::OnRadioClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a4f94` | 152 | method | hidden | `fcdlg::FCViewOptionsPage::UpdatePitchDescription()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a502c` | 544 | method | hidden | `fcdlg::FCViewOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a524c` | 580 | method | hidden | `fcdlg::FCViewOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a5490` | 204 | C++ function | hidden | `ShowAllMessages()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a555c` | 628 | method | hidden | `fcdlg::FCViewOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a57d0` | 8 | method | hidden | `fcdlg::FCViewOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a57d8` | 4 | method | hidden | `fcdlg::FCViewOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a57dc` | 32 | method | hidden | `fcdlg::FCViewOptionsPage::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a57fc` | 44 | method | hidden | `LAYOUT_OPTIONS::DoCollisionAvoidance() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a5828` | 1,620 | C++ function | hidden | `doColAvoidForMeasStack(short, MSPEC&, FINREGION const&, bool, LAYOUT_OPTIONS const&)` | — | 1. `short`<br>2. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>3. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>4. `bool`<br>5. `LAYOUT_OPTIONS const&` (layout: [LAYOUT_OPTIONS](record-layouts.md#layout-LAYOUT_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a5e7c` | 2,828 | C++ function | hidden | `LAColAvoid(STGRAF&, short, short, CollisionInfoList&, MSPEC const&, int, int, short, LAYOUT_OPTIONS const&)` | — | 1. `STGRAF&`<br>2. `short`<br>3. `short`<br>4. `CollisionInfoList&`<br>5. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `int`<br>7. `int`<br>8. `short`<br>9. `LAYOUT_OPTIONS const&` (layout: [LAYOUT_OPTIONS](record-layouts.md#layout-LAYOUT_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a6988` | 328 | method | hidden | `CollisionInfoList::ProcessLyricCollisions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a6ad0` | 1,576 | method | hidden | `CollisionInfoList::ProcessEntryCollisions(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a70f8` | 736 | method | hidden | `CollisionInfoList::ProcessBeatCollisions(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a73d8` | 424 | method | hidden | `CollisionInfoList::ComputeAllotWidth(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a7580` | 52 | destructor | hidden | `CollisionInfoList::~CollisionInfoList()`<br>also `FinVector<CollisionInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a75b4` | 6,648 | C++ function | hidden | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&)` | — | 1. `STGRAF&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `CollisionInfoList&`<br>7. `int`<br>8. `short*`<br>9. `int`<br>10. `int`<br>11. `short`<br>12. `bool`<br>13. `EKeySig const&`<br>14. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>15. `LAYOUT_OPTIONS const&` (layout: [LAYOUT_OPTIONS](record-layouts.md#layout-LAYOUT_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a8fac` | 904 | method | hidden | `STGRAF::DoSecondsAndUnisonAvoidance(bool const*, LAYOUT_AVCOLUNISON, bool, bool, MSPEC const&, CollisionInfoList const&, int, int, short, bool, EKeySig const&, TIMESIG const&, short, bool)` | — | 1. `bool const*`<br>2. `LAYOUT_AVCOLUNISON`<br>3. `bool`<br>4. `bool`<br>5. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `CollisionInfoList const&`<br>7. `int`<br>8. `int`<br>9. `short`<br>10. `bool`<br>11. `EKeySig const&`<br>12. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>13. `short`<br>14. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9334` | 12 | template instantiation | hidden | `FinVector<EDPINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9340` | 272 | template instantiation | hidden | `FinVector<CollisionInfo>::AddItem(CollisionInfo const&)` | — | 1. `CollisionInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9450` | 64 | destructor | hidden | `FinVector<EDPINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9490` | 1,072 | method | hidden | `CollisionInfoList::ProcessSingleEntryLyricCollision(short, short, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a98c0` | 188 | operator | hidden | `FinVector<LYRICBOUNDRECT>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a997c` | 1,160 | method | hidden | `CollisionInfoList::LyricCollisionProcessLeftEncroach(short, short, short&) const` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9e04` | 432 | method | hidden | `CollisionInfoList::FloatLyricHorizontally(short, int, Efix32BoundRect&, LYRICBOUNDRECT&) const` | — | 1. `short`<br>2. `int`<br>3. `Efix32BoundRect&`<br>4. `LYRICBOUNDRECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9fb4` | 1,032 | method | hidden | `CollisionInfoList::LyricCollisionProcessRightEncroach(short, short, short, short&, bool, short&) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short&`<br>5. `bool`<br>6. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aa3bc` | 368 | C++ function | file-local | `CollidesVertically(LYRICBOUNDRECT const&, ENTRYBOUNDRECTS const&, bool, short&)` | — | 1. `LYRICBOUNDRECT const&`<br>2. `ENTRYBOUNDRECTS const&`<br>3. `bool`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aa52c` | 188 | operator | hidden | `FinVector<LYRICBOUNDRECT>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aa5e8` | 52 | C++ function | file-local | `CompareCollisionDurations(DurationInfo const*, DurationInfo const*)` | — | 1. `DurationInfo const*`<br>2. `DurationInfo const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aa61c` | 64 | destructor | hidden | `FinVector<DurationInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aa65c` | 5,568 | C++ function | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `TENTRY*`<br>4. `TENTRY*`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `LAYOUT_AVCOLUNISON`<br>10. `bool`<br>11. `bool`<br>12. `CollisionInfoList const&`<br>13. `int`<br>14. `int`<br>15. `short`<br>16. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001abc1c` | 52 | destructor | hidden | `CollisionInfoList::~CollisionInfoList()`<br>also `FinVector<CollisionInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001abc50` | 12 | template instantiation | hidden | `FinVector<CollisionInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001abc5c` | 128 | library | hidden | `std::__1::__vector_base<CollisionInfo, std::__1::allocator<CollisionInfo>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001abcdc` | 164 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001abd80` | 252 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001abe7c` | 120 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001abef4` | 120 | library | hidden | `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001abf6c` | 144 | library | hidden | `std::__1::vector<CollisionInfo, std::__1::allocator<CollisionInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>&)` | — | 1. `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001abffc` | 120 | library | hidden | `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<CollisionInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<CollisionInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac074` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac0bc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac0e8` | 148 | constructor | hidden | `CollisionInfo::CollisionInfo(CollisionInfo const&)` | none (constructor) | 1. `CollisionInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac17c` | 124 | library | hidden | `std::__1::__split_buffer<CollisionInfo, std::__1::allocator<CollisionInfo>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac1f8` | 140 | constructor | hidden | `ENTRYBOUNDRECTS::ENTRYBOUNDRECTS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac284` | 116 | C++ function | file-local | `MoveAccidental(TENTRY*, int)` | — | 1. `TENTRY*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac2f8` | 396 | template instantiation | hidden | `FinVector<MIDCLEFDATA>::AddItem(MIDCLEFDATA const&)` | — | 1. `MIDCLEFDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac484` | 64 | destructor | hidden | `FinVector<MIDCLEFDATA>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac4c4` | 64 | destructor | hidden | `FinVector<MIDCLEFDATA>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac504` | 12 | template instantiation | hidden | `FinVector<MIDCLEFDATA>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac510` | 68 | library | hidden | `std::__1::vector<MIDCLEFDATA, std::__1::allocator<MIDCLEFDATA>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac554` | 464 | library | hidden | `std::__1::vector<MIDCLEFDATA, std::__1::allocator<MIDCLEFDATA>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac724` | 124 | library | hidden | `std::__1::__split_buffer<MIDCLEFDATA, std::__1::allocator<MIDCLEFDATA>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MIDCLEFDATA>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MIDCLEFDATA>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac7a0` | 64 | destructor | hidden | `FinVector<EDPINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac7e0` | 44 | library | hidden | `std::__1::vector<EDPINFO, std::__1::allocator<EDPINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac80c` | 292 | library | hidden | `std::__1::vector<EDPINFO, std::__1::allocator<EDPINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac930` | 64 | destructor | hidden | `FinVector<DurationInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac970` | 12 | template instantiation | hidden | `FinVector<DurationInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ac97c` | 44 | library | hidden | `std::__1::vector<DurationInfo, std::__1::allocator<DurationInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ac9a8` | 300 | library | hidden | `std::__1::vector<DurationInfo, std::__1::allocator<DurationInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001acad4` | 1,124 | library | hidden | `void std::__1::__sort<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | `void` | 1. `int (*)(DurationInfo const*, DurationInfo const*)`<br>2. `std::__1::__wrap_iter<DurationInfo*> const&`<br>3. `std::__1::__wrap_iter<DurationInfo*> const&`<br>qualifier `::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001acf38` | 324 | library | hidden | `unsigned int std::__1::__sort3<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | `unsigned int` | 1. `int (*)(DurationInfo const*, DurationInfo const*)`<br>2. `std::__1::__wrap_iter<DurationInfo*> const&`<br>3. `std::__1::__wrap_iter<DurationInfo*> const&`<br>qualifier `::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ad07c` | 252 | library | hidden | `unsigned int std::__1::__sort4<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | `unsigned int` | 1. `int (*)(DurationInfo const*, DurationInfo const*)`<br>2. `std::__1::__wrap_iter<DurationInfo*> const&`<br>3. `std::__1::__wrap_iter<DurationInfo*> const&`<br>qualifier `::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ad178` | 324 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | `unsigned int` | 1. `int (*)(DurationInfo const*, DurationInfo const*)`<br>2. `std::__1::__wrap_iter<DurationInfo*> const&`<br>3. `std::__1::__wrap_iter<DurationInfo*> const&`<br>qualifier `::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ad2bc` | 236 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | `void` | 1. `int (*)(DurationInfo const*, DurationInfo const*)`<br>2. `std::__1::__wrap_iter<DurationInfo*> const&`<br>3. `std::__1::__wrap_iter<DurationInfo*> const&`<br>qualifier `::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ad3a8` | 484 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | `bool` | 1. `int (*)(DurationInfo const*, DurationInfo const*)`<br>2. `std::__1::__wrap_iter<DurationInfo*> const&`<br>3. `std::__1::__wrap_iter<DurationInfo*> const&`<br>qualifier `::'lambda'(DurationInfo const&, DurationInfo const&)&, DurationInfo*>(DurationInfo*, DurationInfo*, FinVector<DurationInfo>::SortWithIterators(int (*)(DurationInfo const*, DurationInfo const*), std::__1::__wrap_iter<DurationInfo*> const&, std::__1::__wrap_iter<DurationInfo*> const&)::'lambda'(DurationInfo const&, DurationInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ad58c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad59c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad5ac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad5b4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad5bc` | 124 | constructor | hidden | `fcdlg::FCLinesAndCurves::FCLinesAndCurves()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad638` | 300 | method | hidden | `fcdlg::FCLinesAndCurves::LoadLineCurveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad764` | 4 | constructor | hidden | `fcdlg::FCLinesAndCurves::FCLinesAndCurves()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad768` | 4 | destructor | hidden | `fcdlg::FCLinesAndCurves::~FCLinesAndCurves()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad76c` | 20 | destructor | hidden | `fcdlg::FCLinesAndCurves::~FCLinesAndCurves()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad780` | 4 | method | hidden | `fcdlg::FCLinesAndCurves::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad784` | 204 | method | hidden | `fcdlg::FCLinesAndCurves::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad850` | 140 | method | hidden | `fcdlg::FCLinesAndCurves::OnCurveResolutionChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad8dc` | 112 | method | hidden | `fcdlg::FCLinesAndCurves::OnClickedResolutionHighRb()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad94c` | 112 | method | hidden | `fcdlg::FCLinesAndCurves::OnClickedResolutionLowRb()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ad9bc` | 112 | method | hidden | `fcdlg::FCLinesAndCurves::OnClickedResolutionMedRb()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ada2c` | 8 | method | hidden | `fcdlg::FCLinesAndCurves::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ada34` | 4 | method | hidden | `fcdlg::FCLinesAndCurves::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ada38` | 912 | method | hidden | `fcdlg::FCLinesAndCurves::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001addc8` | 428 | method | hidden | `fcdlg::FCLinesAndCurves::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001adf74` | 488 | method | hidden | `fcdlg::FCLinesAndCurves::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae15c` | 4 | method | hidden | `fcdlg::FCLinesAndCurves::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae160` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae170` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae180` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae188` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae190` | 276 | namespace function | hidden | `edlg::ExportGraphicSettingsDlg(EWND, bool, bool, EFILE_TYPE&, ExportGraphicSettings&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `bool`<br>4. `EFILE_TYPE&`<br>5. `ExportGraphicSettings&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae2a4` | 3,888 | namespace function | file-local | `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001af1d4` | 704 | namespace function | file-local | `edlg::SetExpGraphicControls(EDLG, EFILE_TYPE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001af494` | 252 | namespace function | file-local | `edlg::CatenateExt(unsigned short*, int, EFILE_TYPE)` | — | 1. `unsigned short*`<br>2. `int`<br>3. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001af590` | 1,720 | C++ function | hidden | `FileStatsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001afc48` | 408 | C++ function | file-local | `IsFileStatAborted(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001afde0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001afe7c` | 88 | qualified function | hidden | `MetatoolOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001afed4` | 12 | constructor | hidden | `MetatoolOptions::MetatoolOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001afee0` | 68 | method | hidden | `MetatoolOptions::GetMetatoolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aff24` | 56 | method | hidden | `MetatoolOptions::SetMetatool(MetatoolOptions&, MarkupElement const&)` | — | 1. `MetatoolOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aff5c` | 180 | method | hidden | `MetatoolOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0010` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MetatoolOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b0038` | 452 | method | hidden | `MetatoolOptions::CreateMetatoolOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b01fc` | 72 | method | hidden | `MetatoolOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0244` | 204 | method | hidden | `MetatoolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0310` | 328 | method | hidden | `MetatoolOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0458` | 92 | method | hidden | `MarkupElement::SetContent(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b04b4` | 88 | method | hidden | `MetatoolOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b050c` | 80 | method | hidden | `MetatoolOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b055c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b0600` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b066c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MetatoolOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b06b8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b0738` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0748` | 704 | static initializer | file-local | `__GLOBAL__sub_I_MetatoolOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:91` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b099e8` | 36 | cold clone | file-local | `doColAvoidForMeasStack(short, MSPEC&, FINREGION const&, bool, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x1001a5828` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a5828; range-inference:91` |
| `0x100b09a0c` | 36 | cold clone | file-local | `LAColAvoid(STGRAF&, short, short, CollisionInfoList&, MSPEC const&, int, int, short, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x1001a5e7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a5e7c; range-inference:91` |
| `0x100b09a30` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x1001a75b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a75b4; range-inference:91` |
| `0x100b09a54` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.2)`<br>part of `0x1001a75b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a75b4; range-inference:91` |
| `0x100b09a78` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.3)`<br>part of `0x1001a75b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a75b4; range-inference:91` |
| `0x100b09a9c` | 36 | cold clone | file-local | `LAColAvoidVoice(STGRAF&, short, short, short, bool, CollisionInfoList&, int, short*, int, int, short, bool, EKeySig const&, TIMESIG const&, LAYOUT_OPTIONS const&) (.cold.4)`<br>part of `0x1001a75b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a75b4; range-inference:91` |
| `0x100b09ac0` | 36 | cold clone | file-local | `CollisionInfoList::LyricCollisionProcessLeftEncroach(short, short, short&) const (.cold.1)`<br>part of `0x1001a997c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a997c; range-inference:91` |
| `0x100b09ae4` | 36 | cold clone | file-local | `CollisionInfoList::LyricCollisionProcessRightEncroach(short, short, short, short&, bool, short&) const (.cold.1)`<br>part of `0x1001a9fb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a9fb4; range-inference:91` |
| `0x100b09b08` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.1)`<br>part of `0x1001aa65c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001aa65c; range-inference:91` |
| `0x100b09b2c` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.2)`<br>part of `0x1001aa65c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001aa65c; range-inference:91` |
| `0x100b09b50` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.3)`<br>part of `0x1001aa65c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001aa65c; range-inference:91` |
| `0x100b09b74` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.4)`<br>part of `0x1001aa65c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001aa65c; range-inference:91` |
| `0x100b09b98` | 36 | cold clone | file-local | `LookForEntryCollisions(short, short, TENTRY*, TENTRY*, short, short, short, short, LAYOUT_AVCOLUNISON, bool, bool, CollisionInfoList const&, int, int, short, bool) (.cold.5)`<br>part of `0x1001aa65c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001aa65c; range-inference:91` |
| `0x100b09bbc` | 36 | cold clone | file-local | `fcdlg::FCLinesAndCurves::LoadLineCurveSettings() (.cold.1)`<br>part of `0x1001ad638` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ad638; range-inference:91` |
| `0x100b09be0` | 36 | cold clone | file-local | `fcdlg::FCLinesAndCurves::SaveSettings() (.cold.1)`<br>part of `0x1001ada38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ada38; range-inference:91` |
| `0x100b09c04` | 36 | cold clone | file-local | `fcdlg::FCLinesAndCurves::SaveSettings() (.cold.2)`<br>part of `0x1001ada38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ada38; range-inference:91` |
| `0x100b09c28` | 52 | cold clone | file-local | `MetatoolOptions::CreateMetatoolOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1001b0038` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001b0038; range-inference:91` |
| `0x100b09c5c` | 52 | cold clone | file-local | `MetatoolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1001b0244` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001b0244; range-inference:91` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102859c4c` | ≤ 6 | `__TEXT,__const` | qualified variable | file-local | `fcdlg::indexToPitchMap` | used only by code in this file | 2 functions (`fcdlg::FCViewOptionsPage::OnKillActive`, `fcdlg::FCViewOptionsPage::OnSetActive`) |  |
| `0x102859c52` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCViewOptionsPage` | most functions of `fcdlg::FCViewOptionsPage` are here |  | `N5fcdlg17FCViewOptionsPageE` |
| `0x102859c7a` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CollisionInfoList` | most functions of `CollisionInfoList` are here |  | `17CollisionInfoList` |
| `0x102859c8e` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<CollisionInfo>` | most functions of `FinVector<CollisionInfo>` are here |  | `9FinVectorI13CollisionInfoE` |
| `0x102859caa` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MIDCLEFDATA>` | most functions of `FinVector<MIDCLEFDATA>` are here |  | `9FinVectorI11MIDCLEFDATAE` |
| `0x102859cc4` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EDPINFO>` | most functions of `FinVector<EDPINFO>` are here |  | `9FinVectorI7EDPINFOE` |
| `0x102859cd9` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DurationInfo>` | most functions of `FinVector<DurationInfo>` are here |  | `9FinVectorI12DurationInfoE` |
| `0x102859d37` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCLinesAndCurves` | most functions of `fcdlg::FCLinesAndCurves` are here |  | `N5fcdlg16FCLinesAndCurvesE` |
| `0x1028d7b10` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCViewOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCViewOptionsPage::FCViewOptionsPage`, `fcdlg::FCViewOptionsPage::~FCViewOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028d7dd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCViewOptionsPage` | most functions of `fcdlg::FCViewOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028d7e00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CollisionInfoList` | used by code in this file only | 1 function (`doColAvoidForMeasStack`) | 1 group, 3 slots; see Classes |
| `0x1028d7e28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<CollisionInfo>` | most functions of `FinVector<CollisionInfo>` are here |  | no base |
| `0x1028d7e38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CollisionInfoList` | most functions of `CollisionInfoList` are here |  | single base: `FinVector<CollisionInfo>` (public) |
| `0x1028d7e50` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<CollisionInfo>` | used by code in this file only | 3 functions (`doColAvoidForMeasStack`, `CollisionInfoList::~CollisionInfoList`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7e78` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MIDCLEFDATA>` | used by code in this file only | 3 functions (`LAColAvoid`, `FinVector<MIDCLEFDATA>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7ea0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MIDCLEFDATA>` | most functions of `FinVector<MIDCLEFDATA>` are here |  | no base |
| `0x1028d7eb0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EDPINFO>` | used by code in this file only | 3 functions (`LAColAvoidVoice`, `FinVector<EDPINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7ed8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EDPINFO>` | most functions of `FinVector<EDPINFO>` are here |  | no base |
| `0x1028d7ee8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DurationInfo>` | used by code in this file only | 3 functions (`CollisionInfoList::ProcessEntryCollisions`, `FinVector<DurationInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7f10` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DurationInfo>` | most functions of `FinVector<DurationInfo>` are here |  | no base |
| `0x1028d7f20` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCLinesAndCurves` | used by code in this file only | 1 function (`fcdlg::FCLinesAndCurves::FCLinesAndCurves`) | 1 group, 86 slots; see Classes |
| `0x1028d81e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCLinesAndCurves` | most functions of `fcdlg::FCLinesAndCurves` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102954870` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `CustomViewPerc1` | used only by code in this file | 4 functions (`GetCustomViewPerc`, `fcdlg::FCViewOptionsPage::FCViewOptionsPage`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954872` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `CustomViewPerc2` | used only by code in this file | 4 functions (`GetCustomViewPerc`, `fcdlg::FCViewOptionsPage::FCViewOptionsPage`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954874` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `CustomViewPerc3` | used only by code in this file | 4 functions (`GetCustomViewPerc`, `fcdlg::FCViewOptionsPage::FCViewOptionsPage`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954878` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<LYRICBOUNDRECT>::operator[](int) const::dummy` | static in `FinVector<LYRICBOUNDRECT>::operator[](int) const` | 1 function (`FinVector<LYRICBOUNDRECT>::operator[]`): write 4 at +0x0; write 16 at +0x4; write 1 at +0x14 |  |
| `0x102954890` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<LYRICBOUNDRECT>::operator[](int) const::dummy` | static in `FinVector<LYRICBOUNDRECT>::operator[](int) const` | 1 function (`FinVector<LYRICBOUNDRECT>::operator[]`) |  |
| `0x102954898` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<LYRICBOUNDRECT>::operator[](int)::dummy` | static in `FinVector<LYRICBOUNDRECT>::operator[](int)` | 1 function (`FinVector<LYRICBOUNDRECT>::operator[]`): write 4 at +0x0; write 16 at +0x4; write 1 at +0x14 |  |
| `0x1029548b0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<LYRICBOUNDRECT>::operator[](int)::dummy` | static in `FinVector<LYRICBOUNDRECT>::operator[](int)` | 1 function (`FinVector<LYRICBOUNDRECT>::operator[]`) |  |
| `0x1029e5810` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::saveTransparentBackground` | used only by code in this file | 1 function (`edlg::ExportGraphicsSettingsBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e5818` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)::lastFolder` | static in `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::ExportGraphicsSettingsBoxProc`): write 8 at +0x0; write 1 at +0x8 | zero-filled |
| `0x1029e5828` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)::lastFolder` | static in `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::ExportGraphicsSettingsBoxProc`) | zero-filled |
| `0x1029e5830` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)::lastFolderInitialized` | static in `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::ExportGraphicsSettingsBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e5838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e58a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e58b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e58c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e58d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e58e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e58f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MetatoolOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbc7c0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MetatoolOptionsTags::instance` | used by code in this file only | 1 function (`MetatoolOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbc7c8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MetatoolOptions::markupReader` | most functions of `MetatoolOptions` are here | 3 functions (`MetatoolOptions::CreateMetatoolOptions`, `__GLOBAL__sub_I_MetatoolOptions.cpp`, …) | zero-filled |
| `0x102bbc810` | ≤ 32 | `__DATA,__common` | static member | hidden | `MetatoolOptions::m_markupMap` | used by code in this file only | 2 functions (`MetatoolOptions::GetMetatoolOptionsSetterFromTag`, `__GLOBAL__sub_I_MetatoolOptions.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCViewOptionsPage`

Vtable `0x1028d7b10`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCViewOptionsPage::~FCViewOptionsPage()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCViewOptionsPage::OnOK()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCViewOptionsPage::OnInitDialog()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCViewOptionsPage::OnWM_COMMAND(int, int, long, long)` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCViewOptionsPage::DoDataExchange(void*)` | [91](091-MetatoolOptions.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCViewOptionsPage::OnKillActive()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCViewOptionsPage::OnSetActive()` | [91](091-MetatoolOptions.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCViewOptionsPage::LoadSettings()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCViewOptionsPage::OnValueModified()` | [91](091-MetatoolOptions.cpp.md) |

</details>
### `CollisionInfoList`

Vtable `0x1028d7e00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<CollisionInfo>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CollisionInfoList::~CollisionInfoList()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `CollisionInfoList::~CollisionInfoList()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `FinVector<CollisionInfo>::SetSize(int)` | [91](091-MetatoolOptions.cpp.md) |

</details>
### `FinVector<CollisionInfo>`

Vtable `0x1028d7e50`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CollisionInfoList::~CollisionInfoList()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `CollisionInfoList::~CollisionInfoList()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `FinVector<CollisionInfo>::SetSize(int)` | [91](091-MetatoolOptions.cpp.md) |

</details>
### `FinVector<MIDCLEFDATA>`

Vtable `0x1028d7e78`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MIDCLEFDATA>::~FinVector()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `FinVector<MIDCLEFDATA>::~FinVector()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `FinVector<MIDCLEFDATA>::SetSize(int)` | [91](091-MetatoolOptions.cpp.md) |

</details>
### `FinVector<EDPINFO>`

Vtable `0x1028d7eb0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EDPINFO>::~FinVector()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `FinVector<EDPINFO>::~FinVector()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `FinVector<EDPINFO>::SetSize(int)` | [91](091-MetatoolOptions.cpp.md) |

</details>
### `FinVector<DurationInfo>`

Vtable `0x1028d7ee8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DurationInfo>::~FinVector()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `FinVector<DurationInfo>::~FinVector()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `FinVector<DurationInfo>::SetSize(int)` | [91](091-MetatoolOptions.cpp.md) |

</details>
### `fcdlg::FCLinesAndCurves`

Vtable `0x1028d7f20`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCLinesAndCurves::~FCLinesAndCurves()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCLinesAndCurves::~FCLinesAndCurves()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCLinesAndCurves::OnOK()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCLinesAndCurves::OnInitDialog()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCLinesAndCurves::OnWM_COMMAND(int, int, long, long)` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCLinesAndCurves::DoDataExchange(void*)` | [91](091-MetatoolOptions.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCLinesAndCurves::OnKillActive()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCLinesAndCurves::OnSetActive()` | [91](091-MetatoolOptions.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCLinesAndCurves::LoadSettings()` | [91](091-MetatoolOptions.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
