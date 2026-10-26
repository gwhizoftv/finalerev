# MIDIPLAYER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 569 of 635 · previous: [RETRANS.CPP](568-RETRANS.CPP.md) · next: [TimeUpperMarkup.cpp](570-TimeUpperMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100982550` |
| End (exclusive) | `0x100984584` |
| Bytes | 8,244 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIPLAYER.CPP` at `0x100984338`, 588 bytes |
| Types | static initializer 1, constructor 2, destructor 4, method 19, namespace function 1, C++ function 1, template instantiation 2, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 35 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 31, file-local 4 |
| Main owners | `UEnigmaMidiPlayer` 13, `REMOVE_STUFF` 8, `FinVector<edb::eOtherKey>` 4, `std::__1::vector<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>>` 2, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 35, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 22, function-local static 1, global 1, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 125 exact, plus at most 380 more |
| Exception tables | 9 (404 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100982550` | 64 | method | hidden | `REMOVE_STUFF::FileMaintenanceStatsDlg(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982590` | 80 | namespace function | file-local | `edlg::RemStatsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009825e0` | 1,164 | method | hidden | `REMOVE_STUFF::RemStatsBoxProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982a6c` | 360 | method | hidden | `REMOVE_STUFF::DeleteUnusedStaves()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982bd4` | 332 | method | hidden | `REMOVE_STUFF::DeleteUnusedGFHOLD()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982d20` | 908 | method | hidden | `REMOVE_STUFF::DeleteUnusedFrames()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009830ac` | 356 | template instantiation | hidden | `FinVector<edb::eOtherKey>::AddItem(edb::eOtherKey const&)` | — | 1. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983210` | 64 | destructor | hidden | `FinVector<edb::eOtherKey>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983250` | 516 | method | hidden | `REMOVE_STUFF::DeleteUnusedEntries()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983454` | 112 | method | hidden | `REMOVE_STUFF::DeleteUnusedSmartShapes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009834c4` | 112 | method | hidden | `REMOVE_STUFF::NoDeletedItems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983534` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10098357c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009835a8` | 64 | destructor | hidden | `FinVector<edb::eOtherKey>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009835e8` | 12 | template instantiation | hidden | `FinVector<edb::eOtherKey>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009835f4` | 60 | library | hidden | `std::__1::vector<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100983630` | 528 | library | hidden | `std::__1::vector<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100983840` | 120 | library | hidden | `std::__1::__split_buffer<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::eOtherKey>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::eOtherKey>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009838b8` | 20 | C++ function | hidden | `EnigmaMidiPlayerIsInitialized()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009838cc` | 12 | constructor | hidden | `UEnigmaMidiPlayer::UEnigmaMidiPlayer()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009838d8` | 76 | destructor | hidden | `UEnigmaMidiPlayer::~UEnigmaMidiPlayer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983924` | 44 | method | hidden | `UEnigmaMidiPlayer::StopMidi()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983950` | 4 | destructor | hidden | `UEnigmaMidiPlayer::~UEnigmaMidiPlayer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983954` | 64 | method | hidden | `UEnigmaMidiPlayer::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983994` | 528 | method | hidden | `UEnigmaMidiPlayer::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983ba4` | 56 | method | hidden | `UEnigmaMidiPlayer::ReinitInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983bdc` | 48 | method | hidden | `UEnigmaMidiPlayer::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983c0c` | 48 | method | hidden | `UEnigmaMidiPlayer::StartMidi()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983c3c` | 264 | method | hidden | `UEnigmaMidiPlayer::SendPatches() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983d44` | 728 | method | hidden | `FinaleEnigmaMidiPlayerInstanceControlsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x10098401c` | 188 | method | hidden | `UEnigmaMidiPlayer::PlayMidiNote(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009840d8` | 276 | method | hidden | `UEnigmaMidiPlayer::PlayMidiNotes(short, short, MIDI_NOTE const*) const` | — | 1. `short`<br>2. `short`<br>3. `MIDI_NOTE const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009841ec` | 224 | method | hidden | `UEnigmaMidiPlayer::ArpegMidiNotes(short, short, MIDI_NOTE const*) const` | — | 1. `short`<br>2. `short`<br>3. `MIDI_NOTE const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009842cc` | 108 | constructor | hidden | `FinaleEnigmaMidiPlayerInstanceControlsTest::FinaleEnigmaMidiPlayerInstanceControlsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100984338` | 588 | static initializer | file-local | `__GLOBAL__sub_I_MIDIPLAYER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:569` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287814e` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::eOtherKey>` | most functions of `FinVector<edb::eOtherKey>` are here |  | `9FinVectorIN3edb9eOtherKeyEE` |
| `0x10290c470` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::eOtherKey>` | used by code in this file only | 3 functions (`REMOVE_STUFF::DeleteUnusedFrames`, `FinVector<edb::eOtherKey>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290c498` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::eOtherKey>` | most functions of `FinVector<edb::eOtherKey>` are here |  | no base |
| `0x10290c4a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEnigmaMidiPlayerInstanceControlsTest` | used by code in this file only | 1 function (`FinaleEnigmaMidiPlayerInstanceControlsTest::FinaleEnigmaMidiPlayerInstanceControlsTest`) | 1 group, 3 slots; see Classes |
| `0x102b996f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b997a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b997b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b997c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b997d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b997e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b997f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99830` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`) | zero-filled |
| `0x102b99848` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `EnigmaMidiPlayer` | used only by code in this file | 4 functions (`EnigmaMidiPlayerIsInitialized`, `UEnigmaMidiPlayer::GetInstance`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b99850` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `UEnigmaMidiPlayer::ReinitInstance()::reiniting` | static in `UEnigmaMidiPlayer::ReinitInstance()` | 1 function (`UEnigmaMidiPlayer::ReinitInstance`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc6fc0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEnigmaMidiPlayerInstanceControlsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MIDIPLAYER.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<edb::eOtherKey>`

Vtable `0x10290c470`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::eOtherKey>::~FinVector()` | [569](569-MIDIPLAYER.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::eOtherKey>::~FinVector()` | [569](569-MIDIPLAYER.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::eOtherKey>::SetSize(int)` | [569](569-MIDIPLAYER.CPP.md) |

</details>
### `FinaleEnigmaMidiPlayerInstanceControlsTest`

Vtable `0x10290c4a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEnigmaMidiPlayerInstanceControlsTest::run(TestResult&)` | [569](569-MIDIPLAYER.CPP.md) |

</details>
