# `CMetricsCache`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [59](../../../source-files/059-FOND_UTILS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f2c0c` | `CMetricsCache::~CMetricsCache()` | destructor | none | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3684` | `CMetricsCache::cacheMetrics(CFontMetrics*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3e30` | `CMetricsCache::getCachedMetrics(CFontMetrics*, FinUString const&, float, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f5044` | `CMetricsCache::disposeCache(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc1c8` | `CMetricsCache::s_metricsCache` | ≤ 192 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CMetricsCache.h`.

<!-- header: global/C/CMetricsCache.h -->
```cpp
// Draft header for `CMetricsCache`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CMetricsCache {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    ~CMetricsCache();
    // Methods.
    unknown_return_t cacheMetrics(CFontMetrics* a1);
    unknown_return_t disposeCache(short a1);
    unknown_return_t getCachedMetrics(CFontMetrics* a1, FinUString const& a2, float a3, unsigned short a4);
    // Static members.
    static uint8_t s_metricsCache[192];  // 192 bytes at most, at `0x102bbc1c8`
};
#pragma pack(pop)
```
