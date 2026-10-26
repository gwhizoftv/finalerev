# ELAPSED.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 486 of 635 · previous: [MarkingCategoryMarkup.cpp](485-MarkingCategoryMarkup.cpp.md) · next: [DeprecatedSelectionHandle.cpp](487-DeprecatedSelectionHandle.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100805434` |
| End (exclusive) | `0x100807fe4` |
| Bytes | 11,184 |
| Functions | 51 (55 names) |
| Static initializer | `__GLOBAL__sub_I_ELAPSED.CPP` at `0x100807dc0`, 548 bytes |
| Types | static initializer 1, constructor 7, destructor 13, method 16, namespace function 2, template instantiation 6, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 51 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 47, file-local 4 |
| Main owners | `FCDocumentStyleTreeItem` 8, `FCGroupStaffTreeList` 7, `FCDocumentStyleTreeList` 6, `FCGroupStaffTreeItem` 5, `FCTreeNode<FCGroupStaffTreeItem>` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 51, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 21, function-local static 2, typeinfo 4, typeinfo name 4, vtable 5 |
| Data bytes | 389 exact, plus at most 360 more |
| Exception tables | 20 (836 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100805434` | 148 | constructor | hidden | `FCGroupStaffTreeItem::FCGroupStaffTreeItem()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008054c8` | 188 | destructor | hidden | `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805584` | 4 | constructor | hidden | `FCGroupStaffTreeItem::FCGroupStaffTreeItem()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805588` | 216 | constructor | hidden | `FCGroupStaffTreeItem::FCGroupStaffTreeItem(FCGroupStaffTreeItem const&)` | none (constructor) | 1. `FCGroupStaffTreeItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805660` | 64 | method | hidden | `FCGroupStaffTreeItem::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008056a0` | 188 | template instantiation | hidden | `FCTreeNode<FCGroupStaffTreeItem>::ClearTreeNode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x10080575c` | 220 | method | hidden | `FCGroupStaffTreeItem::IsChildItem(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805838` | 1,740 | method | hidden | `FCGroupStaffTreeList::LoadScoreList(FCPartSpec const&)` | — | 1. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805f04` | 192 | template instantiation | hidden | `FCTreeNode<FCGroupStaffTreeItem>::AddChild(FCGroupStaffTreeItem const&)` | — | 1. `FCGroupStaffTreeItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805fc4` | 1,272 | method | hidden | `FCGroupStaffTreeList::LoadPartList(FCPartSpec const&)` | — | 1. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008064bc` | 792 | method | hidden | `FCGroupStaffTreeList::SavePartList(FCPartSpec&, FCTreeControl const*) const` | — | 1. `FCPartSpec&`<br>2. `FCTreeControl const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008067d4` | 296 | method | hidden | `FCGroupStaffTreeList::ClearSelectedGroupNum(FCTreeControl*) const` | — | 1. `FCTreeControl*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008068fc` | 72 | method | hidden | `FCGroupStaffTreeList::InitializeTreeCtrl(FCTreeControl*)` | — | 1. `FCTreeControl*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806944` | 244 | method | hidden | `FCGroupStaffTreeList::InsertChildren(FCTreeControlItem&, FCGroupStaffTreeItem*, FCTreeControl*, bool)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `FCGroupStaffTreeItem*`<br>3. `FCTreeControl*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806a38` | 144 | method | hidden | `FCGroupStaffTreeList::InsertGroupStaffTreeItem(FCTreeControlItem&, FCGroupStaffTreeItem*, FCTreeControl*, bool, bool) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `FCGroupStaffTreeItem*`<br>3. `FCTreeControl*`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806ac8` | 132 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806b4c` | 188 | destructor | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806c08` | 4 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806c0c` | 140 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem(FinUString const&, FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806c98` | 168 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem(FCDocumentStyleTreeItem const&)` | none (constructor) | 1. `FCDocumentStyleTreeItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806d40` | 84 | method | hidden | `FCDocumentStyleTreeItem::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806d94` | 188 | template instantiation | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::ClearTreeNode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806e50` | 64 | method | hidden | `FCDocumentStyleTreeList::LoadDocumentStyleList(DirectoryContentsList const&)` | — | 1. `DirectoryContentsList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806e90` | 984 | method | hidden | `FCDocumentStyleTreeList::AddDocumentStyles(FCDocumentStyleTreeItem*, FileNode const*)` | — | 1. `FCDocumentStyleTreeItem*`<br>2. `FileNode const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807268` | 220 | method | hidden | `FCDocumentStyleTreeList::AddDocumentStyleItem(FCDocumentStyleTreeItem*, FileNode const*)` | — | 1. `FCDocumentStyleTreeItem*`<br>2. `FileNode const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807344` | 192 | template instantiation | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::AddChild(FCDocumentStyleTreeItem const&)` | — | 1. `FCDocumentStyleTreeItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807404` | 4 | destructor | hidden | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807408` | 72 | method | hidden | `FCDocumentStyleTreeList::InitializeTreeCtrl(FCTreeControl*)` | — | 1. `FCTreeControl*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807450` | 244 | method | hidden | `FCDocumentStyleTreeList::InsertChildren(FCTreeControlItem&, FCDocumentStyleTreeItem*, FCTreeControl*, bool)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `FCDocumentStyleTreeItem*`<br>3. `FCTreeControl*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807544` | 144 | method | hidden | `FCDocumentStyleTreeList::InsertDocumentStyleTreeItem(FCTreeControlItem&, FCDocumentStyleTreeItem*, FCTreeControl*, bool, bool) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `FCDocumentStyleTreeItem*`<br>3. `FCTreeControl*`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008075d4` | 20 | destructor | hidden | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008075e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100807630` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10080765c` | 68 | destructor | hidden | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008076a0` | 64 | destructor | hidden | `FinVector<FCGroupStaffTreeItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008076e0` | 4 | destructor | hidden | `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008076e4` | 20 | destructor | hidden | `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008076f8` | 64 | destructor | hidden | `FinVector<FCGroupStaffTreeItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807738` | 12 | template instantiation | hidden | `FinVector<FCDocumentStyleTreeItem*>::SetSize(int)`<br>also `FinVector<FCGroupStaffTreeItem*>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807744` | 44 | library | hidden | `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>>::resize(unsigned long)`<br>also `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100807770` | 272 | library | hidden | `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>>::__append(unsigned long)`<br>also `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100807880` | 64 | destructor | hidden | `FinVector<FCDocumentStyleTreeItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008078c0` | 4 | destructor | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008078c4` | 20 | destructor | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008078d8` | 64 | destructor | hidden | `FinVector<FCDocumentStyleTreeItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807918` | 144 | library | hidden | `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>>::vector(std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>> const&)` | — | 1. `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008079a8` | 240 | template instantiation | hidden | `FinVector<FCDocumentStyleTreeItem*>::AddItem(FCDocumentStyleTreeItem* const&)`<br>also `FinVector<FCGroupStaffTreeItem*>::AddItem(FCGroupStaffTreeItem* const&)` | — | 1. `FCDocumentStyleTreeItem* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807a98` | 144 | library | hidden | `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>>::vector(std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>> const&)` | — | 1. `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100807b28` | 124 | namespace function | hidden | `edlg::DisplayElapsedTime(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807ba4` | 540 | namespace function | file-local | `edlg::DisplayElapsedTimeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807dc0` | 548 | static initializer | file-local | `__GLOBAL__sub_I_ELAPSED.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:486` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102871451` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCDocumentStyleTreeItem` | most functions of `FCDocumentStyleTreeItem` are here |  | `23FCDocumentStyleTreeItem` |
| `0x10287146b` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCTreeNode<FCDocumentStyleTreeItem>` | most functions of `FCTreeNode<FCDocumentStyleTreeItem>` are here |  | `10FCTreeNodeI23FCDocumentStyleTreeItemE` |
| `0x102871493` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCGroupStaffTreeItem*>` | most functions of `FinVector<FCGroupStaffTreeItem*>` are here |  | `9FinVectorIP20FCGroupStaffTreeItemE` |
| `0x1028714b7` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCDocumentStyleTreeItem*>` | most functions of `FinVector<FCDocumentStyleTreeItem*>` are here |  | `9FinVectorIP23FCDocumentStyleTreeItemE` |
| `0x102901c78` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCDocumentStyleTreeItem` | used by code in this file only | 4 functions (`FCDocumentStyleTreeItem::FCDocumentStyleTreeItem`, `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem`, …) | 1 group, 2 slots; see Classes |
| `0x102901c98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCTreeNode<FCDocumentStyleTreeItem>` | used by code in this file only | 1 function (`FCTreeNode<FCDocumentStyleTreeItem>::AddChild`) | no base |
| `0x102901ca8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCDocumentStyleTreeItem` | used by code in this file only | 1 function (`FCTreeNode<FCDocumentStyleTreeItem>::AddChild`) | single base: `FCTreeNode<FCDocumentStyleTreeItem>` (public) |
| `0x102901cc0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCTreeNode<FCGroupStaffTreeItem>` | used by code in this file only | 2 functions (`FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode`, `FCGroupStaffTreeItem::FCGroupStaffTreeItem`) | 1 group, 2 slots; see Classes |
| `0x102901ce0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCGroupStaffTreeItem*>` | used by code in this file only | 5 functions (`FCGroupStaffTreeItem::FCGroupStaffTreeItem`, `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode`, …) | 1 group, 3 slots; see Classes |
| `0x102901d08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCGroupStaffTreeItem*>` | most functions of `FinVector<FCGroupStaffTreeItem*>` are here |  | no base |
| `0x102901d18` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCTreeNode<FCDocumentStyleTreeItem>` | used by code in this file only | 2 functions (`FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode`, `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem`) | 1 group, 2 slots; see Classes |
| `0x102901d38` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCDocumentStyleTreeItem*>` | used by code in this file only | 6 functions (`FCDocumentStyleTreeItem::FCDocumentStyleTreeItem`, `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode`, …) | 1 group, 3 slots; see Classes |
| `0x102901d60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCDocumentStyleTreeItem*>` | most functions of `FinVector<FCDocumentStyleTreeItem*>` are here |  | no base |
| `0x102959860` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCGroupStaffTreeItem*>::operator[](int)::dummy` | used by code in this file only | 7 functions (`FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode`, `FCTreeNode<FCGroupStaffTreeItem>::ClearTreeNode`, …): write 8 at +0x0 |  |
| `0x102959868` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCDocumentStyleTreeItem*>::operator[](int)::dummy` | used by code in this file only | 5 functions (`FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode`, `FCTreeNode<FCDocumentStyleTreeItem>::ClearTreeNode`, …): write 8 at +0x0 |  |
| `0x102b918e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b918f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b919a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b919b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b919c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b919d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b919e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b919f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a28` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ELAPSED.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FCDocumentStyleTreeItem`

Vtable `0x102901c78`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FCTreeNode<FCDocumentStyleTreeItem>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 1 | function `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | [486](486-ELAPSED.CPP.md) |

</details>
### `FCTreeNode<FCGroupStaffTreeItem>`

Vtable `0x102901cc0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 1 | function `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` | [486](486-ELAPSED.CPP.md) |

</details>
### `FinVector<FCGroupStaffTreeItem*>`

Vtable `0x102901ce0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCGroupStaffTreeItem*>::~FinVector()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 1 | function `FinVector<FCGroupStaffTreeItem*>::~FinVector()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 2 | function `FinVector<FCDocumentStyleTreeItem*>::SetSize(int)` | [486](486-ELAPSED.CPP.md) |

</details>
### `FCTreeNode<FCDocumentStyleTreeItem>`

Vtable `0x102901d18`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 1 | function `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` | [486](486-ELAPSED.CPP.md) |

</details>
### `FinVector<FCDocumentStyleTreeItem*>`

Vtable `0x102901d38`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCDocumentStyleTreeItem*>::~FinVector()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 1 | function `FinVector<FCDocumentStyleTreeItem*>::~FinVector()` | [486](486-ELAPSED.CPP.md) |
| 0 (0) | 2 | function `FinVector<FCDocumentStyleTreeItem*>::SetSize(int)` | [486](486-ELAPSED.CPP.md) |

</details>
