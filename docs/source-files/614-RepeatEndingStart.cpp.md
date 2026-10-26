# RepeatEndingStart.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 614 of 635 · previous: [LYRICS.CPP](613-LYRICS.CPP.md) · next: [TBROTS.CPP](615-TBROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a7cfdc` |
| End (exclusive) | `0x100a7e038` |
| Bytes | 4,188 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatEndingStart.cpp` at `0x100a7dff0`, 72 bytes |
| Types | static initializer 1, constructor 4, method 29, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 35, file-local 1 |
| Main owners | `RepeatEndingStart` 33, (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 36, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 84 exact, plus at most 24 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a7cfdc` | 32 | constructor | hidden | `RepeatEndingStart::RepeatEndingStart()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7cffc` | 20 | constructor | hidden | `RepeatEndingStart::RepeatEndingStart(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d010` | 164 | constructor | hidden | `RepeatEndingStart::RepeatEndingStart(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d0b4` | 100 | method | hidden | `RepeatEndingStart::LoadRepeatEndingStart(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d118` | 4 | constructor | hidden | `RepeatEndingStart::RepeatEndingStart(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d11c` | 112 | method | hidden | `RepeatEndingStart::LoadRepeatEndingStart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d18c` | 664 | method | hidden | `RepeatEndingStart::SaveRepeatEndingStart(short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `bool`<br>3. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d424` | 16 | method | hidden | `RepeatEndingStart::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d434` | 584 | method | hidden | `RepeatEndingStart::SetLinkState(SET_LINK_STATE, short, LINK_ITEMS_TYPE) const` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d67c` | 12 | method | hidden | `RepeatEndingStart::GetHiddenBit() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d688` | 32 | method | hidden | `RepeatEndingStart::SetHiddenBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6a8` | 12 | method | hidden | `RepeatEndingStart::IndividualPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6b4` | 20 | method | hidden | `RepeatEndingStart::SetIndividualPositioningBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6c8` | 12 | method | hidden | `RepeatEndingStart::GetRepeatAction() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d6d4` | 76 | method | hidden | `RepeatEndingStart::SetRepeatAction(RptAction)` | — | 1. `RptAction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d720` | 20 | method | hidden | `RepeatEndingStart::SetRepeatActionBits(RptAction)` | — | 1. `RptAction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d734` | 12 | method | hidden | `RepeatEndingStart::GetRepeatTrigger(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d740` | 76 | method | hidden | `RepeatEndingStart::SetRepeatTrigger(RptTrigger, bool)` | — | 1. `RptTrigger`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d78c` | 20 | method | hidden | `RepeatEndingStart::SetRepeatTriggerBits(RptTrigger)` | — | 1. `RptTrigger` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d7a0` | 12 | method | hidden | `RepeatEndingStart::SkipIfIgnoringRepeats() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d7ac` | 88 | method | hidden | `RepeatEndingStart::SetSkipIfIgnoringRepeats(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d804` | 188 | method | hidden | `RepeatEndingStart::IsIndividualPositioningLinked(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7d8c0` | 496 | method | hidden | `RepeatEndingStart::SetIndividualPositioning(bool, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dab0` | 100 | method | hidden | `RepeatEndingStart::GetHidden(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7db14` | 176 | method | hidden | `RepeatEndingStart::SetHidden(bool, short, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dbc4` | 64 | method | hidden | `RepeatEndingStart::SetNextEnd(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc04` | 12 | method | hidden | `RepeatEndingStart::GetTopStaffOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc10` | 32 | method | hidden | `RepeatEndingStart::SetTopStaffOnly(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc30` | 68 | method | hidden | `RepeatEndingStart::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dc74` | 92 | method | hidden | `RepeatEndingStart::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dcd0` | 92 | method | hidden | `RepeatEndingStart::SweepBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dd2c` | 68 | method | hidden | `RepeatEndingStart::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dd70` | 552 | method | hidden | `RepeatEndingStart::GetLinkState(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7df98` | 24 | C++ function | hidden | `operator!=(RepeatEndingStart const&, RepeatEndingStart const&)` | — | 1. `RepeatEndingStart const&`<br>2. `RepeatEndingStart const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dfb0` | 64 | C++ function | hidden | `operator==(RepeatEndingStart const&, RepeatEndingStart const&)` | — | 1. `RepeatEndingStart const&`<br>2. `RepeatEndingStart const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |
| `0x100a7dff0` | 72 | static initializer | file-local | `__GLOBAL__sub_I_RepeatEndingStart.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:614` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a43a` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RepeatEndingStart` | most functions of `RepeatEndingStart` are here |  | `17RepeatEndingStart` |
| `0x1029107a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RepeatEndingStart` | virtual functions of `RepeatEndingStart` are in this file | 13 functions (`eplay::RepeatPlayRecord::RepeatPlayRecord`, `eplay::RepeatPlayRecord::operator=`, …) | 1 group, 3 slots; see Classes |
| `0x1029107c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RepeatEndingStart` | most functions of `RepeatEndingStart` are here |  | single base: `SEPARATE_USER` (public) |
| `0x102b9c938` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatEndingStart.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RepeatEndingStart`

Vtable `0x1029107a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `SEPARATE_USER` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `RepeatEndingStart::IsIndividualPositioningLinked(short, short) const` | [614](614-RepeatEndingStart.cpp.md) |

</details>
