# ScoreManagerViewMac.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 442 of 635 · previous: [PrintRecordMarkup.cpp](441-PrintRecordMarkup.cpp.md) · next: [DrumStaffMarkup.cpp](443-DrumStaffMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10075a5e4` |
| End (exclusive) | `0x100769060` |
| Bytes | 60,028 |
| Functions | 236 (238 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerViewMac.mm` at `0x100768e0c`, 596 bytes |
| Types | static initializer 1, constructor 11, destructor 13, method 145, namespace function 26, C++ function 13, C function 6, template instantiation 3, library 18 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 243 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 214, file-local 22 |
| Main owners | `MeasNumbRegion` 37, `ScoreManagerInstrumentsViewMac` 30, `edb` 24, `MeasNumbIndivPos` 22, (unqualified) 20 |
| Cold parts at the end of the code | 7 (220 bytes) |
| Signatures | parameter types for 230, return types for 36; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 22, qualified variable 4, typeinfo 9, typeinfo name 8, vtable 5 |
| Data bytes | 1,021 exact, plus at most 454 more |
| Exception tables | 42 (1,844 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10075a5e4` | 116 | namespace function | hidden | `edlg::ShiftLyricsDlg(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a658` | 584 | namespace function | file-local | `edlg::ShiftLyricsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a8a0` | 20 | C++ function | hidden | `IsLyricShiftDirectionForward()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a8b4` | 32 | C++ function | hidden | `GetLyricShiftMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a8d4` | 92 | method | hidden | `LTGRAF::ComputeEduPositionsWithPlaceholders(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a930` | 20 | method | hidden | `LTGRAF::ComputeEduPositionsWithPlaceholders(FRAMESPEC const&, bool)` | — | 1. `FRAMESPEC const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a944` | 2,176 | method | hidden | `LTGRAF::ComputeEduPositions(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b1c4` | 420 | C++ function | file-local | `ReadTupletArray(short, int, TupletData*, int, short)` | — | 1. `short`<br>2. `int`<br>3. `TupletData*`<br>4. `int`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b368` | 148 | method | hidden | `LTGRAF::UpdateTupletEnd(TupletData const&, short)` | — | 1. `TupletData const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b3fc` | 152 | method | hidden | `LTGRAF::SkipTuplets(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b494` | 44 | C++ function | file-local | `TupCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b4c0` | 152 | C++ function | hidden | `RegisterPerformanceLoggerCategoryGeneralPlaybackLabels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b558` | 28 | namespace function | hidden | `edb::SaveArrayToOthers(short, unsigned short, short, void const*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `void const*`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b574` | 364 | namespace function | hidden | `edb::SaveArrayToOthers(short, unsigned short, short, short, void const*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `void const*`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b6e0` | 88 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, char const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b738` | 48 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, unsigned short const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b768` | 136 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, FinString const&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b7f0` | 112 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, FinUString const&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b860` | 244 | namespace function | hidden | `edb::LoadTwobyteArrayFromOthers(short, unsigned short, short, short*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short*`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b954` | 32 | namespace function | hidden | `edb::LoadArrayFromOthers(short, unsigned short, short, void*, int, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `void*`<br>5. `int`<br>6. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b974` | 396 | namespace function | hidden | `edb::LoadArrayFromOthers(short, unsigned short, short, short, void*, int, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `void*`<br>6. `int`<br>7. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075bb00` | 424 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, char*, int, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `char*`<br>5. `int`<br>6. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075bca8` | 448 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, unsigned short*, int, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `unsigned short*`<br>5. `int`<br>6. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075be68` | 288 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, FinString&, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>5. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075bf88` | 204 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, FinUString&, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c054` | 104 | namespace function | hidden | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, char const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c0bc` | 28 | namespace function | hidden | `edb::SaveArrayToDetails(short, unsigned short, unsigned short, short, void const*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `void const*`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c0d8` | 48 | namespace function | hidden | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, unsigned short const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c108` | 120 | namespace function | hidden | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, FinUString const&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c180` | 288 | namespace function | hidden | `edb::SaveArrayToDetails(short, unsigned short, unsigned short, short, short, void const*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `void const*`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c2a0` | 28 | namespace function | hidden | `edb::LoadArrayFromDetails(short, unsigned short, unsigned short, short, void*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `void*`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c2bc` | 336 | namespace function | hidden | `edb::LoadArrayFromDetails(short, unsigned short, unsigned short, short, short, void*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `void*`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c40c` | 396 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, char*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `char*`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c598` | 404 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, unsigned short*, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short*`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c72c` | 240 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, FinString&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c81c` | 152 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, FinUString&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c8b4` | 160 | method | hidden | `PasteRangeChecker::RangeCheckDestinationStaves(FINREGION const&) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c954` | 272 | method | hidden | `PasteRangeChecker::RangeCheckDestinationStaff(short, short, FINREGION const&) const` | — | 1. `short`<br>2. `short`<br>3. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ca64` | 116 | method | hidden | `PasteRangeChecker::SaveUUIDForSourceStaff(InstrumentUUIDClip const&)` | — | 1. `InstrumentUUIDClip const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cad8` | 80 | method | hidden | `PasteRangeChecker::SaveDestStaffForSourceStaff(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cb28` | 212 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, boost::uuids::uuid>, std::__1::__tree_node<std::__1::__value_type<short, boost::uuids::uuid>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, boost::uuids::uuid>, std::__1::__map_value_compare<short, std::__1::__value_type<short, boost::uuids::uuid>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, boost::uuids::uuid>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, boost::uuids::uuid>, std::__1::__tree_node<std::__1::__value_type<short, boost::uuids::uuid>, void*>*, long>, bool>` (layout: [uuid](record-layouts.md#layout-uuid)) | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short&&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10075cbfc` | 116 | C++ function | hidden | `GetMeasNumbRegionOffset(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cc70` | 64 | constructor | hidden | `MeasNumbRegion::MeasNumbRegion()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ccb0` | 204 | method | hidden | `MeasNumbRegion::LoadMeasNumbRegionForMeas(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cd7c` | 256 | constructor | hidden | `MeasNumbScorePartData::MeasNumbScorePartData(MeasNumbScorePartData_Fin2010b23 const&)` | none (constructor) | 1. `MeasNumbScorePartData_Fin2010b23 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ce7c` | 68 | method | hidden | `MeasNumbScorePartData::GetAlignByType(MN_TYPE) const` | — | 1. `MN_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cec0` | 12 | method | hidden | `MeasNumbScorePartData::GetStartAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cecc` | 12 | method | hidden | `MeasNumbScorePartData::GetMultipleAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ced8` | 12 | method | hidden | `MeasNumbScorePartData::GetMMRestAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cee4` | 80 | method | hidden | `MeasNumbScorePartData::SetAlignByType(HRZALIGN, MN_TYPE)` | — | 1. `HRZALIGN`<br>2. `MN_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf34` | 16 | method | hidden | `MeasNumbScorePartData::SetStartAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf44` | 24 | method | hidden | `MeasNumbScorePartData::SetMultipleAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf5c` | 24 | method | hidden | `MeasNumbScorePartData::SetMMRestAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf74` | 48 | method | hidden | `MeasNumbScorePartData::GetJustifyByType(MN_TYPE) const` | — | 1. `MN_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfa4` | 12 | method | hidden | `MeasNumbScorePartData::GetStartJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfb0` | 12 | method | hidden | `MeasNumbScorePartData::GetMultipleJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfbc` | 12 | method | hidden | `MeasNumbScorePartData::GetMMRestJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfc8` | 92 | method | hidden | `MeasNumbScorePartData::SetJustifyByType(JUSTIFY, MN_TYPE)` | — | 1. `JUSTIFY`<br>2. `MN_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d024` | 24 | method | hidden | `MeasNumbScorePartData::SetStartJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d03c` | 24 | method | hidden | `MeasNumbScorePartData::SetMultipleJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d054` | 24 | method | hidden | `MeasNumbScorePartData::SetMMRestJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d06c` | 440 | method | hidden | `MeasNumbRegion::LoadMeasNumbRegion(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d224` | 76 | constructor | hidden | `MeasNumbRegion::MeasNumbRegion(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d270` | 428 | constructor | hidden | `MeasNumbRegion::MeasNumbRegion(MeasNumbRegion_Fin2010b23 const&)` | none (constructor) | 1. `MeasNumbRegion_Fin2010b23 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d41c` | 48 | method | hidden | `MeasNumbRegion::GetScoreOrPartData() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d44c` | 192 | method | hidden | `MeasNumbRegion::LoadMeasNumbRegionForMeas(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d50c` | 912 | method | hidden | `MeasNumbRegion::ResetMeasNumbRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d89c` | 68 | method | hidden | `MeasNumbRegion::SaveMeasNumbRegion(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d8e0` | 104 | method | hidden | `MeasNumbRegion::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d948` | 104 | method | hidden | `MeasNumbRegion::SweepBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9b0` | 12 | method | hidden | `MeasNumbRegion::GetPrefix() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9bc` | 12 | method | hidden | `MeasNumbRegion::GetSuffix() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9c8` | 52 | method | hidden | `MeasNumbRegion::SetPrefix(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9fc` | 52 | method | hidden | `MeasNumbRegion::SetSuffix(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075da30` | 604 | method | hidden | `MeasNumbRegion::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075dc8c` | 284 | method | hidden | `MeasNumbRegion::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075dda8` | 252 | method | hidden | `MeasNumbRegion::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075dea4` | 540 | method | hidden | `MeasNumbRegion::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e0c0` | 652 | method | hidden | `MeasNumbRegion::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e34c` | 720 | method | hidden | `MeasNumbRegion::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e61c` | 172 | method | hidden | `MeasNumbRegion::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e6c8` | 172 | method | hidden | `MeasNumbScorePartData::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e774` | 152 | method | hidden | `MeasNumbRegion::GetMeasureNumberStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e80c` | 208 | method | hidden | `MeasNumbRegion::SetMeasureNumberStyle(MN_STYLE)` | — | 1. `MN_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e8dc` | 532 | method | hidden | `MeasNumbRegion::SetMeasureNumberEnclosure(MN_TYPE, ENCLOSURE_TYPE, bool)` | — | 1. `MN_TYPE`<br>2. `ENCLOSURE_TYPE`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eaf0` | 48 | method | hidden | `MeasNumbRegion::GetMeasureNumberTimeStyle(bool&) const` | — | 1. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb20` | 24 | method | hidden | `MeasNumbRegion::GetTimePrecision() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb38` | 72 | method | hidden | `MeasNumbRegion::SetMeasureNumberTimeStyle(MN_TIME_STYLE, bool)` | — | 1. `MN_TIME_STYLE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb80` | 24 | method | hidden | `MeasNumbRegion::SetTimePrecision(MN_TIME_STYLE)` | — | 1. `MN_TIME_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb98` | 60 | method | hidden | `MeasNumbRegionListEditor::AddMeasNumbRegion(MeasNumbRegion const&)` | — | 1. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ebd4` | 588 | method | hidden | `MeasNumbRegionListEditor::SaveMeasNumbRegionList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ee20` | 4 | destructor | hidden | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ee24` | 640 | method | hidden | `MeasNumbRegion::MakeRegionString(short, FinUString&) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075f0a4` | 276 | constructor | hidden | `MeasNumbScorePartData_Fin2010b23::MeasNumbScorePartData_Fin2010b23(MeasNumbScorePartData const&)` | none (constructor) | 1. `MeasNumbScorePartData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075f1b8` | 3,120 | method | hidden | `MeasNumbRegion::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075fde8` | 68 | C++ function | file-local | `MeasNumbScorePartData_PreFin2012b43_to_EDTMeasNumberScorePartData(MeasNumbScorePartData_Fin2010b23 const&, EDTMeasNumberScorePartData&)` | — | 1. `MeasNumbScorePartData_Fin2010b23 const&`<br>2. `EDTMeasNumberScorePartData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075fe2c` | 100 | C++ function | file-local | `MeasNumbScorePartData_to_EDTMeasNumberScorePartData2012(MeasNumbScorePartData const&, EDTMeasNumberScorePartData2012&)` | — | 1. `MeasNumbScorePartData const&`<br>2. `EDTMeasNumberScorePartData2012&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075fe90` | 116 | C++ function | file-local | `MeasNumbScorePartData_to_EDTMeasNumberScorePartData25_4(MeasNumbScorePartData const&, EDTMeasNumberScorePartData25_4&)` | — | 1. `MeasNumbScorePartData const&`<br>2. `EDTMeasNumberScorePartData25_4&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ff04` | 2,140 | method | hidden | `MeasNumbRegion::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760760` | 296 | method | hidden | `MeasNumbRegion::GetShowInViewStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760888` | 116 | C++ function | file-local | `EDTMeasNumberScorePartData_to_MeasNumbScorePartData_PreFin2012b43(EDTMeasNumberScorePartData const&, MeasNumbScorePartData_Fin2010b23&)` | — | 1. `EDTMeasNumberScorePartData const&`<br>2. `MeasNumbScorePartData_Fin2010b23&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007608fc` | 148 | C++ function | file-local | `EDTMeasNumberScorePartData2012_to_MeasNumbScorePartData(EDTMeasNumberScorePartData2012 const&, MeasNumbScorePartData&)` | — | 1. `EDTMeasNumberScorePartData2012 const&`<br>2. `MeasNumbScorePartData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760990` | 156 | C++ function | file-local | `EDTMeasNumberScorePartData25_4_to_MeasNumbScorePartData(EDTMeasNumberScorePartData25_4 const&, MeasNumbScorePartData&)` | — | 1. `EDTMeasNumberScorePartData25_4 const&`<br>2. `MeasNumbScorePartData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760a2c` | 992 | method | hidden | `MeasNumbRegion::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760e0c` | 52 | method | hidden | `MeasNumbRegionListEditor::LoadMeasNumbRegionList(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760e40` | 128 | method | hidden | `MeasNumbRegionList::GetMeasNumbRegion(short, MeasNumbRegion&) const` | — | 1. `short`<br>2. `MeasNumbRegion&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760ec0` | 220 | method | hidden | `MeasNumbRegion::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760f9c` | 88 | method | hidden | `MeasNumbRegionListEditor::DeleteMeasNumbRegion(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760ff4` | 116 | method | hidden | `MeasNumbRegion::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761068` | 116 | method | hidden | `MeasNumbRegion::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007610dc` | 404 | method | hidden | `MeasNumbRegionList::LoadMeasNumbRegionList(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761270` | 232 | method | hidden | `MeasNumbRegionList::VerifyRegionIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761358` | 292 | method | hidden | `MeasNumbIndivPos::Sweep(short&, short&, short&, short&, bool&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&`<br>4. `short&`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076147c` | 116 | method | hidden | `MeasNumbIndivPos::Delete(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007614f0` | 84 | method | hidden | `MeasNumbIndivPos::SweepMeasure(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761544` | 100 | method | hidden | `MeasNumbRegionListEditor::SetMeasNumbRegion(short, MeasNumbRegion const&)` | — | 1. `short`<br>2. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007615a8` | 152 | template instantiation | hidden | `FinVector<MeasNumbRegion>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761640` | 72 | method | hidden | `MeasNumbRegionListEditor::InsertMeasNumbRegion(short, MeasNumbRegion const&)` | — | 1. `short`<br>2. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761688` | 192 | template instantiation | hidden | `FinVector<MeasNumbRegion>::InsertItem(int, MeasNumbRegion const&)` | — | 1. `int`<br>2. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761748` | 24 | method | hidden | `MeasNumbRegionListEditor::SortMeasNumbRegionList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761760` | 124 | template instantiation | hidden | `FinVector<MeasNumbRegion>::Sort(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), int, int)` | — | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007617dc` | 96 | C++ function | file-local | `MnumbCmpFunc(MeasNumbRegion const*, MeasNumbRegion const*)` | — | 1. `MeasNumbRegion const*`<br>2. `MeasNumbRegion const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076183c` | 16 | constructor | hidden | `MeasNumbIndivPos::MeasNumbIndivPos()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076184c` | 240 | method | hidden | `MeasNumbIndivPos::LoadMeasNumbIndivPosForRegion(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076193c` | 48 | constructor | hidden | `MeasNumbIndivPos::MeasNumbIndivPos(short, short, short, bool)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076196c` | 68 | method | hidden | `MeasNumbIndivPos::LoadMeasNumbIndivPosByInci(short, short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007619b0` | 524 | method | hidden | `MeasNumbIndivPos::SaveMeasNumbIndivPosByInci(short, short, short, bool, LINK_ITEMS_TYPE)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761bbc` | 492 | method | hidden | `MeasNumbIndivPos::SetLinkState(SET_LINK_STATE, short, short, short, bool, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761da8` | 516 | method | hidden | `MeasNumbIndivPos::SaveMeasNumbIndivPosForRegion(short, short, short, bool, bool, LINK_ITEMS_TYPE)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761fac` | 60 | method | hidden | `MeasNumbIndivPos::CreateMeasNumbIndivPos(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761fe8` | 28 | method | hidden | `MeasNumbIndivPos::Delete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762004` | 312 | method | hidden | `MeasNumbIndivPos::SweepInstMeasure(short, short, short&, short&, bool&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076213c` | 436 | method | hidden | `MeasNumbIndivPos::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007622f0` | 492 | method | hidden | `MeasNumbIndivPos::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007624dc` | 300 | method | hidden | `MeasNumbIndivPos::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762608` | 56 | method | hidden | `MeasNumbIndivPos::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762640` | 308 | method | hidden | `MeasNumbIndivPos::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762774` | 312 | method | hidden | `MeasNumbIndivPos::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007628ac` | 36 | method | hidden | `MeasNumbIndivPos::CopyReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007628d0` | 36 | method | hidden | `MeasNumbIndivPos::MoveReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007628f4` | 388 | method | hidden | `MeasNumbIndivPos::GetLinkState(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762a78` | 152 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetMeasureNumberStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762b10` | 48 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetMeasureNumberTimeStyle(bool&) const` | — | 1. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762b40` | 108 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetShowInViewStyle(ViewStyle) const` | — | 1. `ViewStyle` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762bac` | 176 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetShowInViewStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762c5c` | 752 | constructor | hidden | `MeasNumbRegion_Fin2010b23::MeasNumbRegion_Fin2010b23(MeasNumbRegion_PreFin2010b23 const&)` | none (constructor) | 1. `MeasNumbRegion_PreFin2010b23 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762f4c` | 8 | method | hidden | `MeasNumbRegion_Fin2010b23::SetPrefix(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762f54` | 8 | method | hidden | `MeasNumbRegion_Fin2010b23::SetSuffix(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762f5c` | 176 | method | hidden | `MeasNumbRegion_Fin2010b23::SetMeasureNumberStyle(MN_STYLE)` | — | 1. `MN_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076300c` | 72 | method | hidden | `MeasNumbRegion_Fin2010b23::SetMeasureNumberTimeStyle(MN_TIME_STYLE, bool)` | — | 1. `MN_TIME_STYLE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763054` | 16 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetStartAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763064` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMultipleAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076307c` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMMRestAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763094` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetStartJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007630ac` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMultipleJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007630c4` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMMRestJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007630dc` | 72 | destructor | hidden | `MeasNumbRegionList::~MeasNumbRegionList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763124` | 72 | destructor | hidden | `MeasNumbRegionList::~MeasNumbRegionList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076316c` | 20 | destructor | hidden | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763180` | 316 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<MeasNumbRegion>>::construct<MeasNumbRegion, MeasNumbRegion const&, void>(std::__1::allocator<MeasNumbRegion>&, MeasNumbRegion*, MeasNumbRegion const&)` | `void` | 1. `std::__1::allocator<MeasNumbRegion>&`<br>2. `MeasNumbRegion*`<br>3. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007632bc` | 400 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasNumbRegion*>::value && is_constructible<MeasNumbRegion, std::__1::iterator_traits<MeasNumbRegion*>::reference>::value, void>::type std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::assign<MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasNumbRegion*>::value && is_constructible<MeasNumbRegion, std::__1::iterator_traits<MeasNumbRegion*>::reference>::value, void>::type` | 1. `MeasNumbRegion*`<br>2. `MeasNumbRegion*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10076344c` | 344 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasNumbRegion*>::value, void>::type std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__construct_at_end<MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasNumbRegion*>::value, void>::type` | 1. `MeasNumbRegion*`<br>2. `MeasNumbRegion*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007635a4` | 88 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007635fc` | 360 | library | file-local | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::push_back(MeasNumbRegion const&)` | — | 1. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100763764` | 864 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::insert(std::__1::__wrap_iter<MeasNumbRegion const*>, MeasNumbRegion const&)` | — | 1. `std::__1::__wrap_iter<MeasNumbRegion const*>`<br>2. `MeasNumbRegion const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100763ac4` | 164 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__move_range(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*)` | — | 1. `MeasNumbRegion*`<br>2. `MeasNumbRegion*`<br>3. `MeasNumbRegion*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100763b68` | 224 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__swap_out_circular_buffer(std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>&, MeasNumbRegion*)` | — | 1. `std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>&`<br>2. `MeasNumbRegion*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100763c48` | 316 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<MeasNumbRegion>>::construct<MeasNumbRegion, MeasNumbRegion, void>(std::__1::allocator<MeasNumbRegion>&, MeasNumbRegion*, MeasNumbRegion&&)` | `void` | 1. `std::__1::allocator<MeasNumbRegion>&`<br>2. `MeasNumbRegion*`<br>3. `MeasNumbRegion&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100763d84` | 3,444 | library | hidden | `void std::__1::__sort<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | `void` | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>3. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>qualifier `::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100764af8` | 1,924 | library | hidden | `unsigned int std::__1::__sort3<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | `unsigned int` | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>3. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>qualifier `::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10076527c` | 1,232 | library | hidden | `unsigned int std::__1::__sort4<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | `unsigned int` | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>3. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>qualifier `::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10076574c` | 1,624 | library | hidden | `unsigned int std::__1::__sort5<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | `unsigned int` | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>3. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>qualifier `::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100765da4` | 428 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | `void` | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>3. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>qualifier `::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100765f50` | 1,112 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | `bool` | 1. `int (*)(MeasNumbRegion const*, MeasNumbRegion const*)`<br>2. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>3. `std::__1::__wrap_iter<MeasNumbRegion*> const&`<br>qualifier `::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007663a8` | 32 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007663c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007663d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007663e8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007663f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007663f8` | 56 | destructor | hidden | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766430` | 4 | destructor | hidden | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766434` | 20 | destructor | hidden | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766448` | 804 | method | hidden | `ScoreManagerFileInfoViewMac::SetFileInfoStrings(FileInfoStrings const&)` | — | 1. `FileInfoStrings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076676c` | 528 | method | hidden | `ScoreManagerFileInfoViewMac::GetFileInfoStrings(FileInfoStrings&)` | — | 1. `FileInfoStrings&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076697c` | 428 | method | hidden | `ScoreManagerFileInfoViewMac::UpdateControlsForPlayState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766b28` | 208 | constructor | hidden | `ScoreManagerInstrumentsViewMac::ScoreManagerInstrumentsViewMac()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766bf8` | 148 | destructor | hidden | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766c8c` | 4 | destructor | hidden | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766c90` | 20 | destructor | hidden | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766ca4` | 144 | method | hidden | `ScoreManagerInstrumentsViewMac::AddScoreOrderToMenu(FinString const&, int)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d34` | 76 | method | hidden | `ScoreManagerInstrumentsViewMac::AreBankChannelColumnsVisible() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d80` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeMute(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d88` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeSolo(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d90` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeRecord(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d98` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeChannelSpec(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766da0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshClefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766db0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshForMIDIOutputDevicesChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766dc0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshForSplitTypeChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766dd0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::SyncToVirtInstState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766de0` | 320 | method | hidden | `ScoreManagerInstrumentsViewMac::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | — | 1. `PlaybackSoundsUpdateType`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766f20` | 236 | method | hidden | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076700c` | 160 | method | hidden | `ScoreManagerInstrumentsViewMac::GetTreeNodeForRow(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007670ac` | 132 | method | hidden | `ScoreManagerInstrumentsViewMac::ClearInstrumentList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767130` | 520 | method | hidden | `ScoreManagerInstrumentsViewMac::ProcessInstrumentItem(ScoreManagerInstrumentItem*, NSMutableDictionary*)` | — | 1. `ScoreManagerInstrumentItem*`<br>2. `NSMutableDictionary*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767338` | 500 | method | hidden | `ScoreManagerInstrumentsViewMac::ProcessStaffItem(ScoreManagerStaffItem*, NSMutableDictionary*)` | — | 1. `ScoreManagerStaffItem*`<br>2. `NSMutableDictionary*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076752c` | 624 | method | hidden | `ScoreManagerInstrumentsViewMac::TreeUpdated(ScoreManagerTreeNode const*)` | — | 1. `ScoreManagerTreeNode const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076779c` | 124 | method | hidden | `ScoreManagerInstrumentsViewMac::ShowInsertDeleteColumns(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767818` | 752 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshInstrumentAttributeControls(FCInstAttsForView)` | — | 1. `FCInstAttsForView` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767b08` | 856 | method | hidden | `ScoreManagerInstrumentsViewMac::EnableAttributeControls(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767e60` | 132 | method | hidden | `ScoreManagerInstrumentsViewMac::GetSelectedRow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767ee4` | 268 | method | hidden | `ScoreManagerInstrumentsViewMac::SetSelectedRow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767ff0` | 60 | method | hidden | `ScoreManagerInstrumentsViewMac::SaveColumnPreferences() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076802c` | 140 | method | hidden | `ScoreManagerInstrumentsViewMac::SelectStaff(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007680b8` | 560 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateControlsForPlayState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007682e8` | 196 | method | hidden | `ScoreManagerInstrumentsViewMac::GetDisplayName(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007683ac` | 252 | constructor | hidden | `ScoreManagerViewMac::ScoreManagerViewMac()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007684a8` | 4 | constructor | hidden | `ScoreManagerViewMac::ScoreManagerViewMac()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007684ac` | 196 | destructor | hidden | `ScoreManagerViewMac::~ScoreManagerViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768570` | 4 | destructor | hidden | `ScoreManagerViewMac::~ScoreManagerViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768574` | 20 | destructor | hidden | `ScoreManagerViewMac::~ScoreManagerViewMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768588` | 148 | method | hidden | `ScoreManagerViewMac::Initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076861c` | 176 | method | hidden | `ScoreManagerViewMac::SaveScoreManagerPosition() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007686cc` | 764 | method | hidden | `ScoreManagerViewMac::OnViewReady()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007689c8` | 156 | method | hidden | `ScoreManagerViewMac::IsVisible() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768a64` | 268 | method | hidden | `ScoreManagerViewMac::SetVisible(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768b70` | 192 | method | hidden | `ScoreManagerViewMac::SetActiveTabIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768c30` | 156 | method | hidden | `ScoreManagerViewMac::GetActiveTabIndex() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768ccc` | 48 | method | hidden | `ScoreManagerViewMac::SetScoreManagerRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768cfc` | 64 | method | hidden | `ScoreManagerViewMac::GetScoreManagerRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d3c` | 8 | method | hidden | `ScoreManagerViewMac::FileInfoView()`<br>also `ScoreManagerViewMac::FileInfoView() const` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d44` | 8 | method | hidden | `ScoreManagerViewMac::InstrumentsView()`<br>also `ScoreManagerViewMac::InstrumentsView() const` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d4c` | 60 | method | hidden | `ScoreManagerView::ToggleVisibility()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d88` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100768dd0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100768dfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768e0c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerViewMac.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:442` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18358` | 36 | cold clone | file-local | `MeasNumbRegion::ResetMeasNumbRegion() (.cold.1)`<br>part of `0x10075d50c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10075d50c; range-inference:442` |
| `0x100b1837c` | 36 | cold clone | file-local | `MeasNumbRegion::ResetMeasNumbRegion() (.cold.2)`<br>part of `0x10075d50c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10075d50c; range-inference:442` |
| `0x100b183a0` | 36 | cold clone | file-local | `MeasNumbRegion::ResetMeasNumbRegion() (.cold.3)`<br>part of `0x10075d50c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10075d50c; range-inference:442` |
| `0x100b183c4` | 4 | cold clone | file-local | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::push_back(MeasNumbRegion const&) (.cold.1)`<br>part of `0x1007635fc` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `cold-parent:0x1007635fc; shared-std` |
| `0x100b183c8` | 4 | cold clone | file-local | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::insert(std::__1::__wrap_iter<MeasNumbRegion const*>, MeasNumbRegion const&) (.cold.1)`<br>part of `0x100763764` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `cold-parent:0x100763764; shared-std` |
| `0x100b183cc` | 52 | cold clone | file-local | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup() (.cold.1)`<br>part of `0x100766f20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100766f20; range-inference:442` |
| `0x100b18400` | 52 | cold clone | file-local | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup() (.cold.2)`<br>part of `0x100766f20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100766f20; range-inference:442` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f840` | ≤ 84 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 11 functions (`PasteRangeChecker::SaveUUIDForSourceStaff`, `PasteRangeChecker::SaveDestStaffForSourceStaff`, …): read 8 at +0x8; read 8 at +0x10 |  |
| `0x10286f894` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `MeasNumbIndivPos::kPhysInciPerLogInci` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 387) | 2 functions (`MeasNumbIndivPos::LoadMask`, `MeasNumbIndivPos::CreateMeasNumbIndivPos`): read 2 at +0x0 |  |
| `0x10286f896` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasNumbRegionList` | most functions of `MeasNumbRegionList` are here |  | `18MeasNumbRegionList` |
| `0x10286f8ab` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasNumbRegionListEditor` | most functions of `MeasNumbRegionListEditor` are here |  | `24MeasNumbRegionListEditor` |
| `0x10286f8c6` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerFileInfoViewMac` | most functions of `ScoreManagerFileInfoViewMac` are here |  | `27ScoreManagerFileInfoViewMac` |
| `0x10286f8e4` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerFileInfoView` | lies between data placed in this file (other evidence, “most functions of `ScoreManagerFileInfoView` are here”, pointed to range 133) |  | `24ScoreManagerFileInfoView` |
| `0x10286f8ff` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MVCViewBase<ScoreManagerFileInfoView, ScoreManagerFileInfoController>` | lies between data placed in this file |  | `11MVCViewBaseI24ScoreManagerFileInfoView30ScoreManagerFileIn` |
| `0x10286f949` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerInstrumentsViewMac` | most functions of `ScoreManagerInstrumentsViewMac` are here |  | `30ScoreManagerInstrumentsViewMac` |
| `0x10286f96a` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerViewMac` | most functions of `ScoreManagerViewMac` are here |  | `19ScoreManagerViewMac` |
| `0x10286f980` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerView` | most functions of `ScoreManagerView` are here |  | `16ScoreManagerView` |
| `0x1028fdaa8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasNumbRegionList` | virtual functions of `MeasNumbRegionList` are in this file | 14 functions (`ftool::MeasureTool::DoMouseClickHandler`, `ftool::MeasureTool::DoMenuHandler`, …) | 1 group, 3 slots; see Classes |
| `0x1028fdad0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasNumbRegionListEditor` | virtual functions of `MeasNumbRegionListEditor` are in this file | 7 functions (`SetPickup`, `InitNewFinaleDocument`, …) | 1 group, 3 slots; see Classes |
| `0x1028fdaf8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasNumbRegionList` | most functions of `MeasNumbRegionList` are here |  | no base |
| `0x1028fdb08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasNumbRegionListEditor` | most functions of `MeasNumbRegionListEditor` are here |  | single base: `MeasNumbRegionList` (public) |
| `0x1028fdb20` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerFileInfoViewMac` | used by code in this file only | 2 functions (`ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac`, `ScoreManagerViewMac::ScoreManagerViewMac`) | 1 group, 5 slots; see Classes |
| `0x1028fdb58` | 248 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerInstrumentsViewMac` | used by code in this file only | 2 functions (`ScoreManagerInstrumentsViewMac::ScoreManagerInstrumentsViewMac`, `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac`) | 1 group, 29 slots; see Classes |
| `0x1028fdc50` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerViewMac` | used by code in this file only | 2 functions (`ScoreManagerViewMac::ScoreManagerViewMac`, `ScoreManagerViewMac::~ScoreManagerViewMac`) | 1 group, 16 slots; see Classes |
| `0x1028fdce0` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCViewBase<ScoreManagerFileInfoView, ScoreManagerFileInfoController>` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x1028fdd08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerFileInfoView` | lies between data placed in this file (other evidence, “most functions of `ScoreManagerFileInfoView` are here”, pointed to range 133) |  | single base: `MVCViewBase<ScoreManagerFileInfoView, ScoreManagerFileInfoController>` (public) |
| `0x1028fdd20` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerFileInfoViewMac` | most functions of `ScoreManagerFileInfoViewMac` are here |  | single base: `ScoreManagerFileInfoView` (public) |
| `0x1028fdd38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerInstrumentsViewMac` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 585) | 1 function (`-[ScoreManagerDlgMacController windowWillClose:]`) | single base: `ScoreManagerInstrumentsView` (public) |
| `0x1028fdd50` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCViewBase<ScoreManagerView, ScoreManagerController>` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x1028fdd78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerView` | most functions of `ScoreManagerView` are here |  | single base: `MVCViewBase<ScoreManagerView, ScoreManagerController>` (public) |
| `0x1028fdd90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerViewMac` | most functions of `ScoreManagerViewMac` are here |  | single base: `ScoreManagerView` (public) |
| `0x102959570` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LyShiftMode` | used only by code in this file | 2 functions (`edlg::ShiftLyricsDlg`, `GetLyricShiftMode`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959572` | ≤ 6 | `__DATA,__data` | qualified variable | file-local | `edlg::LyShiftDir` | used only by code in this file | 2 functions (`edlg::ShiftLyricsDlg`, `IsLyricShiftDirectionForward`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b8d548` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`) | zero-filled |
| `0x102b8d560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d5d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d5e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerViewMac.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MeasNumbRegionList`

Vtable `0x1028fdaa8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MeasNumbRegionList::~MeasNumbRegionList()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 1 | function `MeasNumbRegionList::~MeasNumbRegionList()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 2 | function `MeasNumbRegionList::LoadMeasNumbRegionList(short, bool)` | [442](442-ScoreManagerViewMac.mm.md) |

</details>
### `MeasNumbRegionListEditor`

Vtable `0x1028fdad0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `MeasNumbRegionList` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 1 | function `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 2 | function `MeasNumbRegionListEditor::LoadMeasNumbRegionList(short, bool)` | [442](442-ScoreManagerViewMac.mm.md) |

</details>
### `ScoreManagerFileInfoViewMac`

Vtable `0x1028fdb20`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `ScoreManagerFileInfoView` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 1 | function `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 2 | function `ScoreManagerFileInfoViewMac::SetFileInfoStrings(FileInfoStrings const&)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 3 | function `ScoreManagerFileInfoViewMac::GetFileInfoStrings(FileInfoStrings&)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 4 | function `ScoreManagerFileInfoViewMac::UpdateControlsForPlayState()` | [442](442-ScoreManagerViewMac.mm.md) |

</details>
### `ScoreManagerInstrumentsViewMac`

Vtable `0x1028fdb58`, 248 bytes, 1 group(s), 29 slot(s). Typeinfo: single base: `ScoreManagerInstrumentsView` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 1 | function `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 2 | function `ScoreManagerInstrumentsViewMac::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 3 | function `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 4 | function `ScoreManagerInstrumentsViewMac::GetTreeNodeForRow(int)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 5 | function `ScoreManagerInstrumentsViewMac::RefreshClefs()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 6 | function `ScoreManagerInstrumentsViewMac::RefreshForMIDIOutputDevicesChange()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 7 | function `ScoreManagerInstrumentsViewMac::RefreshForSplitTypeChange()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 8 | function `ScoreManagerInstrumentsViewMac::SyncToVirtInstState()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 9 | function `ScoreManagerInstrumentsViewMac::AddScoreOrderToMenu(FinString const&, int)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 10 | function `ScoreManagerInstrumentsViewMac::AreBankChannelColumnsVisible() const` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 11 | function `ScoreManagerInstrumentsViewMac::SaveColumnPreferences() const` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 12 | function `ScoreManagerInstrumentsViewMac::SelectStaff(short)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 13 | function `ScoreManagerInstrumentsViewMac::UpdateControlsForPlayState()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 14 | function `ScoreManagerInstrumentsViewMac::UpdateChangeMute(short, short)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 15 | function `ScoreManagerInstrumentsViewMac::UpdateChangeSolo(short, short)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 16 | function `ScoreManagerInstrumentsViewMac::UpdateChangeRecord(short, short)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 17 | function `ScoreManagerInstrumentsViewMac::UpdateChangeChannelSpec(short, short)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 18 | function `ScoreManagerInstrumentsView::CanUpdateUI() const` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerInstrumentsViewMac::ClearInstrumentList()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 20 | function `ScoreManagerInstrumentsViewMac::TreeUpdated(ScoreManagerTreeNode const*)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 21 | function `ScoreManagerInstrumentsViewMac::ShowInsertDeleteColumns(bool)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 22 | function `ScoreManagerInstrumentsViewMac::RefreshInstrumentAttributeControls(FCInstAttsForView)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 23 | function `ScoreManagerInstrumentsViewMac::EnableAttributeControls(bool, bool)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 24 | function `ScoreManagerInstrumentsViewMac::GetSelectedRow()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 25 | function `ScoreManagerInstrumentsViewMac::SetSelectedRow(short)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 26 | function `ScoreManagerInstrumentsView::GetTopIndex(int&)` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 27 | function `ScoreManagerInstrumentsView::SetTopIndex(int)` | [86](086-ScoreManagerInstrumentsView.cpp.md) |
| 0 (0) | 28 | function `ScoreManagerInstrumentsViewMac::GetDisplayName(bool) const` | [442](442-ScoreManagerViewMac.mm.md) |

</details>
### `ScoreManagerViewMac`

Vtable `0x1028fdc50`, 144 bytes, 1 group(s), 16 slot(s). Typeinfo: single base: `ScoreManagerView` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerViewMac::~ScoreManagerViewMac()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 1 | function `ScoreManagerViewMac::~ScoreManagerViewMac()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 2 | function `ScoreManagerViewMac::FileInfoView()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 3 | function `ScoreManagerViewMac::InstrumentsView()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 4 | function `ScoreManagerViewMac::FileInfoView()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 5 | function `ScoreManagerViewMac::InstrumentsView()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 6 | function `ScoreManagerViewMac::Initialize()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 7 | function `ScoreManagerViewMac::OnViewReady()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 8 | function `ScoreManagerView::ToggleVisibility()` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 9 | function `ScoreManagerViewMac::SetVisible(bool, bool)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 10 | function `ScoreManagerViewMac::IsVisible() const` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 11 | function `ScoreManagerViewMac::SetActiveTabIndex(int)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 12 | function `ScoreManagerViewMac::GetActiveTabIndex() const` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 13 | function `ScoreManagerViewMac::SetScoreManagerRect(EHRECT const&)` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 14 | function `ScoreManagerViewMac::GetScoreManagerRect() const` | [442](442-ScoreManagerViewMac.mm.md) |
| 0 (0) | 15 | function `ScoreManagerViewMac::SaveScoreManagerPosition() const` | [442](442-ScoreManagerViewMac.mm.md) |

</details>
