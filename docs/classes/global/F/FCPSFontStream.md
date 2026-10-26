# `FCPSFontStream`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 89 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [28](../../../source-files/028-FINDLG.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0058` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10007fc00` | `FCPSFontStream::FCPSFontStream(__CFString const*)` | constructor | none | `a1` **slots** | [28](../../../source-files/028-FINDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fd10` | `FCPSFontStream::~FCPSFontStream()` | destructor | none | none | [28](../../../source-files/028-FINDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fd68` | `FCPSFontStream::GetGlyphIndices(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../../source-files/028-FINDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:28` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPSFontStream.h`.

<!-- header: global/F/FCPSFontStream.h -->
```cpp
// Draft header for `FCPSFontStream`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCPSFontStream {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[64];
    uint8_t field_0x0058;  // +0x58, 1 bytes, observed accesses
    // Constructors and destructor.
    FCPSFontStream(__CFString const* a1);
    ~FCPSFontStream();
    // Methods.
    unknown_return_t GetGlyphIndices(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const& a1, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a2) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPSFontStream, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCPSFontStream, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCPSFontStream, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCPSFontStream, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
