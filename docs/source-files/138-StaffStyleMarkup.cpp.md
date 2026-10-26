# StaffStyleMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 138 of 635 · previous: [FretGroupMarkup.cpp](137-FretGroupMarkup.cpp.md) · next: [SMFNTDLG.CPP](139-SMFNTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10025fba0` |
| End (exclusive) | `0x100263718` |
| Bytes | 15,224 |
| Functions | 78 (78 names) |
| Static initializer | `__GLOBAL__sub_I_StaffStyleMarkup.cpp` at `0x1002635dc`, 316 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 60, template instantiation 2, library 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 78 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 72, file-local 6 |
| Main owners | `StaffStyle` 52, `TEXT_STYLE_LIST` 10, `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>` 4, `std::__1` 4, `FinVector<TEXTSTYLE_LISTELEM>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 74, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 1, qualified variable 3, static member 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 82 exact, plus at most 202 more |
| Exception tables | 13 (1,636 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10025fba0` | 20 | constructor | hidden | `TEXT_STYLE_LIST::TEXT_STYLE_LIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fbb4` | 64 | destructor | hidden | `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fbf4` | 64 | destructor | hidden | `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fc34` | 144 | method | hidden | `TEXT_STYLE_LIST::FindStyle(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fcc4` | 76 | method | hidden | `TEXT_STYLE_LIST::FindStyle(short, TEXTSTYLE_LISTELEM&) const` | — | 1. `short`<br>2. `TEXTSTYLE_LISTELEM&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fd10` | 84 | method | hidden | `TEXT_STYLE_LIST::FindStylePtr(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fd64` | 60 | method | hidden | `TEXT_STYLE_LIST::DeleteStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fda0` | 276 | method | hidden | `TEXT_STYLE_LIST::AddStyle(TEXTSTYLE_LISTELEM const&)` | — | 1. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025feb4` | 128 | method | hidden | `TEXT_STYLE_LIST::MatchStyle(TEXTSTYLE_LISTELEM const&, short&) const` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025ff34` | 132 | method | hidden | `TEXT_STYLE_LIST::NewStyleID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025ffb8` | 184 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::InsertItem(int, TEXTSTYLE_LISTELEM const&)` | — | 1. `int`<br>2. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100260070` | 224 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::FindItem(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM*) const` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `TEXTSTYLE_LISTELEM*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100260150` | 408 | library | file-local | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::push_back(TEXTSTYLE_LISTELEM const&)` | — | 1. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002602e8` | 980 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::insert(std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>, TEXTSTYLE_LISTELEM const&)` | — | 1. `std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>`<br>2. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002606bc` | 268 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__move_range(TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*)` | — | 1. `TEXTSTYLE_LISTELEM*`<br>2. `TEXTSTYLE_LISTELEM*`<br>3. `TEXTSTYLE_LISTELEM*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002607c8` | 288 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>&, TEXTSTYLE_LISTELEM*)` | — | 1. `std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>&`<br>2. `TEXTSTYLE_LISTELEM*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002608e8` | 136 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<TEXTSTYLE_LISTELEM*>>::value, void>::type std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>::__construct_at_end<std::__1::move_iterator<TEXTSTYLE_LISTELEM*>>(std::__1::move_iterator<TEXTSTYLE_LISTELEM*>, std::__1::move_iterator<TEXTSTYLE_LISTELEM*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<TEXTSTYLE_LISTELEM*>>::value, void>::type` | 1. `std::__1::move_iterator<TEXTSTYLE_LISTELEM*>`<br>2. `std::__1::move_iterator<TEXTSTYLE_LISTELEM*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100260970` | 2,292 | constructor | hidden | `StaffStyleTags::StaffStyleTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261264` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100261300` | 80 | method | hidden | `StaffStyleTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261350` | 68 | method | hidden | `StaffStyle::GetStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261394` | 68 | method | hidden | `StaffStyle::GetStaffStyleSetterFromMaskTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002613d8` | 100 | method | hidden | `StaffStyle::SetStyleName(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10026143c` | 16 | method | hidden | `StaffStyle::SetCopyable(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10026144c` | 16 | method | hidden | `StaffStyle::SetAddToMenu(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10026145c` | 20 | method | hidden | `StaffStyle::SetMask(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261470` | 16 | method | hidden | `StaffStyle::SetFloatNoteheadFont(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261480` | 16 | method | hidden | `StaffStyle::SetFlatBeams(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261490` | 16 | method | hidden | `StaffStyle::SetNotationStyle(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614a0` | 16 | method | hidden | `StaffStyle::SetBlankMeasureRest(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614b0` | 16 | method | hidden | `StaffStyle::SetNoOptimize(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614c0` | 16 | method | hidden | `StaffStyle::SetDefaultClef(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614d0` | 16 | method | hidden | `StaffStyle::SetStaffType(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614e0` | 16 | method | hidden | `StaffStyle::SetTransposition(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614f0` | 16 | method | hidden | `StaffStyle::SetBlineBreak(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261500` | 16 | method | hidden | `StaffStyle::SetRbarBreak(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261510` | 16 | method | hidden | `StaffStyle::SetNegMnumb(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261520` | 16 | method | hidden | `StaffStyle::SetNegRepeat(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261530` | 16 | method | hidden | `StaffStyle::SetNegNameScore(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261540` | 16 | method | hidden | `StaffStyle::SetHideBarlines(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261550` | 16 | method | hidden | `StaffStyle::SetFullName(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261560` | 16 | method | hidden | `StaffStyle::SetAbrvName(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261570` | 16 | method | hidden | `StaffStyle::SetFloatKeys(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261580` | 16 | method | hidden | `StaffStyle::SetFloatTime(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261590` | 16 | method | hidden | `StaffStyle::SetHideRptBars(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002615a0` | 16 | method | hidden | `StaffStyle::SetNegKey(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002615b0` | 64 | method | hidden | `StaffStyle::SetNegTimeScore(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002615f0` | 16 | method | hidden | `StaffStyle::SetNegTimeParts(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261600` | 16 | method | hidden | `StaffStyle::SetNegClef(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261610` | 16 | method | hidden | `StaffStyle::SetHideStaff(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261620` | 16 | method | hidden | `StaffStyle::SetNoKey(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261630` | 16 | method | hidden | `StaffStyle::SetFullNamePos(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261640` | 16 | method | hidden | `StaffStyle::SetAbrvNamePos(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261650` | 16 | method | hidden | `StaffStyle::SetAltNotation(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261660` | 16 | method | hidden | `StaffStyle::SetShowTies(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261670` | 16 | method | hidden | `StaffStyle::SetShowDots(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261680` | 16 | method | hidden | `StaffStyle::SetShowRests(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261690` | 16 | method | hidden | `StaffStyle::SetShowStems(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616a0` | 16 | method | hidden | `StaffStyle::SetHideChords(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616b0` | 16 | method | hidden | `StaffStyle::SetHideFretboards(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616c0` | 16 | method | hidden | `StaffStyle::SetHideLyrics(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616d0` | 16 | method | hidden | `StaffStyle::SetShowNameParts(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616e0` | 16 | method | hidden | `StaffStyle::SetShowNoteColors(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616f0` | 16 | method | hidden | `StaffStyle::SetHideStaffLines(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261700` | 16 | method | hidden | `StaffStyle::SetUseNoteShapes(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261710` | 16 | method | hidden | `StaffStyle::SetHideKeySigsShowAccis(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261720` | 16 | method | hidden | `StaffStyle::SetRedisplayLayerAccis(StaffStyle&, MarkupElement const&)` | — | 1. `StaffStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261730` | 444 | method | hidden | `StaffStyle::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002618ec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffStyle&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100261914` | 3,552 | method | hidden | `StaffStyle::CreateMarkupMapForMasks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002626f4` | 352 | method | hidden | `StaffStyle::CreateStaffStyle(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100262854` | 120 | method | hidden | `StaffStyle::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002628cc` | 2,868 | method | hidden | `StaffStyle::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100263400` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002634a4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100263510` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10026355c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002635dc` | 316 | static initializer | file-local | `__GLOBAL__sub_I_StaffStyleMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:138` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ba9c` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TEXT_STYLE_LIST` | most functions of `TEXT_STYLE_LIST` are here |  | `15TEXT_STYLE_LIST` |
| `0x1028db748` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TEXT_STYLE_LIST` | virtual functions of `TEXT_STYLE_LIST` are in this file | 2 functions (`STYLED_TEXT_STREAM::STYLED_TEXT_STREAM`, `TEXT_STYLE_LIST::TEXT_STYLE_LIST`) | 1 group, 3 slots; see Classes |
| `0x1028db770` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TEXT_STYLE_LIST` | most functions of `TEXT_STYLE_LIST` are here |  | single base: `FinVector<TEXTSTYLE_LISTELEM>` (public) |
| `0x1029ea236` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`StaffStyle::SetStyleName`, `StaffStyle::CreateStaffStyle`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbddd0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StaffStyleTags::instance` | used by code in this file only | 1 function (`StaffStyleTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbddd8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StaffStyle::markupReader` | lies between data placed in this file (other evidence, “most functions of `StaffStyle` are here”, pointed to range 499) | 3 functions (`StaffStyle::CreateStaffStyle`, `__GLOBAL__sub_I_StaffStyleMarkup.cpp`, …) | zero-filled |
| `0x102bbde20` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StaffStyle::markupReaderForMasks` | lies between data placed in this file (other evidence, “most functions of `StaffStyle` are here”, pointed to range 499) | 3 functions (`StaffStyle::SetMask`, `__GLOBAL__sub_I_StaffStyleMarkup.cpp`, …) | zero-filled |
| `0x102bbde68` | ≤ 24 | `__DATA,__common` | static member | hidden | `StaffStyle::m_markupMap` | used by code in this file only | 2 functions (`StaffStyle::GetStaffStyleSetterFromTag`, `__GLOBAL__sub_I_StaffStyleMarkup.cpp`) | zero-filled |
| `0x102bbde80` | ≤ 24 | `__DATA,__common` | static member | hidden | `StaffStyle::m_markupMapForMasks` | used by code in this file only | 2 functions (`StaffStyle::GetStaffStyleSetterFromMaskTag`, `__GLOBAL__sub_I_StaffStyleMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TEXT_STYLE_LIST`

Vtable `0x1028db748`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<TEXTSTYLE_LISTELEM>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | [138](138-StaffStyleMarkup.cpp.md) |
| 0 (0) | 1 | function `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | [138](138-StaffStyleMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<TEXTSTYLE_LISTELEM>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
