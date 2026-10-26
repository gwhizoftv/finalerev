# ahString.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 402 of 635 · previous: [ClefOptions.cpp](401-ClefOptions.cpp.md) · next: [MMBOXES.CPP](403-MMBOXES.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006c134c` |
| End (exclusive) | `0x1006c25fc` |
| Bytes | 4,784 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_ahString.cpp` at `0x1006c25b4`, 72 bytes |
| Types | static initializer 1, constructor 8, destructor 2, method 16, operator 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 35 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 34, file-local 1 |
| Main owners | `ahLibFConv::CharString` 28, `ahLibFConv` 3, `ahLibFConv::DateStr` 3, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 35, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 2 objects: qualified variable 2 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 6 (92 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c134c` | 20 | constructor | hidden | `ahLibFConv::CharString::CharString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1360` | 140 | constructor | hidden | `ahLibFConv::CharString::CharString(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c13ec` | 248 | method | hidden | `ahLibFConv::CharString::Allocate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c14e4` | 4 | constructor | hidden | `ahLibFConv::CharString::CharString(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c14e8` | 144 | constructor | hidden | `ahLibFConv::CharString::CharString(ahLibFConv::CharString const&)` | none (constructor) | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1578` | 4 | constructor | hidden | `ahLibFConv::CharString::CharString(ahLibFConv::CharString const&)` | none (constructor) | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c157c` | 176 | constructor | hidden | `ahLibFConv::CharString::CharString(__CFString const*, unsigned int)` | none (constructor) | 1. `__CFString const*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c162c` | 4 | constructor | hidden | `ahLibFConv::CharString::CharString(__CFString const*, unsigned int)` | none (constructor) | 1. `__CFString const*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1630` | 60 | destructor | hidden | `ahLibFConv::CharString::~CharString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c166c` | 116 | method | hidden | `ahLibFConv::CharString::int_to_String(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c16e0` | 116 | method | hidden | `ahLibFConv::CharString::long_to_String(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1754` | 200 | method | hidden | `ahLibFConv::CharString::FormatString(char const*, ...)` | — | 1. `char const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c181c` | 56 | method | hidden | `ahLibFConv::CharString::Pos(char const*, int) const` | — | 1. `char const*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1854` | 64 | method | hidden | `ahLibFConv::CharString::Pos(ahLibFConv::CharString const&, int) const` | — | 1. `ahLibFConv::CharString const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1894` | 304 | method | hidden | `ahLibFConv::CharString::Insert(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c19c4` | 232 | method | hidden | `ahLibFConv::CharString::Delete(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1aac` | 216 | method | hidden | `ahLibFConv::CharString::Copy(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1b84` | 68 | operator | hidden | `ahLibFConv::CharString::operator+=(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1bc8` | 128 | method | hidden | `ahLibFConv::CharString::NextDelimiter(char const*, int) const` | — | 1. `char const*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1c48` | 92 | method | hidden | `ahLibFConv::CharString::LastDelimiter(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1ca4` | 144 | operator | hidden | `ahLibFConv::CharString::operator=(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1d34` | 148 | method | hidden | `ahLibFConv::CharString::toUpper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1dc8` | 20 | method | hidden | `ahLibFConv::CharString::Trim()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1ddc` | 136 | method | hidden | `ahLibFConv::CharString::TrimLeft()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1e64` | 144 | method | hidden | `ahLibFConv::CharString::TrimRight()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c1ef4` | 276 | operator | hidden | `ahLibFConv::operator+(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2008` | 280 | operator | hidden | `ahLibFConv::operator+(ahLibFConv::CharString const&, char const*)` | — | 1. `ahLibFConv::CharString const&`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2120` | 280 | operator | hidden | `ahLibFConv::operator+(char const*, ahLibFConv::CharString const&)` | — | 1. `char const*`<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2238` | 64 | operator | hidden | `ahLibFConv::CharString::operator+=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2278` | 76 | operator | hidden | `ahLibFConv::CharString::operator+=(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c22c4` | 164 | operator | hidden | `ahLibFConv::CharString::operator=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2368` | 60 | destructor | hidden | `ahLibFConv::DateStr::~DateStr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c23a4` | 88 | constructor | hidden | `ahLibFConv::DateStr::DateStr(int, int, int)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c23fc` | 440 | method | hidden | `ahLibFConv::DateStr::SetDate(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c25b4` | 72 | static initializer | file-local | `__GLOBAL__sub_I_ahString.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:402` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc3b30` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ahLibFConv::CharString::emptyStringChar` | most functions of `ahLibFConv::CharString` are here | 21 functions (`FinaleTest_ahFileClassTest::run`, `GetNextPreviousTipOfDay`, …) | zero-filled |
| `0x102bc3b38` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `ahLibFConv::DateStr::nullDate` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ahString.cpp`) | zero-filled |
