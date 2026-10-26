# `scoremerger::MergerDocInfo`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, operator 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 144 bytes (exact) | `std::vector<scoremerger::MergerDocInfo>` holds `SIZE_MAX / 144` |
| Polymorphic | yes: vtable `0x10290ef38`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 13 in 1 file range | [593](../../source-files/593-KeysAttribMarkup.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2; write 2×6 | 8 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1; write 16×3 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | write 4×4 | 4 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `scoremerger::MergerDocInfo::~MergerDocInfo()` | [593](../../source-files/593-KeysAttribMarkup.cpp.md) |
| 1 | function `scoremerger::MergerDocInfo::~MergerDocInfo()` | [593](../../source-files/593-KeysAttribMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009fbce8` | `scoremerger::MergerDocInfo::MergerDocInfo()` | constructor | none | none | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbd34` | `scoremerger::MergerDocInfo::MergerDocInfo(ENIGMAFILE const&)` | constructor | none | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbd80` | `scoremerger::MergerDocInfo::~MergerDocInfo()` | destructor | none | none | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbde0` | `scoremerger::MergerDocInfo::operator=(scoremerger::MergerDocInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbe34` | `scoremerger::MergerDocInfo::operator=(ENIGMAFILE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbe68` | `scoremerger::MergerDocInfo::operator==(scoremerger::MergerDocInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbef0` | `scoremerger::MergerDocInfo::operator==(ENIGMAFILE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbf78` | `scoremerger::MergerDocInfo::Name() const` | method | `unknown_return_t` **slot** | none | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbfdc` | `scoremerger::MergerDocInfo::Id() const` | method | `unknown_return_t` **slot** | none | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbfe4` | `scoremerger::MergerDocInfo::SetId(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbfec` | `scoremerger::MergerDocInfo::GetFinalePath(FinPathSpec25&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbff4` | `scoremerger::MergerDocInfo::Open(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc078` | `scoremerger::MergerDocInfo::Save() const` | method | `unknown_return_t` **slot** | none | [593](../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:593` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/scoremerger/MergerDocInfo.h`.

<!-- header: scoremerger/MergerDocInfo.h -->
```cpp
// Draft header for `scoremerger::MergerDocInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace scoremerger {
#pragma pack(push, 1)
class MergerDocInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[108];
    // Virtual functions in vtable slot order.
    virtual ~MergerDocInfo();  // slot 0
    // Constructors and destructor.
    MergerDocInfo();
    MergerDocInfo(ENIGMAFILE const& a1);
    // Methods.
    unknown_return_t GetFinalePath(FinPathSpec25& a1) const;
    unknown_return_t Id() const;
    unknown_return_t Name() const;
    unknown_return_t Open(bool a1);
    unknown_return_t Save() const;
    unknown_return_t SetId(short a1);
    unknown_return_t operator=(ENIGMAFILE const& a1);
    unknown_return_t operator=(scoremerger::MergerDocInfo const& a1);
    unknown_return_t operator==(ENIGMAFILE const& a1);
    unknown_return_t operator==(scoremerger::MergerDocInfo const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(scoremerger::MergerDocInfo) == 144, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(scoremerger::MergerDocInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(scoremerger::MergerDocInfo, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(scoremerger::MergerDocInfo, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(scoremerger::MergerDocInfo, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
