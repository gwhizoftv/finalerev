# `ExportGraphic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 242 bytes | |
| Polymorphic | yes: vtable `0x1028e1618`, 12 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 18 in 2 file ranges | [174](../../../source-files/174-EXPGRAF.CPP.md) (17), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×3; write 2×3 | 3 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0078` | 2 | write 1×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 4 | read 4×2; write 4×2 | 3 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 1 | read 1×2; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 4 | read 4×2; write 16×3 | 3 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0088` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x008c` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0094` | 8 | read 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x009c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x00a4` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00ac` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00c0` | 2 | read 2×5; write 2×3 | 3 | `int16_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c2` | 2 | read 2×4; write 2×4 | 4 | `int16_t` **slot** | `field_0x00c2` **slot** | observed accesses |
| `0x00c4` | 2 | read 2×6; write 2×3 | 6 | `int16_t` **slot** | `field_0x00c4` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×4; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×3 | 1 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | write 4×1; write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f1` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00f1` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | function `ExportGraphic::IsError(bool) const` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | function `ExportGraphic::StartPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 6 | function `ExportGraphic::DrawCurrentPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 7 | function `ExportGraphic::EndPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 8 | function `ExportGraphic::PagesLeft()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 9 | function `ExportGraphic::CopyCFName() const` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100310a70` | `ExportGraphic::Init(ERECT const*, ERECT const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310af0` | `ExportGraphic::ExportGraphic(ERECT*, ERECT*, ExportGraphicSettings const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310e38` | `ExportGraphic::IsError(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310e40` | `ExportGraphic::StartPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310e48` | `ExportGraphic::DrawCurrentPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310f40` | `ExportGraphic::EndPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310f44` | `ExportGraphic::PagesLeft()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310f80` | `ExportGraphic::Export(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003113d4` | `ExportGraphic::doExport(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311acc` | `ExportGraphic::HandleStartPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311b10` | `ExportGraphic::HandleDrawPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311b9c` | `ExportGraphic::CopyCFName() const` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311ba4` | `ExportGraphic::getEnigmaFile(ENIGMAFILE&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312064` | `ExportGraphic::GetExtension(EFILE_TYPE, char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312170` | `ExportGraphic::CreateOffscreenBitmap(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003121f0` | `ExportGraphic::SetupOffscreenBitmap()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312324` | `ExportGraphic::SetupScaledBoundRects()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100b098c4` | `ExportGraphic::~ExportGraphic()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExportGraphic.h`.

<!-- header: global/E/ExportGraphic.h -->
```cpp
// Draft header for `ExportGraphic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ExportGraphic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[106];
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    uint8_t unknown_0x007a[2];
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    uint8_t field_0x0080;  // +0x80, 1 bytes, observed accesses
    uint8_t unknown_0x0081[3];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    int64_t field_0x008c;  // +0x8c, 8 bytes, observed accesses
    int64_t field_0x0094;  // +0x94, 8 bytes, observed accesses
    int64_t field_0x009c;  // +0x9c, 8 bytes, observed accesses
    int64_t field_0x00a4;  // +0xa4, 8 bytes, observed accesses
    int64_t field_0x00ac;  // +0xac, 8 bytes, observed accesses
    uint8_t unknown_0x00b4[12];
    int16_t field_0x00c0;  // +0xc0, 2 bytes, observed accesses
    int16_t field_0x00c2;  // +0xc2, 2 bytes, observed accesses
    int16_t field_0x00c4;  // +0xc4, 2 bytes, observed accesses
    uint8_t unknown_0x00c6[2];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t field_0x00f0;  // +0xf0, 1 bytes, observed accesses
    uint8_t field_0x00f1;  // +0xf1, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExportGraphic();  // slot 0
    virtual unknown_return_t IsError(bool a1) const;  // slot 2
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t StartPage();  // slot 5
    virtual unknown_return_t DrawCurrentPage();  // slot 6
    virtual unknown_return_t EndPage();  // slot 7
    virtual unknown_return_t PagesLeft();  // slot 8
    virtual unknown_return_t CopyCFName() const;  // slot 9
    virtual unknown_return_t SetupOffscreenBitmap();  // slot 10
    virtual unknown_return_t SetupScaledBoundRects();  // slot 11
    // Constructors and destructor.
    ExportGraphic(ERECT* a1, ERECT* a2, ExportGraphicSettings const& a3);
    // Methods.
    unknown_return_t CreateOffscreenBitmap(int a1, int a2);
    unknown_return_t Export(unsigned short a1, bool a2);
    unknown_return_t GetExtension(EFILE_TYPE a1, char* a2, int a3);
    unknown_return_t HandleDrawPage();
    unknown_return_t HandleStartPage();
    unknown_return_t Init(ERECT const* a1, ERECT const* a2);
    unknown_return_t doExport(bool a1);
    unknown_return_t getEnigmaFile(ENIGMAFILE& a1, short a2, short a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExportGraphic, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00c2) == 0xc2, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00c4) == 0xc4, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(ExportGraphic, field_0x00f1) == 0xf1, "");
#pragma clang diagnostic pop
```
