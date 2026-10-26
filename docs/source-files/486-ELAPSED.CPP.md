# ELAPSED.CPP

[Index](../SOURCE-FILES.md) · range 486 of 635 · previous: [MarkingCategoryMarkup.cpp](485-MarkingCategoryMarkup.cpp.md) · next: [DeprecatedSelectionHandle.cpp](487-DeprecatedSelectionHandle.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100805434` |
| End (exclusive) | `0x100807fe4` |
| Bytes | 11,184 |
| Functions | 51 (55 names) |
| Static initializer | `__GLOBAL__sub_I_ELAPSED.CPP` at `0x100807dc0`, 548 bytes |
| Types | static initializer 1, constructor 7, destructor 13, method 16, namespace function 2, template instantiation 6, library 6 |
| Linkage | hidden 47, file-local 4 |
| Main owners | `FCDocumentStyleTreeItem` 8, `FCGroupStaffTreeList` 7, `FCDocumentStyleTreeList` 6, `FCGroupStaffTreeItem` 5, `FCTreeNode<FCGroupStaffTreeItem>` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100805434` | 148 | constructor | hidden | `FCGroupStaffTreeItem::FCGroupStaffTreeItem()` |
| `0x1008054c8` | 188 | destructor | hidden | `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` |
| `0x100805584` | 4 | constructor | hidden | `FCGroupStaffTreeItem::FCGroupStaffTreeItem()` |
| `0x100805588` | 216 | constructor | hidden | `FCGroupStaffTreeItem::FCGroupStaffTreeItem(FCGroupStaffTreeItem const&)` |
| `0x100805660` | 64 | method | hidden | `FCGroupStaffTreeItem::Clear()` |
| `0x1008056a0` | 188 | template instantiation | hidden | `FCTreeNode<FCGroupStaffTreeItem>::ClearTreeNode()` |
| `0x10080575c` | 220 | method | hidden | `FCGroupStaffTreeItem::IsChildItem(FinUString const&)` |
| `0x100805838` | 1,740 | method | hidden | `FCGroupStaffTreeList::LoadScoreList(FCPartSpec const&)` |
| `0x100805f04` | 192 | template instantiation | hidden | `FCTreeNode<FCGroupStaffTreeItem>::AddChild(FCGroupStaffTreeItem const&)` |
| `0x100805fc4` | 1,272 | method | hidden | `FCGroupStaffTreeList::LoadPartList(FCPartSpec const&)` |
| `0x1008064bc` | 792 | method | hidden | `FCGroupStaffTreeList::SavePartList(FCPartSpec&, FCTreeControl const*) const` |
| `0x1008067d4` | 296 | method | hidden | `FCGroupStaffTreeList::ClearSelectedGroupNum(FCTreeControl*) const` |
| `0x1008068fc` | 72 | method | hidden | `FCGroupStaffTreeList::InitializeTreeCtrl(FCTreeControl*)` |
| `0x100806944` | 244 | method | hidden | `FCGroupStaffTreeList::InsertChildren(FCTreeControlItem&, FCGroupStaffTreeItem*, FCTreeControl*, bool)` |
| `0x100806a38` | 144 | method | hidden | `FCGroupStaffTreeList::InsertGroupStaffTreeItem(FCTreeControlItem&, FCGroupStaffTreeItem*, FCTreeControl*, bool, bool) const` |
| `0x100806ac8` | 132 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem()` |
| `0x100806b4c` | 188 | destructor | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` |
| `0x100806c08` | 4 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem()` |
| `0x100806c0c` | 140 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem(FinUString const&, FinUString const&)` |
| `0x100806c98` | 168 | constructor | hidden | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem(FCDocumentStyleTreeItem const&)` |
| `0x100806d40` | 84 | method | hidden | `FCDocumentStyleTreeItem::Clear()` |
| `0x100806d94` | 188 | template instantiation | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::ClearTreeNode()` |
| `0x100806e50` | 64 | method | hidden | `FCDocumentStyleTreeList::LoadDocumentStyleList(DirectoryContentsList const&)` |
| `0x100806e90` | 984 | method | hidden | `FCDocumentStyleTreeList::AddDocumentStyles(FCDocumentStyleTreeItem*, FileNode const*)` |
| `0x100807268` | 220 | method | hidden | `FCDocumentStyleTreeList::AddDocumentStyleItem(FCDocumentStyleTreeItem*, FileNode const*)` |
| `0x100807344` | 192 | template instantiation | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::AddChild(FCDocumentStyleTreeItem const&)` |
| `0x100807404` | 4 | destructor | hidden | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` |
| `0x100807408` | 72 | method | hidden | `FCDocumentStyleTreeList::InitializeTreeCtrl(FCTreeControl*)` |
| `0x100807450` | 244 | method | hidden | `FCDocumentStyleTreeList::InsertChildren(FCTreeControlItem&, FCDocumentStyleTreeItem*, FCTreeControl*, bool)` |
| `0x100807544` | 144 | method | hidden | `FCDocumentStyleTreeList::InsertDocumentStyleTreeItem(FCTreeControlItem&, FCDocumentStyleTreeItem*, FCTreeControl*, bool, bool) const` |
| `0x1008075d4` | 20 | destructor | hidden | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` |
| `0x1008075e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100807630` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10080765c` | 68 | destructor | hidden | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` |
| `0x1008076a0` | 64 | destructor | hidden | `FinVector<FCGroupStaffTreeItem*>::~FinVector()` |
| `0x1008076e0` | 4 | destructor | hidden | `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` |
| `0x1008076e4` | 20 | destructor | hidden | `FCTreeNode<FCGroupStaffTreeItem>::~FCTreeNode()` |
| `0x1008076f8` | 64 | destructor | hidden | `FinVector<FCGroupStaffTreeItem*>::~FinVector()` |
| `0x100807738` | 12 | template instantiation | hidden | `FinVector<FCDocumentStyleTreeItem*>::SetSize(int)`<br>also `FinVector<FCGroupStaffTreeItem*>::SetSize(int)` |
| `0x100807744` | 44 | library | hidden | `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>>::resize(unsigned long)`<br>also `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>>::resize(unsigned long)` |
| `0x100807770` | 272 | library | hidden | `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>>::__append(unsigned long)`<br>also `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>>::__append(unsigned long)` |
| `0x100807880` | 64 | destructor | hidden | `FinVector<FCDocumentStyleTreeItem*>::~FinVector()` |
| `0x1008078c0` | 4 | destructor | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` |
| `0x1008078c4` | 20 | destructor | hidden | `FCTreeNode<FCDocumentStyleTreeItem>::~FCTreeNode()` |
| `0x1008078d8` | 64 | destructor | hidden | `FinVector<FCDocumentStyleTreeItem*>::~FinVector()` |
| `0x100807918` | 144 | library | hidden | `std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>>::vector(std::__1::vector<FCGroupStaffTreeItem*, std::__1::allocator<FCGroupStaffTreeItem*>> const&)` |
| `0x1008079a8` | 240 | template instantiation | hidden | `FinVector<FCDocumentStyleTreeItem*>::AddItem(FCDocumentStyleTreeItem* const&)`<br>also `FinVector<FCGroupStaffTreeItem*>::AddItem(FCGroupStaffTreeItem* const&)` |
| `0x100807a98` | 144 | library | hidden | `std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>>::vector(std::__1::vector<FCDocumentStyleTreeItem*, std::__1::allocator<FCDocumentStyleTreeItem*>> const&)` |
| `0x100807b28` | 124 | namespace function | hidden | `edlg::DisplayElapsedTime(FINREGION const&)` |
| `0x100807ba4` | 540 | namespace function | file-local | `edlg::DisplayElapsedTimeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100807dc0` | 548 | static initializer | file-local | `__GLOBAL__sub_I_ELAPSED.CPP` |
