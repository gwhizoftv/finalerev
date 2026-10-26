# MarkupElement.cpp

[Index](../SOURCE-FILES.md) · range 518 of 635 · previous: [altnotoptionspage.cpp](517-altnotoptionspage.cpp.md) · next: [ResourceStringHolder.cpp](519-ResourceStringHolder.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100874100` |
| End (exclusive) | `0x100878c24` |
| Bytes | 19,236 |
| Functions | 126 (126 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupElement.cpp` at `0x10087859c`, 1,672 bytes |
| Types | static initializer 1, constructor 9, method 89, operator 1, library 26 |
| Linkage | hidden 115, file-local 11 |
| Main owners | `MarkupElement` 89, `XmlAttribute` 10, `std::__1` 7, `std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>` 7, `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 53 objects: file-local static 20, function-local static 27, qualified variable 2, static member 4 |
| Data bytes | 0 exact, plus at most 1,034 more |
| Exception tables | 37 (1,036 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100874100` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10087419c` | 116 | constructor | hidden | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100874210` | 4 | constructor | hidden | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100874214` | 116 | constructor | hidden | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, char const*)` |
| `0x100874288` | 4 | constructor | hidden | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, char const*)` |
| `0x10087428c` | 212 | constructor | hidden | `XmlAttribute::XmlAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` |
| `0x100874360` | 116 | constructor | hidden | `XmlAttribute::XmlAttribute(char const*, char const*)` |
| `0x1008743d4` | 4 | constructor | hidden | `XmlAttribute::XmlAttribute(char const*, char const*)` |
| `0x1008743d8` | 224 | method | hidden | `XmlAttribute::AppendAttributeString(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1008744b8` | 260 | method | hidden | `XmlAttribute::GetIntValue() const` |
| `0x1008745bc` | 516 | method | hidden | `XmlAttribute::ParseVersionAttribute(unsigned short&, unsigned short&) const` |
| `0x1008747c0` | 276 | constructor | hidden | `MarkupElement::MarkupElement(MarkupElement const&)` |
| `0x1008748d4` | 4 | constructor | hidden | `MarkupElement::MarkupElement(MarkupElement const&)` |
| `0x1008748d8` | 152 | operator | hidden | `MarkupElement::operator=(MarkupElement const&)` |
| `0x100874970` | 600 | method | hidden | `MarkupElement::CreateAttributeSetterMap()` |
| `0x100874bc8` | 16 | method | hidden | `MarkupElement::SetIndex(int, bool)` |
| `0x100874bd8` | 16 | method | hidden | `MarkupElement::SetNumber(int, bool)` |
| `0x100874be8` | 16 | method | hidden | `MarkupElement::SetCmper(int, bool)` |
| `0x100874bf8` | 16 | method | hidden | `MarkupElement::SetCmper1(int, bool)` |
| `0x100874c08` | 16 | method | hidden | `MarkupElement::SetCmper2(int, bool)` |
| `0x100874c18` | 20 | method | hidden | `MarkupElement::SetPartID(int, bool)` |
| `0x100874c2c` | 16 | method | hidden | `MarkupElement::SetEntnum(int, bool)` |
| `0x100874c3c` | 16 | method | hidden | `MarkupElement::SetPrev(int, bool)` |
| `0x100874c4c` | 16 | method | hidden | `MarkupElement::SetNext(int, bool)` |
| `0x100874c5c` | 16 | method | hidden | `MarkupElement::SetInci(int, bool)` |
| `0x100874c6c` | 16 | method | hidden | `MarkupElement::SetId(int, bool)` |
| `0x100874c7c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (MarkupElement::*)(int, bool)>>>::~map()` |
| `0x100874ca4` | 3,108 | method | hidden | `MarkupElement::CreateAttributeGetterVec()` |
| `0x1008758c8` | 8 | method | hidden | `MarkupElement::GetIndex() const` |
| `0x1008758d0` | 8 | method | hidden | `MarkupElement::GetNumber() const` |
| `0x1008758d8` | 8 | method | hidden | `MarkupElement::GetCmper() const` |
| `0x1008758e0` | 8 | method | hidden | `MarkupElement::GetCmper1() const` |
| `0x1008758e8` | 8 | method | hidden | `MarkupElement::GetCmper2() const` |
| `0x1008758f0` | 8 | method | hidden | `MarkupElement::GetEntnum() const` |
| `0x1008758f8` | 8 | method | hidden | `MarkupElement::GetPrev() const` |
| `0x100875900` | 8 | method | hidden | `MarkupElement::GetNext() const` |
| `0x100875908` | 8 | method | hidden | `MarkupElement::GetInci() const` |
| `0x100875910` | 8 | method | hidden | `MarkupElement::GetId() const` |
| `0x100875918` | 8 | method | hidden | `MarkupElement::GetRawPartID() const` |
| `0x100875920` | 4 | library | file-local | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>>::~vector()` |
| `0x100875924` | 240 | method | hidden | `MarkupElement::AppendAttributesString(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100875a14` | 520 | method | hidden | `MarkupElement::FindThenClearValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int&, bool&)` |
| `0x100875c1c` | 268 | method | hidden | `MarkupElement::GetAttributeFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int&) const` |
| `0x100875d28` | 180 | method | hidden | `MarkupElement::SetAttributeFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int, bool)` |
| `0x100875ddc` | 232 | method | hidden | `MarkupElement::GetFourbyteContent(bool) const` |
| `0x100875ec4` | 68 | method | hidden | `MarkupElement::GetStartTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100875f08` | 272 | method | hidden | `MarkupElement::GetOpenBracketWithAttributes(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100876018` | 212 | method | hidden | `MarkupElement::GetEndTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, bool) const` |
| `0x1008760ec` | 68 | method | hidden | `MarkupElement::GetEmptyTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100876130` | 536 | method | hidden | `MarkupElement::AddAttribute(XmlAttribute const&)` |
| `0x100876348` | 276 | library | file-local | `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::push_back(XmlAttribute const&)` |
| `0x10087645c` | 392 | method | hidden | `MarkupElement::GetStringForStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1008765e4` | 12 | method | hidden | `MarkupElement::AddEntNumAndInci(int, short)` |
| `0x1008765f0` | 8 | method | hidden | `MarkupElement::AddEntNum(int)` |
| `0x1008765f8` | 20 | method | hidden | `MarkupElement::AddChildElement(MarkupElement&)` |
| `0x10087660c` | 252 | library | file-local | `std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::push_back(MarkupElement const&)` |
| `0x100876708` | 92 | method | hidden | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100876764` | 108 | method | hidden | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` |
| `0x1008767d0` | 108 | method | hidden | `MarkupElement::AddChildElementUnsigned(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` |
| `0x10087683c` | 92 | method | hidden | `MarkupElement::SetContentUnsigned(unsigned int)` |
| `0x100876898` | 116 | method | hidden | `MarkupElement::AddChildElementFloat(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, float)` |
| `0x10087690c` | 88 | method | hidden | `MarkupElement::SetContentFloat(float)` |
| `0x100876964` | 116 | method | hidden | `MarkupElement::AddChildElementDouble(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, double)` |
| `0x1008769d8` | 88 | method | hidden | `MarkupElement::SetContentDouble(double)` |
| `0x100876a30` | 12 | method | hidden | `MarkupElement::AddChildElementIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` |
| `0x100876a3c` | 12 | method | hidden | `MarkupElement::AddChildElementUnsignedIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` |
| `0x100876a48` | 16 | method | hidden | `MarkupElement::AddChildElementFloatIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, float)` |
| `0x100876a58` | 16 | method | hidden | `MarkupElement::AddChildElementDoubleIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, double)` |
| `0x100876a68` | 128 | method | hidden | `MarkupElement::AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100876ae8` | 296 | method | hidden | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinString const&)` |
| `0x100876c10` | 24 | method | hidden | `MarkupElement::AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinString const&)` |
| `0x100876c28` | 84 | method | hidden | `MarkupElement::AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinUString const&)` |
| `0x100876c7c` | 160 | method | hidden | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinUString const&)` |
| `0x100876d1c` | 108 | method | hidden | `MarkupElement::AddChildElementOffInPart(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100876d88` | 28 | method | hidden | `MarkupElement::AddChildElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinString const&, int)` |
| `0x100876da4` | 12 | method | hidden | `MarkupElement::AddChildElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int, int)` |
| `0x100876db0` | 12 | method | hidden | `MarkupElement::AddChildElementUnsignedIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int, unsigned int)` |
| `0x100876dbc` | 20 | method | hidden | `MarkupElement::AddChildElementFlagIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool)` |
| `0x100876dd0` | 40 | method | hidden | `MarkupElement::AddChildElementFlag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100876df8` | 8 | method | hidden | `MarkupElement::AddDetailNoInciID(unsigned short, unsigned short)` |
| `0x100876e00` | 12 | method | hidden | `MarkupElement::AddDetailID(unsigned short, unsigned short, short)` |
| `0x100876e0c` | 8 | method | hidden | `MarkupElement::AddOtherNoInciID(unsigned short)` |
| `0x100876e14` | 12 | method | hidden | `MarkupElement::AddOtherID(unsigned short, short)` |
| `0x100876e20` | 384 | method | hidden | `MarkupElement::GetAttributeValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100876fa0` | 400 | method | hidden | `MarkupElement::GetAttributeVersion(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned short&, unsigned short&) const` |
| `0x100877130` | 124 | method | hidden | `MarkupElement::AddPartID(short, bool)` |
| `0x1008771ac` | 8 | method | hidden | `MarkupElement::AddPrevAndNext(int, int)` |
| `0x1008771b4` | 16 | method | hidden | `MarkupElement::GetScoreOrPartID() const` |
| `0x1008771c4` | 200 | method | hidden | `MarkupElement::IsValidName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10087728c` | 60 | method | hidden | `MarkupElement::IsValidOther(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` |
| `0x1008772c8` | 88 | method | hidden | `MarkupElement::IsValidOtherNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` |
| `0x100877320` | 60 | method | hidden | `MarkupElement::IsValidEntryDetail(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10087735c` | 88 | method | hidden | `MarkupElement::IsValidEntryDetailNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1008773b4` | 52 | method | hidden | `MarkupElement::HasValidEntryNum() const` |
| `0x1008773e8` | 60 | method | hidden | `MarkupElement::IsValidDetail(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` |
| `0x100877424` | 104 | method | hidden | `MarkupElement::IsValidDetailNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` |
| `0x10087748c` | 132 | method | hidden | `MarkupElement::GetEncodedStringContent(TEXT_ENCODING) const` |
| `0x100877510` | 88 | method | hidden | `MarkupElement::GetUStringContent() const` |
| `0x100877568` | 228 | method | hidden | `MarkupElement::GetTwobyteContent(bool) const` |
| `0x10087764c` | 188 | method | hidden | `MarkupElement::GetUonebyteContent(bool) const` |
| `0x100877708` | 188 | method | hidden | `MarkupElement::GetUtwobyteContent(bool) const` |
| `0x1008777c4` | 188 | method | hidden | `MarkupElement::GetUfourbyteContent(bool) const` |
| `0x100877880` | 256 | method | hidden | `MarkupElement::GetFloatContent(bool) const` |
| `0x100877980` | 60 | method | hidden | `MarkupElement::GetDoubleContent() const` |
| `0x1008779bc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100877a04` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100877a30` | 136 | library | hidden | `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::vector(std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>> const&)` |
| `0x100877ab8` | 192 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<XmlAttribute*>::value, void>::type std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::__construct_at_end<XmlAttribute*>(XmlAttribute*, XmlAttribute*, unsigned long)` |
| `0x100877b78` | 128 | library | hidden | `std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::vector(std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>> const&)` |
| `0x100877bf8` | 80 | library | hidden | `std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::__vallocate(unsigned long)` |
| `0x100877c48` | 96 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MarkupElement*>::value, void>::type std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::__construct_at_end<MarkupElement*>(MarkupElement*, MarkupElement*, unsigned long)` |
| `0x100877ca8` | 444 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<XmlAttribute*>::value && is_constructible<XmlAttribute, std::__1::iterator_traits<XmlAttribute*>::reference>::value, void>::type std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::assign<XmlAttribute*>(XmlAttribute*, XmlAttribute*)` |
| `0x100877e64` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MarkupElement*>::value && is_constructible<MarkupElement, std::__1::iterator_traits<MarkupElement*>::reference>::value, void>::type std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::assign<MarkupElement*>(MarkupElement*, MarkupElement*)` |
| `0x100878004` | 108 | library | hidden | `std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::__vdeallocate()` |
| `0x100878070` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100878114` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100878180` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (MarkupElement::*)(int, bool)>, void*>>>>::~unique_ptr()` |
| `0x1008781cc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10087824c` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>&)` |
| `0x1008782c4` | 112 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<XmlAttribute>>::construct<XmlAttribute, XmlAttribute const&, void>(std::__1::allocator<XmlAttribute>&, XmlAttribute*, XmlAttribute const&)` |
| `0x100878334` | 144 | library | hidden | `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::__swap_out_circular_buffer(std::__1::__split_buffer<XmlAttribute, std::__1::allocator<XmlAttribute>&>&)` |
| `0x1008783c4` | 124 | library | hidden | `std::__1::__split_buffer<XmlAttribute, std::__1::allocator<XmlAttribute>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<XmlAttribute>&)` |
| `0x100878440` | 144 | library | hidden | `std::__1::vector<MarkupElement, std::__1::allocator<MarkupElement>>::__swap_out_circular_buffer(std::__1::__split_buffer<MarkupElement, std::__1::allocator<MarkupElement>&>&)` |
| `0x1008784d0` | 120 | library | hidden | `std::__1::__split_buffer<MarkupElement, std::__1::allocator<MarkupElement>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MarkupElement>&)` |
| `0x100878548` | 84 | library | hidden | `std::__1::__split_buffer<MarkupElement, std::__1::allocator<MarkupElement>&>::~__split_buffer()` |
| `0x10087859c` | 1,672 | static initializer | file-local | `__GLOBAL__sub_I_MarkupElement.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028744e0` | ≤ 1 | `__TEXT,__const` | qualified variable | hidden | `MarkupElement::kConstructForMarkup` | most functions of `MarkupElement` are here | 31 functions (`StaffStyle::CreateStaffStyle`, `METAKEYSIG::CreateMetaKeySig`, …) |  |
| `0x1028744e1` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::SetAttributeFromTag`) |  |
| `0x102b94480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b944a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b944b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b944c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b944d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b944e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b944f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b945a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b945b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b945c0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::OpenBracket` | used only by code in this file | 2 functions (`MarkupElement::GetOpenBracketWithAttributes`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b945d8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ClosedBracket` | used only by code in this file | 2 functions (`MarkupElement::GetStartTag`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b945f0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::Slash` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102b94608` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::Quote` | used only by code in this file | 2 functions (`XmlAttribute::AppendAttributeString`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b94620` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::Equals` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102b94638` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::EqualsQuote` | used only by code in this file | 2 functions (`XmlAttribute::AppendAttributeString`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b94650` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::SingleSpace` | used only by code in this file | 2 functions (`XmlAttribute::AppendAttributeString`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b94668` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LineBreak` | used only by code in this file | 2 functions (`MarkupElement::GetStringForStream`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b94680` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::OpenBracketSlash` | used only by code in this file | 2 functions (`MarkupElement::GetEndTag`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b94698` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ClosedBracketLineBreak` | used only by code in this file | 2 functions (`MarkupElement::GetEndTag`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b946b0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::SlashClosedBracketLineBreak` | used only by code in this file | 2 functions (`MarkupElement::GetEmptyTag`, `__GLOBAL__sub_I_MarkupElement.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b946c8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::EntNumAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b946e0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::InciAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b946f8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CmperAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b94710` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::Cmper1Attr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b94728` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::Cmper2Attr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b94740` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PartIDAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b94758` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::SharedAttr` | used only by code in this file | 2 functions (`MarkupElement::AddPartID`, `__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102b94770` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TrueAttr` | used only by code in this file | 2 functions (`MarkupElement::AddPartID`, `__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102b94788` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FalseAttr` | used only by code in this file | 2 functions (`MarkupElement::AddPartID`, `__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102b947a0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NextAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b947b8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PrevAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b947d0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::IdAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b947e8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::IndexAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b94800` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NumberAttr` | used only by code in this file | 3 functions (`MarkupElement::CreateAttributeSetterMap`, `MarkupElement::CreateAttributeGetterVec`, …) | zero-filled |
| `0x102b94818` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TypeAttr` | used only by code in this file | 3 functions (`MarkupElement::AppendAttributesString`, `MarkupElement::AddAttribute`, …): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b94830` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::OffInPartTag` | used only by code in this file | 2 functions (`MarkupElement::AddChildElementOffInPart`, `__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102bc5a30` | ≤ 8 | `__DATA,__common` | static member | hidden | `XmlAttribute::m_bLastValueOutOfRange` | used by code in this file only | 2 functions (`XmlAttribute::GetIntValue`, `MarkupElement::AddAttribute`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5a38` | ≤ 24 | `__DATA,__common` | static member | hidden | `MarkupElement::m_attributeSetterMap` | used by code in this file only | 2 functions (`MarkupElement::SetAttributeFromTag`, `__GLOBAL__sub_I_MarkupElement.cpp`) | zero-filled |
| `0x102bc5a50` | ≤ 24 | `__DATA,__common` | static member | hidden | `MarkupElement::m_attributeGetterVec` | used by code in this file only | 3 functions (`MarkupElement::AppendAttributesString`, `MarkupElement::GetAttributeFromTag`, …): read 16 at +0x0 | zero-filled |
| `0x102bc5a68` | ≤ 8 | `__DATA,__common` | static member | hidden | `MarkupElement::m_bLastValueOutOfRange` | used by code in this file only | 7 functions (`MarkupElement::FindThenClearValue`, `MarkupElement::GetFourbyteContent`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
