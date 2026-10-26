# `EKeySig`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24, constructor 9, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 32 in 3 file ranges | [105](../../../source-files/105-MKCHSTUP.CPP.md) (25), [457](../../../source-files/457-DRAWKEY.CPP.md) (5), [630](../../../source-files/630-TRANMASK.CPP.md) (2) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; write 2×6; write 4×3 | 12 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×6; write 2×2; write 4×1 | 6 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×5; write 2×5 | 7 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | read 8×11; write 8×15 | 12 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×12; write 2×3; write 4×1; write 16×5 | 15 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×15; write 2×3 | 9 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×7; write 2×4 | 10 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×5; write 8×2 | 7 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0028` | 8 | read 8×11; write 8×17 | 12 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×14; write 2×15 | 12 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 1 | read 1×4; write 1×9 | 9 | `uint8_t` **slot** | `field_0x0032` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001d1890` | `EKeySig::SetupKeySig(KeySignature const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d1ef4` | `EKeySig::EKeySig()` | constructor | none | none | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d1f50` | `EKeySig::EKeySig(short)` | constructor | none | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d1fac` | `EKeySig::EKeySig(KeySignature const&)` | constructor | none | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2018` | `EKeySig::EKeySig(short, short)` | constructor | none | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d20a4` | `EKeySig::SetKeySig(short, short, bool, short*, MSPEC const*, StaffSpec const*, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d210c` | `EKeySig::EKeySig(short, short, StaffSpec const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d219c` | `EKeySig::EKeySig(EKeySig const&)` | constructor | none | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2364` | `EKeySig::~EKeySig()` | destructor | none | none | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d23ac` | `EKeySig::operator=(EKeySig const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d25ac` | `EKeySig::ConvertNoteToMIDIKeyNumber(ENOTE const&, FETCH_TCD_PARAMS const&, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2680` | `EKeySig::ConvertTcdAmtToMIDIKeyNumber(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d26cc` | `EKeySig::ConvertHarmonicValueToMIDIKeyNumber(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d274c` | `EKeySig::ConvertNotesToMIDIKeyNumbers(ENOTE const*, short, FETCH_TCD_PARAMS const&, short*, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d27e0` | `EKeySig::ConvertMIDIKeyNumberToNoteTCD(short, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d30dc` | `EKeySig::GetKeyName(FinUString&, EKeySig::KEY_NAME_FORMAT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d31e0` | `EKeySig::GetAlteration(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3250` | `EKeySig::SpellToneCenter(short, short, FinUString&, EKeySig::KEY_NAME_FORMAT) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d34a0` | `EKeySig::GetScaleToneIndex(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d352c` | `EKeySig::GetAccidentalCount(ENOTE const&, FETCH_TCD_PARAMS const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d35a8` | `EKeySig::GetMaxScaleTones()` | method | `unknown_return_t` **slot** | none | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d38ec` | `EKeySig::GetNewLinearKey()` | method | `unknown_return_t` **slot** | none | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3924` | `EKeySig::GetNewNonLinearKey()` | method | `unknown_return_t` **slot** | none | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3958` | `EKeySig::SweepLinearKeySigs(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d39c8` | `EKeySig::SweepNonLinearKeySigs(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x10078ce04` | `EKeySig::ShouldCancelOldKey(KeySignature const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d08c` | `EKeySig::ShouldCancelLinearKey(EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d1a4` | `EKeySig::ShouldCancelNonLinearKey(EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078d324` | `EKeySig::ShouldDrawAccidentals() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078e450` | `EKeySig::DrawKeySignature(short, KeySignature const&, short, short, bool, int, int, bool, bool, short, bool*, int, int, Efix32BoundRect*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100acf1d0` | `EKeySig::ConvertMIDIKeyNumberToNote(short, ENOTE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf3a0` | `EKeySig::GetTransposition(short, short, STAFF_TRANSPOSITION const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EKeySig.h`.

<!-- header: global/E/EKeySig.h -->
```cpp
// Draft header for `EKeySig`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EKeySig {
public:
    // Nested types named in signatures.
    class KEY_NAME_FORMAT;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int32_t field_0x001e;  // +0x1e, 4 bytes, observed accesses
    uint8_t unknown_0x0022[6];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t field_0x0032;  // +0x32, 1 bytes, observed accesses
    uint8_t unknown_0x0033[5];
    // Constructors and destructor.
    EKeySig();
    EKeySig(short a1);
    EKeySig(KeySignature const& a1);
    EKeySig(short a1, short a2);
    EKeySig(short a1, short a2, StaffSpec const& a3);
    EKeySig(EKeySig const& a1);
    ~EKeySig();
    // Methods.
    unknown_return_t ConvertHarmonicValueToMIDIKeyNumber(short a1) const;
    unknown_return_t ConvertMIDIKeyNumberToNote(short a1, ENOTE& a2) const;
    unknown_return_t ConvertMIDIKeyNumberToNoteTCD(short a1, short* a2) const;
    unknown_return_t ConvertNoteToMIDIKeyNumber(ENOTE const& a1, FETCH_TCD_PARAMS const& a2, int a3, int a4) const;
    unknown_return_t ConvertNotesToMIDIKeyNumbers(ENOTE const* a1, short a2, FETCH_TCD_PARAMS const& a3, short* a4, int a5, int a6) const;
    unknown_return_t ConvertTcdAmtToMIDIKeyNumber(short a1, short a2) const;
    unknown_return_t DrawKeySignature(short a1, KeySignature const& a2, short a3, short a4, bool a5, int a6, int a7, bool a8, bool a9, short a10, bool* a11, int a12, int a13, Efix32BoundRect* a14) const;
    unknown_return_t GetAccidentalCount(ENOTE const& a1, FETCH_TCD_PARAMS const& a2) const;
    unknown_return_t GetAlteration(short a1) const;
    unknown_return_t GetKeyName(FinUString& a1, EKeySig::KEY_NAME_FORMAT a2) const;
    unknown_return_t GetMaxScaleTones();
    unknown_return_t GetNewLinearKey();
    unknown_return_t GetNewNonLinearKey();
    unknown_return_t GetScaleToneIndex(short a1) const;
    unknown_return_t GetTransposition(short a1, short a2, STAFF_TRANSPOSITION const& a3) const;
    unknown_return_t SetKeySig(short a1, short a2, bool a3, short* a4, MSPEC const* a5, StaffSpec const* a6, bool* a7);
    unknown_return_t SetupKeySig(KeySignature const& a1, bool a2);
    unknown_return_t ShouldCancelLinearKey(EKeySig const& a1) const;
    unknown_return_t ShouldCancelNonLinearKey(EKeySig const& a1) const;
    unknown_return_t ShouldCancelOldKey(KeySignature const& a1, bool a2) const;
    unknown_return_t ShouldDrawAccidentals() const;
    unknown_return_t SpellToneCenter(short a1, short a2, FinUString& a3, EKeySig::KEY_NAME_FORMAT a4) const;
    unknown_return_t SweepLinearKeySigs(short& a1);
    unknown_return_t SweepNonLinearKeySigs(short& a1);
    unknown_return_t operator=(EKeySig const& a1);
};
#pragma pack(pop)

static_assert(sizeof(EKeySig) == 56, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EKeySig, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EKeySig, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(EKeySig, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(EKeySig, field_0x0032) == 0x32, "");
#pragma clang diagnostic pop
```
