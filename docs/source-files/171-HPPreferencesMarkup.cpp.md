# HPPreferencesMarkup.cpp

[Index](../SOURCE-FILES.md) · range 171 of 635 · previous: [MetaKeySigMarkup.cpp](170-MetaKeySigMarkup.cpp.md) · next: [MetaTimeSigMarkup.cpp](172-MetaTimeSigMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100302404` |
| End (exclusive) | `0x10030afb8` |
| Bytes | 35,764 |
| Functions | 129 (131 names) |
| Static initializer | `__GLOBAL__sub_I_HPPreferencesMarkup.cpp` at `0x10030a8dc`, 1,756 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 68, operator 1, C++ function 5, C function 4, template instantiation 6, library 41 |
| Linkage | hidden 107, file-local 22 |
| Main owners | `FC_HPPref_Data` 39, `CLEFDEF` 18, (unqualified) 10, `std::__1` 5, `MarkupReaderForEnum` 5 |
| Cold parts at the end of the code | 14 (504 bytes) |
| Data placed here | 42 objects: file-local static 1, function-local static 22, qualified variable 2, static member 14, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 78 exact, plus at most 2,476 more |
| Exception tables | 54 (2,620 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100302404` | 1,452 | method | hidden | `edraw::StaffSystemInfo::DrawClefStack(short, int, int, bool, bool)` |
| `0x1003029b0` | 280 | C++ function | hidden | `GetTransposedClef(short, short, int, short*, StaffSpec const*, CLEFMODE*, short*, bool*, GFHOLD const*)` |
| `0x100302ac8` | 1,036 | C++ function | hidden | `GetCurrentClef(short, short, int, StaffSpec const*, short, MIDCLEFDATA*, CLEFMODE*, short*, bool*, GFHOLD const*)` |
| `0x100302ed4` | 152 | C++ function | hidden | `SortClefList(unsigned short, bool)` |
| `0x100302f6c` | 252 | C++ function | file-local | `DoGetTransposedClef(short, short, int, short*, StaffSpec const&, CLEFMODE*, short*, bool*, GFHOLD const*)` |
| `0x100303068` | 204 | C++ function | hidden | `GetClefAdjust(short, bool)` |
| `0x100303134` | 52 | method | hidden | `CLEFDEF::Load(short)` |
| `0x100303168` | 24 | method | hidden | `CLEFDEF::Save(short) const` |
| `0x100303180` | 260 | method | hidden | `CLEFDEF::SetToDefault(short)` |
| `0x100303284` | 332 | method | hidden | `CLEFDEF::SetToSMuFLDefault(short)` |
| `0x1003033d0` | 332 | method | hidden | `CLEFDEF::SetToLegacyDefault(short)` |
| `0x10030351c` | 868 | method | hidden | `CLEFDEF::CreateDefaultTabClefShape(short)` |
| `0x100303880` | 84 | method | hidden | `CLEFDEF::ReverseBytes()` |
| `0x1003038d4` | 356 | method | hidden | `CLEFDEF::ReadLibRecord(LIBFILE&)` |
| `0x100303a38` | 316 | method | hidden | `CLEFDEF::WriteLibRecord(LIBFILE&) const` |
| `0x100303b74` | 300 | method | hidden | `CLEFDEF::ReplaceShapes(short, short)` |
| `0x100303ca0` | 268 | method | hidden | `CLEFDEF::SearchShapes(short)` |
| `0x100303dac` | 300 | method | hidden | `CLEFDEF::ModifyShapes(short, short)` |
| `0x100303ed8` | 300 | method | hidden | `CLEFDEF::DeleteShapes(short)` |
| `0x100304004` | 172 | method | hidden | `CLEFDEF::LoadClefDefList(CLEFDEF*, int)` |
| `0x1003040b0` | 96 | method | hidden | `CLEFDEF::SaveClefDefList(CLEFDEF const*, int)` |
| `0x100304110` | 72 | operator | hidden | `CLEFDEF::operator=(CLEFDEF_PreFin2012b34 const&)` |
| `0x100304158` | 880 | method | hidden | `CLEFDEF::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1003044c8` | 820 | method | hidden | `CLEFDEF::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1003047fc` | 64 | destructor | hidden | `CLEFLIST::~CLEFLIST()`<br>also `FinVector<CLEFENUM>::~FinVector()` |
| `0x10030483c` | 64 | destructor | hidden | `CLEFLIST::~CLEFLIST()`<br>also `FinVector<CLEFENUM>::~FinVector()` |
| `0x10030487c` | 12 | template instantiation | hidden | `FinVector<CLEFENUM>::SetSize(int)` |
| `0x100304888` | 60 | library | hidden | `std::__1::vector<CLEFENUM, std::__1::allocator<CLEFENUM>>::resize(unsigned long)` |
| `0x1003048c4` | 448 | library | hidden | `std::__1::vector<CLEFENUM, std::__1::allocator<CLEFENUM>>::__append(unsigned long)` |
| `0x100304a84` | 120 | library | hidden | `std::__1::__split_buffer<CLEFENUM, std::__1::allocator<CLEFENUM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<CLEFENUM>&)` |
| `0x100304afc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100304b44` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100304b70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100304b80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100304b90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100304b98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100304ba0` | 1,720 | constructor | hidden | `HPPreferencesTags::HPPreferencesTags()` |
| `0x100305258` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1003052f4` | 80 | method | hidden | `HPPreferencesTags::GetInstance()` |
| `0x100305344` | 204 | method | hidden | `HP_IgnoreIncorpTypeMarkup::CreateMarkupMap()` |
| `0x100305410` | 40 | library | file-local | `std::__1::map<FinString, HP_IGNORE_INCORP_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_IGNORE_INCORP_TYPE>>>::~map()` |
| `0x100305438` | 328 | template instantiation | hidden | `HP_IGNORE_INCORP_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HP_IGNORE_INCORP_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_IGNORE_INCORP_TYPE>>>, HP_IGNORE_INCORP_TYPE, FinString>(std::__1::map<FinString, HP_IGNORE_INCORP_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_IGNORE_INCORP_TYPE>>> const&, HP_IGNORE_INCORP_TYPE const&, FinString const&)` |
| `0x100305580` | 76 | method | hidden | `HP_IgnoreIncorpTypeMarkup::GetMarkupTextFromHP_IgnoreIncorpType(HP_IGNORE_INCORP_TYPE)` |
| `0x1003055cc` | 376 | method | hidden | `HP_DynamApproachTypeMarkup::CreateMarkupMap()` |
| `0x100305744` | 40 | library | file-local | `std::__1::map<FinString, HP_DYNAM_APPROACH_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_DYNAM_APPROACH_TYPE>>>::~map()` |
| `0x10030576c` | 328 | template instantiation | hidden | `HP_DYNAM_APPROACH_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HP_DYNAM_APPROACH_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_DYNAM_APPROACH_TYPE>>>, HP_DYNAM_APPROACH_TYPE, FinString>(std::__1::map<FinString, HP_DYNAM_APPROACH_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_DYNAM_APPROACH_TYPE>>> const&, HP_DYNAM_APPROACH_TYPE const&, FinString const&)` |
| `0x1003058b4` | 136 | method | hidden | `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType(HP_DYNAM_APPROACH_TYPE)` |
| `0x10030593c` | 204 | method | hidden | `HP_HairpinTypeMarkup::CreateMarkupMap()` |
| `0x100305a08` | 40 | library | file-local | `std::__1::map<FinString, HP_HAIRPIN_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_HAIRPIN_TYPE>>>::~map()` |
| `0x100305a30` | 328 | template instantiation | hidden | `HP_HAIRPIN_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HP_HAIRPIN_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_HAIRPIN_TYPE>>>, HP_HAIRPIN_TYPE, FinString>(std::__1::map<FinString, HP_HAIRPIN_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_HAIRPIN_TYPE>>> const&, HP_HAIRPIN_TYPE const&, FinString const&)` |
| `0x100305b78` | 76 | method | hidden | `HP_HairpinTypeMarkup::GetMarkupTextFromHP_HairpinType(HP_HAIRPIN_TYPE)` |
| `0x100305bc4` | 248 | method | hidden | `HP_CurveTypeMarkup::CreateMarkupMap()` |
| `0x100305cbc` | 40 | library | file-local | `std::__1::map<FinString, HP_CURVE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_CURVE_TYPE>>>::~map()` |
| `0x100305ce4` | 328 | template instantiation | hidden | `HP_CURVE_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HP_CURVE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_CURVE_TYPE>>>, HP_CURVE_TYPE, FinString>(std::__1::map<FinString, HP_CURVE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_CURVE_TYPE>>> const&, HP_CURVE_TYPE const&, FinString const&)` |
| `0x100305e2c` | 100 | method | hidden | `HP_CurveTypeMarkup::GetMarkupTextFromHP_CurveType(HP_CURVE_TYPE)` |
| `0x100305e90` | 248 | method | hidden | `HP_GlissTypeMarkup::CreateMarkupMap()` |
| `0x100305f88` | 40 | library | file-local | `std::__1::map<FinString, HP_GLISS_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_GLISS_TYPE>>>::~map()` |
| `0x100305fb0` | 328 | template instantiation | hidden | `HP_GLISS_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HP_GLISS_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_GLISS_TYPE>>>, HP_GLISS_TYPE, FinString>(std::__1::map<FinString, HP_GLISS_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HP_GLISS_TYPE>>> const&, HP_GLISS_TYPE const&, FinString const&)` |
| `0x1003060f8` | 100 | method | hidden | `HP_GlissTypeMarkup::GetMarkupTextFromHP_GlissType(HP_GLISS_TYPE)` |
| `0x10030615c` | 68 | method | hidden | `FC_HPPref_Data::GetHPPreferencesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1003061a0` | 56 | method | hidden | `FC_HPPref_Data::SetHpVersion(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003061d8` | 116 | method | hidden | `FC_HPPref_Data::SetVolumeType(FC_HPPref_Data&, MarkupElement const&)` |
| `0x10030624c` | 116 | method | hidden | `FC_HPPref_Data::SetVelocityType(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003062c0` | 116 | method | hidden | `FC_HPPref_Data::SetTempoType(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306334` | 116 | method | hidden | `FC_HPPref_Data::SetStartStopType(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003063a8` | 112 | method | hidden | `FC_HPPref_Data::SetContinuousDynamicApproach(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306418` | 44 | method | hidden | `FC_HPPref_Data::SetPitchBendRange(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306444` | 44 | method | hidden | `FC_HPPref_Data::SetMidiAnticipation(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306470` | 44 | method | hidden | `FC_HPPref_Data::SetGPOVelocityBaseAttack(FC_HPPref_Data&, MarkupElement const&)` |
| `0x10030649c` | 8 | method | hidden | `FC_HPPref_Data::SetOptimizeVelocityForGarritan(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064a4` | 8 | method | hidden | `FC_HPPref_Data::SetAutomaticDiminuendo(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064ac` | 8 | method | hidden | `FC_HPPref_Data::SetHumanizeRollsAndTrills(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064b4` | 8 | method | hidden | `FC_HPPref_Data::SetShakesUsePitchBend(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064bc` | 8 | method | hidden | `FC_HPPref_Data::SetGPOEnhancedJazzTonguing(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064c4` | 8 | method | hidden | `FC_HPPref_Data::SetGPOEnhancedPercRollsUsingCC(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064cc` | 8 | method | hidden | `FC_HPPref_Data::SetGPOEnhancedStringWindTrillsUsingCC(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064d4` | 8 | method | hidden | `FC_HPPref_Data::SetGPOApplySpecialsToKontakt2(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064dc` | 8 | method | hidden | `FC_HPPref_Data::SetKeepTimingSafe(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064e4` | 8 | method | hidden | `FC_HPPref_Data::SetGarritanSoloStringsOptimize(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064ec` | 8 | method | hidden | `FC_HPPref_Data::SetDelayGliss(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064f4` | 8 | method | hidden | `FC_HPPref_Data::SetRitardandoBeforeFermata(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003064fc` | 8 | method | hidden | `FC_HPPref_Data::SetGarritanSoloStringsAutoVibrato(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306504` | 8 | method | hidden | `FC_HPPref_Data::SetSetAttachedToFile(FC_HPPref_Data&, MarkupElement const&)` |
| `0x10030650c` | 8 | method | hidden | `FC_HPPref_Data::SetThisPrefsSetIsLocked(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306514` | 116 | method | hidden | `FC_HPPref_Data::SetHairpinType(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306588` | 116 | method | hidden | `FC_HPPref_Data::SetHairpinCurve(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003065fc` | 116 | method | hidden | `FC_HPPref_Data::SetGlissType(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306670` | 116 | method | hidden | `FC_HPPref_Data::SetGlissCurve(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003066e4` | 44 | method | hidden | `FC_HPPref_Data::SetAutoExpressionEmphasis(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306710` | 44 | method | hidden | `FC_HPPref_Data::SetHairpinPairEmphasis(FC_HPPref_Data&, MarkupElement const&)` |
| `0x10030673c` | 44 | method | hidden | `FC_HPPref_Data::SetVolumeBaseValue(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306768` | 44 | method | hidden | `FC_HPPref_Data::SetTrillCentiSpeed(FC_HPPref_Data&, MarkupElement const&)` |
| `0x100306794` | 44 | method | hidden | `FC_HPPref_Data::SetTremoloCentiSpeed(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003067c0` | 44 | method | hidden | `FC_HPPref_Data::SetFermataMinCentiDura(FC_HPPref_Data&, MarkupElement const&)` |
| `0x1003067ec` | 2,964 | method | hidden | `FC_HPPref_Data::CreateMarkupMap()` |
| `0x100307380` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FC_HPPref_Data&, MarkupElement const&)>>>::~map()` |
| `0x1003073a8` | 284 | method | hidden | `FC_HPPref_Data::CreateHPPreferences(MarkupElement const&, void*)` |
| `0x1003074c4` | 80 | method | hidden | `FC_HPPref_Data::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100307514` | 2,340 | method | hidden | `FC_HPPref_Data::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100307e38` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100307edc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100308258` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1003082c4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, void*>>>>::~unique_ptr()` |
| `0x100308308` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_IGNORE_INCORP_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x100308660` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1003086e0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100308784` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100308b00` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100308b6c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, void*>>>>::~unique_ptr()` |
| `0x100308bb0` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_DYNAM_APPROACH_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x100308f08` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100308fac` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100309328` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100309394` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, void*>>>>::~unique_ptr()` |
| `0x1003093d8` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_HAIRPIN_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x100309730` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_CURVE_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_CURVE_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1003097d4` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_CURVE_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100309b50` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_CURVE_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_CURVE_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_CURVE_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100309bbc` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_CURVE_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_CURVE_TYPE>, void*>>>>::~unique_ptr()` |
| `0x100309c00` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_CURVE_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_CURVE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_CURVE_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x100309f58` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_GLISS_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_GLISS_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100309ffc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_GLISS_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10030a378` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_GLISS_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_GLISS_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_GLISS_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10030a3e4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HP_GLISS_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HP_GLISS_TYPE>, void*>>>>::~unique_ptr()` |
| `0x10030a428` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, HP_GLISS_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HP_GLISS_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HP_GLISS_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x10030a780` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10030a824` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10030a890` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_HPPref_Data&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10030a8dc` | 1,756 | static initializer | file-local | `__GLOBAL__sub_I_HPPreferencesMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0cf50` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawClefStack(short, int, int, bool, bool) (.cold.1)`<br>part of `0x100302404` |
| `0x100b0cf74` | 36 | cold clone | file-local | `GetCurrentClef(short, short, int, StaffSpec const*, short, MIDCLEFDATA*, CLEFMODE*, short*, bool*, GFHOLD const*) (.cold.1)`<br>part of `0x100302ac8` |
| `0x100b0cf98` | 36 | cold clone | file-local | `GetClefAdjust(short, bool) (.cold.1)`<br>part of `0x100303068` |
| `0x100b0cfbc` | 36 | cold clone | file-local | `CLEFDEF::SetToDefault(short) (.cold.1)`<br>part of `0x100303180` |
| `0x100b0cfe0` | 36 | cold clone | file-local | `CLEFDEF::SetToDefault(short) (.cold.2)`<br>part of `0x100303180` |
| `0x100b0d004` | 36 | cold clone | file-local | `CLEFDEF::ReplaceShapes(short, short) (.cold.1)`<br>part of `0x100303b74` |
| `0x100b0d028` | 36 | cold clone | file-local | `CLEFDEF::ReplaceShapes(short, short) (.cold.2)`<br>part of `0x100303b74` |
| `0x100b0d04c` | 36 | cold clone | file-local | `CLEFDEF::SearchShapes(short) (.cold.1)`<br>part of `0x100303ca0` |
| `0x100b0d070` | 36 | cold clone | file-local | `CLEFDEF::ModifyShapes(short, short) (.cold.1)`<br>part of `0x100303dac` |
| `0x100b0d094` | 36 | cold clone | file-local | `CLEFDEF::ModifyShapes(short, short) (.cold.2)`<br>part of `0x100303dac` |
| `0x100b0d0b8` | 36 | cold clone | file-local | `CLEFDEF::DeleteShapes(short) (.cold.1)`<br>part of `0x100303ed8` |
| `0x100b0d0dc` | 36 | cold clone | file-local | `CLEFDEF::DeleteShapes(short) (.cold.2)`<br>part of `0x100303ed8` |
| `0x100b0d100` | 36 | cold clone | file-local | `CLEFDEF::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x100304158` |
| `0x100b0d124` | 36 | cold clone | file-local | `CLEFDEF::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1003044c8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ec66` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<CLEFENUM>` | most functions of `FinVector<CLEFENUM>` are here |  | `9FinVectorI8CLEFENUME` |
| `0x1028e1588` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<CLEFENUM>` | virtual functions of `FinVector<CLEFENUM>` are in this file | 5 functions (`SortClefList`, `CLEFLIST::~CLEFLIST`, …) | 1 group, 3 slots; see Classes |
| `0x1028e15b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<CLEFENUM>` | most functions of `FinVector<CLEFENUM>` are here |  | no base |
| `0x10295518c` | ≤ 432 | `__DATA,__data` | static member | hidden | `CLEFDEF::s_kStdClefChart` | most functions of `CLEFDEF` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `CLEFDEF::SetToLegacyDefault`) |  |
| `0x10295533c` | ≤ 432 | `__DATA,__data` | static member | hidden | `CLEFDEF::s_kSonataStdClefChart` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`) |  |
| `0x1029554ec` | ≤ 436 | `__DATA,__data` | static member | hidden | `CLEFDEF::s_kSMuFLStdClefChart` | used by code in this file only | 1 function (`CLEFDEF::SetToSMuFLDefault`) |  |
| `0x1029ed240` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPPreferencesMarkup.cpp`) | zero-filled |
| `0x1029ed260` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_IgnoreUser` | used only by code in this file | 3 functions (`HP_IgnoreIncorpTypeMarkup::CreateMarkupMap`, `HP_IgnoreIncorpTypeMarkup::GetMarkupTextFromHP_IgnoreIncorpType`, …) | zero-filled |
| `0x1029ed280` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_IncorporateUser` | used only by code in this file | 3 functions (`HP_IgnoreIncorpTypeMarkup::CreateMarkupMap`, `HP_IgnoreIncorpTypeMarkup::GetMarkupTextFromHP_IgnoreIncorpType`, …) | zero-filled |
| `0x1029ed2a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_NoHP` | used only by code in this file | 3 functions (`HP_IgnoreIncorpTypeMarkup::CreateMarkupMap`, `HP_IgnoreIncorpTypeMarkup::GetMarkupTextFromHP_IgnoreIncorpType`, …) | zero-filled |
| `0x1029ed2c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachUndefined` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed2e0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachAuto` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed300` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachVolVel` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed320` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachMod` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed340` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachExpVel` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed360` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachVel` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed380` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_DynApproachExp` | used only by code in this file | 3 functions (`HP_DynamApproachTypeMarkup::CreateMarkupMap`, `HP_DynamApproachTypeMarkup::GetMarkupTextFromHP_DynamApproachType`, …) | zero-filled |
| `0x1029ed3a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_HairpinAuto` | used only by code in this file | 3 functions (`HP_HairpinTypeMarkup::CreateMarkupMap`, `HP_HairpinTypeMarkup::GetMarkupTextFromHP_HairpinType`, …) | zero-filled |
| `0x1029ed3c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_HairpinVelocity` | used only by code in this file | 3 functions (`HP_HairpinTypeMarkup::CreateMarkupMap`, `HP_HairpinTypeMarkup::GetMarkupTextFromHP_HairpinType`, …) | zero-filled |
| `0x1029ed3e0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_HairpinContDynam` | used only by code in this file | 3 functions (`HP_HairpinTypeMarkup::CreateMarkupMap`, `HP_HairpinTypeMarkup::GetMarkupTextFromHP_HairpinType`, …) | zero-filled |
| `0x1029ed400` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_CurveAuto` | used only by code in this file | 3 functions (`HP_CurveTypeMarkup::CreateMarkupMap`, `HP_CurveTypeMarkup::GetMarkupTextFromHP_CurveType`, …) | zero-filled |
| `0x1029ed420` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_CurveCubic` | used only by code in this file | 3 functions (`HP_CurveTypeMarkup::CreateMarkupMap`, `HP_CurveTypeMarkup::GetMarkupTextFromHP_CurveType`, …) | zero-filled |
| `0x1029ed440` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_CurveQuadratic` | used only by code in this file | 3 functions (`HP_CurveTypeMarkup::CreateMarkupMap`, `HP_CurveTypeMarkup::GetMarkupTextFromHP_CurveType`, …) | zero-filled |
| `0x1029ed460` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_CurveLinear` | used only by code in this file | 3 functions (`HP_CurveTypeMarkup::CreateMarkupMap`, `HP_CurveTypeMarkup::GetMarkupTextFromHP_CurveType`, …) | zero-filled |
| `0x1029ed480` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_GlissAuto` | used only by code in this file | 3 functions (`HP_GlissTypeMarkup::CreateMarkupMap`, `HP_GlissTypeMarkup::GetMarkupTextFromHP_GlissType`, …) | zero-filled |
| `0x1029ed4a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_GlissPitchBend` | used only by code in this file | 3 functions (`HP_GlissTypeMarkup::CreateMarkupMap`, `HP_GlissTypeMarkup::GetMarkupTextFromHP_GlissType`, …) | zero-filled |
| `0x1029ed4c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_GlissChromatic` | used only by code in this file | 3 functions (`HP_GlissTypeMarkup::CreateMarkupMap`, `HP_GlissTypeMarkup::GetMarkupTextFromHP_GlissType`, …) | zero-filled |
| `0x1029ed4e0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HP_GlissDiatonic` | used only by code in this file | 3 functions (`HP_GlissTypeMarkup::CreateMarkupMap`, `HP_GlissTypeMarkup::GetMarkupTextFromHP_GlissType`, …) | zero-filled |
| `0x1029ed500` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundHpVersion` | used only by code in this file | 2 functions (`FC_HPPref_Data::SetHpVersion`, `FC_HPPref_Data::CreateHPPreferences`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbeaf0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `HPPreferencesTags::instance` | used by code in this file only | 1 function (`HPPreferencesTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbeaf8` | ≤ 24 | `__DATA,__common` | static member | hidden | `HP_IgnoreIncorpTypeMarkup::m_markupMap` | used by code in this file only | 5 functions (`FC_HPPref_Data::SetVolumeType`, `FC_HPPref_Data::SetVelocityType`, …) | zero-filled |
| `0x102bbeb10` | ≤ 48 | `__DATA,__common` | static member | hidden | `HP_IgnoreIncorpTypeMarkup::m_markupEnumReader` | most functions of `HP_IgnoreIncorpTypeMarkup` are here | 6 functions (`FC_HPPref_Data::SetVolumeType`, `FC_HPPref_Data::SetVelocityType`, …) | zero-filled |
| `0x102bbeb40` | ≤ 24 | `__DATA,__common` | static member | hidden | `HP_DynamApproachTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`FC_HPPref_Data::SetContinuousDynamicApproach`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`) | zero-filled |
| `0x102bbeb58` | ≤ 48 | `__DATA,__common` | static member | hidden | `HP_DynamApproachTypeMarkup::m_markupEnumReader` | most functions of `HP_DynamApproachTypeMarkup` are here | 3 functions (`FC_HPPref_Data::SetContinuousDynamicApproach`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`, …) | zero-filled |
| `0x102bbeb88` | ≤ 24 | `__DATA,__common` | static member | hidden | `HP_HairpinTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`FC_HPPref_Data::SetHairpinType`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`) | zero-filled |
| `0x102bbeba0` | ≤ 48 | `__DATA,__common` | static member | hidden | `HP_HairpinTypeMarkup::m_markupEnumReader` | most functions of `HP_HairpinTypeMarkup` are here | 3 functions (`FC_HPPref_Data::SetHairpinType`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`, …) | zero-filled |
| `0x102bbebd0` | ≤ 24 | `__DATA,__common` | static member | hidden | `HP_CurveTypeMarkup::m_markupMap` | used by code in this file only | 3 functions (`FC_HPPref_Data::SetHairpinCurve`, `FC_HPPref_Data::SetGlissCurve`, …) | zero-filled |
| `0x102bbebe8` | ≤ 48 | `__DATA,__common` | static member | hidden | `HP_CurveTypeMarkup::m_markupEnumReader` | most functions of `HP_CurveTypeMarkup` are here | 4 functions (`FC_HPPref_Data::SetHairpinCurve`, `FC_HPPref_Data::SetGlissCurve`, …) | zero-filled |
| `0x102bbec18` | ≤ 24 | `__DATA,__common` | static member | hidden | `HP_GlissTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`FC_HPPref_Data::SetGlissType`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`) | zero-filled |
| `0x102bbec30` | ≤ 48 | `__DATA,__common` | static member | hidden | `HP_GlissTypeMarkup::m_markupEnumReader` | most functions of `HP_GlissTypeMarkup` are here | 3 functions (`FC_HPPref_Data::SetGlissType`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`, …) | zero-filled |
| `0x102bbec60` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_HPPref_Data::markupReader` | most functions of `FC_HPPref_Data` are here | 3 functions (`FC_HPPref_Data::CreateHPPreferences`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`, …) | zero-filled |
| `0x102bbeca8` | ≤ 24 | `__DATA,__common` | static member | hidden | `FC_HPPref_Data::m_markupMap` | used by code in this file only | 2 functions (`FC_HPPref_Data::GetHPPreferencesSetterFromTag`, `__GLOBAL__sub_I_HPPreferencesMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<CLEFENUM>`

Vtable `0x1028e1588`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CLEFLIST::~CLEFLIST()` | [171](171-HPPreferencesMarkup.cpp.md) |
| 0 (0) | 1 | function `CLEFLIST::~CLEFLIST()` | [171](171-HPPreferencesMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<CLEFENUM>::SetSize(int)` | [171](171-HPPreferencesMarkup.cpp.md) |

</details>
