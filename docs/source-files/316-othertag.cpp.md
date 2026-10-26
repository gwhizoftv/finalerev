# othertag.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 316 of 635 · previous: [HP_Options_Techniques.cpp](315-HP_Options_Techniques.cpp.md) · next: [TextOptions.cpp](317-TextOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100586f70` |
| End (exclusive) | `0x10058a52c` |
| Bytes | 13,756 |
| Functions | 55 (55 names) |
| Static initializer | `__GLOBAL__sub_I_othertag.cpp` at `0x10058a4c8`, 100 bytes |
| Types | static initializer 1, constructor 6, destructor 3, method 23, namespace function 14, C function 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 61 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 38, file-local 17 |
| Main owners | `fcdlg::FCBeamOptionsPage` 14, (unqualified) 9, `USpinControl` 8, `edb` 8, `edlg` 6 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 47, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: function-local static 5, guard variable 4, qualified variable 4, typeinfo 3, typeinfo name 2, vtable 4 |
| Data bytes | 947 exact, plus at most 3,064 more |
| Exception tables | 14 (616 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100586f70` | 68 | constructor | hidden | `USpinControl::USpinControl()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100586fb4` | 68 | constructor | hidden | `USpinControl::USpinControl()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100586ff8` | 172 | method | hidden | `USpinControl::Init(EDLG, short, int, int, int, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005870a4` | 56 | method | hidden | `USpinControl::DoSpin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005870dc` | 124 | method | hidden | `USpinControl::SetValue(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587158` | 8 | method | hidden | `USpinControl::GetValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587160` | 8 | method | hidden | `USpinControl::CalcNextValue(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587168` | 184 | method | hidden | `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587220` | 160 | constructor | hidden | `fcdlg::FCBeamOptionsPage::FCBeamOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005872c0` | 232 | method | hidden | `fcdlg::FCBeamOptionsPage::LoadBeamSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005873a8` | 4 | constructor | hidden | `fcdlg::FCBeamOptionsPage::FCBeamOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005873ac` | 88 | destructor | hidden | `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587404` | 4 | destructor | hidden | `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587408` | 20 | destructor | hidden | `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058741c` | 4 | method | hidden | `fcdlg::FCBeamOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587420` | 224 | method | hidden | `fcdlg::FCBeamOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587500` | 248 | method | hidden | `fcdlg::FCBeamOptionsPage::UpdateBeamingPic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005875f8` | 544 | method | hidden | `fcdlg::FCBeamOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587818` | 608 | method | hidden | `fcdlg::FCBeamOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587a78` | 724 | method | hidden | `fcdlg::FCBeamOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d4c` | 8 | method | hidden | `fcdlg::FCBeamOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d54` | 4 | method | hidden | `fcdlg::FCBeamOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d58` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d80` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587d88` | 2,284 | namespace function | hidden | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100588674` | 336 | namespace function | hidden | `edlg::CompositeTimeSigDialog(EWND, TIMESIG&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005887c4` | 1,260 | namespace function | file-local | `edlg::CompositeTimeSigBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100588cb0` | 600 | method | hidden | `edlg::COMPTIStuff::BufferToTextUpper(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100588f08` | 496 | method | hidden | `edlg::COMPTIStuff::BufferToTextLower(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005890f8` | 692 | method | hidden | `edlg::COMPTIStuff::ParseTheTextUpper(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005893ac` | 328 | namespace function | file-local | `edlg::ParseNumber(char const*, short&, int&)` | — | 1. `char const*`<br>2. `short&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005894f4` | 604 | method | hidden | `edlg::COMPTIStuff::ParseTheTextLower(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589750` | 252 | method | hidden | `edlg::COMPTIStuff::SaveTimeUpper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058984c` | 216 | method | hidden | `edlg::COMPTIStuff::SaveTimeLower()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589924` | 360 | namespace function | file-local | `edlg::SetDefaultAbbreviation(TIMESIG*)` | — | 1. `TIMESIG*` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589a8c` | 80 | namespace function | file-local | `edlg::InvalTimeSig(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589adc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589aec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589afc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589b04` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589b0c` | 200 | namespace function | hidden | `edb::OldToNewOtherTag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589bd4` | 132 | namespace function | file-local | `edb::InitOtherTagLists()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589c58` | 16 | namespace function | file-local | `edb::OldNewSearchFunc(void const*, void const*, void const*)` | — | 1. `void const*`<br>2. `void const*`<br>3. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589c68` | 156 | namespace function | hidden | `edb::GetOldOtherTag(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589d04` | 116 | namespace function | hidden | `edb::GetOldOtherTagCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589d78` | 164 | namespace function | hidden | `edb::NewToOldOtherTag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589e1c` | 396 | method | hidden | `edb::FinaleCheckOldOtherTagsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589fa8` | 1,064 | method | hidden | `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a3d0` | 16 | namespace function | file-local | `edb::OldNewCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a3e0` | 16 | namespace function | file-local | `edb::NewOldCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a3f0` | 108 | constructor | hidden | `edb::FinaleCheckOldOtherTagsTest::FinaleCheckOldOtherTagsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a45c` | 108 | constructor | hidden | `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest::FinaleCheckUniqueOldOtherAndOldDetailTagsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a4c8` | 100 | static initializer | file-local | `__GLOBAL__sub_I_othertag.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:316` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b132fc` | 36 | cold clone | file-local | `fcdlg::FCBeamOptionsPage::LoadBeamSettings() (.cold.1)`<br>part of `0x1005872c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005872c0; range-inference:316` |
| `0x100b13320` | 36 | cold clone | file-local | `fcdlg::FCBeamOptionsPage::OnOK() (.cold.1)`<br>part of `0x1005875f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005875f8; range-inference:316` |
| `0x100b13344` | 36 | cold clone | file-local | `fcdlg::FCBeamOptionsPage::OnOK() (.cold.2)`<br>part of `0x1005875f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005875f8; range-inference:316` |
| `0x100b13368` | 36 | cold clone | file-local | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100587d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100587d88; range-inference:316` |
| `0x100b1338c` | 36 | cold clone | file-local | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100587d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100587d88; range-inference:316` |
| `0x100b133b0` | 36 | cold clone | file-local | `edlg::SetDefaultAbbreviation(TIMESIG*) (.cold.1)`<br>part of `0x100589924` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100589924; range-inference:316` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286a930` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for USpinControl` | most functions of `USpinControl` are here |  | `12USpinControl` |
| `0x10286a953` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCBeamOptionsPage` | most functions of `fcdlg::FCBeamOptionsPage` are here |  | `N5fcdlg17FCBeamOptionsPageE` |
| `0x1028f2190` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for USpinControl` | used by code in this file only | 2 functions (`USpinControl::USpinControl`, `USpinControl::USpinControl`) | 1 group, 5 slots; see Classes |
| `0x1028f21c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for USpinControl` | most functions of `USpinControl` are here |  | no base |
| `0x1028f21d8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCBeamOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCBeamOptionsPage::FCBeamOptionsPage`, `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028f2498` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCBeamOptionsPage` | most functions of `fcdlg::FCBeamOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028f24b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::FinaleCheckOldOtherTagsTest` | used by code in this file only | 1 function (`edb::FinaleCheckOldOtherTagsTest::FinaleCheckOldOtherTagsTest`) | 1 group, 3 slots; see Classes |
| `0x1028f24d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::FinaleCheckOldOtherTagsTest` | lies between data placed in this file (other evidence, “most functions of `edb::FinaleCheckOldOtherTagsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028f24f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest` | used by code in this file only | 1 function (`edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest::FinaleCheckUniqueOldOtherAndOldDetailTagsTest`) | 1 group, 3 slots; see Classes |
| `0x1029587b0` | ≤ 1,472 | `__DATA,__data` | qualified variable | file-local | `edb::OldToNewOtherTagList` | used only by code in this file | 3 functions (`edb::OldToNewOtherTag`, `edb::InitOtherTagLists`, …) |  |
| `0x102b778e8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::OldToNewOtherTag(short, bool)::init` | static in `edb::OldToNewOtherTag(short, bool)` | 1 function (`edb::OldToNewOtherTag`): write 1 at +0x0 | zero-filled |
| `0x102b778f0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::OldToNewOtherTag(short, bool)::init` | static in `edb::OldToNewOtherTag(short, bool)` | 1 function (`edb::OldToNewOtherTag`) | zero-filled |
| `0x102b778f8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::GetOldOtherTag(int)::init` | static in `edb::GetOldOtherTag(int)` | 1 function (`edb::GetOldOtherTag`): write 1 at +0x0 | zero-filled |
| `0x102b77900` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::GetOldOtherTag(int)::init` | static in `edb::GetOldOtherTag(int)` | 1 function (`edb::GetOldOtherTag`) | zero-filled |
| `0x102b77908` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::GetOldOtherTagCount()::init` | static in `edb::GetOldOtherTagCount()` | 1 function (`edb::GetOldOtherTagCount`): write 1 at +0x0 | zero-filled |
| `0x102b77910` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::GetOldOtherTagCount()::init` | static in `edb::GetOldOtherTagCount()` | 1 function (`edb::GetOldOtherTagCount`) | zero-filled |
| `0x102b77918` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::NewToOldOtherTag(short, bool)::init` | static in `edb::NewToOldOtherTag(short, bool)` | 1 function (`edb::NewToOldOtherTag`): write 1 at +0x0 | zero-filled |
| `0x102b77920` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::NewToOldOtherTag(short, bool)::init` | static in `edb::NewToOldOtherTag(short, bool)` | 1 function (`edb::NewToOldOtherTag`) | zero-filled |
| `0x102b77928` | ≤ 1,472 | `__DATA,__bss` | qualified variable | file-local | `edb::NewToOldOtherTagList` | used only by code in this file | 2 functions (`edb::InitOtherTagLists`, `edb::NewToOldOtherTag`) | zero-filled |
| `0x102b77ee8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::InitOtherTagLists()::inited` | static in `edb::InitOtherTagLists()` | 1 function (`edb::InitOtherTagLists`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2360` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edb::FinaleCheckOldOtherTagsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_othertag.cpp`) | zero-filled |
| `0x102bc2378` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_othertag.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `USpinControl`

Vtable `0x1028f2190`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `USpinControl::DoSpin(short)` | [316](316-othertag.cpp.md) |
| 0 (0) | 3 | function `USpinControl::CalcNextValue(int, short)` | [316](316-othertag.cpp.md) |
| 0 (0) | 4 | function `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` | [316](316-othertag.cpp.md) |

</details>
### `fcdlg::FCBeamOptionsPage`

Vtable `0x1028f21d8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` | [316](316-othertag.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` | [316](316-othertag.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCBeamOptionsPage::OnOK()` | [316](316-othertag.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCBeamOptionsPage::OnInitDialog()` | [316](316-othertag.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCBeamOptionsPage::OnWM_COMMAND(int, int, long, long)` | [316](316-othertag.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCBeamOptionsPage::DoDataExchange(void*)` | [316](316-othertag.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCBeamOptionsPage::OnKillActive()` | [316](316-othertag.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCBeamOptionsPage::OnSetActive()` | [316](316-othertag.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCBeamOptionsPage::LoadSettings()` | [316](316-othertag.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `edb::FinaleCheckOldOtherTagsTest`

Vtable `0x1028f24b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edb::FinaleCheckOldOtherTagsTest::run(TestResult&)` | [316](316-othertag.cpp.md) |

</details>
### `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest`

Vtable `0x1028f24f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest::run(TestResult&)` | [316](316-othertag.cpp.md) |

</details>
