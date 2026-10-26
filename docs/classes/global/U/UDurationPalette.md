# `UDurationPalette`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 38, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 100 bytes | |
| Polymorphic | yes: vtable `0x102913248`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 39 in 2 file ranges | [223](../../../source-files/223-DURATION.CPP.md) (38), [623](../../../source-files/623-SETUPWIZ.CPP.md) (1) |
| Declared in the header | 39 functions; 0 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×28; write 16×2 | 18 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | read 2×9 | 8 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×5; write 4×4; write 8×1 | 7 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | read 4×4 | 3 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | read 2×9; write 2×1 | 8 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 1 | read 1×4; write 1×4 | 6 | `uint8_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×5 | 4 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 4×1; read 8×2; read 16×6 | 8 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 4×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 4 | read 4×3 | 3 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0054` | 4 | read 4×3 | 3 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×3 | 3 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005c` | 4 | read 4×3 | 3 | `int32_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0060` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UDurationPalette::~UDurationPalette()` | [623](../../../source-files/623-SETUPWIZ.CPP.md) |
| 1 | function `UDurationPalette::~UDurationPalette()` | [623](../../../source-files/623-SETUPWIZ.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003d1674` | `UDurationPalette::LoadButtonImages()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1798` | `UDurationPalette::Init(EDLG, short, short, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d19b4` | `UDurationPalette::setupPaletteButtons()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1b24` | `UDurationPalette::InitWithDotButton(EDLG, short, short, short, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1c44` | `UDurationPalette::PreparePaletteControlArea()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1cb8` | `UDurationPalette::GetDurationButtonCount() const` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1d24` | `UDurationPalette::GetBoundsRectForLocation(unsigned long, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1d98` | `UDurationPalette::AddPaletteButton(Rect const&, UDurationPalette::PaletteButtonKey)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1eac` | `UDurationPalette::GetBoundsRectForDotButton()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1fc0` | `UDurationPalette::CalculateButtonWidth()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d202c` | `UDurationPalette::CalculateButtonHeight()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2090` | `UDurationPalette::GetDurationButtonColumnCount() const` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2100` | `UDurationPalette::ConfigureNewButton(NSButton*, UDurationPalette::PaletteButtonKey)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d215c` | `UDurationPalette::AttachNewButtonToPaletteView(NSButton*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2294` | `UDurationPalette::ConfigureButtonControlID(NSButton*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2304` | `UDurationPalette::ConfigureNewButtonAppearance(NSButton*, UDurationPalette::PaletteButtonKey)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d241c` | `UDurationPalette::EDUToButtonKey(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2438` | `UDurationPalette::FindDurationButtonForEDU(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d24c4` | `UDurationPalette::FindClosestDurationButtonForEDU(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2610` | `UDurationPalette::SetEDUs(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2664` | `UDurationPalette::SetPalette(UDurationPalette::PaletteButtonKey)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2738` | `UDurationPalette::FindRelatedNonDottedKey(UDurationPalette::PaletteButtonKey) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d281c` | `UDurationPalette::ResetSelectedButton()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2860` | `UDurationPalette::GetButtonIDFromKey(UDurationPalette::PaletteButtonKey) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2928` | `UDurationPalette::GetEDUs()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d29ac` | `UDurationPalette::GetPalette() const` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d29d8` | `UDurationPalette::FindRelatedDottedKey(UDurationPalette::PaletteButtonKey) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2ab0` | `UDurationPalette::SetPaletteByEDU(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2ad8` | `UDurationPalette::OnWM_COMMAND(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2b0c` | `UDurationPalette::OnEditBoxWM_COMMAND(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2ca8` | `UDurationPalette::OnDotButtonWM_COMMAND()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2d8c` | `UDurationPalette::OnPaletteWM_COMMAND(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2e68` | `UDurationPalette::GetKeyFromButtonID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d2f58` | `UDurationPalette::Enable(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d30b0` | `UDurationPalette::DisablePaletteButtonFromKey(UDurationPalette::PaletteButtonKey)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d314c` | `UDurationPalette::Disable()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d31cc` | `UDurationPalette::DisableDotButton()` | method | `unknown_return_t` **slot** | none | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d3224` | `UDurationPalette::ImageFromIndex(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [223](../../../source-files/223-DURATION.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x100ab97ac` | `UDurationPalette::~UDurationPalette()` | destructor | none | none | [623](../../../source-files/623-SETUPWIZ.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:623` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfe60` | `UDurationPalette::s_buttonKeyToEDUMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbfe78` | `UDurationPalette::s_picsInited` | ≤ 8 | `__DATA,__common` |
| `0x102bbfe80` | `UDurationPalette::s_pNoteImagesMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbfe98` | `UDurationPalette::s_pImageNamesMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UDurationPalette.h`.

<!-- header: global/U/UDurationPalette.h -->
```cpp
// Draft header for `UDurationPalette`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UDurationPalette {
public:
    // Nested types named in signatures.
    class PaletteButtonKey;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    uint8_t field_0x0026;  // +0x26, 1 bytes, observed accesses
    uint8_t unknown_0x0027[1];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    int32_t field_0x005c;  // +0x5c, 4 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UDurationPalette();  // slot 0
    // Methods.
    unknown_return_t AddPaletteButton(Rect const& a1, UDurationPalette::PaletteButtonKey a2);
    unknown_return_t AttachNewButtonToPaletteView(NSButton* a1);
    unknown_return_t CalculateButtonHeight();
    unknown_return_t CalculateButtonWidth();
    unknown_return_t ConfigureButtonControlID(NSButton* a1);
    unknown_return_t ConfigureNewButton(NSButton* a1, UDurationPalette::PaletteButtonKey a2);
    unknown_return_t ConfigureNewButtonAppearance(NSButton* a1, UDurationPalette::PaletteButtonKey a2);
    unknown_return_t Disable();
    unknown_return_t DisableDotButton();
    unknown_return_t DisablePaletteButtonFromKey(UDurationPalette::PaletteButtonKey a1);
    unknown_return_t EDUToButtonKey(int a1) const;
    unknown_return_t Enable(short a1);
    unknown_return_t FindClosestDurationButtonForEDU(int a1) const;
    unknown_return_t FindDurationButtonForEDU(int a1) const;
    unknown_return_t FindRelatedDottedKey(UDurationPalette::PaletteButtonKey a1) const;
    unknown_return_t FindRelatedNonDottedKey(UDurationPalette::PaletteButtonKey a1) const;
    unknown_return_t GetBoundsRectForDotButton();
    unknown_return_t GetBoundsRectForLocation(unsigned long a1, unsigned long a2);
    unknown_return_t GetButtonIDFromKey(UDurationPalette::PaletteButtonKey a1) const;
    unknown_return_t GetDurationButtonColumnCount() const;
    unknown_return_t GetDurationButtonCount() const;
    unknown_return_t GetEDUs();
    unknown_return_t GetKeyFromButtonID(short a1) const;
    unknown_return_t GetPalette() const;
    unknown_return_t ImageFromIndex(short a1);
    unknown_return_t Init(EDLG a1, short a2, short a3, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const& a4, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const& a5);
    unknown_return_t InitWithDotButton(EDLG a1, short a2, short a3, short a4, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const& a5);
    unknown_return_t LoadButtonImages();
    unknown_return_t OnDotButtonWM_COMMAND();
    unknown_return_t OnEditBoxWM_COMMAND(long a1, long a2);
    unknown_return_t OnPaletteWM_COMMAND(long a1, long a2);
    unknown_return_t OnWM_COMMAND(long a1, long a2);
    unknown_return_t PreparePaletteControlArea();
    unknown_return_t ResetSelectedButton();
    unknown_return_t SetEDUs(int a1);
    unknown_return_t SetPalette(UDurationPalette::PaletteButtonKey a1);
    unknown_return_t SetPaletteByEDU(int a1);
    unknown_return_t setupPaletteButtons();
    // Static members.
    static uint8_t s_buttonKeyToEDUMap[24];  // 24 bytes at most, at `0x102bbfe60`
    static int64_t s_picsInited;  // 8 bytes at most, at `0x102bbfe78`
    static uint8_t s_pNoteImagesMap[24];  // 24 bytes at most, at `0x102bbfe80`
    static uint8_t s_pImageNamesMap[24];  // 24 bytes at most, at `0x102bbfe98`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UDurationPalette, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(UDurationPalette, field_0x0062) == 0x62, "");
#pragma clang diagnostic pop
```
