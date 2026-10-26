# `edraw::IMTRACKER`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, constructor 4, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 200 bytes (allocation) | `operator new(200)` before its constructor |
| Polymorphic | yes: vtable `0x1028e45c8`, 18 slots in its first group | decoded vtable |
| Base classes | `edraw::Report_Object` (public) | typeinfo |
| Functions | 32 in 2 file ranges | [204](../../source-files/204-ARBMUSIC.CPP.md) (28), [307](../../source-files/307-PAIRIMT.CPP.md) (4) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 28 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | read 2×1; write 8×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 4 | read 4×2; write 4×1; write 16×1 | 4 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 2 | read 2×10; write 2×1 | 8 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×14; write 2×1 | 9 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×5; write 2×3 | 8 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×6; write 16×3 | 9 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×6 | 6 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 4 | read 4×1; write 16×3 | 4 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0064` | 4 | read 4×3 | 3 | `int32_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0068` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0080` | 4 | read 4×5; write 8×1; write 16×2 | 8 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0088` | 8 | read 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 2 | read 2×6; write 2×1 | 4 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0092` | 2 | read 2×4; write 2×1 | 4 | `int16_t` **slot** | `field_0x0092` **slot** | observed accesses |
| `0x0094` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x0098` | 8 | read 4×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 2 | read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a4` | 4 | read 4×2; write 4×3 | 5 | `int32_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00a8` | 2 | read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00ac` | 4 | read 4×2; write 4×3 | 5 | `int32_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00b0` | 2 | read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b4` | 4 | read 4×2; write 4×3 | 5 | `int32_t` **slot** | `field_0x00b4` **slot** | observed accesses |
| `0x00b8` | 2 | read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00bc` | 4 | read 4×1; write 4×1; write 8×2 | 4 | `int32_t` **slot** | `field_0x00bc` **slot** | observed accesses |
| `0x00c0` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::IMTRACKER::~IMTRACKER()` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 1 | function `edraw::IMTRACKER::~IMTRACKER()` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 2 | function `edraw::IMTRACKER::ReportObjEquivalent(edraw::Report_Object const*) const` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::IMTRACKER::IsTypeInLineage(ReportObjectType) const` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 12 | function `edraw::IMTRACKER::Hilite(HILITE_TYPE) const` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 13 | function `edraw::IMTRACKER::GetObjectTool() const` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 14 | function `edraw::IMTRACKER::Clone() const` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 15 | function `edraw::IMTRACKER::Clear()` | [204](../../source-files/204-ARBMUSIC.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100369e94` | `edraw::IMTRACKER::IMTRACKER()` | constructor | none | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369f28` | `edraw::IMTRACKER::IMTRACKER(edraw::IMTRACKER const&)` | constructor | none | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a018` | `edraw::IMTRACKER::operator=(edraw::IMTRACKER const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a10c` | `edraw::IMTRACKER::~IMTRACKER()` | destructor | none | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a114` | `edraw::IMTRACKER::Clear()` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a178` | `edraw::IMTRACKER::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a47c` | `edraw::IMTRACKER::GetKeySigRect(ERECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a4a8` | `edraw::IMTRACKER::GetTimeSigRect(ERECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a4d4` | `edraw::IMTRACKER::GetHardTop() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a540` | `edraw::IMTRACKER::GetHardLeft() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a5a8` | `edraw::IMTRACKER::GetHardBottom() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a614` | `edraw::IMTRACKER::GetHardRight() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a684` | `edraw::IMTRACKER::GetHardTopStaffLine() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a6f0` | `edraw::IMTRACKER::GetHardLeftScaled() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a714` | `edraw::IMTRACKER::GetHardRightScaled() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a740` | `edraw::IMTRACKER::GetHardTopScaled(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a770` | `edraw::IMTRACKER::GetHardBottomScaled(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a7a0` | `edraw::IMTRACKER::GetHardTopStaffLineScaled(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a7d0` | `edraw::IMTRACKER::CalcHardStaffMidpointVert() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a86c` | `edraw::IMTRACKER::IMTStartEDU() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a9f4` | `edraw::IMTRACKER::IMTEndEDU() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036aba0` | `edraw::IMTRACKER::Hilite(HILITE_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036ac88` | `edraw::IMTRACKER::IMTEduToEvpu(int, bool, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036af40` | `edraw::IMTRACKER::GetMusicWidth() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b080` | `edraw::IMTRACKER::UpdateIMTFrameRect(egraf::EOBJDATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c3d0` | `edraw::IMTRACKER::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c3dc` | `edraw::IMTRACKER::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c3f4` | `edraw::IMTRACKER::Clone() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100553c84` | `edraw::IMTRACKER::CalcEDUFromX(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556574` | `edraw::IMTRACKER::ComputeIMTRect(EHRECT&, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556804` | `edraw::IMTRACKER::DrawOutlineOrX(EDC, EHRECT const&, DMODE, int, int, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557aa8` | `edraw::IMTRACKER::CalcXFromEDU(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/IMTRACKER.h`.

