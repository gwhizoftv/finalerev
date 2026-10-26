# newlook.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 435 of 635 · previous: [CrossStaffMarkup.cpp](434-CrossStaffMarkup.cpp.md) · next: [CHDLKYNO.CPP](436-CHDLKYNO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100744db8` |
| End (exclusive) | `0x100746e84` |
| Bytes | 8,396 |
| Functions | 39 (39 names) |
| Static initializer | `__GLOBAL__sub_I_newlook.cpp` at `0x100746bfc`, 648 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 7, operator 2, namespace function 5, qualified function 1, C++ function 4, C function 2, block 1, template instantiation 3, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 39 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 31, file-local 8 |
| Main owners | `BackgroundSettings` 9, (unqualified) 7, `edlg` 5, `FinVector<LearnedChordDef>` 5, `edlg::LEARNCHDATA` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 37, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: block data 1, file-local static 24, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 86 exact, plus at most 544 more |
| Exception tables | 8 (252 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100744db8` | 348 | namespace function | hidden | `edlg::DoLearnedChordDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100744f14` | 884 | method | hidden | `edlg::LEARNCHDATA::LearnedChordListen(EDLG, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745288` | 80 | namespace function | file-local | `edlg::ChordListenProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007452d8` | 120 | namespace function | file-local | `edlg::LearnedChordEdit(EWND, LearnedChordDef&, EKeySig const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `LearnedChordDef&`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745350` | 416 | template instantiation | hidden | `FinVector<LearnedChordDef>::AddItem(LearnedChordDef const&)` | — | 1. `LearnedChordDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007454f0` | 268 | method | hidden | `edlg::LEARNCHDATA::UpdateLearnedChordButtons(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007455fc` | 1,600 | namespace function | file-local | `edlg::LearnedChordBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745c3c` | 104 | constructor | hidden | `edlg::LEARNCHDATA::LEARNCHDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745ca4` | 64 | destructor | hidden | `FinVector<LearnedChordDef>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745ce4` | 64 | destructor | hidden | `FinVector<LearnedChordDef>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745d24` | 12 | template instantiation | hidden | `FinVector<LearnedChordDef>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745d30` | 68 | library | hidden | `std::__1::vector<LearnedChordDef, std::__1::allocator<LearnedChordDef>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100745d74` | 496 | library | hidden | `std::__1::vector<LearnedChordDef, std::__1::allocator<LearnedChordDef>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100745f64` | 144 | library | hidden | `std::__1::vector<LearnedChordDef, std::__1::allocator<LearnedChordDef>>::__swap_out_circular_buffer(std::__1::__split_buffer<LearnedChordDef, std::__1::allocator<LearnedChordDef>&>&)` | — | 1. `std::__1::__split_buffer<LearnedChordDef, std::__1::allocator<LearnedChordDef>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100745ff4` | 124 | library | hidden | `std::__1::__split_buffer<LearnedChordDef, std::__1::allocator<LearnedChordDef>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<LearnedChordDef>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<LearnedChordDef>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100746070` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007460b8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007460e4` | 656 | namespace function | file-local | `edlg::LearnedChordFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746374` | 156 | template instantiation | hidden | `FinVector<LearnedChordDef>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746410` | 72 | destructor | hidden | `edlg::LEARNCHDATA::~LEARNCHDATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746458` | 40 | destructor | hidden | `BackgroundSettings::~BackgroundSettings()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746480` | 84 | constructor | hidden | `BackgroundValues::BackgroundValues()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007464d4` | 88 | operator | hidden | `BackgroundValues::operator=(BackgroundValues const&)` | — | 1. `BackgroundValues const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x10074652c` | 120 | constructor | hidden | `BackgroundSettings::BackgroundSettings(short, HCOLOR)` | none (constructor) | 1. `short`<br>2. `HCOLOR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007465a4` | 48 | qualified function | hidden | `BackgroundSettings::WindowBackgroundImage::DisposeBackgroundImage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007465d4` | 540 | method | hidden | `BackgroundSettings::LoadBitmap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007467f0` | 96 | method | hidden | `BackgroundSettings::Draw(EDRECT const&, CQuartzContext&)` | — | 1. `EDRECT const&`<br>2. `CQuartzContext&` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746850` | 96 | method | hidden | `BackgroundSettings::DrawTiled(EDRECT const&, CQuartzContext&)` | — | 1. `EDRECT const&`<br>2. `CQuartzContext&` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007468b0` | 188 | method | hidden | `BackgroundSettings::GetTileRect(DPOINT const&, DPOINT const&, double)` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x10074696c` | 72 | method | hidden | `BackgroundSettings::AllocateImage(CGImage*)` | — | 1. `CGImage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007469b4` | 84 | operator | hidden | `BackgroundSettings::operator=(BackgroundValues const&)` | — | 1. `BackgroundValues const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746a08` | 64 | block | file-local | `invocation function for block in BackgroundSettings::LoadBitmap()` | `invocation function for block in` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746a48` | 12 | C function | hidden | `___copy_helper_block_e8_32c16_ZTS10FinUString` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746a54` | 8 | C function | hidden | `___destroy_helper_block_e8_32c16_ZTS10FinUString` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746a5c` | 368 | C++ function | hidden | `operator==(BackgroundValues const&, BackgroundValues const&)` | — | 1. `BackgroundValues const&`<br>2. `BackgroundValues const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746bcc` | 24 | C++ function | hidden | `operator!=(BackgroundValues const&, BackgroundValues const&)` | — | 1. `BackgroundValues const&`<br>2. `BackgroundValues const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746be4` | 12 | C++ function | hidden | `GetGlobalWindowBackgroundSettingsPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746bf0` | 12 | C++ function | hidden | `GetGlobalPaperSettingsPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746bfc` | 648 | static initializer | file-local | `__GLOBAL__sub_I_newlook.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:435` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f676` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<LearnedChordDef>` | most functions of `FinVector<LearnedChordDef>` are here |  | `9FinVectorI15LearnedChordDefE` |
| `0x1028fca00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<LearnedChordDef>` | used by code in this file only | 4 functions (`edlg::LEARNCHDATA::LEARNCHDATA`, `FinVector<LearnedChordDef>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028fca28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<LearnedChordDef>` | most functions of `FinVector<LearnedChordDef>` are here |  | no base |
| `0x1028fca38` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_56_e8_32c16_ZTS10FinUString_e5_v8?0l` | used by code in this file only | 1 function (`BackgroundSettings::LoadBitmap`) | 4 pointers: +0x10 function `___copy_helper_block_e8_32c16_ZTS10FinUString`; +0x18 function `___destroy_helper_block_e8_32c16_ZTS10FinUString`; +0x20 string `v8@?0`; … 1 more |
| `0x102b8d1b0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0 | zero-filled |
| `0x102b8d1b8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8d1c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d1d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d1e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d1f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d2a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d2b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d2c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d2d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d2e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d2f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_newlook.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d300` | ≤ 80 | `__DATA,__bss` | file-local static | file-local | `WinBackSettings` | used only by code in this file | 2 functions (`GetGlobalWindowBackgroundSettingsPtr`, `__GLOBAL__sub_I_newlook.cpp`) | zero-filled |
| `0x102b8d350` | ≤ 80 | `__DATA,__bss` | file-local static | file-local | `PaperBackSettings` | used only by code in this file | 2 functions (`GetGlobalPaperSettingsPtr`, `__GLOBAL__sub_I_newlook.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<LearnedChordDef>`

Vtable `0x1028fca00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<LearnedChordDef>::~FinVector()` | [435](435-newlook.cpp.md) |
| 0 (0) | 1 | function `FinVector<LearnedChordDef>::~FinVector()` | [435](435-newlook.cpp.md) |
| 0 (0) | 2 | function `FinVector<LearnedChordDef>::SetSize(int)` | [435](435-newlook.cpp.md) |

</details>
