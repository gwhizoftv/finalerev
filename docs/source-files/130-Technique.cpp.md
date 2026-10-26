# Technique.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 130 of 635 · previous: [SMRTROTS.CPP](129-SMRTROTS.CPP.md) · next: [DrawFinView.cpp](131-DrawFinView.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10024b7dc` |
| End (exclusive) | `0x10024d808` |
| Bytes | 8,236 |
| Functions | 60 (60 names) |
| Static initializer | `__GLOBAL__sub_I_Technique.cpp` at `0x10024d7cc`, 60 bytes |
| Types | static initializer 1, constructor 11, destructor 4, method 41, operator 2, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 60 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 58, file-local 2 |
| Main owners | `humanplayback::TechniqueDefinition` 27, `humanplayback::TechniqueContext` 16, `FC_HPTechnique_Data` 9, `HPTechniqueName` 3, `HPTechniqueFilter` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 60, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 171 exact, plus at most 32 more |
| Exception tables | 10 (932 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10024b7dc` | 108 | constructor | hidden | `humanplayback::TechniqueDefinition::TechniqueDefinition()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b848` | 4 | constructor | hidden | `humanplayback::TechniqueDefinition::TechniqueDefinition()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b84c` | 120 | constructor | hidden | `humanplayback::TechniqueDefinition::TechniqueDefinition(humanplayback::TechniqueDefinition const&)` | none (constructor) | 1. `humanplayback::TechniqueDefinition const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b8c4` | 4 | constructor | hidden | `humanplayback::TechniqueDefinition::TechniqueDefinition(humanplayback::TechniqueDefinition const&)` | none (constructor) | 1. `humanplayback::TechniqueDefinition const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b8c8` | 64 | destructor | hidden | `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b908` | 64 | destructor | hidden | `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b948` | 84 | operator | hidden | `humanplayback::TechniqueDefinition::operator=(humanplayback::TechniqueDefinition const&)` | — | 1. `humanplayback::TechniqueDefinition const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b99c` | 64 | method | hidden | `humanplayback::TechniqueDefinition::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b9dc` | 1,448 | method | hidden | `humanplayback::TechniqueDefinition::save(TiXmlElement&) const` | — | 1. `TiXmlElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024bf84` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024c020` | 12 | method | hidden | `humanplayback::TechniqueDefinition::isEnabled() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c02c` | 1,352 | method | hidden | `humanplayback::TechniqueDefinition::load(TiXmlNode const&)` | — | 1. `TiXmlNode const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c574` | 104 | method | hidden | `humanplayback::TechniqueDefinition::setName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c5dc` | 20 | method | hidden | `humanplayback::TechniqueDefinition::setEnabled(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c5f0` | 368 | method | hidden | `humanplayback::TechniqueDefinition::queryTypeIDFromKey(TiXmlNode const&, short&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `TiXmlNode const&`<br>2. `short&`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>4. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c760` | 80 | method | hidden | `humanplayback::TechniqueDefinition::getInstrumentTypeWeight()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c7b0` | 1,208 | method | hidden | `humanplayback::TechniqueDefinition::getUniversalProperties() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024cc68` | 552 | method | hidden | `humanplayback::TechniqueDefinition::matchThisUniversalInstrument(UniversalInstrumentProperty const*, short) const` | — | 1. `UniversalInstrumentProperty const*`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024ce90` | 16 | method | hidden | `humanplayback::TechniqueDefinition::isCustom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024cea0` | 20 | method | hidden | `humanplayback::TechniqueDefinition::isSoloOrSection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024ceb4` | 320 | method | hidden | `humanplayback::TechniqueDefinition::isPrioritaryOverThisTechnique(humanplayback::TechniqueDefinition*)` | — | 1. `humanplayback::TechniqueDefinition*` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024cff4` | 64 | method | hidden | `humanplayback::TechniqueDefinition::hasControllers() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d034` | 88 | method | hidden | `humanplayback::TechniqueDefinition::hasControllerOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d08c` | 20 | method | hidden | `humanplayback::TechniqueDefinition::hasChannelChange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d0a0` | 312 | method | hidden | `humanplayback::TechniqueDefinition::getTechniqueDynamicApproach(short*) const` | — | 1. `short*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1d8` | 8 | method | hidden | `humanplayback::TechniqueDefinition::setName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1e0` | 12 | method | hidden | `humanplayback::TechniqueDefinition::getName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1ec` | 8 | method | hidden | `humanplayback::TechniqueDefinition::setExtraFilterString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1f4` | 76 | constructor | hidden | `humanplayback::TechniqueContext::TechniqueContext()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d240` | 48 | destructor | hidden | `humanplayback::TechniqueContext::~TechniqueContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d270` | 48 | destructor | hidden | `humanplayback::TechniqueContext::~TechniqueContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d2a0` | 32 | method | hidden | `humanplayback::TechniqueContext::reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d2c0` | 132 | method | hidden | `humanplayback::TechniqueContext::cleanUpTechniqueIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d344` | 384 | method | hidden | `humanplayback::TechniqueContext::getTechniqueDefIDfromBit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d4c4` | 8 | method | hidden | `humanplayback::TechniqueContext::getCurrentTechniqueDefID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d4cc` | 16 | method | hidden | `humanplayback::TechniqueContext::halfToneTrillIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d4dc` | 16 | method | hidden | `humanplayback::TechniqueContext::wholeToneTrillIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d4ec` | 16 | method | hidden | `humanplayback::TechniqueContext::tremoloIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d4fc` | 16 | method | hidden | `humanplayback::TechniqueContext::tremoloTriggeredIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d50c` | 16 | method | hidden | `humanplayback::TechniqueContext::fluttertongueIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d51c` | 16 | method | hidden | `humanplayback::TechniqueContext::percussionRollIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d52c` | 16 | method | hidden | `humanplayback::TechniqueContext::doitAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d53c` | 16 | method | hidden | `humanplayback::TechniqueContext::legatoAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d54c` | 44 | method | hidden | `humanplayback::TechniqueContext::compare(humanplayback::TechniqueContext const&)` | — | 1. `humanplayback::TechniqueContext const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d578` | 12 | constructor | hidden | `FC_HPTechnique_Data::FC_HPTechnique_Data()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d584` | 28 | constructor | hidden | `FC_HPTechnique_Data::FC_HPTechnique_Data(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5a0` | 44 | method | hidden | `FC_HPTechnique_Data::Load(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5cc` | 28 | operator | hidden | `FC_HPTechnique_Data::operator=(FC_HPTechnique_Data const&)` | — | 1. `FC_HPTechnique_Data const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5e8` | 20 | method | hidden | `FC_HPTechnique_Data::Save(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5fc` | 92 | method | hidden | `FC_HPTechnique_Data::SaveTechniqueData(humanplayback::TechniqueDefinition const&, unsigned short)` | — | 1. `humanplayback::TechniqueDefinition const&` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d658` | 108 | method | hidden | `FC_HPTechnique_Data::ClearTechniqueData(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d6c4` | 12 | method | hidden | `FC_HPTechnique_Data::GetEnabled() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d6d0` | 20 | method | hidden | `FC_HPTechnique_Data::SetEnabled(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d6e4` | 96 | constructor | hidden | `HPTechniqueName::HPTechniqueName(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d744` | 4 | constructor | hidden | `HPTechniqueName::HPTechniqueName(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d748` | 16 | method | hidden | `HPTechniqueName::SaveHPTechniqueName(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d758` | 96 | constructor | hidden | `HPTechniqueFilter::HPTechniqueFilter(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d7b8` | 4 | constructor | hidden | `HPTechniqueFilter::HPTechniqueFilter(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d7bc` | 16 | method | hidden | `HPTechniqueFilter::SaveHPTechniqueFilter(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d7cc` | 60 | static initializer | file-local | `__GLOBAL__sub_I_Technique.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:130` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b882` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::TechniqueDefinition` | most functions of `humanplayback::TechniqueDefinition` are here |  | `N13humanplayback19TechniqueDefinitionE` |
| `0x10285b8a9` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::TechniqueContext` | most functions of `humanplayback::TechniqueContext` are here |  | `N13humanplayback16TechniqueContextE` |
| `0x1028db128` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::TechniqueDefinition` | used by code in this file only | 4 functions (`humanplayback::TechniqueDefinition::TechniqueDefinition`, `humanplayback::TechniqueDefinition::TechniqueDefinition`, …) | 1 group, 2 slots; see Classes |
| `0x1028db148` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::TechniqueContext` | used by code in this file only | 3 functions (`humanplayback::TechniqueContext::TechniqueContext`, `humanplayback::TechniqueContext::~TechniqueContext`, …) | 1 group, 2 slots; see Classes |
| `0x1028db168` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::TechniqueDefinition` | most functions of `humanplayback::TechniqueDefinition` are here |  | no base |
| `0x1028db178` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::TechniqueContext` | most functions of `humanplayback::TechniqueContext` are here |  | no base |
| `0x1029e9c28` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Technique.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::TechniqueDefinition`

Vtable `0x1028db128`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | [130](130-Technique.cpp.md) |
| 0 (0) | 1 | function `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | [130](130-Technique.cpp.md) |

</details>
### `humanplayback::TechniqueContext`

Vtable `0x1028db148`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::TechniqueContext::~TechniqueContext()` | [130](130-Technique.cpp.md) |
| 0 (0) | 1 | function `humanplayback::TechniqueContext::~TechniqueContext()` | [130](130-Technique.cpp.md) |

</details>
