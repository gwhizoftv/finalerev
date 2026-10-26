# TRANMASK.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 630 of 635 · previous: [CNVTSUBS.CPP](629-CNVTSUBS.CPP.md) · next: [StaffSizeMarkup.cpp](631-StaffSizeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100acce9c` |
| End (exclusive) | `0x100acfabc` |
| Bytes | 11,296 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_TRANMASK.CPP` at `0x100acf86c`, 592 bytes |
| Types | static initializer 1, constructor 1, method 27, qualified function 2, C++ function 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 38 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 34, file-local 3 |
| Main owners | `LTGRAF` 6, `MOVE_NOTE_DETAILS_TABLE` 6, `ENOTE` 5, `TENTRY` 4, (unqualified) 3 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 37, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 5 (348 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100acce9c` | 52 | qualified function | hidden | `KeyLevelArray::upfix(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acced0` | 56 | qualified function | hidden | `KeyLevelArray::lowfix(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100accf08` | 368 | method | hidden | `LTGRAF::tranmask(short, short, unsigned int, short, unsigned short, EKeySig const&, EKeySig const&, bool)` | — | 1. `short`<br>2. `short`<br>3. `unsigned int`<br>4. `short`<br>5. `unsigned short`<br>6. `EKeySig const&`<br>7. `EKeySig const&`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd078` | 768 | method | hidden | `TENTRY::Transpose_TENTRY_Diatonic(short, EKeySig const&, EKeySig const&, bool, bool, bool)` | — | 1. `short`<br>2. `EKeySig const&`<br>3. `EKeySig const&`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd378` | 268 | method | hidden | `LTGRAF::Transpose_TGF_Chromatic(int, int, short, short, bool, EKeySig const&, EKeySig const&, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `EKeySig const&`<br>7. `EKeySig const&`<br>8. `bool`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd484` | 112 | method | hidden | `LTGRAF::mask_ents(unsigned int, unsigned short)` | — | 1. `unsigned int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd4f4` | 236 | method | hidden | `LTGRAF::Transpose_TGF_Diatonic(int, int, short, EKeySig const&, EKeySig const&, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `EKeySig const&`<br>5. `EKeySig const&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd5e0` | 688 | method | hidden | `TENTRY::CopyNote(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd890` | 156 | method | hidden | `ENOTE::TransposeDiatonic(short, FETCH_TCD_PARAMS const&)` | — | 1. `short`<br>2. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd92c` | 252 | C++ function | file-local | `killDupNotes(TENTRY&, EKeySig const&)` | — | 1. `TENTRY&`<br>2. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acda28` | 684 | method | hidden | `TENTRY::Transpose_TENTRY_Chromatic(short, short, bool, EKeySig const&, EKeySig const&, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `EKeySig const&`<br>5. `EKeySig const&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acdcd4` | 424 | method | hidden | `ENOTE::TransposeChromatic(short, short, EKeySig const&, FETCH_TCD_PARAMS const&)` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&`<br>4. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acde7c` | 244 | method | hidden | `LTGRAF::Transpose_TGF_Percussion(int, int, PercussionTransposeInfo const&, PercussionTransposeResults&, bool, EKeySig const&, EKeySig const&, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `PercussionTransposeInfo const&`<br>4. `PercussionTransposeResults&`<br>5. `bool`<br>6. `EKeySig const&`<br>7. `EKeySig const&`<br>8. `bool`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acdf70` | 492 | method | hidden | `TENTRY::Transpose_TENTRY_Percussion(PercussionTransposeInfo const&, PercussionTransposeResults&, bool, EKeySig const&, EKeySig const&, bool, bool)` | — | 1. `PercussionTransposeInfo const&`<br>2. `PercussionTransposeResults&`<br>3. `bool`<br>4. `EKeySig const&`<br>5. `EKeySig const&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace15c` | 320 | method | hidden | `ENOTE::TransposePercussion(int, PercussionTransposeInfo const&, PercussionTransposeResults&, EKeySig const&, FETCH_TCD_PARAMS const&)` | — | 1. `int`<br>2. `PercussionTransposeInfo const&`<br>3. `PercussionTransposeResults&`<br>4. `EKeySig const&`<br>5. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace29c` | 16 | constructor | hidden | `MOVE_NOTE_DETAILS_TABLE::MOVE_NOTE_DETAILS_TABLE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace2ac` | 28 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::Set(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace2c8` | 56 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::GetNewNoteID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace300` | 384 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveNoteDetails(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace480` | 1,284 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveNoteDetails(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace984` | 412 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveTieSpecs(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100aceb20` | 16 | method | hidden | `NoteAlterMgr::MoveNoteDetails(int, MOVE_NOTE_DETAILS_TABLE const&)` | — | 1. `int`<br>2. `MOVE_NOTE_DETAILS_TABLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100aceb30` | 16 | method | hidden | `PercussionNoteCodeMgr::MoveNoteDetails(int, MOVE_NOTE_DETAILS_TABLE const&)` | — | 1. `int`<br>2. `MOVE_NOTE_DETAILS_TABLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100aceb40` | 244 | method | hidden | `LTGRAF::GHRtoTHR(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acec34` | 148 | method | hidden | `ENOTE::NoteGHRtoTHR(EKeySig const&, FETCH_TCD_PARAMS const&)` | — | 1. `EKeySig const&`<br>2. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acecc8` | 164 | method | hidden | `ENOTE::ConvertToTNOTE(EKeySig const&, FETCH_TCD_PARAMS const&) const` | — | 1. `EKeySig const&`<br>2. `FETCH_TCD_PARAMS const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100aced6c` | 196 | C++ function | hidden | `TransposeChords(short, short, KeyChangeMode, EKeySig const&, EKeySig const&)` | — | 1. `short`<br>2. `short`<br>3. `KeyChangeMode`<br>4. `EKeySig const&`<br>5. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acee30` | 768 | method | hidden | `ChordAssign::TransposeChord(KeyChangeMode, EKeySig const&, EKeySig const&)` | — | 1. `KeyChangeMode`<br>2. `EKeySig const&`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf130` | 160 | method | hidden | `ChordAssign::ChordToNotes(ENOTE&, ENOTE&) const` | — | 1. `ENOTE&`<br>2. `ENOTE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf1d0` | 236 | method | hidden | `EKeySig::ConvertMIDIKeyNumberToNote(short, ENOTE&) const` | — | 1. `short`<br>2. `ENOTE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf2bc` | 228 | method | hidden | `ChordAssign::NotesToChord(EKeySig const&, ENOTE const&, ENOTE const&)` | — | 1. `EKeySig const&`<br>2. `ENOTE const&`<br>3. `ENOTE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf3a0` | 732 | method | hidden | `EKeySig::GetTransposition(short, short, STAFF_TRANSPOSITION const&) const` | — | 1. `short`<br>2. `short`<br>3. `STAFF_TRANSPOSITION const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf67c` | 104 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long> std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::find<PercussionTableEntry>(PercussionTableEntry const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>` | 1. `PercussionTableEntry const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100acf6e4` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::less<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>, std::__1::allocator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>>::__emplace_unique_key_args<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::pair<PercussionTableEntry, PercussionTableEntry>>(std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool>` | 1. `std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&`<br>2. `std::__1::pair<PercussionTableEntry, PercussionTableEntry>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100acf764` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::less<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>, std::__1::allocator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>>::__find_equal<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100acf808` | 100 | library | file-local | `std::__1::less<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>::operator()(std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&) const` | — | none<br>qualifier `(std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100acf86c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_TRANMASK.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:630` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b255cc` | 64 | cold clone | file-local | `EKeySig::GetTransposition(short, short, STAFF_TRANSPOSITION const&) const (.cold.1)`<br>part of `0x100acf3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100acf3a0; range-inference:630` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9d9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9da98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9daa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9daf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9db18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TRANMASK.CPP`) | zero-filled |
