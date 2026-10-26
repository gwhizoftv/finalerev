# `MarkupElement`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 88, constructor 5, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 192 bytes (exact) | `std::vector<MarkupElement>` holds `SIZE_MAX / 192` |
| Polymorphic | yes: vtable `0x102912f60`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 94 in 5 file ranges | [518](../../../source-files/518-MarkupElement.cpp.md) (88), [553](../../../source-files/553-MarkupFileRead.cpp.md) (2), [622](../../../source-files/622-AugmentationDotOptions.cpp.md) (2), [91](../../../source-files/091-MetatoolOptions.cpp.md) (1), [371](../../../source-files/371-StaffGroupMarkup.cpp.md) (1) |
| Declared in the header | 94 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0037` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x0037` **slot** | observed accesses |
| `0x0040` | 4 | read 4×8 | 8 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×9 | 8 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0058` | 4 | read 4×15; write 4×5 | 17 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005c` | 1 | write 1×5 | 5 | `uint8_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0060` | 4 | read 4×1; write 4×1; write 16×2; write 32×3 | 7 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0064` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0068` | 4 | read 4×2; write 4×3 | 5 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 4 | read 4×2; write 4×1; write 8×2 | 5 | `int32_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 4 | read 4×2; write 4×1; write 16×2 | 5 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0074` | 4 | read 4×5; write 4×2 | 7 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0078` | 4 | read 4×3; write 4×3 | 6 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 4 | read 4×1; write 4×1; write 8×1; write 16×3 | 6 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 8 | read 4×1; write 4×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×3; read 16×3; write 32×3 | 6 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×2; read 16×4 | 2 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×1; write 8×1; write 16×3 | 4 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupElement::~MarkupElement()` | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) |
| 1 | function `MarkupElement::~MarkupElement()` | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b0458` | `MarkupElement::SetContent(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x100659748` | `MarkupElement::MarkupElement(char const*, int)` | constructor | none | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1008747c0` | `MarkupElement::MarkupElement(MarkupElement const&)` | constructor | none | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008748d8` | `MarkupElement::operator=(MarkupElement const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874970` | `MarkupElement::CreateAttributeSetterMap()` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874bc8` | `MarkupElement::SetIndex(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874bd8` | `MarkupElement::SetNumber(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874be8` | `MarkupElement::SetCmper(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874bf8` | `MarkupElement::SetCmper1(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c08` | `MarkupElement::SetCmper2(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c18` | `MarkupElement::SetPartID(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c2c` | `MarkupElement::SetEntnum(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c3c` | `MarkupElement::SetPrev(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c4c` | `MarkupElement::SetNext(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c5c` | `MarkupElement::SetInci(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874c6c` | `MarkupElement::SetId(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100874ca4` | `MarkupElement::CreateAttributeGetterVec()` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758c8` | `MarkupElement::GetIndex() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758d0` | `MarkupElement::GetNumber() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758d8` | `MarkupElement::GetCmper() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758e0` | `MarkupElement::GetCmper1() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758e8` | `MarkupElement::GetCmper2() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758f0` | `MarkupElement::GetEntnum() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008758f8` | `MarkupElement::GetPrev() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875900` | `MarkupElement::GetNext() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875908` | `MarkupElement::GetInci() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875910` | `MarkupElement::GetId() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875918` | `MarkupElement::GetRawPartID() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875924` | `MarkupElement::AppendAttributesString(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875a14` | `MarkupElement::FindThenClearValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875c1c` | `MarkupElement::GetAttributeFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875d28` | `MarkupElement::SetAttributeFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875ddc` | `MarkupElement::GetFourbyteContent(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875ec4` | `MarkupElement::GetStartTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100875f08` | `MarkupElement::GetOpenBracketWithAttributes(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876018` | `MarkupElement::GetEndTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008760ec` | `MarkupElement::GetEmptyTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876130` | `MarkupElement::AddAttribute(XmlAttribute const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087645c` | `MarkupElement::GetStringForStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008765e4` | `MarkupElement::AddEntNumAndInci(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008765f0` | `MarkupElement::AddEntNum(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008765f8` | `MarkupElement::AddChildElement(MarkupElement&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876708` | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876764` | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008767d0` | `MarkupElement::AddChildElementUnsigned(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087683c` | `MarkupElement::SetContentUnsigned(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876898` | `MarkupElement::AddChildElementFloat(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087690c` | `MarkupElement::SetContentFloat(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876964` | `MarkupElement::AddChildElementDouble(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008769d8` | `MarkupElement::SetContentDouble(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876a30` | `MarkupElement::AddChildElementIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876a3c` | `MarkupElement::AddChildElementUnsignedIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876a48` | `MarkupElement::AddChildElementFloatIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876a58` | `MarkupElement::AddChildElementDoubleIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876a68` | `MarkupElement::AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876ae8` | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876c10` | `MarkupElement::AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876c28` | `MarkupElement::AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876c7c` | `MarkupElement::AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876d1c` | `MarkupElement::AddChildElementOffInPart(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876d88` | `MarkupElement::AddChildElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876da4` | `MarkupElement::AddChildElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876db0` | `MarkupElement::AddChildElementUnsignedIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876dbc` | `MarkupElement::AddChildElementFlagIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876dd0` | `MarkupElement::AddChildElementFlag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876df8` | `MarkupElement::AddDetailNoInciID(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876e00` | `MarkupElement::AddDetailID(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876e0c` | `MarkupElement::AddOtherNoInciID(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876e14` | `MarkupElement::AddOtherID(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876e20` | `MarkupElement::GetAttributeValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100876fa0` | `MarkupElement::GetAttributeVersion(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned short&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877130` | `MarkupElement::AddPartID(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008771ac` | `MarkupElement::AddPrevAndNext(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008771b4` | `MarkupElement::GetScoreOrPartID() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008771c4` | `MarkupElement::IsValidName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087728c` | `MarkupElement::IsValidOther(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008772c8` | `MarkupElement::IsValidOtherNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877320` | `MarkupElement::IsValidEntryDetail(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087735c` | `MarkupElement::IsValidEntryDetailNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008773b4` | `MarkupElement::HasValidEntryNum() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008773e8` | `MarkupElement::IsValidDetail(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877424` | `MarkupElement::IsValidDetailNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087748c` | `MarkupElement::GetEncodedStringContent(TEXT_ENCODING) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877510` | `MarkupElement::GetUStringContent() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877568` | `MarkupElement::GetTwobyteContent(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x10087764c` | `MarkupElement::GetUonebyteContent(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877708` | `MarkupElement::GetUtwobyteContent(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x1008777c4` | `MarkupElement::GetUfourbyteContent(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877880` | `MarkupElement::GetFloatContent(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100877980` | `MarkupElement::GetDoubleContent() const` | method | `unknown_return_t` **slot** | none | [518](../../../source-files/518-MarkupElement.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:518` |
| `0x100918ea4` | `MarkupElement::SetContent(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919d50` | `MarkupElement::MarkupElement()` | constructor | none | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100ab6ad0` | `MarkupElement::~MarkupElement()` | destructor | none | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab7114` | `MarkupElement::MarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` | constructor | none | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1028744e0` | `MarkupElement::kConstructForMarkup` | ≤ 1 | `__TEXT,__const` |
| `0x102bc5a38` | `MarkupElement::m_attributeSetterMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc5a50` | `MarkupElement::m_attributeGetterVec` | ≤ 24 | `__DATA,__common` |
| `0x102bc5a68` | `MarkupElement::m_bLastValueOutOfRange` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupElement.h`.

<!-- header: global/M/MarkupElement.h -->
```cpp
// Draft header for `MarkupElement`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupElement {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[7];
    uint8_t field_0x0037;  // +0x37, 1 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[8];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    uint8_t field_0x005c;  // +0x5c, 1 bytes, observed accesses
    uint8_t unknown_0x005d[3];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    int32_t field_0x0064;  // +0x64, 4 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t unknown_0x008c[4];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[16];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[8];
    // Virtual functions in vtable slot order.
    virtual ~MarkupElement();  // slot 0
    // Constructors and destructor.
    MarkupElement(char const* a1, int a2);
    MarkupElement(MarkupElement const& a1);
    MarkupElement();
    MarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2);
    // Methods.
    unknown_return_t AddAttribute(XmlAttribute const& a1);
    unknown_return_t AddChildElement(MarkupElement& a1);
    unknown_return_t AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, FinString const& a2);
    unknown_return_t AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, FinUString const& a2);
    unknown_return_t AddChildElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2);
    unknown_return_t AddChildElementDouble(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, double a2);
    unknown_return_t AddChildElementDoubleIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, double a2);
    unknown_return_t AddChildElementFlag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t AddChildElementFlagIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2, bool a3);
    unknown_return_t AddChildElementFloat(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, float a2);
    unknown_return_t AddChildElementFloatIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, float a2);
    unknown_return_t AddChildElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, FinString const& a2, int a3);
    unknown_return_t AddChildElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2, int a3);
    unknown_return_t AddChildElementIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2);
    unknown_return_t AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, FinString const& a2);
    unknown_return_t AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, FinUString const& a2);
    unknown_return_t AddChildElementIfNotEmpty(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t AddChildElementOffInPart(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t AddChildElementUnsigned(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, unsigned int a2);
    unknown_return_t AddChildElementUnsignedIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, unsigned int a2, unsigned int a3);
    unknown_return_t AddChildElementUnsignedIfNonZero(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, unsigned int a2);
    unknown_return_t AddDetailID(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t AddDetailNoInciID(unsigned short a1, unsigned short a2);
    unknown_return_t AddEntNum(int a1);
    unknown_return_t AddEntNumAndInci(int a1, short a2);
    unknown_return_t AddOtherID(unsigned short a1, short a2);
    unknown_return_t AddOtherNoInciID(unsigned short a1);
    unknown_return_t AddPartID(short a1, bool a2);
    unknown_return_t AddPrevAndNext(int a1, int a2);
    unknown_return_t AppendAttributesString(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t CreateAttributeGetterVec();
    unknown_return_t CreateAttributeSetterMap();
    unknown_return_t FindThenClearValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int& a2, bool& a3);
    unknown_return_t GetAttributeFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int& a2) const;
    unknown_return_t GetAttributeValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t GetAttributeVersion(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, unsigned short& a2, unsigned short& a3) const;
    unknown_return_t GetCmper() const;
    unknown_return_t GetCmper1() const;
    unknown_return_t GetCmper2() const;
    unknown_return_t GetDoubleContent() const;
    unknown_return_t GetEmptyTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetEncodedStringContent(TEXT_ENCODING a1) const;
    unknown_return_t GetEndTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, bool a2) const;
    unknown_return_t GetEntnum() const;
    unknown_return_t GetFloatContent(bool a1) const;
    unknown_return_t GetFourbyteContent(bool a1) const;
    unknown_return_t GetId() const;
    unknown_return_t GetInci() const;
    unknown_return_t GetIndex() const;
    unknown_return_t GetNext() const;
    unknown_return_t GetNumber() const;
    unknown_return_t GetOpenBracketWithAttributes(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPrev() const;
    unknown_return_t GetRawPartID() const;
    unknown_return_t GetScoreOrPartID() const;
    unknown_return_t GetStartTag(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetStringForStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetTwobyteContent(bool a1) const;
    unknown_return_t GetUStringContent() const;
    unknown_return_t GetUfourbyteContent(bool a1) const;
    unknown_return_t GetUonebyteContent(bool a1) const;
    unknown_return_t GetUtwobyteContent(bool a1) const;
    unknown_return_t HasValidEntryNum() const;
    unknown_return_t IsValidDetail(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2) const;
    unknown_return_t IsValidDetailNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2) const;
    unknown_return_t IsValidEntryDetail(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t IsValidEntryDetailNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t IsValidName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    unknown_return_t IsValidOther(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2) const;
    unknown_return_t IsValidOtherNoInci(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2) const;
    unknown_return_t SetAttributeFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2, bool a3);
    unknown_return_t SetCmper(int a1, bool a2);
    unknown_return_t SetCmper1(int a1, bool a2);
    unknown_return_t SetCmper2(int a1, bool a2);
    unknown_return_t SetContent(char const* a1);
    unknown_return_t SetContent(int a1);
    unknown_return_t SetContentDouble(double a1);
    unknown_return_t SetContentFloat(float a1);
    unknown_return_t SetContentUnsigned(unsigned int a1);
    unknown_return_t SetEntnum(int a1, bool a2);
    unknown_return_t SetId(int a1, bool a2);
    unknown_return_t SetInci(int a1, bool a2);
    unknown_return_t SetIndex(int a1, bool a2);
    unknown_return_t SetNext(int a1, bool a2);
    unknown_return_t SetNumber(int a1, bool a2);
    unknown_return_t SetPartID(int a1, bool a2);
    unknown_return_t SetPrev(int a1, bool a2);
    unknown_return_t operator=(MarkupElement const& a1);
    // Static members.
    static uint8_t kConstructForMarkup;  // 1 bytes at most, at `0x1028744e0`
    static uint8_t m_attributeSetterMap[24];  // 24 bytes at most, at `0x102bc5a38`
    static uint8_t m_attributeGetterVec[24];  // 24 bytes at most, at `0x102bc5a50`
    static int64_t m_bLastValueOutOfRange;  // 8 bytes at most, at `0x102bc5a68`
};
#pragma pack(pop)

static_assert(sizeof(MarkupElement) == 192, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupElement, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0037) == 0x37, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MarkupElement, field_0x00b0) == 0xb0, "");
#pragma clang diagnostic pop
```