<!-- header: edraw/IMTRACKER.h -->
```cpp
// Draft header for `edraw::IMTRACKER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Report_Object.h"

namespace edraw {
#pragma pack(push, 1)
class IMTRACKER : public edraw::Report_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[6];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    int32_t field_0x0064;  // +0x64, 4 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses
    uint8_t unknown_0x0070[16];
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    int16_t field_0x0092;  // +0x92, 2 bytes, observed accesses
    int16_t field_0x0094;  // +0x94, 2 bytes, observed accesses
    uint8_t unknown_0x0096[2];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int16_t field_0x00a0;  // +0xa0, 2 bytes, observed accesses
    uint8_t unknown_0x00a2[2];
    int32_t field_0x00a4;  // +0xa4, 4 bytes, observed accesses
    int16_t field_0x00a8;  // +0xa8, 2 bytes, observed accesses
    uint8_t unknown_0x00aa[2];
    int32_t field_0x00ac;  // +0xac, 4 bytes, observed accesses
    int16_t field_0x00b0;  // +0xb0, 2 bytes, observed accesses
    uint8_t unknown_0x00b2[2];
    int32_t field_0x00b4;  // +0xb4, 4 bytes, observed accesses
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    uint8_t unknown_0x00ba[2];
    int32_t field_0x00bc;  // +0xbc, 4 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~IMTRACKER();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t Hilite(HILITE_TYPE a1) const;  // slot 12
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t Clear();  // slot 15
    // Constructors and destructor.
    IMTRACKER();
    IMTRACKER(edraw::IMTRACKER const& a1);
    // Methods.
    unknown_return_t CalcEDUFromX(int a1) const;
    unknown_return_t CalcHardStaffMidpointVert() const;
    unknown_return_t CalcXFromEDU(int a1) const;
    unknown_return_t ComputeIMTRect(EHRECT& a1, int a2, int a3) const;
    unknown_return_t DrawOutlineOrX(EDC a1, EHRECT const& a2, DMODE a3, int a4, int a5, UpdateRectList* a6) const;
    unknown_return_t GetHardBottom() const;
    unknown_return_t GetHardBottomScaled(int a1) const;
    unknown_return_t GetHardLeft() const;
    unknown_return_t GetHardLeftScaled() const;
    unknown_return_t GetHardRight() const;
    unknown_return_t GetHardRightScaled() const;
    unknown_return_t GetHardTop() const;
    unknown_return_t GetHardTopScaled(int a1) const;
    unknown_return_t GetHardTopStaffLine() const;
    unknown_return_t GetHardTopStaffLineScaled(int a1) const;
    unknown_return_t GetKeySigRect(ERECT& a1) const;
    unknown_return_t GetMusicWidth() const;
    unknown_return_t GetTimeSigRect(ERECT& a1) const;
    unknown_return_t IMTEduToEvpu(int a1, bool a2, int a3) const;
    unknown_return_t IMTEndEDU() const;
    unknown_return_t IMTStartEDU() const;
    unknown_return_t UpdateIMTFrameRect(egraf::EOBJDATA const& a1);
    unknown_return_t operator=(edraw::IMTRACKER const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::IMTRACKER) == 200, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0092) == 0x92, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00b4) == 0xb4, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00bc) == 0xbc, "");
static_assert(__builtin_offsetof(edraw::IMTRACKER, field_0x00c0) == 0xc0, "");
#pragma clang diagnostic pop
```
