# dtailtag.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 428 of 635 · previous: [FDLGUTIL.CPP](427-FDLGUTIL.CPP.md) · next: [JuceAudioRecorder.cpp](429-JuceAudioRecorder.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100725690` |
| End (exclusive) | `0x100726288` |
| Bytes | 3,064 |
| Functions | 21 (21 names) |
| Static initializer | `__GLOBAL__sub_I_dtailtag.cpp` at `0x10072624c`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 1, method 9, namespace function 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 21 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 5 |
| Main owners | `ahLibFConv::MMFile` 10, `edb` 8, `edb::FinaleCheckOldDetailTagsTest` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 21, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: function-local static 5, guard variable 4, qualified variable 3, vtable 1 |
| Data bytes | 40 exact, plus at most 1,013 more |
| Exception tables | 6 (124 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100725690` | 56 | constructor | hidden | `ahLibFConv::MMFile::MMFile(ahLibFConv::ahFile&)` | none (constructor) | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007256c8` | 48 | destructor | hidden | `ahLibFConv::MMFile::~MMFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007256f8` | 248 | method | hidden | `ahLibFConv::MMFile::CreateChunk(ahLibFConv::MMFILEHDR*, int)` | — | 1. `ahLibFConv::MMFILEHDR*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007257f0` | 56 | method | hidden | `ahLibFConv::MMFile::GetPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725828` | 284 | method | hidden | `ahLibFConv::MMFile::Ascend(ahLibFConv::MMFILEHDR*, int)` | — | 1. `ahLibFConv::MMFILEHDR*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725944` | 120 | method | hidden | `ahLibFConv::MMFile::BufferRead(ahLibFConv::MMFILEHDR*)` | — | 1. `ahLibFConv::MMFILEHDR*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007259bc` | 124 | method | hidden | `ahLibFConv::MMFile::SetPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725a38` | 592 | method | hidden | `ahLibFConv::MMFile::Descend(ahLibFConv::MMFILEHDR*, ahLibFConv::MMFILEHDR*, int)` | — | 1. `ahLibFConv::MMFILEHDR*`<br>2. `ahLibFConv::MMFILEHDR*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725c88` | 136 | method | hidden | `ahLibFConv::MMFile::Read(void*, int)` | — | 1. `void*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725d10` | 8 | method | hidden | `ahLibFConv::MMFile::Write(void const*, int)` | — | 1. `void const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725d18` | 212 | namespace function | hidden | `edb::OldToNewDetailTag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725dec` | 132 | namespace function | file-local | `edb::InitDetailTagLists()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725e70` | 16 | namespace function | file-local | `edb::OldNewSearchFunc(void const*, void const*, void const*)` | — | 1. `void const*`<br>2. `void const*`<br>3. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725e80` | 156 | namespace function | hidden | `edb::GetOldDetailTag(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725f1c` | 116 | namespace function | hidden | `edb::GetOldDetailTagCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725f90` | 156 | namespace function | hidden | `edb::NewToOldDetailTag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x10072602c` | 404 | method | hidden | `edb::FinaleCheckOldDetailTagsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007261c0` | 16 | namespace function | file-local | `edb::OldNewCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007261d0` | 16 | namespace function | file-local | `edb::NewOldCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007261e0` | 108 | constructor | hidden | `edb::FinaleCheckOldDetailTagsTest::FinaleCheckOldDetailTagsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x10072624c` | 60 | static initializer | file-local | `__GLOBAL__sub_I_dtailtag.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:428` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028fc0c8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::FinaleCheckOldDetailTagsTest` | used by code in this file only | 1 function (`edb::FinaleCheckOldDetailTagsTest::FinaleCheckOldDetailTagsTest`) | 1 group, 3 slots; see Classes |
| `0x102959290` | ≤ 464 | `__DATA,__data` | qualified variable | file-local | `edb::OldToNewDetailTagList` | used only by code in this file | 3 functions (`edb::OldToNewDetailTag`, `edb::InitDetailTagLists`, …) |  |
| `0x102b8c570` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::OldToNewDetailTag(short, bool)::init` | static in `edb::OldToNewDetailTag(short, bool)` | 1 function (`edb::OldToNewDetailTag`): write 1 at +0x0 | zero-filled |
| `0x102b8c578` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::OldToNewDetailTag(short, bool)::init` | static in `edb::OldToNewDetailTag(short, bool)` | 1 function (`edb::OldToNewDetailTag`) | zero-filled |
| `0x102b8c580` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::GetOldDetailTag(int)::init` | static in `edb::GetOldDetailTag(int)` | 1 function (`edb::GetOldDetailTag`): write 1 at +0x0 | zero-filled |
| `0x102b8c588` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::GetOldDetailTag(int)::init` | static in `edb::GetOldDetailTag(int)` | 1 function (`edb::GetOldDetailTag`) | zero-filled |
| `0x102b8c590` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::GetOldDetailTagCount()::init` | static in `edb::GetOldDetailTagCount()` | 1 function (`edb::GetOldDetailTagCount`): write 1 at +0x0 | zero-filled |
| `0x102b8c598` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::GetOldDetailTagCount()::init` | static in `edb::GetOldDetailTagCount()` | 1 function (`edb::GetOldDetailTagCount`) | zero-filled |
| `0x102b8c5a0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edb::NewToOldDetailTag(short, bool)::init` | static in `edb::NewToOldDetailTag(short, bool)` | 1 function (`edb::NewToOldDetailTag`): write 1 at +0x0 | zero-filled |
| `0x102b8c5a8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edb::NewToOldDetailTag(short, bool)::init` | static in `edb::NewToOldDetailTag(short, bool)` | 1 function (`edb::NewToOldDetailTag`) | zero-filled |
| `0x102b8c5b0` | ≤ 460 | `__DATA,__bss` | qualified variable | file-local | `edb::NewToOldDetailTagList` | used only by code in this file | 2 functions (`edb::InitDetailTagLists`, `edb::NewToOldDetailTag`) | zero-filled |
| `0x102b8c77c` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `edb::InitDetailTagLists()::inited` | static in `edb::InitDetailTagLists()` | 1 function (`edb::InitDetailTagLists`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4248` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edb::FinaleCheckOldDetailTagsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_dtailtag.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edb::FinaleCheckOldDetailTagsTest`

Vtable `0x1028fc0c8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edb::FinaleCheckOldDetailTagsTest::run(TestResult&)` | [428](428-dtailtag.cpp.md) |

</details>
