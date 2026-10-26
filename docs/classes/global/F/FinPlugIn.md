# `FinPlugIn`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 4, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 216 bytes (exact) | `std::vector<FinPlugIn>` holds `SIZE_MAX / 216` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [107](../../../source-files/107-FINEXMAN.CPP.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 4 | read 1×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x006d` | 1 | read 1×2; write 1×2 | 3 | `uint8_t` **slot** | `field_0x006d` **slot** | observed accesses |
| `0x006e` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x006f` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x006f` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 4 | read 4×1; write 4×2; write 16×3; write 32×1 | 6 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x008c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0094` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x00a4` | 8 | read 8×2; write 8×1 | 1 | `int64_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00ac` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×1; read 16×5 | 4 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001db3ac` | `FinPlugIn::FinPlugIn()` | constructor | none | none | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001db418` | `FinPlugIn::FinPlugIn(ENIGMAFILE const&)` | constructor | none | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001db488` | `FinPlugIn::FinPlugIn(FinPlugIn const&)` | constructor | none | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001db548` | `FinPlugIn::operator=(FinPlugIn const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001db5d0` | `FinPlugIn::~FinPlugIn()` | destructor | none | none | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001db670` | `FinPlugIn::Enumerate(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dba28` | `FinPlugIn::Unload(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dba74` | `FinPlugIn::Terminate(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dbae8` | `FinPlugIn::LoadPluginCode()` | method | `unknown_return_t` **slot** | none | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dbb34` | `FinPlugIn::GetExtInfo()` | method | `unknown_return_t` **slot** | none | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dbba0` | `FinPlugIn::InitPlugin(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dbc5c` | `FinPlugIn::GetMenuStatus(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dbcbc` | `FinPlugIn::Invoke(short, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dc5e4` | `FinPlugIn::GetMenuItem(short, FinPlugInMenuItem&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dc664` | `FinPlugIn::ConstructEventTrackingStr(FXT_MENUSTRING_PACKET_UTF16 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dca4c` | `FinPlugIn::AdjustMenuItems(EMENU, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dcb44` | `FinPlugIn::AppendMenuItemList(short, std::__1::vector<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbd5c0` | `FinPlugIn::s_currentPlugin` | ≤ 8 | `__DATA,__common` |
| `0x102bbd5c8` | `FinPlugIn::s_currentIndex` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinPlugIn.h`.

<!-- header: global/F/FinPlugIn.h -->
```cpp
// Draft header for `FinPlugIn`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinPlugIn {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[104];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t field_0x006c;  // +0x6c, 1 bytes, observed accesses
    uint8_t field_0x006d;  // +0x6d, 1 bytes, observed accesses
    uint8_t field_0x006e;  // +0x6e, 1 bytes, observed accesses
    uint8_t field_0x006f;  // +0x6f, 1 bytes, observed accesses
    uint8_t unknown_0x0070[8];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    int64_t field_0x0084;  // +0x84, 8 bytes, observed accesses
    int64_t field_0x008c;  // +0x8c, 8 bytes, observed accesses
    int64_t field_0x0094;  // +0x94, 8 bytes, observed accesses
    uint8_t unknown_0x009c[8];
    int64_t field_0x00a4;  // +0xa4, 8 bytes, observed accesses
    int64_t field_0x00ac;  // +0xac, 8 bytes, observed accesses
    uint8_t unknown_0x00b4[4];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[8];
    // Constructors and destructor.
    FinPlugIn();
    FinPlugIn(ENIGMAFILE const& a1);
    FinPlugIn(FinPlugIn const& a1);
    ~FinPlugIn();
    // Methods.
    unknown_return_t AdjustMenuItems(EMENU a1, bool a2) const;
    unknown_return_t AppendMenuItemList(short a1, std::__1::vector<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>>& a2) const;
    unknown_return_t ConstructEventTrackingStr(FXT_MENUSTRING_PACKET_UTF16 const& a1);
    unknown_return_t Enumerate(EWND a1);
    unknown_return_t GetExtInfo();
    unknown_return_t GetMenuItem(short a1, FinPlugInMenuItem& a2) const;
    unknown_return_t GetMenuStatus(short a1) const;
    unknown_return_t InitPlugin(EWND a1);
    unknown_return_t Invoke(short a1, void* a2);
    unknown_return_t LoadPluginCode();
    unknown_return_t Terminate(EWND a1);
    unknown_return_t Unload(EWND a1);
    unknown_return_t operator=(FinPlugIn const& a1);
    // Static members.
    static int64_t s_currentPlugin;  // 8 bytes at most, at `0x102bbd5c0`
    static int64_t s_currentIndex;  // 8 bytes at most, at `0x102bbd5c8`
};
#pragma pack(pop)

static_assert(sizeof(FinPlugIn) == 216, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinPlugIn, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x006d) == 0x6d, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x006f) == 0x6f, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(FinPlugIn, field_0x00c8) == 0xc8, "");
#pragma clang diagnostic pop
```
