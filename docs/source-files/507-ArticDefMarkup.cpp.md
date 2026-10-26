# ArticDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 507 of 635 · previous: [HPTechniqueMarkup.cpp](506-HPTechniqueMarkup.cpp.md) · next: [OptionPage.cpp](508-OptionPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10084f400` |
| End (exclusive) | `0x100855118` |
| Bytes | 23,832 |
| Functions | 93 (93 names) |
| Static initializer | `__GLOBAL__sub_I_ArticDefMarkup.cpp` at `0x100854b48`, 1,488 bytes |
| Types | static initializer 1, constructor 1, method 63, C++ function 1, template instantiation 3, library 24 |
| Linkage | hidden 80, file-local 13 |
| Main owners | `eedit::ArticDefEdit` 54, `std::__1::__tree<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticCopyMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticCopyMode>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticVertPosMode>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticSlurInteractionMode>>>` 4, `MarkupReaderForEnum` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 23 objects: file-local static 1, function-local static 12, qualified variable 3, static member 7 |
| Data bytes | 0 exact, plus at most 729 more |
| Exception tables | 28 (2,052 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10084f400` | 40 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::~set()` |
| `0x10084f428` | 104 | C++ function | hidden | `IsFinaleArticulationFont(short)` |
| `0x10084f490` | 2,344 | constructor | hidden | `ArticDefTags::ArticDefTags()` |
| `0x10084fdb8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10084fe54` | 80 | method | hidden | `ArticDefTags::GetInstance()` |
| `0x10084fea4` | 200 | method | hidden | `ArticCopyModeMarkup::CreateMarkupMap()` |
| `0x10084ff6c` | 40 | library | file-local | `std::__1::map<FinString, ArticCopyMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticCopyMode>>>::~map()` |
| `0x10084ff94` | 328 | template instantiation | hidden | `ArticCopyMode const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ArticCopyMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticCopyMode>>>, ArticCopyMode, FinString>(std::__1::map<FinString, ArticCopyMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticCopyMode>>> const&, ArticCopyMode const&, FinString const&)` |
| `0x1008500dc` | 76 | method | hidden | `ArticCopyModeMarkup::GetMarkupTextFromArticCopyMode(ArticCopyMode, bool)` |
| `0x100850128` | 332 | method | hidden | `ArticVertPosModeMarkup::CreateMarkupMap()` |
| `0x100850274` | 40 | library | file-local | `std::__1::map<FinString, ArticVertPosMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticVertPosMode>>>::~map()` |
| `0x10085029c` | 328 | template instantiation | hidden | `ArticVertPosMode const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ArticVertPosMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticVertPosMode>>>, ArticVertPosMode, FinString>(std::__1::map<FinString, ArticVertPosMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticVertPosMode>>> const&, ArticVertPosMode const&, FinString const&)` |
| `0x1008503e4` | 128 | method | hidden | `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode(ArticVertPosMode, bool)` |
| `0x100850464` | 200 | method | hidden | `ArticSlurInteractionModeMarkup::CreateMarkupMap()` |
| `0x10085052c` | 40 | library | file-local | `std::__1::map<FinString, ArticSlurInteractionMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticSlurInteractionMode>>>::~map()` |
| `0x100850554` | 328 | template instantiation | hidden | `ArticSlurInteractionMode const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ArticSlurInteractionMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticSlurInteractionMode>>>, ArticSlurInteractionMode, FinString>(std::__1::map<FinString, ArticSlurInteractionMode, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ArticSlurInteractionMode>>> const&, ArticSlurInteractionMode const&, FinString const&)` |
| `0x10085069c` | 76 | method | hidden | `ArticSlurInteractionModeMarkup::GetMarkupTextFromArticSlurInteractionMode(ArticSlurInteractionMode, bool)` |
| `0x1008506e8` | 68 | method | hidden | `eedit::ArticDefEdit::GetArticDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10085072c` | 56 | method | hidden | `eedit::ArticDefEdit::SetCharMain(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850764` | 56 | method | hidden | `eedit::ArticDefEdit::SetFontIDMain(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x10085079c` | 60 | method | hidden | `eedit::ArticDefEdit::SetFontEfxMain(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x1008507d8` | 56 | method | hidden | `eedit::ArticDefEdit::SetFontSizeMain(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850810` | 128 | method | hidden | `eedit::ArticDefEdit::SetCopyMode(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850890` | 16 | method | hidden | `eedit::ArticDefEdit::SetUseTopNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x1008508a0` | 16 | method | hidden | `eedit::ArticDefEdit::SetAutoHorzPos(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x1008508b0` | 16 | method | hidden | `eedit::ArticDefEdit::SetAutoVertPos(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x1008508c0` | 132 | method | hidden | `eedit::ArticDefEdit::SetAutoVertPosMode(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850944` | 16 | method | hidden | `eedit::ArticDefEdit::SetOutsideStaff(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850954` | 16 | method | hidden | `eedit::ArticDefEdit::SetUseAltCharAbove(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850964` | 16 | method | hidden | `eedit::ArticDefEdit::SetUseAltCharBelow(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850974` | 16 | method | hidden | `eedit::ArticDefEdit::SetPrintingEnabled(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850984` | 92 | method | hidden | `eedit::ArticDefEdit::SetInsideSlur_Pre_25_6(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x1008509e0` | 56 | method | hidden | `eedit::ArticDefEdit::SetFontIDAlt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850a18` | 56 | method | hidden | `eedit::ArticDefEdit::SetCharAlt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850a50` | 56 | method | hidden | `eedit::ArticDefEdit::SetX_Main(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850a88` | 56 | method | hidden | `eedit::ArticDefEdit::SetY_Main(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850ac0` | 56 | method | hidden | `eedit::ArticDefEdit::SetDefVertPos(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850af8` | 16 | method | hidden | `eedit::ArticDefEdit::SetAvoidStaffLines(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850b08` | 16 | method | hidden | `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850b18` | 16 | method | hidden | `eedit::ArticDefEdit::SetMainIsShape(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850b28` | 16 | method | hidden | `eedit::ArticDefEdit::SetAltIsShape(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850b38` | 16 | method | hidden | `eedit::ArticDefEdit::SetDoPlayback(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850b48` | 56 | method | hidden | `eedit::ArticDefEdit::SetFontSizeAlt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850b80` | 60 | method | hidden | `eedit::ArticDefEdit::SetFontEfxAlt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850bbc` | 56 | method | hidden | `eedit::ArticDefEdit::SetX_Alt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850bf4` | 56 | method | hidden | `eedit::ArticDefEdit::SetY_Alt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850c2c` | 56 | method | hidden | `eedit::ArticDefEdit::SetShapeMain(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850c64` | 56 | method | hidden | `eedit::ArticDefEdit::SetShapeAlt(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850c9c` | 76 | method | hidden | `eedit::ArticDefEdit::SetStartTopNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850ce8` | 56 | method | hidden | `eedit::ArticDefEdit::SetStartTopNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850d20` | 76 | method | hidden | `eedit::ArticDefEdit::SetStartBottomNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850d6c` | 56 | method | hidden | `eedit::ArticDefEdit::SetStartBottomNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850da4` | 76 | method | hidden | `eedit::ArticDefEdit::SetDurationTopNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850df0` | 56 | method | hidden | `eedit::ArticDefEdit::SetDurationTopNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850e28` | 76 | method | hidden | `eedit::ArticDefEdit::SetDurationBottomNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850e74` | 56 | method | hidden | `eedit::ArticDefEdit::SetDurationBottomNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850eac` | 76 | method | hidden | `eedit::ArticDefEdit::SetAmpTopNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850ef8` | 56 | method | hidden | `eedit::ArticDefEdit::SetAmpTopNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850f30` | 76 | method | hidden | `eedit::ArticDefEdit::SetAmpBottomNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850f7c` | 56 | method | hidden | `eedit::ArticDefEdit::SetAmpBottomNote(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850fb4` | 16 | method | hidden | `eedit::ArticDefEdit::SetAutoStack(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850fc4` | 16 | method | hidden | `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100850fd4` | 128 | method | hidden | `eedit::ArticDefEdit::SetSlurInteractionMode(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x100851054` | 56 | method | hidden | `eedit::ArticDefEdit::SetDistanceFromStemEnd(eedit::ArticDefEdit&, MarkupElement const&)` |
| `0x10085108c` | 3,972 | method | hidden | `eedit::ArticDefEdit::CreateMarkupMap()` |
| `0x100852010` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(eedit::ArticDefEdit&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(eedit::ArticDefEdit&, MarkupElement const&)>>>::~map()` |
| `0x100852038` | 384 | method | hidden | `eedit::ArticDefEdit::CreateArticulation(MarkupElement const&, void*)` |
| `0x1008521b8` | 68 | method | hidden | `ArticDefBase::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1008521fc` | 2,820 | method | hidden | `ArticDefBase::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100852d00` | 168 | method | hidden | `eedit::ArticDefEdit::ClearStackFlagForNonStackingCenteredArtics_25_6()` |
| `0x100852da8` | 536 | method | hidden | `eedit::ArticDefEdit::FixOffsetForArticsPlacedUnderEntry_25_6()` |
| `0x100852fc0` | 140 | method | hidden | `eedit::ArticDefEdit::MakeDefVertPlacementDynamic_25_6()` |
| `0x10085304c` | 192 | method | hidden | `eedit::ArticDefEdit::ConvertAboveNoteArtics_26_1()` |
| `0x10085310c` | 208 | method | hidden | `eedit::ArticDefEdit::ConvertAboveNoteArtic_26_1()` |
| `0x1008531dc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100853224` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100853250` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__tree_node<std::__1::__value_type<FinString, ArticCopyMode>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticCopyMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticCopyMode>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1008532f4` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticCopyMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticCopyMode>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100853670` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ArticCopyMode>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ArticCopyMode>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticCopyMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticCopyMode>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1008536dc` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ArticCopyMode>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ArticCopyMode>, void*>>>>::~unique_ptr()` |
| `0x100853720` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__tree_node<std::__1::__value_type<FinString, ArticCopyMode>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticCopyMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticCopyMode>>>::find<FinString>(FinString const&) const` |
| `0x100853a78` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100853af8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__tree_node<std::__1::__value_type<FinString, ArticVertPosMode>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticVertPosMode>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100853b9c` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticVertPosMode>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100853f18` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ArticVertPosMode>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ArticVertPosMode>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticVertPosMode>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100853f84` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ArticVertPosMode>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ArticVertPosMode>, void*>>>>::~unique_ptr()` |
| `0x100853fc8` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__tree_node<std::__1::__value_type<FinString, ArticVertPosMode>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticVertPosMode>>>::find<FinString>(FinString const&) const` |
| `0x100854320` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__tree_node<std::__1::__value_type<FinString, ArticSlurInteractionMode>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticSlurInteractionMode>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1008543c4` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticSlurInteractionMode>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100854740` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ArticSlurInteractionMode>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ArticSlurInteractionMode>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticSlurInteractionMode>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1008547ac` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ArticSlurInteractionMode>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ArticSlurInteractionMode>, void*>>>>::~unique_ptr()` |
| `0x1008547f0` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__tree_node<std::__1::__value_type<FinString, ArticSlurInteractionMode>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticSlurInteractionMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticSlurInteractionMode>>>::find<FinString>(FinString const&) const` |
| `0x100854b48` | 1,488 | static initializer | file-local | `__GLOBAL__sub_I_ArticDefMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102873f51` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 4 functions (`ArticCopyModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::CreateMarkupMap`, …) |  |
| `0x102b93940` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleArticulationFonts` | used only by code in this file | 2 functions (`IsFinaleArticulationFont`, `__GLOBAL__sub_I_ArticDefMarkup.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b93958` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticCopyModeNone` | used only by code in this file | 3 functions (`ArticCopyModeMarkup::CreateMarkupMap`, `ArticCopyModeMarkup::GetMarkupTextFromArticCopyMode`, …) | zero-filled |
| `0x102b93978` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticCopyModeHorizontal` | used only by code in this file | 3 functions (`ArticCopyModeMarkup::CreateMarkupMap`, `ArticCopyModeMarkup::GetMarkupTextFromArticCopyMode`, …) | zero-filled |
| `0x102b93998` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticCopyModeBoth` | used only by code in this file | 3 functions (`ArticCopyModeMarkup::CreateMarkupMap`, `ArticCopyModeMarkup::GetMarkupTextFromArticCopyMode`, …) | zero-filled |
| `0x102b939b8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticVertPosModeNoteSide` | used only by code in this file | 3 functions (`ArticVertPosModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode`, …) | zero-filled |
| `0x102b939d8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticVertPosModeStemSide` | used only by code in this file | 3 functions (`ArticVertPosModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode`, …) | zero-filled |
| `0x102b939f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticVertPosModeAboveEntry` | used only by code in this file | 3 functions (`ArticVertPosModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode`, …) | zero-filled |
| `0x102b93a18` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticVertPosModeBelowEntry` | used only by code in this file | 3 functions (`ArticVertPosModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode`, …) | zero-filled |
| `0x102b93a38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticVertPosModeAutoNoteStem` | used only by code in this file | 3 functions (`ArticVertPosModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode`, …) | zero-filled |
| `0x102b93a58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticVertPosModeAlwaysOnStem` | used only by code in this file | 3 functions (`ArticVertPosModeMarkup::CreateMarkupMap`, `ArticVertPosModeMarkup::GetMarkupTextFromArticVertPosMode`, …) | zero-filled |
| `0x102b93a78` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticSlurInteractionModeNone` | used only by code in this file | 3 functions (`ArticSlurInteractionModeMarkup::CreateMarkupMap`, `ArticSlurInteractionModeMarkup::GetMarkupTextFromArticSlurInteractionMode`, …) | zero-filled |
| `0x102b93a98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticSlurInteractionModeInside` | used only by code in this file | 3 functions (`ArticSlurInteractionModeMarkup::CreateMarkupMap`, `ArticSlurInteractionModeMarkup::GetMarkupTextFromArticSlurInteractionMode`, …) | zero-filled |
| `0x102b93ab8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArticSlurInteractionModeAvoid` | used only by code in this file | 3 functions (`ArticSlurInteractionModeMarkup::CreateMarkupMap`, `ArticSlurInteractionModeMarkup::GetMarkupTextFromArticSlurInteractionMode`, …) | zero-filled |
| `0x102bc5770` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ArticDefTags::instance` | used by code in this file only | 1 function (`ArticDefTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5778` | ≤ 24 | `__DATA,__common` | static member | hidden | `ArticCopyModeMarkup::m_markupMap` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::SetCopyMode`, `__GLOBAL__sub_I_ArticDefMarkup.cpp`) | zero-filled |
| `0x102bc5790` | ≤ 48 | `__DATA,__common` | static member | hidden | `ArticCopyModeMarkup::m_markupEnumReader` | most functions of `ArticCopyModeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `eedit::ArticDefEdit::SetCopyMode`, …) | zero-filled |
| `0x102bc57c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ArticVertPosModeMarkup::m_markupMap` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::SetAutoVertPosMode`, `__GLOBAL__sub_I_ArticDefMarkup.cpp`) | zero-filled |
| `0x102bc57d8` | ≤ 48 | `__DATA,__common` | static member | hidden | `ArticVertPosModeMarkup::m_markupEnumReader` | most functions of `ArticVertPosModeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `eedit::ArticDefEdit::SetAutoVertPosMode`, …) | zero-filled |
| `0x102bc5808` | ≤ 24 | `__DATA,__common` | static member | hidden | `ArticSlurInteractionModeMarkup::m_markupMap` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::SetSlurInteractionMode`, `__GLOBAL__sub_I_ArticDefMarkup.cpp`) | zero-filled |
| `0x102bc5820` | ≤ 48 | `__DATA,__common` | static member | hidden | `ArticSlurInteractionModeMarkup::m_markupEnumReader` | most functions of `ArticSlurInteractionModeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `eedit::ArticDefEdit::SetSlurInteractionMode`, …) | zero-filled |
| `0x102bc5850` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `eedit::ArticDefEdit::markupReader` | lies between data placed in this file (other evidence, “most functions of `eedit::ArticDefEdit` are here”, pointed to range 582) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `eedit::ArticDefEdit::CreateArticulation`, …) | zero-filled |
| `0x102bc5898` | ≤ 24 | `__DATA,__common` | static member | hidden | `eedit::ArticDefEdit::m_markupMap` | used by code in this file only | 2 functions (`eedit::ArticDefEdit::GetArticDefSetterFromTag`, `__GLOBAL__sub_I_ArticDefMarkup.cpp`) | zero-filled |
