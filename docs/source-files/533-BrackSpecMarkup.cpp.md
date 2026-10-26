# BrackSpecMarkup.cpp

[Index](../SOURCE-FILES.md) · range 533 of 635 · previous: [ExtractParts.cpp](532-ExtractParts.cpp.md) · next: [FCPartVoicingMarkup.cpp](534-FCPartVoicingMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008b4db4` |
| End (exclusive) | `0x1008b9304` |
| Bytes | 17,744 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_BrackSpecMarkup.cpp` at `0x1008b924c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 45, operator 3, C++ function 4, template instantiation 1, library 8 |
| Linkage | hidden 56, file-local 7 |
| Main owners | `EGraphicsPath` 31, `BRACKSPEC` 12, (unqualified) 5, `std::__1` 5, `SHAPEPOINTSTUFF` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008b4db4` | 4 | C++ function | hidden | `NextPathSelection(PathSelection*, bool, bool)` |
| `0x1008b4db8` | 540 | method | hidden | `EGraphicsPath::MoveSelections(int, int)` |
| `0x1008b4fd4` | 624 | method | hidden | `EGraphicsPath::MovePointHandle(PathSelection*, AXIS, int, int)` |
| `0x1008b5244` | 208 | method | hidden | `EGraphicsPath::IgnoreUnselectedObjects()` |
| `0x1008b5314` | 92 | method | hidden | `EGraphicsPath::IgnoreNoObjects()` |
| `0x1008b5370` | 716 | method | hidden | `EGraphicsPath::SelectPathObject(short, short, bool, unsigned short)` |
| `0x1008b563c` | 308 | method | hidden | `EGraphicsPath::TestSelectedObjects(EHPOINT const&)` |
| `0x1008b5770` | 468 | method | hidden | `EGraphicsPath::TestBoundRect(short, int, int) const` |
| `0x1008b5944` | 204 | method | hidden | `EGraphicsPath::HitTestTextObjects(EPOINT const&)` |
| `0x1008b5a10` | 520 | method | hidden | `EGraphicsPath::GetObjectType(short) const` |
| `0x1008b5c18` | 180 | method | hidden | `EGraphicsPath::GetNextEditMode(short) const` |
| `0x1008b5ccc` | 1,592 | method | hidden | `EGraphicsPath::BuildShapeSelectionHandles()` |
| `0x1008b6304` | 612 | C++ function | hidden | `ShapeCallBack(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&)` |
| `0x1008b6568` | 612 | method | hidden | `EGraphicsPath::MoveSelectedObjectsToBack()` |
| `0x1008b67cc` | 488 | template instantiation | hidden | `FinVector<PATHINST>::AddItems(int, PATHINST const*)` |
| `0x1008b69b4` | 612 | method | hidden | `EGraphicsPath::MoveSelectedObjectsToFront()` |
| `0x1008b6c18` | 932 | method | hidden | `EGraphicsPath::GroupSelectedObjects()` |
| `0x1008b6fbc` | 584 | method | hidden | `EGraphicsPath::DuplicateSelectedObjects()` |
| `0x1008b7204` | 648 | method | hidden | `EGraphicsPath::UngroupPathObjects()` |
| `0x1008b748c` | 208 | method | hidden | `EGraphicsPath::IgnoreSelectedObjects()` |
| `0x1008b755c` | 616 | C++ function | hidden | `PasteObjects(EGraphicsPath&, EGraphicsPath const&, short)` |
| `0x1008b77c4` | 140 | method | hidden | `EGraphicsPath::DeleteSelectedObjects()` |
| `0x1008b7850` | 348 | C++ function | hidden | `CopySelectedObjects(EGraphicsPath const&, EGraphicsPath&)` |
| `0x1008b79ac` | 184 | method | hidden | `EGraphicsPath::GetLastFont(short, ENIGMAFONT&, ENIGMAFONT const&)` |
| `0x1008b7a64` | 60 | method | hidden | `EGraphicsPath::DeleteEmptyPathObjects()` |
| `0x1008b7aa0` | 488 | method | hidden | `EGraphicsPath::DeleteScanGroup(short, short&)` |
| `0x1008b7c88` | 324 | method | hidden | `EGraphicsPath::ActiveInstructions(short, short)` |
| `0x1008b7dcc` | 440 | method | hidden | `EGraphicsPath::GetPathFillValue(short&) const` |
| `0x1008b7f84` | 56 | method | hidden | `EGraphicsPath::ObjectSupportsFillAttributes(short) const` |
| `0x1008b7fbc` | 104 | method | hidden | `EGraphicsPath::FindObjectInstruction(short, short) const` |
| `0x1008b8024` | 412 | method | hidden | `EGraphicsPath::GetPathLineStyleValue(int&, int&) const` |
| `0x1008b81c0` | 56 | method | hidden | `EGraphicsPath::ObjectSupportsLineAttributes(short) const` |
| `0x1008b81f8` | 456 | method | hidden | `EGraphicsPath::GetPathLineCap(LINECAP&) const` |
| `0x1008b83c0` | 32 | method | hidden | `EGraphicsPath::ObjectSupportsArrowheadAttributes(short) const` |
| `0x1008b83e0` | 124 | operator | hidden | `LINECAP::operator!=(LINECAP const&) const` |
| `0x1008b845c` | 364 | method | hidden | `EGraphicsPath::GetPathLineThicknessValue(int&) const` |
| `0x1008b85c8` | 124 | method | hidden | `EGraphicsPath::SweepDeleteObjectInstruction(short, short)` |
| `0x1008b8644` | 68 | method | hidden | `SHAPEPOINTSTUFF::Clone() const` |
| `0x1008b8688` | 100 | operator | hidden | `SHAPEPOINTSTUFF::operator=(SelectionHandleAuxData const&)` |
| `0x1008b86ec` | 36 | operator | hidden | `SHAPEPOINTSTUFF::operator=(SHAPEPOINTSTUFF const&)` |
| `0x1008b8710` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1008b8758` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1008b8784` | 236 | constructor | hidden | `BrackSpecTags::BrackSpecTags()` |
| `0x1008b8870` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1008b890c` | 80 | method | hidden | `BrackSpecTags::GetInstance()` |
| `0x1008b895c` | 68 | method | hidden | `BRACKSPEC::GetBrackSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1008b89a0` | 44 | method | hidden | `BRACKSPEC::SetId(BRACKSPEC&, MarkupElement const&)` |
| `0x1008b89cc` | 44 | method | hidden | `BRACKSPEC::SetBracPos(BRACKSPEC&, MarkupElement const&)` |
| `0x1008b89f8` | 44 | method | hidden | `BRACKSPEC::SetBracTop(BRACKSPEC&, MarkupElement const&)` |
| `0x1008b8a24` | 44 | method | hidden | `BRACKSPEC::SetBracBot(BRACKSPEC&, MarkupElement const&)` |
| `0x1008b8a50` | 8 | method | hidden | `BRACKSPEC::SetOnSingle(BRACKSPEC&, MarkupElement const&)` |
| `0x1008b8a58` | 528 | method | hidden | `BRACKSPEC::CreateMarkupMap()` |
| `0x1008b8c68` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BRACKSPEC&, MarkupElement const&)>>>::~map()` |
| `0x1008b8c90` | 292 | method | hidden | `BRACKSPEC::CreateBrackSpec(MarkupElement const&, void*)` |
| `0x1008b8db4` | 148 | method | hidden | `BRACKSPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1008b8e48` | 208 | method | hidden | `BRACKSPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x1008b8f18` | 324 | method | hidden | `BRACKSPEC::AddToMarkup(MarkupElement&) const` |
| `0x1008b905c` | 20 | method | hidden | `BRACKSPEC::PopulateFromMarkup(MarkupElement const&)` |
| `0x1008b9070` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008b9114` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008b9180` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BRACKSPEC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1008b91cc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1008b924c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_BrackSpecMarkup.cpp` |
