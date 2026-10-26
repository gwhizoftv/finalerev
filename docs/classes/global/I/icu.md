# `icu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 27, operator 1 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 28 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (28) |
| Declared in the header | 25 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 7 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100129d84` | `icu::umtx_initOnce(icu::UInitOnce&, void (*)())` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100131d74` | `icu::umtx_init()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100132054` | `icu::umtx_initImplPreInit(icu::UInitOnce&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100132188` | `icu::umtx_storeRelease(std::__1::atomic<int>&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001321ec` | `icu::umtx_initImplPostInit(icu::UInitOnce&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100132264` | `icu::umtx_init()::$_0::operator()() const` | method | `unknown_return_t` **slot** | none (not declared: it is local to another function or in an anonymous namespace) | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001322b0` | `icu::umtx_init()::$_1::operator()() const` | method | `unknown_return_t` **slot** | none (not declared: it is local to another function or in an anonymous namespace) | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001322fc` | `icu::umtx_cleanup()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100132cd0` | `icu::isDataLoaded(UErrorCode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100132d18` | `icu::getAlgName(icu::AlgorithmicRange*, unsigned int, UCharNameChoice, char*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133024` | `icu::getName(icu::UCharNames*, unsigned int, UCharNameChoice, char*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001330d4` | `icu::getExtName(unsigned int, char*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133360` | `icu::getCharCat(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133410` | `icu::expandGroupLengths(unsigned char const*, unsigned short*, unsigned short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133588` | `icu::umtx_initOnce(icu::UInitOnce&, void (*)(UErrorCode&), UErrorCode&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133630` | `icu::loadCharNames(UErrorCode&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133700` | `icu::isAcceptable(void*, char const*, char const*, UDataInfo const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001337e0` | `icu::unames_cleanup()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133978` | `icu::writeFactorSuffix(unsigned short const*, unsigned short, char const*, unsigned int, unsigned short*, char const**, char const**, char*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133be0` | `icu::getGroup(icu::UCharNames*, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133cb8` | `icu::expandGroupName(icu::UCharNames*, unsigned short const*, unsigned short, UCharNameChoice, char*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100133db0` | `icu::expandName(icu::UCharNames*, unsigned char const*, unsigned short, UCharNameChoice, char*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134108` | `icu::getCharCatName(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001341ec` | `icu::operator+(icu::UnicodeString const&, icu::UnicodeString const&)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134478` | `icu::umtx_atomic_inc(std::__1::atomic<int>*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001344d4` | `icu::umtx_atomic_dec(std::__1::atomic<int>*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100134530` | `icu::umtx_loadAcquire(std::__1::atomic<int>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001370a0` | `icu::(anonymous namespace)::getGrowCapacity(int)` | method | `unknown_return_t` **slot** | `a1` **slots** (not declared: it is local to another function or in an anonymous namespace) | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x100c3d270` | `icu::DATA_TYPE` | ≤ 4 | `__TEXT,__const` |
| `0x100c3d274` | `icu::DATA_NAME` | ≤ 7 | `__TEXT,__const` |
| `0x1028d3538` | `icu::charCatNames` | ≤ 264 | `__DATA_CONST,__const` |
| `0x102963cd0` | `icu::uCharNames` | ≤ 8 | `__DATA,__bss` |
| `0x102963cd8` | `icu::gMaxNameLength` | ≤ 4 | `__DATA,__bss` |
| `0x102963cdc` | `icu::gCharNamesInitOnce` | ≤ 12 | `__DATA,__bss` |
| `0x102963ce8` | `icu::uCharNamesData` | ≤ 8 | `__DATA,__bss` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.h`.

