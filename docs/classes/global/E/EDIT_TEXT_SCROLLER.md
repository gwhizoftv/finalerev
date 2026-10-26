# `EDIT_TEXT_SCROLLER`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 39, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 256 bytes (allocation) | `operator new(256)` before its constructor |
| Polymorphic | yes: vtable `0x1028f9b88`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 41 in 1 file range | [393](../../../source-files/393-TXSCRLLR.CPP.md) (41) |
| Declared in the header | 41 functions; 0 commented out with a reason | |
| Fields | 33 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×7; write 8×1; write 16×1 | 7 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×7; write 8×1 | 7 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×7; write 8×1; write 16×1 | 7 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×3; write 2×1; write 4×1 | 4 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; read 16×5; write 8×1; write 16×1 | 8 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×4 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×4; read 16×3; write 16×1 | 6 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×5 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 2 | read 2×3; write 2×4 | 4 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 2 | read 2×5; write 2×4 | 4 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x0060` | 8 | read 8×83; write 8×5 | 25 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 4 | read 4×2; read 16×3 | 4 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0074` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0078` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 2 | read 2×3; write 2×2 | 5 | `int16_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x007c` | 4 | read 4×4; write 4×2 | 6 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 4 | read 2×8; read 4×2; write 4×6 | 11 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00c8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 2 | read 2×2; write 2×2 | 2 | `int16_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d2` | 1 | read 1×7; write 1×2 | 7 | `uint8_t` **slot** | `field_0x00d2` **slot** | observed accesses |
| `0x00d3` | 1 | read 1×3; write 1×1 | 3 | `uint8_t` **slot** | `field_0x00d3` **slot** | observed accesses |
| `0x00d4` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e4` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x00e4` **slot** | observed accesses |
| `0x00e6` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x00e6` **slot** | observed accesses |
| `0x00e8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | [393](../../../source-files/393-TXSCRLLR.CPP.md) |
| 1 | function `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | [393](../../../source-files/393-TXSCRLLR.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b176c` | `EDIT_TEXT_SCROLLER::EDIT_TEXT_SCROLLER()` | constructor | none | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1890` | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | destructor | none | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1908` | `EDIT_TEXT_SCROLLER::Deactivate()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1990` | `EDIT_TEXT_SCROLLER::IEDIT_TEXT_SCROLLER(EDLG, short, short, ECNTL, ECNTL, bool, unsigned int, int, fcdlg::FCMarkingDesignerPage*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1ad0` | `EDIT_TEXT_SCROLLER::Terminate()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1b14` | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(short, short, bool, bool, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1d60` | `EDIT_TEXT_SCROLLER::SaveScrollerTextBlock()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1df4` | `EDIT_TEXT_SCROLLER::SetupPaint(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1f3c` | `EDIT_TEXT_SCROLLER::UpdateFontDescriptionAndControls(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2008` | `EDIT_TEXT_SCROLLER::InitScrollBar()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2038` | `EDIT_TEXT_SCROLLER::FinishPaint()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2108` | `EDIT_TEXT_SCROLLER::Activate()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b218c` | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(short, short, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b23bc` | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(unsigned short const*, short, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b25dc` | `EDIT_TEXT_SCROLLER::SetupScrollerTextBlock()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2798` | `EDIT_TEXT_SCROLLER::ScaleScrollBar()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2880` | `EDIT_TEXT_SCROLLER::SetScrollBarValue(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b28cc` | `EDIT_TEXT_SCROLLER::Draw(EDC, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2a3c` | `EDIT_TEXT_SCROLLER::DoClick(EHPOINT const&, bool, bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2b50` | `EDIT_TEXT_SCROLLER::DoKey(int, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2c50` | `EDIT_TEXT_SCROLLER::Resize()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2dd8` | `EDIT_TEXT_SCROLLER::GetScrollBarValue()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2e28` | `EDIT_TEXT_SCROLLER::AdjustCursor(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2e9c` | `EDIT_TEXT_SCROLLER::DoMenuCommand(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b32f8` | `EDIT_TEXT_SCROLLER::AdjustMenus(EMENU, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3530` | `EDIT_TEXT_SCROLLER::GetScrollMax()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3590` | `EDIT_TEXT_SCROLLER::ClampScrollBar()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3618` | `EDIT_TEXT_SCROLLER::AutoScrollLine(TEXT_LINE_COORDS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b36e0` | `EDIT_TEXT_SCROLLER::Scroll(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b37ac` | `EDIT_TEXT_SCROLLER::TrackFilter(EHPOINT*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3838` | `EDIT_TEXT_SCROLLER::ScrollUpOneLine()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b38e4` | `EDIT_TEXT_SCROLLER::ScrollDownOneLine()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b39bc` | `EDIT_TEXT_SCROLLER::PageUp()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3a10` | `EDIT_TEXT_SCROLLER::PageDown()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3a64` | `EDIT_TEXT_SCROLLER::UpdateSelectionToCurrentLyric(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ba4` | `EDIT_TEXT_SCROLLER::HandleScrollBar(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3c78` | `EDIT_TEXT_SCROLLER::GetWordWrap() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3c88` | `EDIT_TEXT_SCROLLER::GetLineSpacing() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3c98` | `EDIT_TEXT_SCROLLER::GetLineSpacingIsPercent() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ca8` | `EDIT_TEXT_SCROLLER::GetDlgFrameRect(EHRECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3d08` | `EDIT_TEXT_SCROLLER::CopeWithMSWControl()` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDIT_TEXT_SCROLLER.h`.

<!-- header: global/E/EDIT_TEXT_SCROLLER.h -->
```cpp
// Draft header for `EDIT_TEXT_SCROLLER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDIT_TEXT_SCROLLER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    uint8_t unknown_0x005c[4];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    int16_t field_0x007a;  // +0x7a, 2 bytes, observed accesses
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t unknown_0x0084[12];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[48];
    int32_t field_0x00c8;  // +0xc8, 4 bytes, observed accesses
    uint8_t unknown_0x00cc[4];
    int16_t field_0x00d0;  // +0xd0, 2 bytes, observed accesses
    uint8_t field_0x00d2;  // +0xd2, 1 bytes, observed accesses
    uint8_t field_0x00d3;  // +0xd3, 1 bytes, observed accesses
    uint8_t field_0x00d4;  // +0xd4, 1 bytes, observed accesses
    uint8_t unknown_0x00d5[3];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses
    int16_t field_0x00e4;  // +0xe4, 2 bytes, observed accesses
    int16_t field_0x00e6;  // +0xe6, 2 bytes, observed accesses
    int32_t field_0x00e8;  // +0xe8, 4 bytes, observed accesses
    uint8_t unknown_0x00ec[4];
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    uint8_t unknown_0x00f8[8];
    // Virtual functions in vtable slot order.
    virtual ~EDIT_TEXT_SCROLLER();  // slot 0
    // Constructors and destructor.
    EDIT_TEXT_SCROLLER();
    // Methods.
    unknown_return_t Activate();
    unknown_return_t AdjustCursor(EHPOINT const& a1);
    unknown_return_t AdjustMenus(EMENU a1, bool a2, bool a3, bool a4);
    unknown_return_t AutoScrollLine(TEXT_LINE_COORDS const& a1);
    unknown_return_t ClampScrollBar();
    unknown_return_t CopeWithMSWControl();
    unknown_return_t Deactivate();
    unknown_return_t DoClick(EHPOINT const& a1, bool a2, bool a3, bool a4, short a5);
    unknown_return_t DoKey(int a1, bool a2, bool a3, bool a4);
    unknown_return_t DoMenuCommand(int a1);
    unknown_return_t Draw(EDC a1, bool a2);
    unknown_return_t FinishPaint();
    unknown_return_t GetDlgFrameRect(EHRECT& a1) const;
    unknown_return_t GetLineSpacing() const;
    unknown_return_t GetLineSpacingIsPercent() const;
    unknown_return_t GetScrollBarValue();
    unknown_return_t GetScrollMax();
    unknown_return_t GetWordWrap() const;
    unknown_return_t HandleScrollBar(short a1, short a2);
    unknown_return_t IEDIT_TEXT_SCROLLER(EDLG a1, short a2, short a3, ECNTL a4, ECNTL a5, bool a6, unsigned int a7, int a8, fcdlg::FCMarkingDesignerPage* a9);
    unknown_return_t InitScrollBar();
    unknown_return_t LoadScrollerTextBlock(short a1, short a2, TEXT_BLOCK_TYPE a3, TEXT_BLOCK_ENVIRON const* a4, bool a5);
    unknown_return_t LoadScrollerTextBlock(short a1, short a2, bool a3, bool a4, TEXT_BLOCK_TYPE a5, TEXT_BLOCK_ENVIRON const* a6, bool a7);
    unknown_return_t LoadScrollerTextBlock(unsigned short const* a1, short a2, TEXT_BLOCK_TYPE a3, TEXT_BLOCK_ENVIRON const* a4);
    unknown_return_t PageDown();
    unknown_return_t PageUp();
    unknown_return_t Resize();
    unknown_return_t SaveScrollerTextBlock();
    unknown_return_t ScaleScrollBar();
    unknown_return_t Scroll(short a1);
    unknown_return_t ScrollDownOneLine();
    unknown_return_t ScrollUpOneLine();
    unknown_return_t SetScrollBarValue(short a1);
    unknown_return_t SetupPaint(EDC a1);
    unknown_return_t SetupScrollerTextBlock();
    unknown_return_t Terminate();
    unknown_return_t TrackFilter(EHPOINT* a1);
    unknown_return_t UpdateFontDescriptionAndControls(bool a1);
    unknown_return_t UpdateSelectionToCurrentLyric(bool a1, int a2);
};
#pragma pack(pop)

static_assert(sizeof(EDIT_TEXT_SCROLLER) == 256, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00d2) == 0xd2, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00d3) == 0xd3, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00e4) == 0xe4, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00e6) == 0xe6, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(EDIT_TEXT_SCROLLER, field_0x00f0) == 0xf0, "");
#pragma clang diagnostic pop
```
