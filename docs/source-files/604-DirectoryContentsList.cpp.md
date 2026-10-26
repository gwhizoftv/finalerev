# DirectoryContentsList.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 604 of 635 · previous: [GridGuideOptions.cpp](603-GridGuideOptions.cpp.md) · next: [CLRMIDIM.CPP](605-CLRMIDIM.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a4fa70` |
| End (exclusive) | `0x100a53958` |
| Bytes | 16,104 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_DirectoryContentsList.cpp` at `0x100a5391c`, 60 bytes |
| Types | static initializer 1, constructor 6, destructor 11, method 14, C++ function 5, C function 15, template instantiation 2, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 44, [MiniZip](../THIRD-PARTY.md#minizip) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 50, file-local 9 |
| Main owners | (unqualified) 21, `DirectoryContentsList` 10, `CSfntCmapSubtable` 6, `FileNode` 6, `OrderedList` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 44, return types for 18; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: global 1, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 370 exact, plus at most 24 more |
| Exception tables | 18 (1,248 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a4fa70` | 804 | C function | hidden | `_unzOpen2` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a4fd94` | 348 | C function | file-local | `_unzlocal_getLong` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a4fef0` | 208 | C function | file-local | `_unzlocal_getShort` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a4ffc0` | 104 | C function | hidden | `_unzGoToFirstFile` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50028` | 8 | C function | hidden | `_unzOpen` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50030` | 80 | C function | hidden | `_unzClose` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50080` | 144 | C function | hidden | `_unzCloseCurrentFile` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50110` | 32 | C function | hidden | `_unzGetGlobalInfo` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50130` | 60 | C function | hidden | `_unzGetCurrentFileInfo` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a5016c` | 1,016 | C function | file-local | `_unzlocal_GetCurrentFileInfoInternal` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50564` | 176 | C function | hidden | `_unzGoToNextFile` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50614` | 1,400 | C function | hidden | `_unzOpenCurrentFile3` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50b8c` | 20 | C function | hidden | `_unzOpenCurrentFile` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50ba0` | 20 | C function | hidden | `_unzOpenCurrentFilePassword` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50bb4` | 800 | C function | hidden | `_unzReadCurrentFile` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a4fa70-0x100a50ed4` |
| `0x100a50ed4` | 16 | constructor | hidden | `CSfntCmapSubtable::CSfntCmapSubtable()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a50ee4` | 4 | destructor | hidden | `CSfntCmapSubtable::~CSfntCmapSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a50ee8` | 4 | destructor | hidden | `CSfntCmapSubtable::~CSfntCmapSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a50eec` | 4 | destructor | hidden | `CSfntCmapSubtable::~CSfntCmapSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a50ef0` | 336 | method | hidden | `CSfntCmapSubtable::CreateFromStream(CStream*, EncodingSubtable, unsigned int)` | — | 1. `CStream*`<br>2. `EncodingSubtable`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51040` | 40 | method | hidden | `CSfntCmapSubtable::GetCmapInfo(unsigned short&, unsigned short&, unsigned short&, unsigned short&) const` | — | 1. `unsigned short&`<br>2. `unsigned short&`<br>3. `unsigned short&`<br>4. `unsigned short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51068` | 144 | C++ function | hidden | `GetBottomStaffRefLine(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a510f8` | 152 | C++ function | hidden | `GetStaffSystemBottom(unsigned short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51190` | 152 | C++ function | hidden | `GetInstAtVertPos(unsigned short, int, IU_TRACK_TYPE*)` | — | 1. `unsigned short`<br>2. `int`<br>3. `IU_TRACK_TYPE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51228` | 72 | destructor | hidden | `OrderedList::~OrderedList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51270` | 4 | destructor | hidden | `OrderedList::~OrderedList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51274` | 84 | method | hidden | `OrderedList::Append(void const*)` | — | 1. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a512c8` | 120 | method | hidden | `OrderedList::Remove(ListItem*)` | — | 1. `ListItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51340` | 104 | method | hidden | `OrderedList::InsertBefore(void const*, ListItem*)` | — | 1. `void const*`<br>2. `ListItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a513a8` | 72 | constructor | hidden | `DirectoryContentsList::DirectoryContentsList()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a513f0` | 336 | method | hidden | `DirectoryContentsList::Init(FinString const&, unsigned short, bool (*)(FinString const&))` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `unsigned short`<br>3. `bool (*)(FinString const&)` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51540` | 272 | constructor | hidden | `DirectoryContentsList::DirectoryContentsList(ENIGMAFILE const&, unsigned short, bool (*)(FinString const&))` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned short`<br>3. `bool (*)(FinString const&)` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51650` | 4 | constructor | hidden | `DirectoryContentsList::DirectoryContentsList(ENIGMAFILE const&, unsigned short, bool (*)(FinString const&))` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned short`<br>3. `bool (*)(FinString const&)` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51654` | 68 | destructor | hidden | `DirectoryContentsList::~DirectoryContentsList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51698` | 4 | destructor | hidden | `DirectoryContentsList::~DirectoryContentsList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a5169c` | 20 | destructor | hidden | `DirectoryContentsList::~DirectoryContentsList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a516b0` | 1,384 | method | hidden | `DirectoryContentsList::FindContents(FileNode*)` | — | 1. `FileNode*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51c18` | 476 | method | hidden | `DirectoryContentsList::DoStripEmptyDirs(FileNode*)` | — | 1. `FileNode*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51df4` | 152 | method | hidden | `DirectoryContentsList::Init(ENIGMAFILE const&, unsigned short, bool (*)(FinString const&))` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned short`<br>3. `bool (*)(FinString const&)` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51e8c` | 180 | method | hidden | `FileNode::AddNewNode(FinString const&, FinString const&, bool)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51f40` | 240 | template instantiation | hidden | `FinVector<FileNode*>::AddItem(FileNode* const&)` | — | 1. `FileNode* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a52030` | 64 | destructor | hidden | `FinVector<FileNode*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a52070` | 112 | constructor | hidden | `FileNode::FileNode()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a520e0` | 196 | destructor | hidden | `FileNode::~FileNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521a4` | 8 | method | hidden | `FileNode::GetName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521ac` | 64 | method | hidden | `FileNode::GetDisplayName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521ec` | 8 | method | hidden | `FileNode::GetPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a521f4` | 4,636 | method | hidden | `FinaleDirectoryContentsListModesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a53410` | 128 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::set(std::initializer_list<FinUString>, std::__1::less<FinUString> const&)` | — | 1. `std::initializer_list<FinUString>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::less<FinUString> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a53490` | 348 | C++ function | file-local | `CheckDirectoryContentsList(DirectoryContentsList const&, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` | — | 1. `DirectoryContentsList const&`<br>2. `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a535ec` | 108 | constructor | hidden | `FinaleDirectoryContentsListModesTest::FinaleDirectoryContentsListModesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a53658` | 200 | C++ function | file-local | `DirectoryContentsList_AddToSet(FileNode const*, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>&)` | — | 1. `FileNode const*`<br>2. `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a53720` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a53768` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a53794` | 64 | destructor | hidden | `FinVector<FileNode*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a537d4` | 12 | template instantiation | hidden | `FinVector<FileNode*>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a537e0` | 44 | library | hidden | `std::__1::vector<FileNode*, std::__1::allocator<FileNode*>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a5380c` | 272 | library | hidden | `std::__1::vector<FileNode*, std::__1::allocator<FileNode*>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a5391c` | 60 | static initializer | file-local | `__GLOBAL__sub_I_DirectoryContentsList.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:604` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102879cf5` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CSfntCmapSubtable` | most functions of `CSfntCmapSubtable` are here |  | `17CSfntCmapSubtable` |
| `0x102879d09` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DirectoryContentsList` | most functions of `DirectoryContentsList` are here |  | `21DirectoryContentsList` |
| `0x102879d21` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleDirectoryContentsListModesTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDirectoryContentsListModesTest` are here”, pointed to range 78) |  | `36FinaleDirectoryContentsListModesTest` |
| `0x102879d48` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FileNode*>` | most functions of `FinVector<FileNode*>` are here |  | `9FinVectorIP8FileNodeE` |
| `0x10290fcf0` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CSfntCmapSubtable` | used by code in this file only | 1 function (`CSfntCmapSubtable::CSfntCmapSubtable`) | 1 group, 8 slots; see Classes |
| `0x10290fd40` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CSfntCmapSubtable` | most functions of `CSfntCmapSubtable` are here |  | no base |
| `0x10290fd50` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DirectoryContentsList` | used by code in this file only | 3 functions (`DirectoryContentsList::DirectoryContentsList`, `DirectoryContentsList::DirectoryContentsList`, …) | 1 group, 2 slots; see Classes |
| `0x10290fd70` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DirectoryContentsList` | most functions of `DirectoryContentsList` are here |  | no base |
| `0x10290fd80` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDirectoryContentsListModesTest` | used by code in this file only | 1 function (`FinaleDirectoryContentsListModesTest::FinaleDirectoryContentsListModesTest`) | 1 group, 3 slots; see Classes |
| `0x10290fda8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDirectoryContentsListModesTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDirectoryContentsListModesTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290fdc0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FileNode*>` | used by code in this file only | 5 functions (`DirectoryContentsList::Init`, `DirectoryContentsList::DoStripEmptyDirs`, …) | 1 group, 3 slots; see Classes |
| `0x10290fde8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FileNode*>` | most functions of `FinVector<FileNode*>` are here |  | no base |
| `0x102bc7b30` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDirectoryContentsListModesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DirectoryContentsList.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CSfntCmapSubtable`

Vtable `0x10290fcf0`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CSfntCmapSubtable::~CSfntCmapSubtable()` | [604](604-DirectoryContentsList.cpp.md) |
| 0 (0) | 1 | function `CSfntCmapSubtable::~CSfntCmapSubtable()` | [604](604-DirectoryContentsList.cpp.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | external `___cxa_pure_virtual` |  |

</details>
### `DirectoryContentsList`

Vtable `0x10290fd50`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DirectoryContentsList::~DirectoryContentsList()` | [604](604-DirectoryContentsList.cpp.md) |
| 0 (0) | 1 | function `DirectoryContentsList::~DirectoryContentsList()` | [604](604-DirectoryContentsList.cpp.md) |

</details>
### `FinaleDirectoryContentsListModesTest`

Vtable `0x10290fd80`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDirectoryContentsListModesTest::run(TestResult&)` | [604](604-DirectoryContentsList.cpp.md) |

</details>
### `FinVector<FileNode*>`

Vtable `0x10290fdc0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FileNode*>::~FinVector()` | [604](604-DirectoryContentsList.cpp.md) |
| 0 (0) | 1 | function `FinVector<FileNode*>::~FinVector()` | [604](604-DirectoryContentsList.cpp.md) |
| 0 (0) | 2 | function `FinVector<FileNode*>::SetSize(int)` | [604](604-DirectoryContentsList.cpp.md) |

</details>
