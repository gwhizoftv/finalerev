# MeasNumbIndivPosMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 387 of 635 · previous: [BankInfoMarkup.cpp](386-BankInfoMarkup.cpp.md) · next: [edbDocList.cpp](388-edbDocList.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006857b4` |
| End (exclusive) | `0x100687b78` |
| Bytes | 9,156 |
| Functions | 53 (53 names) |
| Static initializer | `__GLOBAL__sub_I_MeasNumbIndivPosMarkup.cpp` at `0x1006879b0`, 456 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 22, operator 2, qualified function 3, C++ function 2, template instantiation 2, library 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 53 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 45, file-local 8 |
| Main owners | `MeasNumbIndivPos` 14, `humanplayback::HP_DataFetcher_Shape` 6, `BestOctaveCalculator` 6, `FinVector<OctaveVariance>` 6, `std::__1` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 49, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 1, function-local static 5, guard variable 2, qualified variable 4, static member 3, typeinfo 4, typeinfo name 4, vtable 3 |
| Data bytes | 329 exact, plus at most 321 more |
| Exception tables | 14 (632 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006857b4` | 212 | constructor | hidden | `humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685888` | 4 | constructor | hidden | `humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068588c` | 116 | method | hidden | `humanplayback::HP_DataFetcher_Shape::LoadGraphicsPath(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685900` | 528 | method | hidden | `humanplayback::HP_DataFetcher_Shape::ShapeIncludesSymbol(unsigned short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685b10` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685b50` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685b90` | 132 | qualified function | hidden | `FCRangeCheck::TransposeToBestOctaveWithUUID(boost::uuids::uuid, short, MeasRange const&)` | — | 1. `boost::uuids::uuid` (layout: [uuid](record-layouts.md#layout-uuid))<br>2. `short`<br>3. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685c14` | 12 | C++ function | hidden | `GetAutoTransposeToRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685c20` | 12 | C++ function | hidden | `SetAutoTransposeToRange(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685c2c` | 184 | method | hidden | `BestOctaveCalculator::AddMIDINote(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685ce4` | 132 | operator | hidden | `FinVector<OctaveVariance>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685d68` | 192 | method | hidden | `BestOctaveCalculator::GetBestOctave() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685e28` | 132 | operator | hidden | `FinVector<OctaveVariance>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685eac` | 96 | qualified function | hidden | `FCRangeCheck::TransposeToBestOctaveWithID(int, short, MeasRange const&)` | — | 1. `int`<br>2. `short`<br>3. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685f0c` | 912 | qualified function | hidden | `FCRangeCheck::TransposeToBestOctave(FCInstrumentData const*, short, MeasRange const&)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `short`<br>3. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068629c` | 80 | destructor | hidden | `BestOctaveCalculator::~BestOctaveCalculator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006862ec` | 112 | constructor | hidden | `BestOctaveCalculator::BestOctaveCalculator(int, int)` | none (constructor) | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068635c` | 88 | method | hidden | `BestOctaveCalculator::InitOctaveVariants()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006863b4` | 64 | destructor | hidden | `FinVector<OctaveVariance>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006863f4` | 80 | destructor | hidden | `BestOctaveCalculator::~BestOctaveCalculator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686444` | 64 | destructor | hidden | `FinVector<OctaveVariance>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686484` | 12 | template instantiation | hidden | `FinVector<OctaveVariance>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686490` | 44 | library | hidden | `std::__1::vector<OctaveVariance, std::__1::allocator<OctaveVariance>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006864bc` | 272 | library | hidden | `std::__1::vector<OctaveVariance, std::__1::allocator<OctaveVariance>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006865cc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100686614` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100686640` | 240 | template instantiation | hidden | `FinVector<OctaveVariance>::AddItem(OctaveVariance const&)` | — | 1. `OctaveVariance const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686730` | 516 | constructor | hidden | `MeasNumbIndivPosTags::MeasNumbIndivPosTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686934` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006869d0` | 80 | method | hidden | `MeasNumbIndivPosTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686a20` | 200 | method | hidden | `ForceHideMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686ae8` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100686b10` | 76 | method | hidden | `ForceHideMarkup::GetMarkupTextFromForceHide(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686b5c` | 216 | method | hidden | `MeasNumbIndivPos::LoadMask(MeasNumbIndivPos&, short, short, short, short)` | — | 1. `MeasNumbIndivPos&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686c34` | 108 | method | hidden | `MeasNumbIndivPos::GetMeasNumbIndivPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686ca0` | 52 | method | hidden | `MeasNumbIndivPos::SetRegion(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686cd4` | 60 | method | hidden | `MeasNumbIndivPos::SetX1add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686d10` | 60 | method | hidden | `MeasNumbIndivPos::SetY1add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686d4c` | 60 | method | hidden | `MeasNumbIndivPos::SetX2add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686d88` | 132 | method | hidden | `MeasNumbIndivPos::SetForceHide(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e0c` | 44 | method | hidden | `MeasNumbIndivPos::SetUseEncl(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e38` | 44 | method | hidden | `MeasNumbIndivPos::SetIsAltNum(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e64` | 12 | method | hidden | `MeasNumbIndivPos::SetEncl(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | — | 1. `MeasNumbIndivPos&`<br>2. `MeasNumbIndivPos&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e70` | 780 | method | hidden | `MeasNumbIndivPos::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068717c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006871a4` | 580 | method | hidden | `MeasNumbIndivPos::CreateMeasNumbIndivPos(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006873e8` | 156 | method | hidden | `MeasNumbIndivPos::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100687484` | 848 | method | hidden | `MeasNumbIndivPos::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006877d4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100687854` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006878f8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100687964` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006879b0` | 456 | static initializer | file-local | `__GLOBAL__sub_I_MeasNumbIndivPosMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:387` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cc1f` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HP_DataFetcher_Shape` | most functions of `humanplayback::HP_DataFetcher_Shape` are here |  | `N13humanplayback20HP_DataFetcher_ShapeE` |
| `0x10286cc47` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HP_DataFetcher_Shape_Base` | lies between data placed in this file |  | `N13humanplayback25HP_DataFetcher_Shape_BaseE` |
| `0x10286cc74` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BestOctaveCalculator` | most functions of `BestOctaveCalculator` are here |  | `20BestOctaveCalculator` |
| `0x10286cc8b` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<OctaveVariance>` | most functions of `FinVector<OctaveVariance>` are here |  | `9FinVectorI14OctaveVarianceE` |
| `0x10286cca8` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`ForceHideMarkup::CreateMarkupMap`, `MeasNumbIndivPos::CreateMarkupMap`) |  |
| `0x1028f8610` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::HP_DataFetcher_Shape` | used by code in this file only | 3 functions (`humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape`, `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape`, …) | 1 group, 4 slots; see Classes |
| `0x1028f8640` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HP_DataFetcher_Shape_Base` | lies between data placed in this file |  | no base |
| `0x1028f8650` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HP_DataFetcher_Shape` | most functions of `humanplayback::HP_DataFetcher_Shape` are here |  | single base: `humanplayback::HP_DataFetcher_Shape_Base` (public) |
| `0x1028f8668` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BestOctaveCalculator` | used by code in this file only | 4 functions (`FCRangeCheck::TransposeToBestOctave`, `BestOctaveCalculator::~BestOctaveCalculator`, …) | 1 group, 2 slots; see Classes |
| `0x1028f8688` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BestOctaveCalculator` | most functions of `BestOctaveCalculator` are here |  | no base |
| `0x1028f8698` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<OctaveVariance>` | used by code in this file only | 6 functions (`FCRangeCheck::TransposeToBestOctave`, `BestOctaveCalculator::~BestOctaveCalculator`, …) | 1 group, 3 slots; see Classes |
| `0x1028f86c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<OctaveVariance>` | most functions of `FinVector<OctaveVariance>` are here |  | no base |
| `0x102959190` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `gAutoTransposeToRange` | used only by code in this file | 4 functions (`FCRangeCheck::TransposeToBestOctaveWithUUID`, `GetAutoTransposeToRange`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959194` | ≤ 12 | `__DATA,__data` | function-local static | hidden | `FinVector<OctaveVariance>::operator[](int)::dummy` | static in `FinVector<OctaveVariance>::operator[](int)` | 1 function (`FinVector<OctaveVariance>::operator[]`): write 8 at +0x0 |  |
| `0x1029591a0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<OctaveVariance>::operator[](int)::dummy` | static in `FinVector<OctaveVariance>::operator[](int)` | 1 function (`FinVector<OctaveVariance>::operator[]`) |  |
| `0x1029591a8` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<OctaveVariance>::operator[](int) const::dummy` | static in `FinVector<OctaveVariance>::operator[](int) const` | 1 function (`FinVector<OctaveVariance>::operator[]`): write 8 at +0x0 |  |
| `0x1029591b0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<OctaveVariance>::operator[](int) const::dummy` | static in `FinVector<OctaveVariance>::operator[](int) const` | 1 function (`FinVector<OctaveVariance>::operator[]`) |  |
| `0x1029591b8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasNumbIndivPos::loadMask` | used by code in this file only | 2 functions (`MeasNumbIndivPos::CreateMeasNumbIndivPos`, `MeasNumbIndivPos::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `MeasNumbIndivPos::LoadMask(MeasNumbIndivPos&, short, short, short, short)` |
| `0x102b7e1f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ForceHideNormal` | used only by code in this file | 3 functions (`ForceHideMarkup::CreateMarkupMap`, `ForceHideMarkup::GetMarkupTextFromForceHide`, …) | zero-filled |
| `0x102b7e218` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ForceHideHide` | used only by code in this file | 3 functions (`ForceHideMarkup::CreateMarkupMap`, `ForceHideMarkup::GetMarkupTextFromForceHide`, …) | zero-filled |
| `0x102b7e238` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ForceHideForce` | used only by code in this file | 3 functions (`ForceHideMarkup::CreateMarkupMap`, `ForceHideMarkup::GetMarkupTextFromForceHide`, …) | zero-filled |
| `0x102bc37f0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MeasNumbIndivPosTags::instance` | used by code in this file only | 1 function (`MeasNumbIndivPosTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc37f8` | ≤ 24 | `__DATA,__common` | static member | hidden | `ForceHideMarkup::m_markupMap` | used by code in this file only | 2 functions (`MeasNumbIndivPos::SetForceHide`, `__GLOBAL__sub_I_MeasNumbIndivPosMarkup.cpp`) | zero-filled |
| `0x102bc3810` | ≤ 48 | `__DATA,__common` | static member | hidden | `ForceHideMarkup::m_markupEnumReader` | most functions of `ForceHideMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `MeasNumbIndivPos::SetForceHide`, …) | zero-filled |
| `0x102bc3840` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MeasNumbIndivPos::markupReader` | lies between data placed in this file (other evidence, “most functions of `MeasNumbIndivPos` are here”, pointed to range 442) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MeasNumbIndivPos::CreateMeasNumbIndivPos`, …) | zero-filled |
| `0x102bc3888` | ≤ 24 | `__DATA,__common` | static member | hidden | `MeasNumbIndivPos::m_markupMap` | used by code in this file only | 2 functions (`MeasNumbIndivPos::GetMeasNumbIndivPosSetterFromTag`, `__GLOBAL__sub_I_MeasNumbIndivPosMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::HP_DataFetcher_Shape`

Vtable `0x1028f8610`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `humanplayback::HP_DataFetcher_Shape_Base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |
| 0 (0) | 1 | function `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |
| 0 (0) | 2 | function `humanplayback::HP_DataFetcher_Shape::LoadGraphicsPath(short)` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |
| 0 (0) | 3 | function `humanplayback::HP_DataFetcher_Shape::ShapeIncludesSymbol(unsigned short, short, bool)` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |

</details>
### `BestOctaveCalculator`

Vtable `0x1028f8668`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BestOctaveCalculator::~BestOctaveCalculator()` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |
| 0 (0) | 1 | function `BestOctaveCalculator::~BestOctaveCalculator()` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |

</details>
### `FinVector<OctaveVariance>`

Vtable `0x1028f8698`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<OctaveVariance>::~FinVector()` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |
| 0 (0) | 1 | function `FinVector<OctaveVariance>::~FinVector()` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<OctaveVariance>::SetSize(int)` | [387](387-MeasNumbIndivPosMarkup.cpp.md) |

</details>
