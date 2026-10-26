# ClefOctvMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 195 of 635 · previous: [PlayDefsMarkup.cpp](194-PlayDefsMarkup.cpp.md) · next: [SSOPTDLG.CPP](196-SSOPTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003556f4` |
| End (exclusive) | `0x10035a14c` |
| Bytes | 19,032 |
| Functions | 105 (105 names) |
| Static initializer | `__GLOBAL__sub_I_ClefOctvMarkup.cpp` at `0x10035a03c`, 272 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 60, qualified function 7, C++ function 2, template instantiation 4, library 27 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 106 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 89, file-local 16 |
| Main owners | `UPopupMenu` 24, `UPopupValueMenu` 17, `std::__1::__function` 9, `CLEFOCTV` 9, `std::__1` 8 |
| Cold parts at the end of the code | 1 (32 bytes) |
| Signatures | parameter types for 104, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 14 objects: function-local static 1, qualified variable 4, static member 1, typeinfo 3, typeinfo name 3, vtable 2 |
| Data bytes | 366 exact, plus at most 185 more |
| Exception tables | 30 (904 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003556f4` | 384 | method | hidden | `TNOTE::HarmonicLevel(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355874` | 28 | method | hidden | `UPopupMenu::Init(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355890` | 64 | method | hidden | `UPopupMenu::GetIndex() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003558d0` | 72 | method | hidden | `UPopupMenu::SetIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355918` | 64 | method | hidden | `UPopupMenu::GetCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355958` | 72 | method | hidden | `UPopupMenu::Add(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003559a0` | 72 | method | hidden | `UPopupMenu::Add(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003559e8` | 72 | method | hidden | `UPopupMenu::Add(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355a30` | 132 | method | hidden | `UPopupMenu::Add(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355ab4` | 76 | method | hidden | `UPopupMenu::Insert(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355b00` | 68 | method | hidden | `UPopupMenu::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355b44` | 68 | method | hidden | `UPopupMenu::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355b88` | 204 | method | hidden | `UPopupMenu::FindString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355c54` | 148 | method | hidden | `UPopupMenu::GetString(int, FinUString&) const` | — | 1. `int`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355ce8` | 108 | method | hidden | `UPopupMenu::FindStringAndSetIndex(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355d54` | 304 | method | hidden | `UPopupMenu::InsertStringAlphabeticallyAndSetIndex(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355e84` | 76 | method | hidden | `UPopupMenu::GetString(int, char*, int) const` | — | 1. `int`<br>2. `char*`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355ed0` | 72 | method | hidden | `UPopupMenu::SetEnabled(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355f18` | 144 | method | hidden | `UPopupMenu::GetString(char*, int) const` | — | 1. `char*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355fa8` | 96 | method | hidden | `UPopupMenu::GetString(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356008` | 128 | method | hidden | `UPopupMenu::SetString(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356088` | 72 | method | hidden | `UPopupMenu::SetString(int, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003560d0` | 128 | method | hidden | `UPopupMenu::SetString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356150` | 68 | method | hidden | `UPopupMenu::Show(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356194` | 64 | method | hidden | `UPopupMenu::AddSeparator()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003561d4` | 68 | constructor | hidden | `UPopupValueMenu::UPopupValueMenu()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356218` | 68 | constructor | hidden | `UPopupValueMenu::UPopupValueMenu()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035625c` | 80 | method | hidden | `UPopupValueMenu::ValueToIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003562ac` | 544 | method | hidden | `UPopupValueMenu::Init(EDLG, short, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003564cc` | 56 | method | hidden | `UPopupValueMenu::SetData(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356504` | 100 | method | hidden | `UPopupValueMenu::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356568` | 116 | method | hidden | `UPopupValueMenu::Add(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003565dc` | 116 | method | hidden | `UPopupValueMenu::Add(__CFString const*, int)` | — | 1. `__CFString const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356650` | 144 | method | hidden | `UPopupValueMenu::Add(FinUString const&, int)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003566e0` | 68 | method | hidden | `UPopupValueMenu::Add(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356724` | 124 | method | hidden | `UPopupValueMenu::Insert(char const*, int, int)` | — | 1. `char const*`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003567a0` | 476 | template instantiation | hidden | `FinVector<int>::InsertItem(int, int const&)` | — | 1. `int`<br>2. `int const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035697c` | 152 | method | hidden | `UPopupValueMenu::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356a14` | 88 | method | hidden | `UPopupValueMenu::SetByValue(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356a6c` | 52 | method | hidden | `UPopupValueMenu::GetData(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356aa0` | 136 | method | hidden | `UPopupValueMenu::GetData() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356b28` | 820 | method | hidden | `UPopupValueMenu::Sort(int, UPopupValueMenu::SORT_TYPE)` | — | 1. `int`<br>2. `UPopupValueMenu::SORT_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356e5c` | 324 | template instantiation | hidden | `FinVector<POPSORT>::AddItem(POPSORT const&)` | — | 1. `POPSORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356fa0` | 108 | template instantiation | hidden | `FinVector<POPSORT>::Sort(int (*)(POPSORT const*, POPSORT const*), int, int)` | — | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035700c` | 16 | C++ function | file-local | `popSortDataCmp(POPSORT const*, POPSORT const*)` | — | 1. `POPSORT const*`<br>2. `POPSORT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035701c` | 4 | C++ function | file-local | `popSortCmp(POPSORT const*, POPSORT const*)` | — | 1. `POPSORT const*`<br>2. `POPSORT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357020` | 52 | destructor | hidden | `FinVector<POPSORT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357054` | 92 | method | hidden | `UPopupValueMenu::AddSeparator()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003570b0` | 108 | method | hidden | `UPopupNumericMenu::Init(EDLG, short, short, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035711c` | 408 | method | hidden | `UPopupNumericMenu::SetByValue(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003572b4` | 316 | method | hidden | `UPopupNumericMenu::SyncFromMenu() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003573f0` | 352 | method | hidden | `UPopupNumericMenu::SyncFromEditText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357550` | 200 | method | hidden | `UPopupNumericMenu::GetValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357618` | 100 | qualified function | hidden | `UPopupEditMenu::Init(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035767c` | 296 | qualified function | hidden | `UPopupEditMenu::SyncFromEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003577a4` | 4 | method | hidden | `UStaffPopupMenu::GetValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003577a8` | 4 | method | hidden | `UStaffPopupMenu::SetValue(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003577ac` | 312 | method | hidden | `UStaffPopupMenu::Init(EDLG, short, unsigned short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003578e4` | 88 | qualified function | hidden | `UFontNamePopupMenu::Init(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035793c` | 244 | qualified function | hidden | `UFontNamePopupMenu::AddDocumentFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357a30` | 400 | qualified function | hidden | `UFontNamePopupMenu::SetByFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357bc0` | 136 | qualified function | hidden | `UFontNamePopupMenu::GetFontID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357c48` | 48 | method | hidden | `UFontSizePopupMenu::Init(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357c78` | 448 | method | hidden | `UFontSizePopupMenu::SetFontSize(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357e38` | 444 | method | hidden | `UFontSizePopupMenu::GetFontSize(bool&, short) const` | — | 1. `bool&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357ff4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10035803c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358068` | 584 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::insert(std::__1::__wrap_iter<int const*>, int const&)` | — | 1. `std::__1::__wrap_iter<int const*>`<br>2. `int const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003582b0` | 172 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::__swap_out_circular_buffer(std::__1::__split_buffer<int, std::__1::allocator<int>&>&, int*)` | — | 1. `std::__1::__split_buffer<int, std::__1::allocator<int>&>&`<br>2. `int*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10035835c` | 52 | destructor | hidden | `FinVector<POPSORT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100358390` | 12 | template instantiation | hidden | `FinVector<POPSORT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035839c` | 108 | library | hidden | `std::__1::vector<POPSORT, std::__1::allocator<POPSORT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358408` | 304 | library | hidden | `std::__1::vector<POPSORT, std::__1::allocator<POPSORT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358538` | 96 | library | hidden | `std::__1::vector<POPSORT, std::__1::allocator<POPSORT>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358598` | 172 | library | hidden | `std::__1::vector<POPSORT, std::__1::allocator<POPSORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<POPSORT, std::__1::allocator<POPSORT>&>&)` | — | 1. `std::__1::__split_buffer<POPSORT, std::__1::allocator<POPSORT>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358644` | 76 | library | hidden | `std::__1::__split_buffer<POPSORT, std::__1::allocator<POPSORT>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358690` | 88 | library | hidden | `std::__1::__vector_base<POPSORT, std::__1::allocator<POPSORT>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003586e8` | 1,556 | library | hidden | `void std::__1::__sort<FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | `void` | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `std::__1::__wrap_iter<POPSORT*> const&`<br>3. `std::__1::__wrap_iter<POPSORT*> const&`<br>qualifier `::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358cfc` | 744 | library | hidden | `unsigned int std::__1::__sort3<FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | `unsigned int` | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `std::__1::__wrap_iter<POPSORT*> const&`<br>3. `std::__1::__wrap_iter<POPSORT*> const&`<br>qualifier `::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100358fe4` | 524 | library | hidden | `unsigned int std::__1::__sort4<FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | `unsigned int` | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `std::__1::__wrap_iter<POPSORT*> const&`<br>3. `std::__1::__wrap_iter<POPSORT*> const&`<br>qualifier `::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003591f0` | 664 | library | hidden | `unsigned int std::__1::__sort5<FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, POPSORT*, POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | `unsigned int` | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `std::__1::__wrap_iter<POPSORT*> const&`<br>3. `std::__1::__wrap_iter<POPSORT*> const&`<br>qualifier `::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, POPSORT*, POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100359488` | 328 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | `void` | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `std::__1::__wrap_iter<POPSORT*> const&`<br>3. `std::__1::__wrap_iter<POPSORT*> const&`<br>qualifier `::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003595d0` | 652 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | `bool` | 1. `int (*)(POPSORT const*, POPSORT const*)`<br>2. `std::__1::__wrap_iter<POPSORT*> const&`<br>3. `std::__1::__wrap_iter<POPSORT*> const&`<br>qualifier `::'lambda'(POPSORT const&, POPSORT const&)&, POPSORT*>(POPSORT*, POPSORT*, FinVector<POPSORT>::SortWithIterators(int (*)(POPSORT const*, POPSORT const*), std::__1::__wrap_iter<POPSORT*> const&, std::__1::__wrap_iter<POPSORT*> const&)::'lambda'(POPSORT const&, POPSORT const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10035985c` | 4 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::~__func()` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100359860` | 4 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::~__func()` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100359864` | 56 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::__clone() const` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10035989c` | 24 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::__clone(std::__1::__function::__base<void (FinUString const&)>*) const` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::__clone(std::__1::__function::__base<void (FinUString const&)>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003598b4` | 4 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::destroy()` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::destroy()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003598b8` | 4 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::destroy_deallocate()` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::destroy_deallocate()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003598bc` | 24 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::operator()(FinUString const&)` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::operator()(FinUString const&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003598d4` | 84 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::target(std::type_info const&) const` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100359928` | 12 | library | file-local | `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::target_type() const` | — | none<br>qualifier `::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100359934` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003599d0` | 88 | qualified function | hidden | `ClefOctvTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359a28` | 68 | method | hidden | `CLEFOCTV::GetClefOctvSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359a6c` | 72 | method | hidden | `CLEFOCTV::SetOcAdds(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359ab4` | 180 | method | hidden | `CLEFOCTV::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359b68` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100359b90` | 160 | method | hidden | `CLEFOCTV::CreateFlatsClefOctv(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359c30` | 256 | method | hidden | `CLEFOCTV::CreateClefOctv(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359d30` | 160 | method | hidden | `CLEFOCTV::CreateSharpsClefOctv(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359dd0` | 64 | method | hidden | `CLEFOCTV::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359e10` | 412 | method | hidden | `CLEFOCTV::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, unsigned short, bool) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359fac` | 144 | method | hidden | `CLEFOCTV::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035a03c` | 272 | static initializer | file-local | `__GLOBAL__sub_I_ClefOctvMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:195` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d8c0` | 32 | cold clone | file-local | `UFontNamePopupMenu::AddDocumentFonts() (.cold.1)`<br>part of `0x10035793c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10035793c; range-inference:195` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861563` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<POPSORT>` | most functions of `FinVector<POPSORT>` are here |  | `9FinVectorI7POPSORTE` |
| `0x102861578` | 113 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN18UFontNamePopupMenu16AddDocume` |
| `0x1028615e9` | 48 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for UFontNamePopupMenu::AddDocumentFonts()::$_0` | used only by code in this file | 1 function (`std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts`) | `ZN18UFontNamePopupMenu16AddDocumentFontsEvE3$_0` |
| `0x102861619` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`CLEFOCTV::CreateMarkupMap`) |  |
| `0x1028e4408` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<POPSORT>` | used by code in this file only | 3 functions (`UPopupValueMenu::Sort`, `FinVector<POPSORT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e4430` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<POPSORT>` | most functions of `FinVector<POPSORT>` are here |  | no base |
| `0x1028e4440` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>` | used only by code in this file | 3 functions (`UFontNamePopupMenu::AddDocumentFonts`, `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts`, …) | 1 group, 9 slots; see Classes |
| `0x1028e4498` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (FinUString const&)>` (public) |
| `0x1028e44b0` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for UFontNamePopupMenu::AddDocumentFonts()::$_0` | used only by code in this file | 1 function (`std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts`) | no base |
| `0x1029ef108` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numOcAdds` | used only by code in this file | 2 functions (`CLEFOCTV::SetOcAdds`, `CLEFOCTV::CreateClefOctv`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbf890` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ClefOctvTags::instance` | used by code in this file only | 1 function (`ClefOctvTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf898` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CLEFOCTV::markupReaderFlats` | most functions of `CLEFOCTV` are here | 3 functions (`CLEFOCTV::CreateClefOctv`, `__GLOBAL__sub_I_ClefOctvMarkup.cpp`, …) | zero-filled |
| `0x102bbf8e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CLEFOCTV::markupReaderSharps` | most functions of `CLEFOCTV` are here | 3 functions (`CLEFOCTV::CreateClefOctv`, `__GLOBAL__sub_I_ClefOctvMarkup.cpp`, …) | zero-filled |
| `0x102bbf928` | ≤ 24 | `__DATA,__common` | static member | hidden | `CLEFOCTV::m_markupMap` | used by code in this file only | 2 functions (`CLEFOCTV::GetClefOctvSetterFromTag`, `__GLOBAL__sub_I_ClefOctvMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<POPSORT>`

Vtable `0x1028e4408`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<POPSORT>::~FinVector()` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 1 | function `FinVector<POPSORT>::~FinVector()` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<POPSORT>::SetSize(int)` | [195](195-ClefOctvMarkup.cpp.md) |

</details>
### `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>`

Vtable `0x1028e4440`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (FinUString const&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::~__func()` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::~__func()` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::__clone() const` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::__clone(std::__1::__function::__base<void (FinUString const&)>*) const` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::destroy()` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::destroy_deallocate()` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::operator()(FinUString const&)` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::target(std::type_info const&) const` | [195](195-ClefOctvMarkup.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<UFontNamePopupMenu::AddDocumentFonts()::$_0, std::__1::allocator<UFontNamePopupMenu::AddDocumentFonts()::$_0>, void (FinUString const&)>::target_type() const` | [195](195-ClefOctvMarkup.cpp.md) |

</details>
