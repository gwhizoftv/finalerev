# MeasNumbIndivPosMarkup.cpp

[Index](../SOURCE-FILES.md) · range 387 of 635 · previous: [BankInfoMarkup.cpp](386-BankInfoMarkup.cpp.md) · next: [edbDocList.cpp](388-edbDocList.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006857b4` |
| End (exclusive) | `0x100687b78` |
| Bytes | 9,156 |
| Functions | 53 (53 names) |
| Static initializer | `__GLOBAL__sub_I_MeasNumbIndivPosMarkup.cpp` at `0x1006879b0`, 456 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 22, operator 2, qualified function 3, C++ function 2, template instantiation 2, library 11 |
| Linkage | hidden 45, file-local 8 |
| Main owners | `MeasNumbIndivPos` 14, `humanplayback::HP_DataFetcher_Shape` 6, `BestOctaveCalculator` 6, `FinVector<OctaveVariance>` 6, `std::__1` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006857b4` | 212 | constructor | hidden | `humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape()` |
| `0x100685888` | 4 | constructor | hidden | `humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape()` |
| `0x10068588c` | 116 | method | hidden | `humanplayback::HP_DataFetcher_Shape::LoadGraphicsPath(short)` |
| `0x100685900` | 528 | method | hidden | `humanplayback::HP_DataFetcher_Shape::ShapeIncludesSymbol(unsigned short, short, bool)` |
| `0x100685b10` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` |
| `0x100685b50` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` |
| `0x100685b90` | 132 | qualified function | hidden | `FCRangeCheck::TransposeToBestOctaveWithUUID(boost::uuids::uuid, short, MeasRange const&)` |
| `0x100685c14` | 12 | C++ function | hidden | `GetAutoTransposeToRange()` |
| `0x100685c20` | 12 | C++ function | hidden | `SetAutoTransposeToRange(bool)` |
| `0x100685c2c` | 184 | method | hidden | `BestOctaveCalculator::AddMIDINote(short, short)` |
| `0x100685ce4` | 132 | operator | hidden | `FinVector<OctaveVariance>::operator[](int)` |
| `0x100685d68` | 192 | method | hidden | `BestOctaveCalculator::GetBestOctave() const` |
| `0x100685e28` | 132 | operator | hidden | `FinVector<OctaveVariance>::operator[](int) const` |
| `0x100685eac` | 96 | qualified function | hidden | `FCRangeCheck::TransposeToBestOctaveWithID(int, short, MeasRange const&)` |
| `0x100685f0c` | 912 | qualified function | hidden | `FCRangeCheck::TransposeToBestOctave(FCInstrumentData const*, short, MeasRange const&)` |
| `0x10068629c` | 80 | destructor | hidden | `BestOctaveCalculator::~BestOctaveCalculator()` |
| `0x1006862ec` | 112 | constructor | hidden | `BestOctaveCalculator::BestOctaveCalculator(int, int)` |
| `0x10068635c` | 88 | method | hidden | `BestOctaveCalculator::InitOctaveVariants()` |
| `0x1006863b4` | 64 | destructor | hidden | `FinVector<OctaveVariance>::~FinVector()` |
| `0x1006863f4` | 80 | destructor | hidden | `BestOctaveCalculator::~BestOctaveCalculator()` |
| `0x100686444` | 64 | destructor | hidden | `FinVector<OctaveVariance>::~FinVector()` |
| `0x100686484` | 12 | template instantiation | hidden | `FinVector<OctaveVariance>::SetSize(int)` |
| `0x100686490` | 44 | library | hidden | `std::__1::vector<OctaveVariance, std::__1::allocator<OctaveVariance>>::resize(unsigned long)` |
| `0x1006864bc` | 272 | library | hidden | `std::__1::vector<OctaveVariance, std::__1::allocator<OctaveVariance>>::__append(unsigned long)` |
| `0x1006865cc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100686614` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100686640` | 240 | template instantiation | hidden | `FinVector<OctaveVariance>::AddItem(OctaveVariance const&)` |
| `0x100686730` | 516 | constructor | hidden | `MeasNumbIndivPosTags::MeasNumbIndivPosTags()` |
| `0x100686934` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006869d0` | 80 | method | hidden | `MeasNumbIndivPosTags::GetInstance()` |
| `0x100686a20` | 200 | method | hidden | `ForceHideMarkup::CreateMarkupMap()` |
| `0x100686ae8` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x100686b10` | 76 | method | hidden | `ForceHideMarkup::GetMarkupTextFromForceHide(unsigned short, bool)` |
| `0x100686b5c` | 216 | method | hidden | `MeasNumbIndivPos::LoadMask(MeasNumbIndivPos&, short, short, short, short)` |
| `0x100686c34` | 108 | method | hidden | `MeasNumbIndivPos::GetMeasNumbIndivPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100686ca0` | 52 | method | hidden | `MeasNumbIndivPos::SetRegion(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686cd4` | 60 | method | hidden | `MeasNumbIndivPos::SetX1add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686d10` | 60 | method | hidden | `MeasNumbIndivPos::SetY1add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686d4c` | 60 | method | hidden | `MeasNumbIndivPos::SetX2add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686d88` | 132 | method | hidden | `MeasNumbIndivPos::SetForceHide(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686e0c` | 44 | method | hidden | `MeasNumbIndivPos::SetUseEncl(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686e38` | 44 | method | hidden | `MeasNumbIndivPos::SetIsAltNum(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686e64` | 12 | method | hidden | `MeasNumbIndivPos::SetEncl(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` |
| `0x100686e70` | 780 | method | hidden | `MeasNumbIndivPos::CreateMarkupMap()` |
| `0x10068717c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>>>::~map()` |
| `0x1006871a4` | 580 | method | hidden | `MeasNumbIndivPos::CreateMeasNumbIndivPos(MarkupElement const&, void*)` |
| `0x1006873e8` | 156 | method | hidden | `MeasNumbIndivPos::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100687484` | 848 | method | hidden | `MeasNumbIndivPos::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` |
| `0x1006877d4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100687854` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006878f8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100687964` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006879b0` | 456 | static initializer | file-local | `__GLOBAL__sub_I_MeasNumbIndivPosMarkup.cpp` |
