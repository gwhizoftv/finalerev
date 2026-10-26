# BrackSpecMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 533 of 635 · previous: [ExtractParts.cpp](532-ExtractParts.cpp.md) · next: [FCPartVoicingMarkup.cpp](534-FCPartVoicingMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008b4db4` |
| End (exclusive) | `0x1008b9304` |
| Bytes | 17,744 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_BrackSpecMarkup.cpp` at `0x1008b924c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 45, operator 3, C++ function 4, template instantiation 1, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 63 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 56, file-local 7 |
| Main owners | `EGraphicsPath` 31, `BRACKSPEC` 12, (unqualified) 5, `std::__1` 5, `SHAPEPOINTSTUFF` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 59, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: qualified variable 2, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 98 exact, plus at most 104 more |
| Exception tables | 14 (528 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008b4db4` | 4 | C++ function | hidden | `NextPathSelection(PathSelection*, bool, bool)` | — | 1. `PathSelection*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b4db8` | 540 | method | hidden | `EGraphicsPath::MoveSelections(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b4fd4` | 624 | method | hidden | `EGraphicsPath::MovePointHandle(PathSelection*, AXIS, int, int)` | — | 1. `PathSelection*`<br>2. `AXIS`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5244` | 208 | method | hidden | `EGraphicsPath::IgnoreUnselectedObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5314` | 92 | method | hidden | `EGraphicsPath::IgnoreNoObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5370` | 716 | method | hidden | `EGraphicsPath::SelectPathObject(short, short, bool, unsigned short)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b563c` | 308 | method | hidden | `EGraphicsPath::TestSelectedObjects(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5770` | 468 | method | hidden | `EGraphicsPath::TestBoundRect(short, int, int) const` | — | 1. `short`<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5944` | 204 | method | hidden | `EGraphicsPath::HitTestTextObjects(EPOINT const&)` | — | 1. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5a10` | 520 | method | hidden | `EGraphicsPath::GetObjectType(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5c18` | 180 | method | hidden | `EGraphicsPath::GetNextEditMode(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5ccc` | 1,592 | method | hidden | `EGraphicsPath::BuildShapeSelectionHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6304` | 612 | C++ function | hidden | `ShapeCallBack(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&)` | — | 1. `EGraphicsPath const&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6568` | 612 | method | hidden | `EGraphicsPath::MoveSelectedObjectsToBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b67cc` | 488 | template instantiation | hidden | `FinVector<PATHINST>::AddItems(int, PATHINST const*)` | — | 1. `int`<br>2. `PATHINST const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b69b4` | 612 | method | hidden | `EGraphicsPath::MoveSelectedObjectsToFront()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6c18` | 932 | method | hidden | `EGraphicsPath::GroupSelectedObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6fbc` | 584 | method | hidden | `EGraphicsPath::DuplicateSelectedObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7204` | 648 | method | hidden | `EGraphicsPath::UngroupPathObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b748c` | 208 | method | hidden | `EGraphicsPath::IgnoreSelectedObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b755c` | 616 | C++ function | hidden | `PasteObjects(EGraphicsPath&, EGraphicsPath const&, short)` | — | 1. `EGraphicsPath&`<br>2. `EGraphicsPath const&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b77c4` | 140 | method | hidden | `EGraphicsPath::DeleteSelectedObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7850` | 348 | C++ function | hidden | `CopySelectedObjects(EGraphicsPath const&, EGraphicsPath&)` | — | 1. `EGraphicsPath const&`<br>2. `EGraphicsPath&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b79ac` | 184 | method | hidden | `EGraphicsPath::GetLastFont(short, ENIGMAFONT&, ENIGMAFONT const&)` | — | 1. `short`<br>2. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7a64` | 60 | method | hidden | `EGraphicsPath::DeleteEmptyPathObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7aa0` | 488 | method | hidden | `EGraphicsPath::DeleteScanGroup(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7c88` | 324 | method | hidden | `EGraphicsPath::ActiveInstructions(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7dcc` | 440 | method | hidden | `EGraphicsPath::GetPathFillValue(short&) const` | — | 1. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7f84` | 56 | method | hidden | `EGraphicsPath::ObjectSupportsFillAttributes(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7fbc` | 104 | method | hidden | `EGraphicsPath::FindObjectInstruction(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8024` | 412 | method | hidden | `EGraphicsPath::GetPathLineStyleValue(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b81c0` | 56 | method | hidden | `EGraphicsPath::ObjectSupportsLineAttributes(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b81f8` | 456 | method | hidden | `EGraphicsPath::GetPathLineCap(LINECAP&) const` | — | 1. `LINECAP&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b83c0` | 32 | method | hidden | `EGraphicsPath::ObjectSupportsArrowheadAttributes(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b83e0` | 124 | operator | hidden | `LINECAP::operator!=(LINECAP const&) const` | — | 1. `LINECAP const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b845c` | 364 | method | hidden | `EGraphicsPath::GetPathLineThicknessValue(int&) const` | — | 1. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b85c8` | 124 | method | hidden | `EGraphicsPath::SweepDeleteObjectInstruction(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8644` | 68 | method | hidden | `SHAPEPOINTSTUFF::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8688` | 100 | operator | hidden | `SHAPEPOINTSTUFF::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b86ec` | 36 | operator | hidden | `SHAPEPOINTSTUFF::operator=(SHAPEPOINTSTUFF const&)` | — | 1. `SHAPEPOINTSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8710` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b8758` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b8784` | 236 | constructor | hidden | `BrackSpecTags::BrackSpecTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8870` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b890c` | 80 | method | hidden | `BrackSpecTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b895c` | 68 | method | hidden | `BRACKSPEC::GetBrackSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b89a0` | 44 | method | hidden | `BRACKSPEC::SetId(BRACKSPEC&, MarkupElement const&)` | — | 1. `BRACKSPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b89cc` | 44 | method | hidden | `BRACKSPEC::SetBracPos(BRACKSPEC&, MarkupElement const&)` | — | 1. `BRACKSPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b89f8` | 44 | method | hidden | `BRACKSPEC::SetBracTop(BRACKSPEC&, MarkupElement const&)` | — | 1. `BRACKSPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8a24` | 44 | method | hidden | `BRACKSPEC::SetBracBot(BRACKSPEC&, MarkupElement const&)` | — | 1. `BRACKSPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8a50` | 8 | method | hidden | `BRACKSPEC::SetOnSingle(BRACKSPEC&, MarkupElement const&)` | — | 1. `BRACKSPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8a58` | 528 | method | hidden | `BRACKSPEC::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8c68` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BRACKSPEC&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b8c90` | 292 | method | hidden | `BRACKSPEC::CreateBrackSpec(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8db4` | 148 | method | hidden | `BRACKSPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8e48` | 208 | method | hidden | `BRACKSPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8f18` | 324 | method | hidden | `BRACKSPEC::AddToMarkup(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b905c` | 20 | method | hidden | `BRACKSPEC::PopulateFromMarkup(MarkupElement const&)` | — | 1. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b9070` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b9114` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b9180` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b91cc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008b924c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_BrackSpecMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:533` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874b24` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SHAPEPOINTSTUFF` | most functions of `SHAPEPOINTSTUFF` are here |  | `15SHAPEPOINTSTUFF` |
| `0x1029063a8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SHAPEPOINTSTUFF` | used by code in this file only | 4 functions (`EGraphicsPath::MovePointHandle`, `EGraphicsPath::BuildShapeSelectionHandles`, …) | 1 group, 5 slots; see Classes |
| `0x1029063e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SHAPEPOINTSTUFF` | used by code in this file only | 1 function (`SHAPEPOINTSTUFF::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x102bc5ca0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BrackSpecTags::instance` | used by code in this file only | 1 function (`BrackSpecTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5ca8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BRACKSPEC::markupReader` | most functions of `BRACKSPEC` are here | 4 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `BRACKSPEC::CreateBrackSpec`, …) | zero-filled |
| `0x102bc5cf0` | ≤ 24 | `__DATA,__common` | static member | hidden | `BRACKSPEC::m_markupMap` | used by code in this file only | 2 functions (`BRACKSPEC::GetBrackSpecSetterFromTag`, `__GLOBAL__sub_I_BrackSpecMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SHAPEPOINTSTUFF`

Vtable `0x1029063a8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SHAPEPOINTSTUFF::Clone() const` | [533](533-BrackSpecMarkup.cpp.md) |
| 0 (0) | 3 | function `SHAPEPOINTSTUFF::operator=(SelectionHandleAuxData const&)` | [533](533-BrackSpecMarkup.cpp.md) |
| 0 (0) | 4 | function `SHAPEPOINTSTUFF::operator=(SHAPEPOINTSTUFF const&)` | [533](533-BrackSpecMarkup.cpp.md) |

</details>