<!-- header: global/I/icu.h -->
```cpp
// Draft header for `icu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class icu {
public:
    // Nested types named in signatures.
    class AlgorithmicRange;
    class CharString;
    class CharacterIterator;
    class ConstChar16Ptr;
    class FileTracer;
    class ForwardCharacterIterator;
    class Mutex;
    class Replaceable;
    class StringCharacterIterator;
    class StringPiece;
    class UCharCharacterIterator;
    class UCharNames;
    class UDataPathIterator;
    class UInitOnce;
    class UMemory;
    class UMutex;
    class UObject;
    class UnicodeString;
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    // icu::(anonymous namespace)::getGrowCapacity(int): not declared because it is local to another function or in an anonymous namespace.
    unknown_return_t expandGroupLengths(unsigned char const* a1, unsigned short* a2, unsigned short* a3);
    unknown_return_t expandGroupName(icu::UCharNames* a1, unsigned short const* a2, unsigned short a3, UCharNameChoice a4, char* a5, unsigned short a6);
    unknown_return_t expandName(icu::UCharNames* a1, unsigned char const* a2, unsigned short a3, UCharNameChoice a4, char* a5, unsigned short a6);
    unknown_return_t getAlgName(icu::AlgorithmicRange* a1, unsigned int a2, UCharNameChoice a3, char* a4, unsigned short a5);
    unknown_return_t getCharCat(int a1);
    unknown_return_t getCharCatName(int a1);
    unknown_return_t getExtName(unsigned int a1, char* a2, unsigned short a3);
    unknown_return_t getGroup(icu::UCharNames* a1, unsigned int a2);
    unknown_return_t getName(icu::UCharNames* a1, unsigned int a2, UCharNameChoice a3, char* a4, unsigned short a5);
    unknown_return_t isAcceptable(void* a1, char const* a2, char const* a3, UDataInfo const* a4);
    unknown_return_t isDataLoaded(UErrorCode* a1);
    unknown_return_t loadCharNames(UErrorCode& a1);
    friend unknown_return_t operator+(icu::UnicodeString const& a1, icu::UnicodeString const& a2);
    unknown_return_t umtx_atomic_dec(std::__1::atomic<int>* a1);
    unknown_return_t umtx_atomic_inc(std::__1::atomic<int>* a1);
    unknown_return_t umtx_cleanup();
    unknown_return_t umtx_init();
    // icu::umtx_init()::$_0::operator()() const: not declared because it is local to another function or in an anonymous namespace.
    // icu::umtx_init()::$_1::operator()() const: not declared because it is local to another function or in an anonymous namespace.
    unknown_return_t umtx_initImplPostInit(icu::UInitOnce& a1);
    unknown_return_t umtx_initImplPreInit(icu::UInitOnce& a1);
    unknown_return_t umtx_initOnce(icu::UInitOnce& a1, void (*a2)());
    unknown_return_t umtx_initOnce(icu::UInitOnce& a1, void (*a2)(UErrorCode&), UErrorCode& a3);
    unknown_return_t umtx_loadAcquire(std::__1::atomic<int>& a1);
    unknown_return_t umtx_storeRelease(std::__1::atomic<int>& a1, int a2);
    unknown_return_t unames_cleanup();
    unknown_return_t writeFactorSuffix(unsigned short const* a1, unsigned short a2, char const* a3, unsigned int a4, unsigned short* a5, char const** a6, char const** a7, char* a8, unsigned short a9);
    // Static members.
    static int32_t DATA_TYPE;  // 4 bytes at most, at `0x100c3d270`
    static uint8_t DATA_NAME[7];  // 7 bytes at most, at `0x100c3d274`
    static uint8_t charCatNames[264];  // 264 bytes at most, at `0x1028d3538`
    static int64_t uCharNames;  // 8 bytes at most, at `0x102963cd0`
    static int32_t gMaxNameLength;  // 4 bytes at most, at `0x102963cd8`
    static uint8_t gCharNamesInitOnce[12];  // 12 bytes at most, at `0x102963cdc`
    static int64_t uCharNamesData;  // 8 bytes at most, at `0x102963ce8`
};
#pragma pack(pop)
```
