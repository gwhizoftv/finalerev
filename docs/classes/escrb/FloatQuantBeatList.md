# `escrb::FloatQuantBeatList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,537 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [514](../../source-files/514-MSATTDLG.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0600` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0600` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10085f858` | `escrb::FloatQuantBeatList::Initialize()` | method | `unknown_return_t` **slot** | none | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8ac` | `escrb::FloatQuantBeatList::operator[](int)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8b8` | `escrb::FloatQuantBeatList::Clear()` | method | `unknown_return_t` **slot** | none | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8d8` | `escrb::FloatQuantBeatList::IsInitialized() const` | method | `unknown_return_t` **slot** | none | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8e0` | `escrb::FloatQuantBeatList::find_fqb(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/FloatQuantBeatList.h`.

<!-- header: escrb/FloatQuantBeatList.h -->
```cpp
// Draft header for `escrb::FloatQuantBeatList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class FloatQuantBeatList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[1532];
    uint8_t field_0x0600;  // +0x600, 1 bytes, observed accesses
    // Methods.
    unknown_return_t Clear();
    unknown_return_t Initialize();
    unknown_return_t IsInitialized() const;
    unknown_return_t find_fqb(int a1) const;
    unknown_return_t operator[](int a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::FloatQuantBeatList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(escrb::FloatQuantBeatList, field_0x0600) == 0x600, "");
#pragma clang diagnostic pop
```
