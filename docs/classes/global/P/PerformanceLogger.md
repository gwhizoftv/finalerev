# `PerformanceLogger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [257](../../../source-files/257-PerformanceLogger.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100451178` | `PerformanceLogger::Log(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100451214` | `PerformanceLogger::Initialize(PerformanceLogger::LoggerType, FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100451640` | `PerformanceLogger::Deinitialize()` | method | `unknown_return_t` **slot** | none | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100451730` | `PerformanceLogger::Enable(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x10045173c` | `PerformanceLogger::GetCategoryLabel(PerformanceLoggerCategory)` | method | `unknown_return_t` **slot** | `a1` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x1004517c4` | `PerformanceLogger::GetSubCategoryLabel(PerformanceLoggerCategory, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100451838` | `PerformanceLogger::RegisterCategoryLabel(PerformanceLoggerCategory, FinUString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x1004518ac` | `PerformanceLogger::RegisterSubCategoryLabel(PerformanceLoggerCategory, int, FinUString&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100451930` | `PerformanceLogger::RegisterSubCategoryLabelArray(PerformanceLoggerCategory, PerformanceLogger::SubCategoryLabelItem*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [257](../../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:257` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957db0` | `PerformanceLogger::s_labelMutex` | ≤ 64 | `__DATA,__data` |
| `0x102bc0df8` | `PerformanceLogger::s_helper` | ≤ 16 | `__DATA,__common` |
| `0x102bc0e08` | `PerformanceLogger::s_categoryLabelMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc0e20` | `PerformanceLogger::s_subCategoryMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc0e38` | `PerformanceLogger::s_globalEnable` | ≤ 1 | `__DATA,__common` |
| `0x102bc0e39` | `PerformanceLogger::s_categoryEnable` | ≤ 15 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PerformanceLogger.h`.

<!-- header: global/P/PerformanceLogger.h -->
```cpp
// Draft header for `PerformanceLogger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PerformanceLogger {
public:
    // Nested types named in signatures.
    class LoggerType;
    class SubCategoryLabelItem;
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t Deinitialize();
    unknown_return_t Enable(bool a1);
    unknown_return_t GetCategoryLabel(PerformanceLoggerCategory a1);
    unknown_return_t GetSubCategoryLabel(PerformanceLoggerCategory a1, int a2);
    unknown_return_t Initialize(PerformanceLogger::LoggerType a1, FinUString const& a2, FinUString const& a3);
    unknown_return_t Log(PerformanceLoggerCategory a1, int a2, PerformanceLoggerEventType a3);
    unknown_return_t RegisterCategoryLabel(PerformanceLoggerCategory a1, FinUString& a2);
    unknown_return_t RegisterSubCategoryLabel(PerformanceLoggerCategory a1, int a2, FinUString& a3);
    unknown_return_t RegisterSubCategoryLabelArray(PerformanceLoggerCategory a1, PerformanceLogger::SubCategoryLabelItem* a2, int a3);
    // Static members.
    static uint8_t s_labelMutex[64];  // 64 bytes at most, at `0x102957db0`
    static uint8_t s_helper[16];  // 16 bytes at most, at `0x102bc0df8`
    static uint8_t s_categoryLabelMap[24];  // 24 bytes at most, at `0x102bc0e08`
    static uint8_t s_subCategoryMap[24];  // 24 bytes at most, at `0x102bc0e20`
    static uint8_t s_globalEnable;  // 1 bytes at most, at `0x102bc0e38`
    static uint8_t s_categoryEnable[15];  // 15 bytes at most, at `0x102bc0e39`
};
#pragma pack(pop)
```
