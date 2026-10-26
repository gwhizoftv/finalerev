# PerfDataMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 264 of 635 · previous: [MergerReportDialog.cpp](263-MergerReportDialog.cpp.md) · next: [DOCUMENT.CPP](265-DOCUMENT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10047a99c` |
| End (exclusive) | `0x10047c8a0` |
| Bytes | 7,940 |
| Functions | 43 (45 names) |
| Static initializer | `__GLOBAL__sub_I_PerfDataMarkup.cpp` at `0x10047c7e8`, 184 bytes |
| Types | static initializer 1, constructor 2, method 11, operator 1, C++ function 1, Objective-C method 15, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 43 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 22 |
| Main owners | `PrioritizeSoundmaps` 15, `PERFDATA` 10, `std::__1` 5, (unqualified) 2, `std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 39, return types for 19; see [record layouts](record-layouts.md) |
| Objective-C classes | [`PrioritizeSoundmaps`](objective-c-classes.md#class-PrioritizeSoundmaps) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 13 (516 bytes) |
| Objective-C metadata | `PrioritizeSoundmaps` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10047a99c` | 188 | C++ function | hidden | `ShowPrioritizeSoundmapsDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047aa58` | 120 | Objective-C method | file-local | `-[PrioritizeSoundmaps init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047aad0` | 80 | Objective-C method | file-local | `-[PrioritizeSoundmaps dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047ab20` | 684 | Objective-C method | file-local | `-[PrioritizeSoundmaps windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047adcc` | 128 | Objective-C method | file-local | `-[PrioritizeSoundmaps cancelOrder:]` | `void` | cancelOrder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047ae4c` | 824 | Objective-C method | file-local | `-[PrioritizeSoundmaps acceptOrder:]` | `void` | acceptOrder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b184` | 120 | library | hidden | `std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>::push_back(SoundmapPriority* const&)` | — | 1. `SoundmapPriority* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047b1fc` | 4 | Objective-C method | file-local | `-[PrioritizeSoundmaps showHelp:]` | `void` | showHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b200` | 36 | Objective-C method | file-local | `-[PrioritizeSoundmaps numberOfRowsInTableView:]` | `long long` | numberOfRowsInTableView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b224` | 168 | Objective-C method | file-local | `-[PrioritizeSoundmaps tableView:objectValueForTableColumn:row:]` | `id` | tableView: `id`<br>objectValueForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b2cc` | 152 | Objective-C method | file-local | `-[PrioritizeSoundmaps tableView:writeRowsWithIndexes:toPasteboard:]` | `bool` | tableView: `id`<br>writeRowsWithIndexes: `id`<br>toPasteboard: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b364` | 148 | Objective-C method | file-local | `-[PrioritizeSoundmaps tableView:validateDrop:proposedRow:proposedDropOperation:]` | `unsigned long long` | tableView: `id`<br>validateDrop: `id`<br>proposedRow: `long long`<br>proposedDropOperation: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b3f8` | 716 | Objective-C method | file-local | `-[PrioritizeSoundmaps tableView:acceptDrop:row:dropOperation:]` | `bool` | tableView: `id`<br>acceptDrop: `id`<br>row: `long long`<br>dropOperation: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b6c4` | 16 | Objective-C method | file-local | `-[PrioritizeSoundmaps tableview]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b6d4` | 16 | Objective-C method | file-local | `-[PrioritizeSoundmaps setTableview:]` | `void` | setTableview: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b6e4` | 16 | Objective-C method | file-local | `-[PrioritizeSoundmaps content]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b6f4` | 12 | Objective-C method | file-local | `-[PrioritizeSoundmaps setContent:]` | `void` | setContent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b700` | 80 | constructor | hidden | `SoundmapPriority::SoundmapPriority()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b750` | 52 | operator | hidden | `void Deleter::operator()<SoundmapPriority>(SoundmapPriority*)` | `void` | none<br>qualifier `<SoundmapPriority>(SoundmapPriority*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047b784` | 808 | library | hidden | `std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047baac` | 292 | library | hidden | `std::__1::__split_buffer<SoundmapPriority**, std::__1::allocator<SoundmapPriority**>&>::push_back(SoundmapPriority**&&)`<br>also `std::__1::__split_buffer<SoundmapPriority**, std::__1::allocator<SoundmapPriority**>>::push_back(SoundmapPriority**&&)` | — | 1. `SoundmapPriority**&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047bbd0` | 296 | library | hidden | `std::__1::__split_buffer<SoundmapPriority**, std::__1::allocator<SoundmapPriority**>&>::push_front(SoundmapPriority** const&)`<br>also `std::__1::__split_buffer<SoundmapPriority**, std::__1::allocator<SoundmapPriority**>>::push_front(SoundmapPriority**&&)` | — | 1. `SoundmapPriority** const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047bcf8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047bd40` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047bd6c` | 236 | constructor | hidden | `PerfDataTags::PerfDataTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047be58` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047bef4` | 80 | method | hidden | `PerfDataTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bf44` | 68 | method | hidden | `PERFDATA::GetPerfDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bf88` | 44 | method | hidden | `PERFDATA::SetNoteID(PERFDATA&, MarkupElement const&)` | — | 1. `PERFDATA&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bfb4` | 44 | method | hidden | `PERFDATA::SetStartAdd(PERFDATA&, MarkupElement const&)` | — | 1. `PERFDATA&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047bfe0` | 44 | method | hidden | `PERFDATA::SetEndAdd(PERFDATA&, MarkupElement const&)` | — | 1. `PERFDATA&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c00c` | 44 | method | hidden | `PERFDATA::SetKeyAdd(PERFDATA&, MarkupElement const&)` | — | 1. `PERFDATA&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c038` | 44 | method | hidden | `PERFDATA::SetVelocity(PERFDATA&, MarkupElement const&)` | — | 1. `PERFDATA&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c064` | 528 | method | hidden | `PERFDATA::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c274` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PERFDATA&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047c29c` | 248 | method | hidden | `PERFDATA::CreatePerfData(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c394` | 148 | method | hidden | `PERFDATA::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c428` | 484 | method | hidden | `PERFDATA::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |
| `0x10047c60c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047c6b0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047c71c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PERFDATA&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047c768` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047c7e8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PerfDataMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:264` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866055` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`PERFDATA::CreateMarkupMap`) |  |
| `0x102bc0fa8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PerfDataTags::instance` | used by code in this file only | 1 function (`PerfDataTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0fb0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PERFDATA::markupReader` | most functions of `PERFDATA` are here | 3 functions (`PERFDATA::CreatePerfData`, `__GLOBAL__sub_I_PerfDataMarkup.cpp`, …) | zero-filled |
| `0x102bc0ff8` | ≤ 24 | `__DATA,__common` | static member | hidden | `PERFDATA::m_markupMap` | used by code in this file only | 2 functions (`PERFDATA::GetPerfDataSetterFromTag`, `__GLOBAL__sub_I_PerfDataMarkup.cpp`) | zero-filled |
