# `FinUString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 52, constructor 22, operator 10, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<FinUString>` holds `SIZE_MAX / 24` |
| Polymorphic | yes: vtable `0x1029122b8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 76 in 1 file range | [621](../../../source-files/621-DYEXPASG.CPP.md) (76) |
| Declared in the header | 76 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×53; write 4×12 | 46 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×58; write 8×13 | 51 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinUString::~FinUString()` | [621](../../../source-files/621-DYEXPASG.CPP.md) |
| 1 | function `FinUString::~FinUString()` | [621](../../../source-files/621-DYEXPASG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100aa1f88` | `FinUString::c_str(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa1fd8` | `FinUString::GetStrLength() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa26dc` | `FinUString::FinUString(char16_t const*)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2868` | `FinUString::~FinUString()` | destructor | none | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5960` | `FinUString::FinUString()` | constructor | none | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5980` | `FinUString::operator=(FinUString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5a6c` | `FinUString::operator+=(unsigned short const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5e74` | `FinUString::Allocate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5f80` | `FinUString::str(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa64b0` | `FinUString::FinUString(char const*, TEXT_ENCODING)` | constructor | none | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6550` | `FinUString::CFStringToBuffer(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa65c4` | `FinUString::FinUString(char const*, int, TEXT_ENCODING)` | constructor | none | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6688` | `FinUString::FinUString(unsigned short const*)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6734` | `FinUString::FinUString(unsigned short const*, int)` | constructor | none | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa67c8` | `FinUString::FinUString(char, TEXT_ENCODING)` | constructor | none | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa67f4` | `FinUString::FinUString(unsigned short)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa681c` | `FinUString::FinUString(unsigned int)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6920` | `FinUString::FinUString(wchar_t const*)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6a2c` | `FinUString::FinUString(FinUString const&)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6b0c` | `FinUString::SetFromUnicodeString(icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6bb8` | `FinUString::Clear()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6c3c` | `FinUString::operator=(char)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6c78` | `FinUString::operator=(unsigned short)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6cb4` | `FinUString::operator=(unsigned int)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6d4c` | `FinUString::FinUString(__CFString const*)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6dbc` | `FinUString::FinUString(HFSUniStr255&)` | constructor | none | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6dc4` | `FinUString::operator=(unsigned short const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6e58` | `FinUString::operator=(__CFString const*)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa703c` | `FinUString::char_to_String(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa70c8` | `FinUString::int_to_String(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa70f0` | `FinUString::FormatString(char const*, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa71d4` | `FinUString::unsignedInt_to_String(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa71fc` | `FinUString::long_to_String(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7224` | `FinUString::long_to_HexString(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa724c` | `FinUString::FormatString(unsigned short const*, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7388` | `FinUString::toUpper()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7444` | `FinUString::toLower()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7500` | `FinUString::GetExtension() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa761c` | `FinUString::GetExtensionPos() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7724` | `FinUString::Copy(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7840` | `FinUString::LastDelimiter(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa792c` | `FinUString::Trim()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7940` | `FinUString::TrimLeft()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7a40` | `FinUString::TrimRight()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7b3c` | `FinUString::Delete(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7c44` | `FinUString::TrimCharsRight(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7e98` | `FinUString::IsEmpty() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7eac` | `FinUString::Pos(FinUString const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7ee8` | `FinUString::Truncate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7f60` | `FinUString::StripWhitespace()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8074` | `FinUString::ProcessAmpersandsForUIDisplay()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8078` | `FinUString::Insert(unsigned short const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa81e0` | `FinUString::operator+=(FinUString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8284` | `FinUString::operator+=(unsigned short)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8308` | `FinUString::operator+=(unsigned int)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8500` | `FinUString::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa85b0` | `FinUString::Pos(unsigned short const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8720` | `FinUString::DeleteIsolatedSurrogate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa881c` | `FinUString::Insert(FinUString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8858` | `FinUString::ReplaceParamText(int, FinUString const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8910` | `FinUString::ReplaceParamText(int, FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8ac8` | `FinUString::SubstituteText(FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8b6c` | `FinUString::SubstituteTextAt(FinUString const&, FinUString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8cd8` | `FinUString::NextDelimiter(unsigned short const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8db4` | `FinUString::NextDelimiter(FinUString const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8eac` | `FinUString::LastDelimiter(unsigned short const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8f6c` | `FinUString::NextDelimiterStr(unsigned short const*, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa90b4` | `FinUString::LastDelimiterStr(unsigned short const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9208` | `FinUString::Split(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa94f4` | `FinUString::SplitRex(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9718` | `FinUString::to_int() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa97a8` | `FinUString::to_long() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9840` | `FinUString::to_double() const` | method | `unknown_return_t` **slot** | none | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa98e0` | `FinUString::to_c_string(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9994` | `FinUString::to_c_string(char*, int, TEXT_ENCODING) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9a6c` | `FinUString::uuid_to_String(boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7f22` | `FinUString::s_emptyStringChar` | ≤ 6 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinUString.h`.

<!-- header: global/F/FinUString.h -->
```cpp
// Draft header for `FinUString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class FinUString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinUString();  // slot 0
    // Constructors and destructor.
    FinUString(char16_t const* a1);
    FinUString();
    FinUString(char const* a1, TEXT_ENCODING a2);
    FinUString(char const* a1, int a2, TEXT_ENCODING a3);
    FinUString(unsigned short const* a1);
    FinUString(unsigned short const* a1, int a2);
    FinUString(char a1, TEXT_ENCODING a2);
    FinUString(unsigned short a1);
    FinUString(unsigned int a1);
    FinUString(wchar_t const* a1);
    FinUString(FinUString const& a1);
    FinUString(__CFString const* a1);
    FinUString(HFSUniStr255& a1);
    // Methods.
    unknown_return_t Allocate(int a1);
    unknown_return_t CFStringToBuffer(__CFString const* a1);
    unknown_return_t Clear();
    unknown_return_t Copy(int a1, int a2) const;
    unknown_return_t Delete(int a1, int a2);
    unknown_return_t DeleteIsolatedSurrogate(int a1);
    unknown_return_t FormatString(char const* a1, ...);
    unknown_return_t FormatString(unsigned short const* a1, ...);
    unknown_return_t GetExtension() const;
    unknown_return_t GetExtensionPos() const;
    unknown_return_t GetStrLength() const;
    unknown_return_t Insert(FinUString const& a1, int a2);
    unknown_return_t Insert(unsigned short const* a1, int a2);
    unknown_return_t IsEmpty() const;
    unknown_return_t LastDelimiter(FinUString const& a1) const;
    unknown_return_t LastDelimiter(unsigned short const* a1) const;
    unknown_return_t LastDelimiterStr(unsigned short const* a1) const;
    unknown_return_t NextDelimiter(FinUString const& a1, int a2) const;
    unknown_return_t NextDelimiter(unsigned short const* a1, int a2) const;
    unknown_return_t NextDelimiterStr(unsigned short const* a1, int& a2) const;
    unknown_return_t Pos(FinUString const& a1, int a2) const;
    unknown_return_t Pos(unsigned short const* a1, int a2) const;
    unknown_return_t ProcessAmpersandsForUIDisplay();
    unknown_return_t ReplaceParamText(int a1, FinUString const& a2, FinUString const& a3);
    unknown_return_t ReplaceParamText(int a1, FinUString const& a2, unsigned short a3);
    unknown_return_t ReverseBytes();
    unknown_return_t SetFromUnicodeString(icu::UnicodeString const& a1);
    unknown_return_t Split(FinUString const& a1) const;
    unknown_return_t SplitRex(FinUString const& a1) const;
    unknown_return_t StripWhitespace();
    unknown_return_t SubstituteText(FinUString const& a1, FinUString const& a2);
    unknown_return_t SubstituteTextAt(FinUString const& a1, FinUString const& a2, int a3);
    unknown_return_t Trim();
    unknown_return_t TrimCharsRight(FinUString const& a1);
    unknown_return_t TrimLeft();
    unknown_return_t TrimRight();
    unknown_return_t Truncate(int a1);
    unknown_return_t c_str(int a1) const;
    unknown_return_t char_to_String(char a1);
    unknown_return_t int_to_String(int a1);
    unknown_return_t long_to_HexString(long a1);
    unknown_return_t long_to_String(long a1);
    unknown_return_t operator+=(FinUString const& a1);
    unknown_return_t operator+=(unsigned int a1);
    unknown_return_t operator+=(unsigned short const* a1);
    unknown_return_t operator+=(unsigned short a1);
    unknown_return_t operator=(FinUString const& a1);
    unknown_return_t operator=(__CFString const* a1);
    unknown_return_t operator=(char a1);
    unknown_return_t operator=(unsigned int a1);
    unknown_return_t operator=(unsigned short const* a1);
    unknown_return_t operator=(unsigned short a1);
    unknown_return_t str(int a1);
    unknown_return_t toLower();
    unknown_return_t toUpper();
    unknown_return_t to_c_string(char* a1, int a2, TEXT_ENCODING a3) const;
    unknown_return_t to_c_string(unsigned short* a1, int a2) const;
    unknown_return_t to_double() const;
    unknown_return_t to_int() const;
    unknown_return_t to_long() const;
    unknown_return_t unsignedInt_to_String(unsigned int a1);
    unknown_return_t uuid_to_String(boost::uuids::uuid const& a1);
    // Static members.
    static uint8_t s_emptyStringChar[6];  // 6 bytes at most, at `0x102bc7f22`
};
#pragma pack(pop)

static_assert(sizeof(FinUString) == 24, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinUString, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinUString, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
