# TRANMASK.CPP

[Index](../SOURCE-FILES.md) · range 630 of 635 · previous: [CNVTSUBS.CPP](629-CNVTSUBS.CPP.md) · next: [StaffSizeMarkup.cpp](631-StaffSizeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100acce9c` |
| End (exclusive) | `0x100acfabc` |
| Bytes | 11,296 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_TRANMASK.CPP` at `0x100acf86c`, 592 bytes |
| Types | static initializer 1, constructor 1, method 27, qualified function 2, C++ function 2, library 4 |
| Linkage | hidden 34, file-local 3 |
| Main owners | `LTGRAF` 6, `MOVE_NOTE_DETAILS_TABLE` 6, `ENOTE` 5, `TENTRY` 4, (unqualified) 3 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100acce9c` | 52 | qualified function | hidden | `KeyLevelArray::upfix(short)` |
| `0x100acced0` | 56 | qualified function | hidden | `KeyLevelArray::lowfix(short)` |
| `0x100accf08` | 368 | method | hidden | `LTGRAF::tranmask(short, short, unsigned int, short, unsigned short, EKeySig const&, EKeySig const&, bool)` |
| `0x100acd078` | 768 | method | hidden | `TENTRY::Transpose_TENTRY_Diatonic(short, EKeySig const&, EKeySig const&, bool, bool, bool)` |
| `0x100acd378` | 268 | method | hidden | `LTGRAF::Transpose_TGF_Chromatic(int, int, short, short, bool, EKeySig const&, EKeySig const&, bool, bool)` |
| `0x100acd484` | 112 | method | hidden | `LTGRAF::mask_ents(unsigned int, unsigned short)` |
| `0x100acd4f4` | 236 | method | hidden | `LTGRAF::Transpose_TGF_Diatonic(int, int, short, EKeySig const&, EKeySig const&, bool, bool)` |
| `0x100acd5e0` | 688 | method | hidden | `TENTRY::CopyNote(short, short)` |
| `0x100acd890` | 156 | method | hidden | `ENOTE::TransposeDiatonic(short, FETCH_TCD_PARAMS const&)` |
| `0x100acd92c` | 252 | C++ function | file-local | `killDupNotes(TENTRY&, EKeySig const&)` |
| `0x100acda28` | 684 | method | hidden | `TENTRY::Transpose_TENTRY_Chromatic(short, short, bool, EKeySig const&, EKeySig const&, bool, bool)` |
| `0x100acdcd4` | 424 | method | hidden | `ENOTE::TransposeChromatic(short, short, EKeySig const&, FETCH_TCD_PARAMS const&)` |
| `0x100acde7c` | 244 | method | hidden | `LTGRAF::Transpose_TGF_Percussion(int, int, PercussionTransposeInfo const&, PercussionTransposeResults&, bool, EKeySig const&, EKeySig const&, bool, bool)` |
| `0x100acdf70` | 492 | method | hidden | `TENTRY::Transpose_TENTRY_Percussion(PercussionTransposeInfo const&, PercussionTransposeResults&, bool, EKeySig const&, EKeySig const&, bool, bool)` |
| `0x100ace15c` | 320 | method | hidden | `ENOTE::TransposePercussion(int, PercussionTransposeInfo const&, PercussionTransposeResults&, EKeySig const&, FETCH_TCD_PARAMS const&)` |
| `0x100ace29c` | 16 | constructor | hidden | `MOVE_NOTE_DETAILS_TABLE::MOVE_NOTE_DETAILS_TABLE()` |
| `0x100ace2ac` | 28 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::Set(short, short, short)` |
| `0x100ace2c8` | 56 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::GetNewNoteID(short) const` |
| `0x100ace300` | 384 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveNoteDetails(int) const` |
| `0x100ace480` | 1,284 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveNoteDetails(short, int) const` |
| `0x100ace984` | 412 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveTieSpecs(int) const` |
| `0x100aceb20` | 16 | method | hidden | `NoteAlterMgr::MoveNoteDetails(int, MOVE_NOTE_DETAILS_TABLE const&)` |
| `0x100aceb30` | 16 | method | hidden | `PercussionNoteCodeMgr::MoveNoteDetails(int, MOVE_NOTE_DETAILS_TABLE const&)` |
| `0x100aceb40` | 244 | method | hidden | `LTGRAF::GHRtoTHR(EKeySig const&)` |
| `0x100acec34` | 148 | method | hidden | `ENOTE::NoteGHRtoTHR(EKeySig const&, FETCH_TCD_PARAMS const&)` |
| `0x100acecc8` | 164 | method | hidden | `ENOTE::ConvertToTNOTE(EKeySig const&, FETCH_TCD_PARAMS const&) const` |
| `0x100aced6c` | 196 | C++ function | hidden | `TransposeChords(short, short, KeyChangeMode, EKeySig const&, EKeySig const&)` |
| `0x100acee30` | 768 | method | hidden | `ChordAssign::TransposeChord(KeyChangeMode, EKeySig const&, EKeySig const&)` |
| `0x100acf130` | 160 | method | hidden | `ChordAssign::ChordToNotes(ENOTE&, ENOTE&) const` |
| `0x100acf1d0` | 236 | method | hidden | `EKeySig::ConvertMIDIKeyNumberToNote(short, ENOTE&) const` |
| `0x100acf2bc` | 228 | method | hidden | `ChordAssign::NotesToChord(EKeySig const&, ENOTE const&, ENOTE const&)` |
| `0x100acf3a0` | 732 | method | hidden | `EKeySig::GetTransposition(short, short, STAFF_TRANSPOSITION const&) const` |
| `0x100acf67c` | 104 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long> std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::find<PercussionTableEntry>(PercussionTableEntry const&) const` |
| `0x100acf6e4` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::less<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>, std::__1::allocator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>>::__emplace_unique_key_args<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::pair<PercussionTableEntry, PercussionTableEntry>>(std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry>&&)` |
| `0x100acf764` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::pair<PercussionTableEntry, PercussionTableEntry>, std::__1::less<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>, std::__1::allocator<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>>::__find_equal<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&)` |
| `0x100acf808` | 100 | library | file-local | `std::__1::less<std::__1::pair<PercussionTableEntry, PercussionTableEntry>>::operator()(std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry> const&) const` |
| `0x100acf86c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_TRANMASK.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b255cc` | 64 | cold clone | file-local | `EKeySig::GetTransposition(short, short, STAFF_TRANSPOSITION const&) const (.cold.1)`<br>part of `0x100acf3a0` |
