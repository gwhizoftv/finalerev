# INITRPTS.CPP

[Index](../SOURCE-FILES.md) · range 483 of 635 · previous: [EPageMgr.cpp](482-EPageMgr.cpp.md) · next: [HhockSpecMarkup.cpp](484-HhockSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007f792c` |
| End (exclusive) | `0x1007f9d88` |
| Bytes | 9,308 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_INITRPTS.CPP` at `0x1007f9b34`, 596 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 12, operator 1, template instantiation 3, library 10 |
| Linkage | hidden 29, file-local 2 |
| Main owners | `eplay::RepeatPlayRecord` 11, `eplay::RepeatPlayManagerClass` 6, `std::__1` 6, `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>` 4, `FinVector<eplay::RepeatPlayRecord>` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 13 (516 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007f792c` | 340 | constructor | hidden | `eplay::RepeatPlayRecord::RepeatPlayRecord(eplay::RepeatPlayRecord const&)` |
| `0x1007f7a80` | 4 | constructor | hidden | `eplay::RepeatPlayRecord::RepeatPlayRecord(eplay::RepeatPlayRecord const&)` |
| `0x1007f7a84` | 124 | destructor | hidden | `eplay::RepeatPlayRecord::~RepeatPlayRecord()` |
| `0x1007f7b00` | 4 | destructor | hidden | `eplay::RepeatPlayRecord::~RepeatPlayRecord()` |
| `0x1007f7b04` | 352 | operator | hidden | `eplay::RepeatPlayRecord::operator=(eplay::RepeatPlayRecord const&)` |
| `0x1007f7c64` | 8 | method | hidden | `eplay::RepeatPlayRecord::SetPassCount(short)` |
| `0x1007f7c6c` | 8 | method | hidden | `eplay::RepeatPlayRecord::ResetPassCount()` |
| `0x1007f7c74` | 248 | method | hidden | `eplay::RepeatPlayRecord::IncrementPassCount()` |
| `0x1007f7d6c` | 252 | method | hidden | `eplay::RepeatPlayRecord::RepeatPlayCmpProc(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*)` |
| `0x1007f7e68` | 220 | method | hidden | `eplay::RepeatPlayManagerClass::FindRepeatPlayRecord(short, short, int, short, bool)` |
| `0x1007f7f44` | 24 | method | hidden | `eplay::RepeatPlayManagerClass::IncrementPassCount(short, short, int, short)` |
| `0x1007f7f5c` | 392 | template instantiation | hidden | `FinVector<eplay::RepeatPlayRecord>::GTESearch(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord*, bool&) const` |
| `0x1007f80e4` | 192 | template instantiation | hidden | `FinVector<eplay::RepeatPlayRecord>::InsertItem(int, eplay::RepeatPlayRecord const&)` |
| `0x1007f81a4` | 56 | method | hidden | `eplay::RepeatPlayManagerClass::Init()` |
| `0x1007f81dc` | 756 | method | hidden | `eplay::RepeatPlayManagerClass::LoadRepeatMap()` |
| `0x1007f84d0` | 372 | method | hidden | `eplay::RepeatPlayManagerClass::UpdateGraphicRepeatTargets()` |
| `0x1007f8644` | 240 | method | hidden | `eplay::RepeatPlayManagerClass::Chase(MeasPoint const&, int, bool)` |
| `0x1007f8734` | 200 | method | hidden | `eplay::RepeatPlayRecord::LoadMultiPassList(short, short, short)` |
| `0x1007f87fc` | 124 | template instantiation | hidden | `FinVector<eplay::RepeatPlayRecord>::Sort(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), int, int)` |
| `0x1007f8878` | 104 | method | hidden | `eplay::RepeatPlayRecord::FindMultiPass(short) const` |
| `0x1007f88e0` | 276 | library | file-local | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::push_back(eplay::RepeatPlayRecord const&)` |
| `0x1007f89f4` | 776 | library | hidden | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::insert(std::__1::__wrap_iter<eplay::RepeatPlayRecord const*>, eplay::RepeatPlayRecord const&)` |
| `0x1007f8cfc` | 196 | library | hidden | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::__move_range(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*)` |
| `0x1007f8dc0` | 224 | library | hidden | `std::__1::vector<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<eplay::RepeatPlayRecord, std::__1::allocator<eplay::RepeatPlayRecord>&>&, eplay::RepeatPlayRecord*)` |
| `0x1007f8ea0` | 1,248 | library | hidden | `void std::__1::__sort<FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&, eplay::RepeatPlayRecord*>(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&)` |
| `0x1007f9380` | 424 | library | hidden | `unsigned int std::__1::__sort3<FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&, eplay::RepeatPlayRecord*>(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&)` |
| `0x1007f9528` | 324 | library | hidden | `unsigned int std::__1::__sort4<FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&, eplay::RepeatPlayRecord*>(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&)` |
| `0x1007f966c` | 412 | library | hidden | `unsigned int std::__1::__sort5<FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&, eplay::RepeatPlayRecord*>(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&)` |
| `0x1007f9808` | 264 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&, eplay::RepeatPlayRecord*>(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&)` |
| `0x1007f9910` | 548 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&, eplay::RepeatPlayRecord*>(eplay::RepeatPlayRecord*, eplay::RepeatPlayRecord*, FinVector<eplay::RepeatPlayRecord>::SortWithIterators(int (*)(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*), std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&, std::__1::__wrap_iter<eplay::RepeatPlayRecord*> const&)::'lambda'(eplay::RepeatPlayRecord const&, eplay::RepeatPlayRecord const&)&)` |
| `0x1007f9b34` | 596 | static initializer | file-local | `__GLOBAL__sub_I_INITRPTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b199e8` | 64 | cold clone | file-local | `eplay::RepeatPlayRecord::IncrementPassCount() (.cold.1)`<br>part of `0x1007f7c74` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b91648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b91658` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`) | zero-filled |
| `0x102b91670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b916a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b916b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b916c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b916d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b916e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b916f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b917a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
