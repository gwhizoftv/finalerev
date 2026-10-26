# HPPreferences.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 206 of 635 · previous: [AudioClipDlg.cpp](205-AudioClipDlg.cpp.md) · next: [ExecShapeMarkup.cpp](207-ExecShapeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100372770` |
| End (exclusive) | `0x1003763bc` |
| Bytes | 15,436 |
| Functions | 127 (127 names) |
| Static initializer | `__GLOBAL__sub_I_HPPreferences.cpp` at `0x100376380`, 60 bytes |
| Types | static initializer 1, constructor 11, destructor 8, method 85, operator 3, template instantiation 8, library 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 125, [TinyXML](../THIRD-PARTY.md#tinyxml) 2 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 122, file-local 5 |
| Main owners | `FC_HPPref_Data` 37, `humanplayback::PreferencesRoot` 30, `humanplayback::Preferences` 26, `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>` 11, `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 127, return types for 20; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: file-local static 1, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 419 exact, plus at most 32 more |
| Exception tables | 25 (1,228 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100372770` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsOptimizeVelocityForGarritan() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037277c` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetOptimizeVelocityForGarritan(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037279c` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsAutomaticDimimuendo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727a8` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetAutomaticDimimuendo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727c8` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsHumanizeRollsAndTrills() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727d4` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetHumanizeRollsAndTrills(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003727f4` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsShakesUsePitchBend() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372800` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetShakesUsePitchBend(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372820` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsGPOEnhancedJazzTonguing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037282c` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetGPOEnhancedJazzTonguing(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037284c` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsGPOEnhancedPercRollsUsingCC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372858` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetGPOEnhancedPercRollsUsingCC(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372878` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsGPOEnhancedStringWindTrillsUsingCC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372884` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetGPOEnhancedStringWindTrillsUsingCC(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728a4` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsGPOApplySpecialsToKontakt2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728b0` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetGPOApplySpecialsToKontakt2(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728d0` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsTimingKeptSafe() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728dc` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetKeepTimingSafe(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003728fc` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsGarritanSoloStringsOptimize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372908` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetGarritanSoloStringsOptimize(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372928` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsDelayGliss() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372934` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetDelayGliss(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372954` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsRitardandoBeforeFermata() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372960` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetRitardandoBeforeFermata(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372980` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsGarritanSoloStringsAutoVibrato() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037298c` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetGarritanSoloStringsAutoVibrato(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729ac` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsAttachedToFile() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729b8` | 20 | method | hidden | `humanplayback::PreferencesRoot::SetAttachedToFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729cc` | 12 | method | hidden | `humanplayback::PreferencesRoot::IsLocked() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729d8` | 32 | method | hidden | `humanplayback::PreferencesRoot::SetLocked(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003729f8` | 152 | constructor | hidden | `humanplayback::Preferences::Preferences()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372a90` | 484 | method | hidden | `humanplayback::Preferences::resetToDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372c74` | 52 | destructor | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::~TreeStructure_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372ca8` | 4 | constructor | hidden | `humanplayback::Preferences::Preferences()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372cac` | 144 | constructor | hidden | `humanplayback::Preferences::Preferences(humanplayback::Preferences const&)` | none (constructor) | 1. `humanplayback::Preferences const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372d3c` | 4 | constructor | hidden | `humanplayback::Preferences::Preferences(humanplayback::Preferences const&)` | none (constructor) | 1. `humanplayback::Preferences const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372d40` | 76 | destructor | hidden | `humanplayback::Preferences::~Preferences()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372d8c` | 76 | destructor | hidden | `humanplayback::Preferences::~Preferences()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372dd8` | 108 | operator | hidden | `humanplayback::Preferences::operator=(humanplayback::Preferences const&)` | — | 1. `humanplayback::Preferences const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372e44` | 224 | operator | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::operator=(TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>> const&)` | — | 1. `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>> const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372f24` | 36 | method | hidden | `humanplayback::Preferences::getTechniqueCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372f48` | 8 | method | hidden | `humanplayback::Preferences::clearTechniques()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372f50` | 84 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372fa4` | 1,944 | method | hidden | `humanplayback::Preferences::save(TiXmlElement&) const` | — | 1. `TiXmlElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037373c` | 12 | method | hidden | `humanplayback::Preferences::getName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100373748` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003737e4` | 64 | method | hidden | `humanplayback::Preferences::getTechniqueLine(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100373824` | 2,144 | method | hidden | `humanplayback::Preferences::load(TiXmlNode const&)` | — | 1. `TiXmlNode const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374084` | 100 | method | hidden | `TiXmlElement::QueryStringAttribute(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | — | 1. `char const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1003740e8` | 104 | method | hidden | `humanplayback::Preferences::setName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374150` | 172 | method | hidden | `humanplayback::Preferences::appendTechnique(humanplayback::TechniqueDefinition const&)` | — | 1. `humanplayback::TechniqueDefinition const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003741fc` | 512 | method | hidden | `humanplayback::Preferences::SaveToDataBase() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003743fc` | 120 | method | hidden | `humanplayback::Preferences::DeleteAttachedRecords()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374474` | 76 | method | hidden | `FC_HPPref_Data::SaveHPPrefData(humanplayback::Preferences const&)` | — | 1. `humanplayback::Preferences const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003744c0` | 16 | method | hidden | `HPPrefName::SaveHPPrefName(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003744d0` | 492 | method | hidden | `humanplayback::Preferences::LoadFromDataBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003746bc` | 124 | method | hidden | `FC_HPPref_Data::LoadHPPrefData(humanplayback::Preferences&)` | — | 1. `humanplayback::Preferences&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374738` | 4 | constructor | hidden | `HPPrefName::HPPrefName(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037473c` | 8 | method | hidden | `humanplayback::Preferences::setName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374744` | 64 | method | hidden | `humanplayback::Preferences::getMutableTechniqueLine(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374784` | 4 | destructor | hidden | `TreeItem_Base<humanplayback::TechniqueDefinition>::~TreeItem_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374788` | 108 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::push_back(TreeItem_Base<humanplayback::TechniqueDefinition> const&)` | — | 1. `TreeItem_Base<humanplayback::TechniqueDefinition> const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003747f4` | 344 | method | hidden | `humanplayback::Preferences::findAllUniversalIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037494c` | 68 | method | hidden | `humanplayback::Preferences::getUniversalTechniqueIDfromLine(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374990` | 648 | method | hidden | `humanplayback::Preferences::getTechniqueCustomExpression(DynString const&, UniversalInstrumentProperty const*) const` | — | 1. `DynString const&`<br>2. `UniversalInstrumentProperty const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374c18` | 180 | method | hidden | `humanplayback::Preferences::getPitchOffsetFromTechnique(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ccc` | 8 | method | hidden | `humanplayback::Preferences::setPrefSetName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374cd4` | 16 | constructor | hidden | `FC_HPPref_Data::FC_HPPref_Data()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ce4` | 32 | constructor | hidden | `FC_HPPref_Data::FC_HPPref_Data(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d04` | 44 | operator | hidden | `FC_HPPref_Data::operator=(FC_HPPref_Data const&)` | — | 1. `FC_HPPref_Data const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d30` | 48 | method | hidden | `FC_HPPref_Data::LoadHPData(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d60` | 20 | method | hidden | `FC_HPPref_Data::SaveHPData(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d74` | 12 | method | hidden | `FC_HPPref_Data::GetOptimizeVelocityForGarritan() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d80` | 32 | method | hidden | `FC_HPPref_Data::SetOptimizeVelocityForGarritan(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374da0` | 12 | method | hidden | `FC_HPPref_Data::GetAutomaticDiminuendo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374dac` | 32 | method | hidden | `FC_HPPref_Data::SetAutomaticDiminuendo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374dcc` | 12 | method | hidden | `FC_HPPref_Data::GetHumanizeRollsAndTrills() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374dd8` | 32 | method | hidden | `FC_HPPref_Data::SetHumanizeRollsAndTrills(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374df8` | 12 | method | hidden | `FC_HPPref_Data::GetShakesUsePitchBend() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e04` | 32 | method | hidden | `FC_HPPref_Data::SetShakesUsePitchBend(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e24` | 12 | method | hidden | `FC_HPPref_Data::GetGPOEnhancedJazzTonguing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e30` | 32 | method | hidden | `FC_HPPref_Data::SetGPOEnhancedJazzTonguing(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e50` | 12 | method | hidden | `FC_HPPref_Data::GetGPOEnhancedPercRollsUsingCC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e5c` | 32 | method | hidden | `FC_HPPref_Data::SetGPOEnhancedPercRollsUsingCC(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e7c` | 12 | method | hidden | `FC_HPPref_Data::GetGPOEnhancedStringWindTrillsUsingCC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e88` | 32 | method | hidden | `FC_HPPref_Data::SetGPOEnhancedStringWindTrillsUsingCC(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ea8` | 12 | method | hidden | `FC_HPPref_Data::GetGPOApplySpecialsToKontakt2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374eb4` | 32 | method | hidden | `FC_HPPref_Data::SetGPOApplySpecialsToKontakt2(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ed4` | 12 | method | hidden | `FC_HPPref_Data::GetKeepTimingSafe() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ee0` | 32 | method | hidden | `FC_HPPref_Data::SetKeepTimingSafe(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f00` | 12 | method | hidden | `FC_HPPref_Data::GetGarritanSoloStringsOptimize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f0c` | 32 | method | hidden | `FC_HPPref_Data::SetGarritanSoloStringsOptimize(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f2c` | 12 | method | hidden | `FC_HPPref_Data::GetDelayGliss() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f38` | 32 | method | hidden | `FC_HPPref_Data::SetDelayGliss(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f58` | 12 | method | hidden | `FC_HPPref_Data::GetRitardandoBeforeFermata() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f64` | 32 | method | hidden | `FC_HPPref_Data::SetRitardandoBeforeFermata(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f84` | 12 | method | hidden | `FC_HPPref_Data::GetGarritanSoloStringsAutoVibrato() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f90` | 32 | method | hidden | `FC_HPPref_Data::SetGarritanSoloStringsAutoVibrato(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fb0` | 12 | method | hidden | `FC_HPPref_Data::GetAttachedToFile() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fbc` | 20 | method | hidden | `FC_HPPref_Data::SetAttachedToFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fd0` | 12 | method | hidden | `FC_HPPref_Data::GetLocked() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fdc` | 32 | method | hidden | `FC_HPPref_Data::SetLocked(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ffc` | 84 | constructor | hidden | `HPPrefName::HPPrefName(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375050` | 64 | destructor | hidden | `TiXmlDocument::~TiXmlDocument()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100375090` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003750d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100375104` | 52 | destructor | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::~TreeStructure_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375138` | 676 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::duplicateItem(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003753dc` | 200 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::getNumChildren(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003754a4` | 400 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::getUniqueName(unsigned long, UniversalString const&) const` | — | 1. `unsigned long`<br>2. `UniversalString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375634` | 864 | library | hidden | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::insert(std::__1::__wrap_iter<TreeItem_Base<humanplayback::TechniqueDefinition> const*>, TreeItem_Base<humanplayback::TechniqueDefinition> const&)` | — | 1. `std::__1::__wrap_iter<TreeItem_Base<humanplayback::TechniqueDefinition> const*>` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition))<br>2. `TreeItem_Base<humanplayback::TechniqueDefinition> const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100375994` | 144 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::getParentIDFromUniqueID(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375a24` | 240 | library | hidden | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::__move_range(TreeItem_Base<humanplayback::TechniqueDefinition>*, TreeItem_Base<humanplayback::TechniqueDefinition>*, TreeItem_Base<humanplayback::TechniqueDefinition>*)` | — | 1. `TreeItem_Base<humanplayback::TechniqueDefinition>*` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition))<br>2. `TreeItem_Base<humanplayback::TechniqueDefinition>*` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition))<br>3. `TreeItem_Base<humanplayback::TechniqueDefinition>*` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100375b14` | 224 | library | hidden | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::__swap_out_circular_buffer(std::__1::__split_buffer<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&>&, TreeItem_Base<humanplayback::TechniqueDefinition>*)` | — | 1. `std::__1::__split_buffer<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&>&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition))<br>2. `TreeItem_Base<humanplayback::TechniqueDefinition>*` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100375bf4` | 132 | constructor | hidden | `TreeItem_Base<humanplayback::TechniqueDefinition>::TreeItem_Base(TreeItem_Base<humanplayback::TechniqueDefinition> const&)` | none (constructor) | 1. `TreeItem_Base<humanplayback::TechniqueDefinition> const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375c78` | 20 | destructor | hidden | `TreeItem_Base<humanplayback::TechniqueDefinition>::~TreeItem_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375c8c` | 52 | template instantiation | hidden | `TreeItem_Base<humanplayback::TechniqueDefinition>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375cc0` | 124 | library | hidden | `std::__1::__split_buffer<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100375d3c` | 324 | constructor | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::TreeStructure_Base(TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>> const&)` | none (constructor) | 1. `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>> const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100375e80` | 148 | library | hidden | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100375f14` | 372 | library | hidden | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100376088` | 144 | library | hidden | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::__swap_out_circular_buffer(std::__1::__split_buffer<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&>&)` | — | 1. `std::__1::__split_buffer<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&>&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100376118` | 112 | template instantiation | hidden | `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::setRootContainer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100376188` | 276 | library | file-local | `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::push_back(TreeItem_Base<humanplayback::TechniqueDefinition> const&)` | — | 1. `TreeItem_Base<humanplayback::TechniqueDefinition> const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037629c` | 96 | constructor | hidden | `TreeItem_Base<humanplayback::TechniqueDefinition>::TreeItem_Base()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003762fc` | 132 | destructor | hidden | `TreeItem_Base<humanplayback::TechniqueDefinition>::~TreeItem_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100376380` | 60 | static initializer | file-local | `__GLOBAL__sub_I_HPPreferences.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:206` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861920` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::Preferences` | most functions of `humanplayback::Preferences` are here |  | `N13humanplayback11PreferencesE` |
| `0x10286193f` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::PreferencesRoot` | most functions of `humanplayback::PreferencesRoot` are here |  | `N13humanplayback15PreferencesRootE` |
| `0x102861962` | 81 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>` | most functions of `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>` are here |  | `18TreeStructure_BaseIN13humanplayback19TechniqueDefinitionE1` |
| `0x1028619b3` | 56 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TreeItem_Base<humanplayback::TechniqueDefinition>` | most functions of `TreeItem_Base<humanplayback::TechniqueDefinition>` are here |  | `13TreeItem_BaseIN13humanplayback19TechniqueDefinitionEE` |
| `0x1028e4938` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::PreferencesRoot` | used by code in this file only | 1 function (`humanplayback::Preferences::Preferences`) | 1 group, 2 slots; see Classes |
| `0x1028e4958` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::Preferences` | used by code in this file only | 4 functions (`humanplayback::Preferences::Preferences`, `humanplayback::Preferences::Preferences`, …) | 1 group, 2 slots; see Classes |
| `0x1028e4978` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::PreferencesRoot` | most functions of `humanplayback::PreferencesRoot` are here |  | no base |
| `0x1028e4988` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::Preferences` | most functions of `humanplayback::Preferences` are here |  | single base: `humanplayback::PreferencesRoot` (public) |
| `0x1028e49a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>` | used by code in this file only | 6 functions (`humanplayback::Preferences::Preferences`, `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::~TreeStructure_Base`, …) | 1 group, 3 slots; see Classes |
| `0x1028e49c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>` | most functions of `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>` are here |  | no base |
| `0x1028e49d8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TreeItem_Base<humanplayback::TechniqueDefinition>` | used by code in this file only | 3 functions (`TreeItem_Base<humanplayback::TechniqueDefinition>::TreeItem_Base`, `TreeItem_Base<humanplayback::TechniqueDefinition>::TreeItem_Base`, …) | 1 group, 3 slots; see Classes |
| `0x1028e4a00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TreeItem_Base<humanplayback::TechniqueDefinition>` | most functions of `TreeItem_Base<humanplayback::TechniqueDefinition>` are here |  | no base |
| `0x1029ef888` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPPreferences.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::PreferencesRoot`

Vtable `0x1028e4938`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `humanplayback::Preferences`

Vtable `0x1028e4958`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `humanplayback::PreferencesRoot` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::Preferences::~Preferences()` | [206](206-HPPreferences.cpp.md) |
| 0 (0) | 1 | function `humanplayback::Preferences::~Preferences()` | [206](206-HPPreferences.cpp.md) |

</details>
### `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>`

Vtable `0x1028e49a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::~TreeStructure_Base()` | [206](206-HPPreferences.cpp.md) |
| 0 (0) | 1 | function `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::~TreeStructure_Base()` | [206](206-HPPreferences.cpp.md) |
| 0 (0) | 2 | function `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::duplicateItem(unsigned long)` | [206](206-HPPreferences.cpp.md) |

</details>
### `TreeItem_Base<humanplayback::TechniqueDefinition>`

Vtable `0x1028e49d8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TreeItem_Base<humanplayback::TechniqueDefinition>::~TreeItem_Base()` | [206](206-HPPreferences.cpp.md) |
| 0 (0) | 1 | function `TreeItem_Base<humanplayback::TechniqueDefinition>::~TreeItem_Base()` | [206](206-HPPreferences.cpp.md) |
| 0 (0) | 2 | function `TreeItem_Base<humanplayback::TechniqueDefinition>::clear()` | [206](206-HPPreferences.cpp.md) |

</details>
