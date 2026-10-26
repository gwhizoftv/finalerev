# HPAllPreferences.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 332 of 635 · previous: [EDTXMENU.CPP](331-EDTXMENU.CPP.md) · next: [MMUTIL.CPP](333-MMUTIL.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d0620` |
| End (exclusive) | `0x1005d1a64` |
| Bytes | 5,188 |
| Functions | 30 (32 names) |
| Static initializer | `__GLOBAL__sub_I_HPAllPreferences.cpp` at `0x1005d1a28`, 60 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 17, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 30 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 3 |
| Main owners | `humanplayback::AllPreferences` 20, `std::__1::vector<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>` 4, `std::__1::__vector_base<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>` 1, `std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>` 1, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 30, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 82 exact, plus at most 32 more |
| Exception tables | 9 (452 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d0620` | 28 | constructor | hidden | `humanplayback::AllPreferences::AllPreferences()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d063c` | 48 | destructor | hidden | `humanplayback::AllPreferences::~AllPreferences()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d066c` | 48 | destructor | hidden | `humanplayback::AllPreferences::~AllPreferences()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d069c` | 1,116 | method | hidden | `humanplayback::AllPreferences::load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0af8` | 32 | method | hidden | `humanplayback::AllPreferences::setAllowTempScoreAdjustments(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0b18` | 288 | method | hidden | `humanplayback::AllPreferences::appendPrefSet(humanplayback::Preferences&)` | — | 1. `humanplayback::Preferences&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0c38` | 344 | method | hidden | `humanplayback::AllPreferences::setupDefaultPrefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0d90` | 692 | method | hidden | `humanplayback::AllPreferences::save()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1044` | 12 | method | hidden | `humanplayback::AllPreferences::isAllowTempScoreAdjustments() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1050` | 84 | method | hidden | `humanplayback::AllPreferences::reinitPrefSets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10a4` | 8 | method | hidden | `humanplayback::AllPreferences::setCurrentPrefID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10ac` | 36 | method | hidden | `humanplayback::AllPreferences::getPrefSetCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10d0` | 8 | method | hidden | `humanplayback::AllPreferences::getCurrentPrefID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10d8` | 8 | method | hidden | `humanplayback::AllPreferences::getFlag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10e0` | 140 | method | hidden | `humanplayback::AllPreferences::duplicatePrefSet(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d116c` | 720 | library | hidden | `std::__1::vector<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>::insert(std::__1::__wrap_iter<humanplayback::Preferences const*>, humanplayback::Preferences const&)` | — | 1. `std::__1::__wrap_iter<humanplayback::Preferences const*>`<br>2. `humanplayback::Preferences const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d143c` | 192 | method | hidden | `humanplayback::AllPreferences::deleteCurrentPrefSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d14fc` | 20 | method | hidden | `humanplayback::AllPreferences::getCurrentPrefSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1510` | 76 | method | hidden | `humanplayback::AllPreferences::getPrefSetName(FinUString&, short) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d155c` | 136 | method | hidden | `humanplayback::AllPreferences::getPrefSetName(FinString&, short) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d15e4` | 108 | method | hidden | `humanplayback::AllPreferences::cleanPrefSets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1650` | 104 | library | hidden | `std::__1::__vector_base<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d16b8` | 192 | library | hidden | `std::__1::vector<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>::__move_range(humanplayback::Preferences*, humanplayback::Preferences*, humanplayback::Preferences*)` | — | 1. `humanplayback::Preferences*`<br>2. `humanplayback::Preferences*`<br>3. `humanplayback::Preferences*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1778` | 224 | library | hidden | `std::__1::vector<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>::__swap_out_circular_buffer(std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>&, humanplayback::Preferences*)` | — | 1. `std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>&`<br>2. `humanplayback::Preferences*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1858` | 120 | library | hidden | `std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<humanplayback::Preferences>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<humanplayback::Preferences>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d18d0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1918` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1944` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1998` | 144 | library | hidden | `std::__1::vector<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>::__swap_out_circular_buffer(std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>&)` | — | 1. `std::__1::__split_buffer<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1a28` | 60 | static initializer | file-local | `__GLOBAL__sub_I_HPAllPreferences.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:332` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b200` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::AllPreferences` | most functions of `humanplayback::AllPreferences` are here |  | `N13humanplayback14AllPreferencesE` |
| `0x1028f2db8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::AllPreferences` | used by code in this file only | 3 functions (`humanplayback::AllPreferences::AllPreferences`, `humanplayback::AllPreferences::~AllPreferences`, …) | 1 group, 2 slots; see Classes |
| `0x1028f2dd8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::AllPreferences` | most functions of `humanplayback::AllPreferences` are here |  | no base |
| `0x102b79248` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPAllPreferences.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::AllPreferences`

Vtable `0x1028f2db8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::AllPreferences::~AllPreferences()` | [332](332-HPAllPreferences.cpp.md) |
| 0 (0) | 1 | function `humanplayback::AllPreferences::~AllPreferences()` | [332](332-HPAllPreferences.cpp.md) |

</details>
