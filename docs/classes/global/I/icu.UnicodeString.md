# `icu::UnicodeString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 59, constructor 14, destructor 3, operator 3 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 64 bytes (exact) | `std::vector<icu::UnicodeString>` holds `SIZE_MAX / 64` |
| Polymorphic | yes: vtable `0x1028d3640`, 11 slots in its first group | decoded vtable |
| Base classes | `icu::Replaceable` (public) | typeinfo |
| Functions | 70 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (70) |
| Declared in the header | 70 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `icu::UnicodeString::~UnicodeString()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `icu::UnicodeString::~UnicodeString()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `icu::UnicodeString::getDynamicClassID() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `icu::UnicodeString::extractBetween(int, int, icu::UnicodeString&) const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `icu::UnicodeString::handleReplaceBetween(int, int, icu::UnicodeString const&)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `icu::UnicodeString::copy(int, int, int)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 6 | function `icu::UnicodeString::hasMetaData() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `icu::UnicodeString::clone() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `icu::UnicodeString::getLength() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | function `icu::UnicodeString::getCharAt(int) const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 10 | function `icu::UnicodeString::getChar32At(int) const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001341c0` | `icu::UnicodeString::getStaticClassID()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001341cc` | `icu::UnicodeString::getDynamicClassID() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001342dc` | `icu::UnicodeString::length() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134334` | `icu::UnicodeString::UnicodeString(int, int, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134380` | `icu::UnicodeString::append(icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001343dc` | `icu::UnicodeString::UnicodeString(icu::UnicodeString const&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134418` | `icu::UnicodeString::~UnicodeString()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013444c` | `icu::UnicodeString::addRef()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001344a8` | `icu::UnicodeString::removeRef()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134504` | `icu::UnicodeString::refCount() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134558` | `icu::UnicodeString::releaseArray()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134864` | `icu::UnicodeString::allocate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134978` | `icu::UnicodeString::getArrayStart()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001349c0` | `icu::UnicodeString::setLength(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134a1c` | `icu::UnicodeString::UnicodeString(int)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134b78` | `icu::UnicodeString::setShortLength(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134be0` | `icu::UnicodeString::UnicodeString(char16_t const*)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134c6c` | `icu::UnicodeString::doAppend(char16_t const*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134f84` | `icu::UnicodeString::UnicodeString(char16_t const*, int)` | constructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013507c` | `icu::UnicodeString::setToEmpty()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135098` | `icu::UnicodeString::setToBogus()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001350dc` | `icu::UnicodeString::cloneArrayIfNeeded(int, int, signed char, int**, signed char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001353e4` | `icu::UnicodeString::UnicodeString(char const*)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013548c` | `icu::UnicodeString::setToUTF8(icu::StringPiece)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135658` | `icu::UnicodeString::copyFrom(icu::UnicodeString const&, signed char)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001358b0` | `icu::UnicodeString::UnicodeString(icu::UnicodeString&&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013591c` | `icu::UnicodeString::copyFieldsFrom(icu::UnicodeString&, signed char)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135a84` | `icu::UnicodeString::clone() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135bc4` | `icu::UnicodeString::getBuffer(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135c60` | `icu::UnicodeString::getCapacity() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135ca4` | `icu::UnicodeString::releaseBuffer(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135de8` | `icu::UnicodeString::operator=(icu::UnicodeString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135e1c` | `icu::UnicodeString::isBogus() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135e40` | `icu::UnicodeString::isEmpty() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135e70` | `icu::UnicodeString::getShortLength() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135e8c` | `icu::UnicodeString::hasShortLength() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135eb8` | `icu::UnicodeString::getArrayStart() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135f00` | `icu::UnicodeString::operator=(icu::UnicodeString&&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135f50` | `icu::UnicodeString::getBuffer() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100135fb4` | `icu::UnicodeString::append(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001360d4` | `icu::UnicodeString::doEquals(icu::UnicodeString const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136154` | `icu::UnicodeString::pinIndices(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013621c` | `icu::UnicodeString::getLength() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136240` | `icu::UnicodeString::getCharAt(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136270` | `icu::UnicodeString::charAt(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001362a0` | `icu::UnicodeString::getChar32At(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001362cc` | `icu::UnicodeString::char32At(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013641c` | `icu::UnicodeString::doExtract(int, int, char16_t*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013657c` | `icu::UnicodeString::extractBetween(int, int, icu::UnicodeString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001365ec` | `icu::UnicodeString::pinIndex(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136664` | `icu::UnicodeString::doExtract(int, int, icu::UnicodeString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001366d0` | `icu::UnicodeString::indexOf(char16_t const*, int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001367e4` | `icu::UnicodeString::doIndexOf(int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013687c` | `icu::UnicodeString::replace(int, int, icu::UnicodeString const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001368c8` | `icu::UnicodeString::unBogus()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136900` | `icu::UnicodeString::getTerminatedBuffer()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136a60` | `icu::UnicodeString::isWritable() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136ac8` | `icu::UnicodeString::doReplace(int, int, char16_t const*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136f98` | `icu::UnicodeString::doReplace(int, int, icu::UnicodeString const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100137020` | `icu::UnicodeString::isBufferWritable() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100137100` | `icu::UnicodeString::doAppend(icu::UnicodeString const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100137180` | `icu::UnicodeString::handleReplaceBetween(int, int, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001371bc` | `icu::UnicodeString::replaceBetween(int, int, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100137240` | `icu::UnicodeString::copy(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001372fc` | `icu::UnicodeString::extractBetween(int, int, char16_t*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100137374` | `icu::UnicodeString::insert(int, char16_t const*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001373d8` | `icu::UnicodeString::hasMetaData() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001373f0` | `icu::UnicodeString::setZeroLength()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100137410` | `icu::UnicodeString::operator==(icu::UnicodeString const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001377e4` | `icu::UnicodeString::doCharAt(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.UnicodeString.h`.

<!-- header: global/I/icu.UnicodeString.h -->
```cpp
// Draft header for `icu::UnicodeString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"
#include "global/I/icu.Replaceable.h"

#pragma pack(push, 1)
class icu::UnicodeString : public icu::Replaceable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[56];
    // Virtual functions in vtable slot order.
    virtual ~UnicodeString();  // slot 0
    virtual unknown_return_t getDynamicClassID() const;  // slot 2
    virtual unknown_return_t extractBetween(int a1, int a2, icu::UnicodeString& a3) const;  // slot 3
    virtual unknown_return_t handleReplaceBetween(int a1, int a2, icu::UnicodeString const& a3);  // slot 4
    virtual unknown_return_t copy(int a1, int a2, int a3);  // slot 5
    virtual unknown_return_t hasMetaData() const;  // slot 6
    virtual unknown_return_t clone() const;  // slot 7
    virtual unknown_return_t getLength() const;  // slot 8
    virtual unknown_return_t getCharAt(int a1) const;  // slot 9
    virtual unknown_return_t getChar32At(int a1) const;  // slot 10
    // Constructors and destructor.
    UnicodeString(int a1, int a2, int a3);
    UnicodeString(icu::UnicodeString const& a1);
    UnicodeString(int a1);
    UnicodeString(char16_t const* a1);
    UnicodeString(char16_t const* a1, int a2);
    UnicodeString(char const* a1);
    UnicodeString(icu::UnicodeString&& a1);
    // Methods.
    unknown_return_t addRef();
    unknown_return_t allocate(int a1);
    unknown_return_t append(icu::UnicodeString const& a1);
    unknown_return_t append(int a1);
    unknown_return_t char32At(int a1) const;
    unknown_return_t charAt(int a1) const;
    unknown_return_t cloneArrayIfNeeded(int a1, int a2, signed char a3, int** a4, signed char a5);
    unknown_return_t copyFieldsFrom(icu::UnicodeString& a1, signed char a2);
    unknown_return_t copyFrom(icu::UnicodeString const& a1, signed char a2);
    unknown_return_t doAppend(char16_t const* a1, int a2, int a3);
    unknown_return_t doAppend(icu::UnicodeString const& a1, int a2, int a3);
    unknown_return_t doCharAt(int a1) const;
    unknown_return_t doEquals(icu::UnicodeString const& a1, int a2) const;
    unknown_return_t doExtract(int a1, int a2, char16_t* a3, int a4) const;
    unknown_return_t doExtract(int a1, int a2, icu::UnicodeString& a3) const;
    unknown_return_t doIndexOf(int a1, int a2, int a3) const;
    unknown_return_t doReplace(int a1, int a2, char16_t const* a3, int a4, int a5);
    unknown_return_t doReplace(int a1, int a2, icu::UnicodeString const& a3, int a4, int a5);
    unknown_return_t extractBetween(int a1, int a2, char16_t* a3, int a4) const;
    unknown_return_t getArrayStart();
    unknown_return_t getArrayStart() const;
    unknown_return_t getBuffer() const;
    unknown_return_t getBuffer(int a1);
    unknown_return_t getCapacity() const;
    unknown_return_t getShortLength() const;
    unknown_return_t getStaticClassID();
    unknown_return_t getTerminatedBuffer();
    unknown_return_t hasShortLength() const;
    unknown_return_t indexOf(char16_t const* a1, int a2, int a3, int a4, int a5) const;
    unknown_return_t insert(int a1, char16_t const* a2, int a3, int a4);
    unknown_return_t isBogus() const;
    unknown_return_t isBufferWritable() const;
    unknown_return_t isEmpty() const;
    unknown_return_t isWritable() const;
    unknown_return_t length() const;
    unknown_return_t operator=(icu::UnicodeString const& a1);
    unknown_return_t operator=(icu::UnicodeString&& a1);
    unknown_return_t operator==(icu::UnicodeString const& a1) const;
    unknown_return_t pinIndex(int& a1) const;
    unknown_return_t pinIndices(int& a1, int& a2) const;
    unknown_return_t refCount() const;
    unknown_return_t releaseArray();
    unknown_return_t releaseBuffer(int a1);
    unknown_return_t removeRef();
    unknown_return_t replace(int a1, int a2, icu::UnicodeString const& a3, int a4, int a5);
    unknown_return_t replaceBetween(int a1, int a2, icu::UnicodeString const& a3);
    unknown_return_t setLength(int a1);
    unknown_return_t setShortLength(int a1);
    unknown_return_t setToBogus();
    unknown_return_t setToEmpty();
    unknown_return_t setToUTF8(icu::StringPiece a1);
    unknown_return_t setZeroLength();
    unknown_return_t unBogus();
};
#pragma pack(pop)

static_assert(sizeof(icu::UnicodeString) == 64, "size from exact evidence");
```
