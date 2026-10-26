# DRAWSTAV.CPP

[Index](../SOURCE-FILES.md) · range 410 of 635 · previous: [EFontManager.cpp](409-EFontManager.cpp.md) · next: [FCCarbonMenuCell.mm](411-FCCarbonMenuCell.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1006e7574` |
| End (exclusive) | `0x1006eafc8` |
| Bytes | 14,932 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWSTAV.CPP` at `0x1006ead50`, 632 bytes |
| Types | static initializer 1, constructor 3, method 35, operator 1, qualified function 1, C function 8 |
| Linkage | hidden 40, file-local 9 |
| Main owners | (unqualified) 9, `edraw::StaffSystemInfo` 7, `InsertSymbolInfoListLib_Pre_26_2` 6, `FrozenSplit` 6, `LAYOPTLIB_Pre_26_2` 5 |
| Cold parts at the end of the code | 12 (432 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006e7574` | 52 | constructor | hidden | `InsertSymbolInfoListLib_Pre_26_2::InsertSymbolInfoListLib_Pre_26_2()` |
| `0x1006e75a8` | 212 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const` |
| `0x1006e767c` | 528 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::ReadLibRecord(LIBFILE&)` |
| `0x1006e788c` | 8 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::WriteLibRecord(LIBFILE&) const` |
| `0x1006e7894` | 112 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::CloneLibPacket() const` |
| `0x1006e7904` | 52 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::ReverseBytes()` |
| `0x1006e7938` | 660 | method | hidden | `LAYOPTLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` |
| `0x1006e7bcc` | 8 | method | hidden | `LAYOPTLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` |
| `0x1006e7bd4` | 68 | method | hidden | `LAYOPTLIB_Pre_26_2::CloneLibPacket() const` |
| `0x1006e7c18` | 128 | method | hidden | `LAYOPTLIB_Pre_26_2::ReverseBytes()` |
| `0x1006e7c98` | 328 | method | hidden | `LAYOPTLIB_Pre_26_2::SaveLayoutOptions() const` |
| `0x1006e7de0` | 104 | method | hidden | `PAGEFORMATLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` |
| `0x1006e7e48` | 8 | method | hidden | `PAGEFORMATLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` |
| `0x1006e7e50` | 76 | method | hidden | `PAGEFORMATLIB_Pre_26_2::CloneLibPacket() const` |
| `0x1006e7e9c` | 8 | method | hidden | `PAGEFORMATLIB_Pre_26_2::ReverseBytes()` |
| `0x1006e7ea4` | 204 | qualified function | hidden | `OLDPAGEFORMAT_1_Pre_26_2::ReverseBytes()` |
| `0x1006e7f70` | 160 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::ReadLibRecord(LIBFILE&)` |
| `0x1006e8010` | 8 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::WriteLibRecord(LIBFILE&) const` |
| `0x1006e8018` | 76 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::CloneLibPacket() const` |
| `0x1006e8064` | 48 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::ReverseBytes()` |
| `0x1006e8094` | 104 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` |
| `0x1006e80fc` | 8 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` |
| `0x1006e8104` | 88 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::CloneLibPacket() const` |
| `0x1006e815c` | 8 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::ReverseBytes()` |
| `0x1006e8164` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006e8174` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006e8184` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006e818c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006e8194` | 5,676 | method | hidden | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool)` |
| `0x1006e97c0` | 480 | method | hidden | `edraw::StaffSystemInfo::DrawStaffSystemScreenOnlyItems(short, MSPEC const&)` |
| `0x1006e99a0` | 1,104 | method | hidden | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&)` |
| `0x1006e9df0` | 172 | method | hidden | `edraw::StaffSystemInfo::DrawSlurAvoidingArticulations(short, short, bool)` |
| `0x1006e9e9c` | 176 | method | hidden | `edraw::StaffSystemInfo::FirstValidIMT(short, short) const` |
| `0x1006e9f4c` | 196 | method | hidden | `edraw::StaffSystemInfo::LastValidIMT(short, short) const` |
| `0x1006ea010` | 1,068 | method | hidden | `edraw::StaffSystemInfo::DrawSlurAvoidingArticulationsForIMT(edraw::IMTREPORT&, bool)` |
| `0x1006ea43c` | 312 | operator | hidden | `FinVector<ArticDrawData>::operator[](int)` |
| `0x1006ea574` | 24 | method | hidden | `FrozenSplit::LoadFrozenSplit(short, short)` |
| `0x1006ea58c` | 88 | constructor | hidden | `FrozenSplit::FrozenSplit(short, short)` |
| `0x1006ea5e4` | 36 | method | hidden | `FrozenSplit::LoadFrozenSplit(short)` |
| `0x1006ea608` | 32 | method | hidden | `FrozenSplit::SaveFrozenSplit(short) const` |
| `0x1006ea628` | 20 | method | hidden | `FrozenSplit::SaveFrozenSplit(short, short) const` |
| `0x1006ea63c` | 20 | method | hidden | `FrozenSplit::DeleteFrozenSplit(short)` |
| `0x1006ea650` | 1,636 | method | hidden | `FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest::run(TestResult&)` |
| `0x1006eacb4` | 108 | constructor | hidden | `FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest::FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest()` |
| `0x1006ead20` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006ead30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006ead40` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006ead48` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006ead50` | 632 | static initializer | file-local | `__GLOBAL__sub_I_DRAWSTAV.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17464` | 36 | cold clone | file-local | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const (.cold.1)`<br>part of `0x1006e75a8` |
| `0x100b17488` | 36 | cold clone | file-local | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const (.cold.2)`<br>part of `0x1006e75a8` |
| `0x100b174ac` | 36 | cold clone | file-local | `LAYOPTLIB_Pre_26_2::SaveLayoutOptions() const (.cold.1)`<br>part of `0x1006e7c98` |
| `0x100b174d0` | 36 | cold clone | file-local | `LAYOPTLIB_Pre_26_2::SaveLayoutOptions() const (.cold.2)`<br>part of `0x1006e7c98` |
| `0x100b174f4` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.1)`<br>part of `0x1006e8194` |
| `0x100b17518` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.2)`<br>part of `0x1006e8194` |
| `0x100b1753c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.3)`<br>part of `0x1006e8194` |
| `0x100b17560` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.4)`<br>part of `0x1006e8194` |
| `0x100b17584` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.5)`<br>part of `0x1006e8194` |
| `0x100b175a8` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&) (.cold.1)`<br>part of `0x1006e99a0` |
| `0x100b175cc` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&) (.cold.2)`<br>part of `0x1006e99a0` |
| `0x100b175f0` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&) (.cold.3)`<br>part of `0x1006e99a0` |
