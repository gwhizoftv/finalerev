# `UniversalString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 44, operator 21, constructor 12, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 25 bytes | |
| Polymorphic | yes: vtable `0x1028db6d8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 72 in 1 file range | [134](../../../source-files/134-UniversalString.cpp.md) (72) |
| Declared in the header | 72 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×84; write 8×6 | 52 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×18; write 8×8 | 13 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 1 | write 1×9 | 9 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UniversalString::~UniversalString()` | [134](../../../source-files/134-UniversalString.cpp.md) |
| 1 | function `UniversalString::~UniversalString()` | [134](../../../source-files/134-UniversalString.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002582a0` | `UniversalString::UniversalString(FinUString const&)` | constructor | none | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002582a4` | `UniversalString::ToUTF8() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258374` | `UniversalString::~UniversalString()` | destructor | none | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025852c` | `UniversalString::UniversalString()` | constructor | none | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002585b4` | `UniversalString::UniversalString(UniversalString const&)` | constructor | none | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258644` | `UniversalString::UniversalString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | constructor | none | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002586e8` | `UniversalString::UniversalString(char const*)` | constructor | none | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025877c` | `UniversalString::FromUTF8(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002587dc` | `UniversalString::UniversalString(unsigned short const*)` | constructor | none | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258874` | `UniversalString::FromUTF16(unsigned short const*, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002589f0` | `UniversalString::operator=(UniversalString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258a80` | `UniversalString::Size() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258a90` | `UniversalString::operator[](long) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258ae0` | `UniversalString::ClearStyle()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258b40` | `UniversalString::operator=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258b64` | `UniversalString::FromCString(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258bc8` | `UniversalString::SetString(UniversalString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258bdc` | `UniversalString::SetStyle(StringStyle const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258c4c` | `UniversalString::GetStyle()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258c54` | `UniversalString::GetStyle() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258c5c` | `UniversalString::ToCString() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258d24` | `UniversalString::ToDynString() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258da8` | `UniversalString::ToUTF16() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258e28` | `UniversalString::ReleaseBuffer(unsigned short const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258e48` | `UniversalString::CopyToUTF16Buffer(unsigned short*, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258eb0` | `UniversalString::GetFinUString() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258f08` | `UniversalString::ExtractSubstring(long, long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258fd4` | `UniversalString::SearchAndReplace(UniversalString const&, UniversalString const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002592a4` | `UniversalString::ReplaceSubstring(UniversalString const&, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100259318` | `UniversalString::Search(UniversalString const&, long, unsigned int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100259580` | `UniversalString::Search(char const*, long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002595e8` | `UniversalString::SearchEnigmaExpressionAndReplace(UniversalString const&, UniversalString const&, int&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025adac` | `UniversalString::ClearupEnigmaStyle()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025aff4` | `UniversalString::ConvertEFXtoNFX()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025b480` | `UniversalString::GetEnigmaStyle(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025ba54` | `UniversalString::CreateEnigmaStyleStringFromStyle()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bd04` | `UniversalString::operator+(UniversalString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bd58` | `UniversalString::operator+=(UniversalString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bd8c` | `UniversalString::ExtractNextInteger(long) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bf18` | `UniversalString::ExtractStringBeforeComma(UniversalString&, long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bfe8` | `UniversalString::operator+=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c048` | `UniversalString::operator+=(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c0a8` | `UniversalString::operator+=(long)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c15c` | `UniversalString::ConvertCodeToCaret()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c494` | `UniversalString::operator=(unsigned short)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c4d0` | `UniversalString::ConvertCaretToCode()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c808` | `UniversalString::ConvertUserCaretToCode()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cbe0` | `UniversalString::operator==(char const*) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cc54` | `UniversalString::ConvertBmpInsertions()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025ce74` | `UniversalString::IsExtendedASCII() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cee0` | `UniversalString::MakeRoughForDisplay()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cfdc` | `UniversalString::MakeLowerCase()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cfe8` | `UniversalString::RemoveAccents()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d1bc` | `UniversalString::ConvertCRandLFtoSpace()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d254` | `UniversalString::AppendLine(UniversalString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d294` | `UniversalString::AppendLine()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d308` | `UniversalString::IsTruncated() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d38c` | `UniversalString::IsTruncatedBefore() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d3e8` | `UniversalString::TruncateForDisplay(long, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d500` | `UniversalString::operator+(char const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d5dc` | `UniversalString::GetNextIndexedString() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d800` | `UniversalString::GetExpression(short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d9d8` | `UniversalString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025da0c` | `UniversalString::operator=(long)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025da84` | `UniversalString::operator=(DynString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dab8` | `UniversalString::operator=(FinUString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025daf4` | `UniversalString::operator+=(DynString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025db6c` | `UniversalString::operator==(UniversalString const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dba4` | `UniversalString::operator!=(UniversalString const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dbdc` | `UniversalString::operator!() const` | operator | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dc08` | `UniversalString::operator\|\|(UniversalString const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dd98` | `UniversalString::operator<(UniversalString const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UniversalString.h`.

<!-- header: global/U/UniversalString.h -->
```cpp
// Draft header for `UniversalString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UniversalString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UniversalString();  // slot 0
    // Constructors and destructor.
    UniversalString(FinUString const& a1);
    UniversalString();
    UniversalString(UniversalString const& a1);
    UniversalString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    UniversalString(char const* a1);
    UniversalString(unsigned short const* a1);
    // Methods.
    unknown_return_t AppendLine();
    unknown_return_t AppendLine(UniversalString const& a1);
    unknown_return_t ClearStyle();
    unknown_return_t ClearupEnigmaStyle();
    unknown_return_t ConvertBmpInsertions();
    unknown_return_t ConvertCRandLFtoSpace();
    unknown_return_t ConvertCaretToCode();
    unknown_return_t ConvertCodeToCaret();
    unknown_return_t ConvertEFXtoNFX();
    unknown_return_t ConvertUserCaretToCode();
    unknown_return_t CopyToUTF16Buffer(unsigned short* a1, long a2);
    unknown_return_t CreateEnigmaStyleStringFromStyle();
    unknown_return_t ExtractNextInteger(long a1) const;
    unknown_return_t ExtractStringBeforeComma(UniversalString& a1, long a2) const;
    unknown_return_t ExtractSubstring(long a1, long a2) const;
    unknown_return_t FromCString(char const* a1);
    unknown_return_t FromUTF16(unsigned short const* a1, long a2);
    unknown_return_t FromUTF8(char const* a1);
    unknown_return_t GetEnigmaStyle(int a1) const;
    unknown_return_t GetExpression(short a1, unsigned short a2) const;
    unknown_return_t GetFinUString() const;
    unknown_return_t GetNextIndexedString() const;
    unknown_return_t GetStyle();
    unknown_return_t GetStyle() const;
    unknown_return_t IsExtendedASCII() const;
    unknown_return_t IsTruncated() const;
    unknown_return_t IsTruncatedBefore() const;
    unknown_return_t MakeLowerCase();
    unknown_return_t MakeRoughForDisplay();
    unknown_return_t ReleaseBuffer(unsigned short const* a1) const;
    unknown_return_t RemoveAccents();
    unknown_return_t ReplaceSubstring(UniversalString const& a1, long a2, long a3);
    unknown_return_t Search(UniversalString const& a1, long a2, unsigned int a3) const;
    unknown_return_t Search(char const* a1, long a2) const;
    unknown_return_t SearchAndReplace(UniversalString const& a1, UniversalString const& a2, unsigned int a3);
    unknown_return_t SearchEnigmaExpressionAndReplace(UniversalString const& a1, UniversalString const& a2, int& a3, unsigned int a4);
    unknown_return_t SetString(UniversalString const& a1);
    unknown_return_t SetStyle(StringStyle const& a1);
    unknown_return_t Size() const;
    unknown_return_t ToCString() const;
    unknown_return_t ToDynString() const;
    unknown_return_t ToUTF16() const;
    unknown_return_t ToUTF8() const;
    unknown_return_t TruncateForDisplay(long a1, bool a2);
    unknown_return_t operator!() const;
    unknown_return_t operator!=(UniversalString const& a1) const;
    unknown_return_t operator+(UniversalString const& a1);
    unknown_return_t operator+(char const* a1);
    unknown_return_t operator+=(DynString const& a1);
    unknown_return_t operator+=(UniversalString const& a1);
    unknown_return_t operator+=(char const* a1);
    unknown_return_t operator+=(long a1);
    unknown_return_t operator+=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t operator<(UniversalString const& a1) const;
    unknown_return_t operator=(DynString const& a1);
    unknown_return_t operator=(FinUString const& a1);
    unknown_return_t operator=(UniversalString const& a1);
    unknown_return_t operator=(char const* a1);
    unknown_return_t operator=(long a1);
    unknown_return_t operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t operator=(unsigned short a1);
    unknown_return_t operator==(UniversalString const& a1) const;
    unknown_return_t operator==(char const* a1) const;
    unknown_return_t operator[](long a1) const;
    unknown_return_t operator||(UniversalString const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UniversalString, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UniversalString, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UniversalString, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
