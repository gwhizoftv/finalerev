# EdbNote.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 490 of 635 · previous: [MASSEDIT.CPP](489-MASSEDIT.CPP.md) · next: [TieSpec.cpp](491-TieSpec.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008128a4` |
| End (exclusive) | `0x100812a40` |
| Bytes | 412 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_EdbNote.CPP` at `0x1008129bc`, 132 bytes |
| Types | static initializer 1, constructor 1, destructor 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 7 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 6, file-local 1 |
| Main owners | `escrb::FinNoteList` 2, `escrb::FinBeatList` 2, `escrb::NoteKey` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 7, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: qualified variable 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 140 exact, plus at most 64 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008128a4` | 56 | destructor | hidden | `escrb::FinNoteList::~FinNoteList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |
| `0x1008128dc` | 56 | destructor | hidden | `escrb::FinBeatList::~FinBeatList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |
| `0x100812914` | 44 | destructor | hidden | `escrb::NoteKey::~NoteKey()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |
| `0x100812940` | 12 | constructor | hidden | `escrb::NoteKey::NoteKey()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |
| `0x10081294c` | 56 | destructor | hidden | `escrb::FinNoteList::~FinNoteList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |
| `0x100812984` | 56 | destructor | hidden | `escrb::FinBeatList::~FinBeatList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |
| `0x1008129bc` | 132 | static initializer | file-local | `__GLOBAL__sub_I_EdbNote.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:490` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102871739` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for escrb::FinNoteList` | most functions of `escrb::FinNoteList` are here |  | `N5escrb11FinNoteListE` |
| `0x10287174f` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for escrb::FinBeatList` | most functions of `escrb::FinBeatList` are here |  | `N5escrb11FinBeatListE` |
| `0x102902250` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for escrb::FinNoteList` | used by code in this file only | 3 functions (`escrb::FinNoteList::~FinNoteList`, `escrb::FinNoteList::~FinNoteList`, …) | 1 group, 2 slots; see Classes |
| `0x102902270` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for escrb::FinNoteList` | most functions of `escrb::FinNoteList` are here |  | no base |
| `0x102902280` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for escrb::FinBeatList` | used by code in this file only | 3 functions (`escrb::FinBeatList::~FinBeatList`, `escrb::FinBeatList::~FinBeatList`, …) | 1 group, 2 slots; see Classes |
| `0x1029022a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for escrb::FinBeatList` | most functions of `escrb::FinBeatList` are here |  | no base |
| `0x102b91be0` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::FinNotes` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbNote.CPP`): write 16 at +0x0; write 8 at +0x18 | zero-filled |
| `0x102b91c00` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::FinBeats` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbNote.CPP`): write 16 at +0x0; write 8 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `escrb::FinNoteList`

Vtable `0x102902250`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `escrb::FinNoteList::~FinNoteList()` | [490](490-EdbNote.CPP.md) |
| 0 (0) | 1 | function `escrb::FinNoteList::~FinNoteList()` | [490](490-EdbNote.CPP.md) |

</details>
### `escrb::FinBeatList`

Vtable `0x102902280`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `escrb::FinBeatList::~FinBeatList()` | [490](490-EdbNote.CPP.md) |
| 0 (0) | 1 | function `escrb::FinBeatList::~FinBeatList()` | [490](490-EdbNote.CPP.md) |

</details>
