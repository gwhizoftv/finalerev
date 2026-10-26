# `TEMP_ENTREPORT_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 104 bytes (allocation) | `operator new(104)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 1 file range | [228](../../../source-files/228-CHDEFDLG.CPP.md) (18) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; read 16×2 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 1 | read 1×6; write 1×2 | 8 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0060` | 2 | read 2×2; write 2×2; write 4×2 | 4 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003f7918` | `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST()` | constructor | none | none | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7960` | `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST(STAFF_ASPECT const&, int, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f79a8` | `TEMP_ENTREPORT_LIST::~TEMP_ENTREPORT_LIST()` | destructor | none | none | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7a38` | `TEMP_ENTREPORT_LIST::LogTie(TieInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7c18` | `TEMP_ENTREPORT_LIST::GetLogEntryReports() const` | method | `unknown_return_t` **slot** | none | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7c20` | `TEMP_ENTREPORT_LIST::LogTieEntryReport(short, short, short, edraw::ENTREPORT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7e24` | `TEMP_ENTREPORT_LIST::SearchEntryReport(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7fa8` | `TEMP_ENTREPORT_LIST::SearchEntryReport(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8040` | `TEMP_ENTREPORT_LIST::GetEntryReport(short, short, int, edraw::ENTREPORT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f80e0` | `TEMP_ENTREPORT_LIST::GetEntryReportCopy(short, short, int, edraw::ENTREPORT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8178` | `TEMP_ENTREPORT_LIST::DrawLoggedTies()` | method | `unknown_return_t` **slot** | none | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f81f0` | `TEMP_ENTREPORT_LIST::DrawLoggedTie(TieInfo&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8bfc` | `TEMP_ENTREPORT_LIST::DrawStaffSystem_DoMeasContents(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8c28` | `TEMP_ENTREPORT_LIST::GetStaffAspect(TieInfo const&, STAFF_ASPECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8c74` | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fa06c` | `TEMP_ENTREPORT_LIST::CheckForTieCollision(EPOINT*, TIEDIR, int, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003faf04` | `TEMP_ENTREPORT_LIST::GetTieAnchorPoint(TieInfo const&, TieSpec const*, edraw::ENTREPORT const*, bool, STAFF_ASPECT const&, TIEDIR, TIE_DRAW_CONTEXT&, EPOINT&, bool&, ETOFFSET&, edraw::ENTREPORT const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fb25c` | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [228](../../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:228` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEMP_ENTREPORT_LIST.h`.

<!-- header: global/T/TEMP_ENTREPORT_LIST.h -->
```cpp
// Draft header for `TEMP_ENTREPORT_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEMP_ENTREPORT_LIST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[23];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t unknown_0x003e[2];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[24];
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    // Constructors and destructor.
    TEMP_ENTREPORT_LIST();
    TEMP_ENTREPORT_LIST(STAFF_ASPECT const& a1, int a2, int a3);
    ~TEMP_ENTREPORT_LIST();
    // Methods.
    unknown_return_t CheckForTieCollision(EPOINT* a1, TIEDIR a2, int a3, short a4, edraw::ENTREPORT const& a5, edraw::ENTREPORT const& a6, edraw::ENTREPORT const& a7, STAFF_ASPECT const& a8);
    unknown_return_t DrawLoggedTie(TieInfo& a1, int a2);
    unknown_return_t DrawLoggedTies();
    unknown_return_t DrawStaffSystem_DoMeasContents(short a1) const;
    unknown_return_t GetEntryReport(short a1, short a2, int a3, edraw::ENTREPORT& a4);
    unknown_return_t GetEntryReportCopy(short a1, short a2, int a3, edraw::ENTREPORT& a4) const;
    unknown_return_t GetLogEntryReports() const;
    unknown_return_t GetStaffAspect(TieInfo const& a1, STAFF_ASPECT& a2) const;
    unknown_return_t GetTieAnchorPoint(TieInfo const& a1, TieSpec const* a2, edraw::ENTREPORT const* a3, bool a4, STAFF_ASPECT const& a5, TIEDIR a6, TIE_DRAW_CONTEXT& a7, EPOINT& a8, bool& a9, ETOFFSET& a10, edraw::ENTREPORT const* a11) const;
    unknown_return_t GetTieBreak(TieInfo const& a1, TieSpec const* a2, EPOINT& a3, bool a4, STAFF_ASPECT const& a5, short& a6, edraw::ENTREPORT const* a7) const;
    unknown_return_t LogTie(TieInfo const& a1);
    unknown_return_t LogTieEntryReport(short a1, short a2, short a3, edraw::ENTREPORT const& a4);
    unknown_return_t ResolveAndCreateTie(EPOINT* a1, TieInfo const& a2, TieSpec const* a3, short a4, edraw::ENTREPORT const& a5, edraw::ENTREPORT const& a6, edraw::ENTREPORT const& a7, STAFF_ASPECT const& a8, TIE_DRAW_CONTEXT& a9, bool& a10, TIE_CALLBACK_DATA& a11, TIEDIR& a12, bool& a13);
    unknown_return_t SearchEntryReport(int a1);
    unknown_return_t SearchEntryReport(int a1) const;
};
#pragma pack(pop)

static_assert(sizeof(TEMP_ENTREPORT_LIST) == 104, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(TEMP_ENTREPORT_LIST, field_0x0062) == 0x62, "");
#pragma clang diagnostic pop
```
