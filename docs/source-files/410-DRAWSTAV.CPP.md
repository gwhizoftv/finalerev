# DRAWSTAV.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 410 of 635 · previous: [EFontManager.cpp](409-EFontManager.cpp.md) · next: [FCCarbonMenuCell.mm](411-FCCarbonMenuCell.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1006e7574` |
| End (exclusive) | `0x1006eafc8` |
| Bytes | 14,932 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWSTAV.CPP` at `0x1006ead50`, 632 bytes |
| Types | static initializer 1, constructor 3, method 35, operator 1, qualified function 1, C function 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 61 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 9 |
| Main owners | (unqualified) 9, `edraw::StaffSystemInfo` 7, `InsertSymbolInfoListLib_Pre_26_2` 6, `FrozenSplit` 6, `LAYOPTLIB_Pre_26_2` 5 |
| Cold parts at the end of the code | 12 (432 bytes) |
| Signatures | parameter types for 41, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 41 objects: file-local static 22, function-local static 1, global 1, guard variable 1, typeinfo 5, typeinfo name 5, vtable 6 |
| Data bytes | 618 exact, plus at most 448 more |
| Exception tables | 8 (880 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006e7574` | 52 | constructor | hidden | `InsertSymbolInfoListLib_Pre_26_2::InsertSymbolInfoListLib_Pre_26_2()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e75a8` | 212 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e767c` | 528 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e788c` | 8 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7894` | 112 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7904` | 52 | method | hidden | `InsertSymbolInfoListLib_Pre_26_2::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7938` | 660 | method | hidden | `LAYOPTLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7bcc` | 8 | method | hidden | `LAYOPTLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7bd4` | 68 | method | hidden | `LAYOPTLIB_Pre_26_2::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7c18` | 128 | method | hidden | `LAYOPTLIB_Pre_26_2::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7c98` | 328 | method | hidden | `LAYOPTLIB_Pre_26_2::SaveLayoutOptions() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7de0` | 104 | method | hidden | `PAGEFORMATLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7e48` | 8 | method | hidden | `PAGEFORMATLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7e50` | 76 | method | hidden | `PAGEFORMATLIB_Pre_26_2::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7e9c` | 8 | method | hidden | `PAGEFORMATLIB_Pre_26_2::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7ea4` | 204 | qualified function | hidden | `OLDPAGEFORMAT_1_Pre_26_2::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7f70` | 160 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8010` | 8 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8018` | 76 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8064` | 48 | method | hidden | `PAGEFORMATLIB2_Pre_26_2::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8094` | 104 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e80fc` | 8 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8104` | 88 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e815c` | 8 | method | hidden | `EXTRACTPARTSINFOLIB_Pre_26_2::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8164` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8174` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8184` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e818c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e8194` | 5,676 | method | hidden | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e97c0` | 480 | method | hidden | `edraw::StaffSystemInfo::DrawStaffSystemScreenOnlyItems(short, MSPEC const&)` | — | 1. `short`<br>2. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e99a0` | 1,104 | method | hidden | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&)` | — | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `short`<br>5. `short`<br>6. `bool&`<br>7. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e9df0` | 172 | method | hidden | `edraw::StaffSystemInfo::DrawSlurAvoidingArticulations(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e9e9c` | 176 | method | hidden | `edraw::StaffSystemInfo::FirstValidIMT(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e9f4c` | 196 | method | hidden | `edraw::StaffSystemInfo::LastValidIMT(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea010` | 1,068 | method | hidden | `edraw::StaffSystemInfo::DrawSlurAvoidingArticulationsForIMT(edraw::IMTREPORT&, bool)` | — | 1. `edraw::IMTREPORT&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea43c` | 312 | operator | hidden | `FinVector<ArticDrawData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea574` | 24 | method | hidden | `FrozenSplit::LoadFrozenSplit(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea58c` | 88 | constructor | hidden | `FrozenSplit::FrozenSplit(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea5e4` | 36 | method | hidden | `FrozenSplit::LoadFrozenSplit(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea608` | 32 | method | hidden | `FrozenSplit::SaveFrozenSplit(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea628` | 20 | method | hidden | `FrozenSplit::SaveFrozenSplit(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea63c` | 20 | method | hidden | `FrozenSplit::DeleteFrozenSplit(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea650` | 1,636 | method | hidden | `FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006eacb4` | 108 | constructor | hidden | `FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest::FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ead20` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ead30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ead40` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ead48` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ead50` | 632 | static initializer | file-local | `__GLOBAL__sub_I_DRAWSTAV.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:410` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17464` | 36 | cold clone | file-local | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const (.cold.1)`<br>part of `0x1006e75a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e75a8; range-inference:410` |
| `0x100b17488` | 36 | cold clone | file-local | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const (.cold.2)`<br>part of `0x1006e75a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e75a8; range-inference:410` |
| `0x100b174ac` | 36 | cold clone | file-local | `LAYOPTLIB_Pre_26_2::SaveLayoutOptions() const (.cold.1)`<br>part of `0x1006e7c98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e7c98; range-inference:410` |
| `0x100b174d0` | 36 | cold clone | file-local | `LAYOPTLIB_Pre_26_2::SaveLayoutOptions() const (.cold.2)`<br>part of `0x1006e7c98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e7c98; range-inference:410` |
| `0x100b174f4` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.1)`<br>part of `0x1006e8194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e8194; range-inference:410` |
| `0x100b17518` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.2)`<br>part of `0x1006e8194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e8194; range-inference:410` |
| `0x100b1753c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.3)`<br>part of `0x1006e8194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e8194; range-inference:410` |
| `0x100b17560` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.4)`<br>part of `0x1006e8194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e8194; range-inference:410` |
| `0x100b17584` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool) (.cold.5)`<br>part of `0x1006e8194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e8194; range-inference:410` |
| `0x100b175a8` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&) (.cold.1)`<br>part of `0x1006e99a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e99a0; range-inference:410` |
| `0x100b175cc` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&) (.cold.2)`<br>part of `0x1006e99a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e99a0; range-inference:410` |
| `0x100b175f0` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&) (.cold.3)`<br>part of `0x1006e99a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006e99a0; range-inference:410` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286e516` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InsertSymbolInfoListLib_Pre_26_2` | most functions of `InsertSymbolInfoListLib_Pre_26_2` are here |  | `32InsertSymbolInfoListLib_Pre_26_2` |
| `0x10286e539` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LAYOPTLIB_Pre_26_2` | most functions of `LAYOPTLIB_Pre_26_2` are here |  | `18LAYOPTLIB_Pre_26_2` |
| `0x10286e54e` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PAGEFORMATLIB_Pre_26_2` | most functions of `PAGEFORMATLIB_Pre_26_2` are here |  | `22PAGEFORMATLIB_Pre_26_2` |
| `0x10286e567` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PAGEFORMATLIB2_Pre_26_2` | most functions of `PAGEFORMATLIB2_Pre_26_2` are here |  | `23PAGEFORMATLIB2_Pre_26_2` |
| `0x10286e581` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EXTRACTPARTSINFOLIB_Pre_26_2` | most functions of `EXTRACTPARTSINFOLIB_Pre_26_2` are here |  | `28EXTRACTPARTSINFOLIB_Pre_26_2` |
| `0x1028fad28` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InsertSymbolInfoListLib_Pre_26_2` | used by code in this file only | 2 functions (`InsertSymbolInfoListLib_Pre_26_2::InsertSymbolInfoListLib_Pre_26_2`, `InsertSymbolInfoListLib_Pre_26_2::CloneLibPacket`) | 1 group, 6 slots; see Classes |
| `0x1028fad68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InsertSymbolInfoListLib_Pre_26_2` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 354) | 1 function (`ReadGlobalLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x1028fad80` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LAYOPTLIB_Pre_26_2` | virtual functions of `LAYOPTLIB_Pre_26_2` are in this file | 2 functions (`LAYOPTLIB_Pre_26_2::CloneLibPacket`, `LIBPACKET::GetNextLibPacket`) | 1 group, 6 slots; see Classes |
| `0x1028fadc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LAYOPTLIB_Pre_26_2` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 354) | 2 functions (`ReadGlobalLibrary_Pre_26_2`, `ReadLayoutLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x1028fadd8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PAGEFORMATLIB_Pre_26_2` | virtual functions of `PAGEFORMATLIB_Pre_26_2` are in this file | 2 functions (`PAGEFORMATLIB_Pre_26_2::CloneLibPacket`, `LIBPACKET::GetNextLibPacket`) | 1 group, 6 slots; see Classes |
| `0x1028fae18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PAGEFORMATLIB_Pre_26_2` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 354) | 1 function (`ReadPageFormatLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x1028fae30` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PAGEFORMATLIB2_Pre_26_2` | virtual functions of `PAGEFORMATLIB2_Pre_26_2` are in this file | 2 functions (`PAGEFORMATLIB2_Pre_26_2::CloneLibPacket`, `LIBPACKET::GetNextLibPacket`) | 1 group, 6 slots; see Classes |
| `0x1028fae70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PAGEFORMATLIB2_Pre_26_2` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 354) | 1 function (`ReadPageFormatLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x1028fae88` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EXTRACTPARTSINFOLIB_Pre_26_2` | virtual functions of `EXTRACTPARTSINFOLIB_Pre_26_2` are in this file | 2 functions (`EXTRACTPARTSINFOLIB_Pre_26_2::CloneLibPacket`, `LIBPACKET::GetNextLibPacket`) | 1 group, 6 slots; see Classes |
| `0x1028faec8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EXTRACTPARTSINFOLIB_Pre_26_2` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 354) | 1 function (`ReadPageFormatLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x1028faee0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest` | used by code in this file only | 1 function (`FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest::FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest`) | 1 group, 3 slots; see Classes |
| `0x102959210` | ≤ 56 | `__DATA,__data` | function-local static | hidden | `FinVector<ArticDrawData>::operator[](int)::dummy` | static in `FinVector<ArticDrawData>::operator[](int)` | 1 function (`FinVector<ArticDrawData>::operator[]`): write 4 at +0x0; write 2 at +0x4; write 8 at +0x6; write 8 at +0x8; write 8 at +0xd; write 16 at +0x15; … |  |
| `0x102959248` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ArticDrawData>::operator[](int)::dummy` | static in `FinVector<ArticDrawData>::operator[](int)` | 1 function (`FinVector<ArticDrawData>::operator[]`) |  |
| `0x102b7f988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fa98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7faa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7fad8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`) | zero-filled |
| `0x102bc3cd8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalethatStaffSystemInfoFirstAndLastValidIMTWorkInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSTAV.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `InsertSymbolInfoListLib_Pre_26_2`

Vtable `0x1028fad28`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `InsertSymbolInfoListLib_Pre_26_2::ReadLibRecord(LIBFILE&)` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 3 | function `InsertSymbolInfoListLib_Pre_26_2::WriteLibRecord(LIBFILE&) const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 4 | function `InsertSymbolInfoListLib_Pre_26_2::CloneLibPacket() const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 5 | function `InsertSymbolInfoListLib_Pre_26_2::ReverseBytes()` | [410](410-DRAWSTAV.CPP.md) |

</details>
### `LAYOPTLIB_Pre_26_2`

Vtable `0x1028fad80`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `LAYOPTLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 3 | function `LAYOPTLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 4 | function `LAYOPTLIB_Pre_26_2::CloneLibPacket() const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 5 | function `LAYOPTLIB_Pre_26_2::ReverseBytes()` | [410](410-DRAWSTAV.CPP.md) |

</details>
### `PAGEFORMATLIB_Pre_26_2`

Vtable `0x1028fadd8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `PAGEFORMATLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 3 | function `PAGEFORMATLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 4 | function `PAGEFORMATLIB_Pre_26_2::CloneLibPacket() const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 5 | function `PAGEFORMATLIB_Pre_26_2::ReverseBytes()` | [410](410-DRAWSTAV.CPP.md) |

</details>
### `PAGEFORMATLIB2_Pre_26_2`

Vtable `0x1028fae30`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `PAGEFORMATLIB2_Pre_26_2::ReadLibRecord(LIBFILE&)` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 3 | function `PAGEFORMATLIB2_Pre_26_2::WriteLibRecord(LIBFILE&) const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 4 | function `PAGEFORMATLIB2_Pre_26_2::CloneLibPacket() const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 5 | function `PAGEFORMATLIB2_Pre_26_2::ReverseBytes()` | [410](410-DRAWSTAV.CPP.md) |

</details>
### `EXTRACTPARTSINFOLIB_Pre_26_2`

Vtable `0x1028fae88`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `EXTRACTPARTSINFOLIB_Pre_26_2::ReadLibRecord(LIBFILE&)` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 3 | function `EXTRACTPARTSINFOLIB_Pre_26_2::WriteLibRecord(LIBFILE&) const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 4 | function `EXTRACTPARTSINFOLIB_Pre_26_2::CloneLibPacket() const` | [410](410-DRAWSTAV.CPP.md) |
| 0 (0) | 5 | function `EXTRACTPARTSINFOLIB_Pre_26_2::ReverseBytes()` | [410](410-DRAWSTAV.CPP.md) |

</details>
### `FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest`

Vtable `0x1028faee0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalethatStaffSystemInfoFirstAndLastValidIMTWorkTest::run(TestResult&)` | [410](410-DRAWSTAV.CPP.md) |

</details>
