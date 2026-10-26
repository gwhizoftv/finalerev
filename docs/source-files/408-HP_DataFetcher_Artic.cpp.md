# HP_DataFetcher_Artic.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 408 of 635 · previous: [RepeatEndingTextMarkup.cpp](407-RepeatEndingTextMarkup.cpp.md) · next: [EFontManager.cpp](409-EFontManager.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006ddce4` |
| End (exclusive) | `0x1006dfc24` |
| Bytes | 8,000 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp` at `0x1006df708`, 1,308 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 13, C function 1, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 23 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 2 |
| Main owners | `humanplayback::HP_DataFetcher_Artic` 17, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` 2, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` 2, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 16 objects: file-local static 3, function-local static 2, typeinfo 4, typeinfo name 4, vtable 3 |
| Data bytes | 507 exact, plus at most 1,392 more |
| Exception tables | 3 (188 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006ddce4` | 192 | constructor | hidden | `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic(humanplayback::ScoreCanvas*)` | none (constructor) | 1. `humanplayback::ScoreCanvas*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006ddda4` | 4 | constructor | hidden | `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic(humanplayback::ScoreCanvas*)` | none (constructor) | 1. `humanplayback::ScoreCanvas*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006ddda8` | 2,004 | method | hidden | `humanplayback::HP_DataFetcher_Artic::FetchArticulation(humanplayback::InfoNote&)` | — | 1. `humanplayback::InfoNote&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de57c` | 168 | method | hidden | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulationForTrills(short, HPFontID&)` | — | 1. `short`<br>2. `HPFontID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de624` | 436 | method | hidden | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulation(double, HPFontID&)` | — | 1. `double`<br>2. `HPFontID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de7d8` | 76 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupNotePlaybackForArticulation(eedit::ArticDefEdit const&, humanplayback::InfoNote&)` | — | 1. `eedit::ArticDefEdit const&`<br>2. `humanplayback::InfoNote&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de824` | 1,176 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForSMuFLFont(humanplayback::InfoNote&, short, unsigned int, short, short, bool, bool)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `unsigned int`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006decbc` | 176 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupDynamicForMaestroArticulation(unsigned int, HPFontID&)` | — | 1. `unsigned int`<br>2. `HPFontID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006ded6c` | 244 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForJazzFont(humanplayback::InfoNote&, short, short)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006dee60` | 128 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForNovExtraFont(humanplayback::InfoNote&, short, unsigned int)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006deee0` | 248 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForArticFont(humanplayback::InfoNote&, short, unsigned int, HPFontID&)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `unsigned int`<br>4. `HPFontID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006defd8` | 140 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForEngraverFontSet(humanplayback::InfoNote&, short, unsigned int, HPFontID&)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `unsigned int`<br>4. `HPFontID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df064` | 140 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForEngraverFontExtras(humanplayback::InfoNote&, short, unsigned int)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df0f0` | 396 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForUnknownFont(humanplayback::InfoNote&, short, unsigned int, short, bool, bool)` | — | 1. `humanplayback::InfoNote&`<br>2. `short`<br>3. `unsigned int`<br>4. `short`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df27c` | 868 | method | hidden | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulationForTrills(short, HPFontID&, short&)` | — | 1. `short`<br>2. `HPFontID&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df5e0` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df620` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df660` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006df674` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006df698` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006df6ac` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006df6d0` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df708` | 1,308 | static initializer | file-local | `__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:408` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286dfec` | ≤ 204 | `__TEXT,__const` | function-local static | file-local | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForSMuFLFont(humanplayback::InfoNote&, short, unsigned int, short, short, bool, bool)::HP_JazzSpecificArticulation` | static in `humanplayback::HP_DataFetcher_Artic::SetupArticulationForSMuFLFont(humanplayback::InfoNote&, short, unsigned int, short, short, bool, bool)` | 1 function (`humanplayback::HP_DataFetcher_Artic::SetupArticulationForSMuFLFont`) |  |
| `0x10286e0b8` | ≤ 444 | `__TEXT,__const` | function-local static | file-local | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForJazzFont(humanplayback::InfoNote&, short, short)::HP_JazzSpecificArticulation` | static in `humanplayback::HP_DataFetcher_Artic::SetupArticulationForJazzFont(humanplayback::InfoNote&, short, short)` | 1 function (`humanplayback::HP_DataFetcher_Artic::SetupArticulationForJazzFont`): read 4 at +0x0 |  |
| `0x10286e274` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HP_DataFetcher_Artic` | most functions of `humanplayback::HP_DataFetcher_Artic` are here |  | `N13humanplayback20HP_DataFetcher_ArticE` |
| `0x10286e29c` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HP_DataFetcher_Artic_Base` | lies between data placed in this file |  | `N13humanplayback25HP_DataFetcher_Artic_BaseE` |
| `0x10286e2c9` | 91 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` are here |  | `NSt3__120__shared_ptr_emplaceIN13humanplayback20HP_DataFetch` |
| `0x10286e324` | 91 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` are here |  | `NSt3__120__shared_ptr_emplaceIN13humanplayback20HP_DataFetch` |
| `0x1028fab68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::HP_DataFetcher_Artic` | virtual functions of `humanplayback::HP_DataFetcher_Artic` are in this file | 4 functions (`humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic`, `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic`, …) | 1 group, 3 slots; see Classes |
| `0x1028fab90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HP_DataFetcher_Artic_Base` | lies between data placed in this file |  | no base |
| `0x1028faba0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HP_DataFetcher_Artic` | most functions of `humanplayback::HP_DataFetcher_Artic` are here |  | single base: `humanplayback::HP_DataFetcher_Artic_Base` (public) |
| `0x1028fabb8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` | virtual functions of `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` are in this file | 4 functions (`humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape`, `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic`, …) | 1 group, 5 slots; see Classes |
| `0x1028fabf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028fac08` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` | used by code in this file only | 3 functions (`humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic`, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028fac40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102b7f4e8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp`) | zero-filled |
| `0x102b7f508` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp`) | zero-filled |
| `0x102b7f7b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::HP_DataFetcher_Artic`

Vtable `0x1028fab68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `humanplayback::HP_DataFetcher_Artic_Base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | [408](408-HP_DataFetcher_Artic.cpp.md) |
| 0 (0) | 1 | function `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | [408](408-HP_DataFetcher_Artic.cpp.md) |
| 0 (0) | 2 | function `humanplayback::HP_DataFetcher_Artic::FetchArticulation(humanplayback::InfoNote&)` | [408](408-HP_DataFetcher_Artic.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>`

Vtable `0x1028fabb8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>::~__shared_ptr_emplace()` | [408](408-HP_DataFetcher_Artic.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>::~__shared_ptr_emplace()` | [408](408-HP_DataFetcher_Artic.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>`

Vtable `0x1028fac08`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace()` | [408](408-HP_DataFetcher_Artic.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace()` | [408](408-HP_DataFetcher_Artic.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
