# PiechaudHelpers.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 535 of 635 · previous: [FCPartVoicingMarkup.cpp](534-FCPartVoicingMarkup.cpp.md) · next: [TPROTS.CPP](536-TPROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008baf3c` |
| End (exclusive) | `0x1008c00d8` |
| Bytes | 20,892 |
| Functions | 86 (86 names) |
| Static initializer | `__GLOBAL__sub_I_PiechaudHelpers.cpp` at `0x1008bfe5c`, 636 bytes |
| Types | static initializer 1, namespace function 81, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 94 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 81, file-local 5 |
| Main owners | `piechaud` 81, (unqualified) 5 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 82, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 46 objects: file-local static 44, function-local static 2 |
| Data bytes | 0 exact, plus at most 783 more |
| Exception tables | 30 (1,144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008baf3c` | 120 | namespace function | hidden | `piechaud::GetHostName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bafb4` | 2,036 | namespace function | hidden | `piechaud::GetStructureSizeFromTag(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bb7a8` | 136 | namespace function | hidden | `piechaud::GetInci(unsigned int, EDataID*)` | — | 1. `unsigned int`<br>2. `EDataID*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bb830` | 1,212 | namespace function | hidden | `piechaud::NextEData(unsigned int, EDataID*, int*, short)` | — | 1. `unsigned int`<br>2. `EDataID*`<br>3. `int*`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bbcec` | 92 | namespace function | hidden | `piechaud::IsSpecialPartExtractionOn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bbd48` | 12 | namespace function | hidden | `piechaud::DeleteMultiInciOtherRecord(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bbd54` | 96 | namespace function | hidden | `piechaud::LoadNextTextExpression(TextExpression*, unsigned short&)` | — | 1. `TextExpression*`<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bbdb4` | 112 | namespace function | hidden | `piechaud::LoadNextMeasTextBlock(MeasTextAssign*, short&, short&, short&)` | — | 1. `MeasTextAssign*`<br>2. `short&`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bbe24` | 744 | namespace function | hidden | `piechaud::GetShapeCheckSum(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc10c` | 140 | namespace function | hidden | `piechaud::CheckFrame(short, short, GFHOLD*)` | — | 1. `short`<br>2. `short`<br>3. `GFHOLD*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc198` | 88 | namespace function | hidden | `piechaud::GetTextBlock(short, EDTTextBlock25_4*)` | — | 1. `short`<br>2. `EDTTextBlock25_4*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc1f0` | 144 | namespace function | hidden | `piechaud::ReplaceInAllRawUnicodeBlocks(UniversalString const&, UniversalString const&, unsigned int)` | — | 1. `UniversalString const&`<br>2. `UniversalString const&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc280` | 172 | namespace function | hidden | `piechaud::ReplaceInRawUnicodeBlock(UniversalString const&, UniversalString const&, short, unsigned int)` | — | 1. `UniversalString const&`<br>2. `UniversalString const&`<br>3. `short`<br>4. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc32c` | 184 | namespace function | hidden | `piechaud::GetRawUnicodeBlockContent(unsigned short, UniversalString&, unsigned int)` | — | 1. `unsigned short`<br>2. `UniversalString&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc3e4` | 128 | namespace function | hidden | `piechaud::SaveRawUnicodeBlockContent(UniversalString const&, short, unsigned int)` | — | 1. `UniversalString const&`<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc464` | 112 | namespace function | hidden | `piechaud::CreateRawUnicodeTextBlock(UniversalString const&, unsigned int)` | — | 1. `UniversalString const&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc4d4` | 96 | namespace function | hidden | `piechaud::CreateRawUnicodeTextBlock(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc534` | 136 | namespace function | hidden | `piechaud::CreateUnicodeTextBlock(EDTTextBlock25_4&, UniversalString const&, unsigned int)` | — | 1. `EDTTextBlock25_4&`<br>2. `UniversalString const&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc5bc` | 132 | namespace function | hidden | `piechaud::CreateUnicodeTextBlock(EDTTextBlock25_4&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` | — | 1. `EDTTextBlock25_4&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc640` | 132 | namespace function | hidden | `piechaud::GetRawUnicodeBlockContent(short, FinUString&, short)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc6c4` | 148 | namespace function | hidden | `piechaud::GetRawUTF8BlockContent(unsigned short, unsigned int)` | — | 1. `unsigned short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc758` | 200 | namespace function | hidden | `piechaud::GetTextBlockContent(short, FinString&, short)` | — | 1. `short`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc820` | 156 | namespace function | hidden | `piechaud::GetUnicodeTextBlockContent(short, UniversalString&, short)` | — | 1. `short`<br>2. `UniversalString&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc8bc` | 168 | namespace function | hidden | `piechaud::GetStaffSpecsFromInstrument(short, StaffSpec*)` | — | 1. `short`<br>2. `StaffSpec*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc964` | 16 | namespace function | hidden | `piechaud::GetMeasSpecs(short, MSPEC*)` | — | 1. `short`<br>2. `MSPEC*` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bc974` | 232 | namespace function | hidden | `piechaud::SetMeasSpecs(short, MSPEC const*)` | — | 1. `short`<br>2. `MSPEC const*` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bca5c` | 16 | namespace function | hidden | `piechaud::GetSystemSpecs(short, StaffSystemSpec*)` | — | 1. `short`<br>2. `StaffSystemSpec*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bca6c` | 116 | namespace function | hidden | `piechaud::CheckLayout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcae0` | 124 | namespace function | hidden | `piechaud::GetLeftMostSystemMeasureFromMeasure(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcb5c` | 104 | namespace function | hidden | `piechaud::GetMeasureRepeatStatus(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcbc4` | 260 | namespace function | hidden | `piechaud::SetUpdateLayoutPrefs(short, EDTGeneralPrefs27_3*)` | — | 1. `short`<br>2. `EDTGeneralPrefs27_3*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bccc8` | 72 | namespace function | hidden | `piechaud::UpdateLayout(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcd10` | 12 | namespace function | hidden | `piechaud::RedrawMusic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcd1c` | 120 | namespace function | hidden | `piechaud::DisplayMessage(EWND, UniversalString const&, unsigned short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `UniversalString const&`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcd94` | 212 | namespace function | hidden | `piechaud::GetSystemFromMeasure(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bce68` | 140 | namespace function | hidden | `piechaud::LockLayout(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcef4` | 124 | namespace function | hidden | `piechaud::LockOneSystem(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcf70` | 80 | namespace function | hidden | `piechaud::ApplyMusicSpacingToSystem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bcfc0` | 180 | namespace function | hidden | `piechaud::UncheckShowExpressionsForParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd074` | 208 | namespace function | hidden | `piechaud::IsCommonTimeAbbreviate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd144` | 180 | namespace function | hidden | `piechaud::GetPickUpMeasureValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd1f8` | 352 | namespace function | hidden | `piechaud::SetPickUpMeasureValue(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd358` | 252 | namespace function | hidden | `piechaud::GetPageFromMeasure(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd454` | 76 | namespace function | hidden | `piechaud::GetPageCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd4a0` | 228 | namespace function | hidden | `piechaud::GetFirstMeasureInPage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd584` | 88 | namespace function | hidden | `piechaud::StartFinaleEdit(UniversalString)` | — | 1. `UniversalString` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd5dc` | 64 | namespace function | hidden | `piechaud::GetPercussionNoteType(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd61c` | 48 | namespace function | hidden | `piechaud::SetPercussionNoteType(int, short, unsigned short)` | — | 1. `int`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd64c` | 68 | namespace function | hidden | `piechaud::GetMeasureSmarthapeAssignmentID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd690` | 316 | namespace function | hidden | `piechaud::GetCurrentDocWindowUnicodeName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd7cc` | 324 | namespace function | hidden | `piechaud::GetSlotName(short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd910` | 140 | namespace function | hidden | `piechaud::GetUnstyledFinString(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bd99c` | 384 | namespace function | hidden | `piechaud::GetSmallestGroupNameFromSlot(short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bdb1c` | 504 | namespace function | hidden | `piechaud::GetGroupFromSlot(short, unsigned short, short*, short*, DynString*, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short*`<br>4. `short*`<br>5. `DynString*`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bdd14` | 384 | namespace function | hidden | `piechaud::MakeDisplayStr(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bde94` | 1,444 | namespace function | hidden | `piechaud::GuessUniversalInstrumentProperty(short, DynStringArray const&, FINREGION const&)` | — | 1. `short`<br>2. `DynStringArray const&`<br>3. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008be438` | 240 | namespace function | hidden | `piechaud::GetInstrumentUniversalID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008be528` | 84 | namespace function | hidden | `piechaud::GetSlotKontaktOrAriaLibraryAndPatch(short, unsigned short, DynString&, DynString&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `DynString&`<br>4. `DynString&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008be57c` | 336 | namespace function | hidden | `piechaud::GetSlotBaseChannel(short, unsigned short, short*, short*, bool*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short*`<br>4. `short*`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008be6cc` | 164 | namespace function | hidden | `piechaud::SetUpPropertiesByPatch(UniversalInstrumentProperty&, DynStringArray const&)` | — | 1. `UniversalInstrumentProperty&`<br>2. `DynStringArray const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008be770` | 1,304 | namespace function | hidden | `piechaud::BuildInstrumentStackForAllStaves(InstrumentStack&, DynStringArray&)` | — | 1. `InstrumentStack&`<br>2. `DynStringArray&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bec88` | 176 | namespace function | hidden | `piechaud::PlaceMeasureExpressionInScore(unsigned short, short, int, short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bed38` | 108 | namespace function | hidden | `piechaud::GetIUMasterSlotCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008beda4` | 76 | namespace function | hidden | `piechaud::SetIUMasterSlotPanValue(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bedf0` | 352 | namespace function | hidden | `piechaud::FindFreeVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bef50` | 284 | namespace function | hidden | `piechaud::GetVSTslotName(short, DynString&)` | — | 1. `short`<br>2. `DynString&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf06c` | 4 | namespace function | hidden | `piechaud::IsVSTplaybackActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf070` | 84 | namespace function | hidden | `piechaud::AddMIDIMeasureRecord(MidiExprs*, short*, short*, short*)` | — | 1. `MidiExprs*`<br>2. `short*`<br>3. `short*`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf0c4` | 416 | namespace function | hidden | `piechaud::GetChannelDeviceName(short, DynString&)` | — | 1. `short`<br>2. `DynString&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf264` | 256 | namespace function | hidden | `piechaud::GetHostID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf364` | 1,108 | namespace function | hidden | `piechaud::GetChannelKontaktOrAriaLibraryAndPatch(unsigned short, DynString&, DynString&, bool)` | — | 1. `unsigned short`<br>2. `DynString&`<br>3. `DynString&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf7b8` | 120 | namespace function | hidden | `piechaud::IsThisChannelAssigned(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf830` | 184 | namespace function | hidden | `piechaud::IsThereApickUpMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf8e8` | 172 | namespace function | hidden | `piechaud::GetFinaleSwing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bf994` | 204 | namespace function | hidden | `piechaud::SetFinaleSwing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfa60` | 172 | namespace function | hidden | `piechaud::GetFinaleBaseVelocity()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfb0c` | 168 | namespace function | hidden | `piechaud::GetTextExpressionVerticalDefault(TextExpression*)` | — | 1. `TextExpression*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfbb4` | 288 | namespace function | hidden | `piechaud::GetTargetMeasure(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfcd4` | 68 | namespace function | hidden | `piechaud::HasForwardRepeat(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfd18` | 100 | namespace function | hidden | `piechaud::LoadNextExpr(MeasExprAssign*, short&, short&)` | — | 1. `MeasExprAssign*`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfd7c` | 176 | namespace function | hidden | `piechaud::ConvertNoteToMIDIKeyNumber(ENOTE const&, short)` | — | 1. `ENOTE const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfe2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfe3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfe4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfe54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |
| `0x1008bfe5c` | 636 | static initializer | file-local | `__GLOBAL__sub_I_PiechaudHelpers.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:535` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1bdbc` | 36 | cold clone | file-local | `piechaud::UncheckShowExpressionsForParts() (.cold.1)`<br>part of `0x1008bcfc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bcfc0; range-inference:535` |
| `0x100b1bde0` | 36 | cold clone | file-local | `piechaud::IsCommonTimeAbbreviate() (.cold.1)`<br>part of `0x1008bd074` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bd074; range-inference:535` |
| `0x100b1be04` | 36 | cold clone | file-local | `piechaud::IsCommonTimeAbbreviate() (.cold.2)`<br>part of `0x1008bd074` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bd074; range-inference:535` |
| `0x100b1be28` | 36 | cold clone | file-local | `piechaud::GetPickUpMeasureValue() (.cold.1)`<br>part of `0x1008bd144` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bd144; range-inference:535` |
| `0x100b1be4c` | 36 | cold clone | file-local | `piechaud::SetPickUpMeasureValue(int) (.cold.1)`<br>part of `0x1008bd1f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bd1f8; range-inference:535` |
| `0x100b1be70` | 36 | cold clone | file-local | `piechaud::SetPickUpMeasureValue(int) (.cold.2)`<br>part of `0x1008bd1f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bd1f8; range-inference:535` |
| `0x100b1be94` | 36 | cold clone | file-local | `piechaud::IsThereApickUpMeasure() (.cold.1)`<br>part of `0x1008bf830` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bf830; range-inference:535` |
| `0x100b1beb8` | 36 | cold clone | file-local | `piechaud::SetFinaleSwing(short) (.cold.1)`<br>part of `0x1008bf994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008bf994; range-inference:535` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874b63` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_FinaleGPO` | used only by code in this file | 1 function (`piechaud::GetVSTslotName`) |  |
| `0x102874b6d` | ≤ 15 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_FinaleGarritan` | used only by code in this file | 2 functions (`piechaud::GetVSTslotName`, `piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874b7c` | ≤ 26 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_GarritanPersonalOrchestra` | used only by code in this file | 1 function (`piechaud::GetVSTslotName`) |  |
| `0x102874b96` | ≤ 29 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_GarritanPersonalOrchestra` | used only by code in this file | 2 functions (`piechaud::GetVSTslotName`, `piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874bb3` | ≤ 13 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_JABB` | used only by code in this file | 1 function (`piechaud::GetVSTslotName`) |  |
| `0x102874bc0` | ≤ 17 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_JABB` | used only by code in this file | 2 functions (`piechaud::GetVSTslotName`, `piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874bd1` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_SoftSynth` | used only by code in this file | 1 function (`piechaud::GetChannelDeviceName`) |  |
| `0x102874bdb` | ≤ 13 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_MSGSWaveTable` | used only by code in this file | 1 function (`piechaud::GetChannelDeviceName`) |  |
| `0x102874be8` | ≤ 21 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_StradivariViolin` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874bfd` | ≤ 15 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_GofrillerCello` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c0c` | ≤ 21 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_GarritanMarchingBand` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c21` | ≤ 20 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_GarritanGeneralMIDI` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c35` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_Bandstand` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c3f` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_AkoustikPiano` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c4d` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_ElektrikPiano` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c5b` | ≤ 19 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_DanDeanSoloStrings` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c6e` | ≤ 23 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_BluthnerDigitalModeOne` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c85` | ≤ 25 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_BigFishSoloStrings` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874c9e` | ≤ 22 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_BigFishFirstCallHorns` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874cb4` | ≤ 18 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_VirtualDrumLine2_5` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102874cc6` | ≤ 20 | `__TEXT,__const` | file-local static | file-local | `kLibraryName_BestServiceGalaxyII` | used only by code in this file | 1 function (`piechaud::GetChannelKontaktOrAriaLibraryAndPatch`) |  |
| `0x102959a80` | ≤ 8 | `__DATA,__data` | function-local static | file-local | `piechaud::ConvertNoteToMIDIKeyNumber(ENOTE const&, short)::lastKey` | static in `piechaud::ConvertNoteToMIDIKeyNumber(ENOTE const&, short)` | 1 function (`piechaud::ConvertNoteToMIDIKeyNumber`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b95be8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`) | zero-filled |
| `0x102b95c08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`) | zero-filled |
| `0x102b95c20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95c90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95cb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95cc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95cd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95cf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PiechaudHelpers.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b95d70` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `piechaud::ConvertNoteToMIDIKeyNumber(ENOTE const&, short)::pKeyInfo` | static in `piechaud::ConvertNoteToMIDIKeyNumber(ENOTE const&, short)` | 1 function (`piechaud::ConvertNoteToMIDIKeyNumber`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
