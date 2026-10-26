# `BeamAlt`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 41, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 42 in 3 file ranges | [309](../../../source-files/309-BeamAlt.cpp.md) (26), [182](../../../source-files/182-BeamAltMarkup.cpp.md) (13), [584](../../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 42 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 9 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by BeamAlt::SetXAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0000 xml: `xAdd` — Stored by BeamAlt::SetXAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by BeamAlt::SetYAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0002 xml: `yAdd` — Stored by BeamAlt::SetYAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BeamAlt::SetSxAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0004 xml: `sxAdd` — Stored by BeamAlt::SetSxAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by BeamAlt::SetSyAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0006 xml: `syAdd` — Stored by BeamAlt::SetSyAdd; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by BeamAlt::SetDura; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x0008 xml: `dura` — Stored by BeamAlt::SetDura; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by BeamAlt::SetStyle; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x000a xml: `context` — Stored by BeamAlt::SetStyle; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by BeamAlt::SetBeamWidth; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md
- field 0x000c xml: `beamWidth` — Stored by BeamAlt::SetBeamWidth; see docs/enigmaxml-fields/BeamAlt.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 2×1; write 8×2; write 16×1 | 7 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `xAdd` |
| `0x0002` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `yAdd` |
| `0x0004` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `sxAdd` |
| `0x0006` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `syAdd` |
| `0x0008` | 2 | read 2×2; write 2×3 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `dura` |
| `0x000a` | 2 | read 2×3; write 2×4 | 6 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `context` |
| `0x000c` | 2 | read 2×3; write 2×1; write 8×2 | 6 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `beamWidth` |
| `0x0010` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003351ec` | `BeamAlt::LoadMask(BeamAlt&, short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003352b8` | `BeamAlt::GetBeamAltSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335324` | `BeamAlt::SetXAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335368` | `BeamAlt::SetYAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003353ac` | `BeamAlt::SetSxAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003353f0` | `BeamAlt::SetSyAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335434` | `BeamAlt::SetDura(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335468` | `BeamAlt::SetStyle(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003354c0` | `BeamAlt::SetBeamWidth(BeamAlt&, BeamAlt&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003354f4` | `BeamAlt::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003357d4` | `BeamAlt::CreateBeamAlt(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335960` | `BeamAlt::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335a0c` | `BeamAlt::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100560e98` | `BeamAlt::BeamAlt()` | constructor | none | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560f70` | `BeamAlt::GetLinkState(short, int, short, short, BeamAltUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100560f78` | `BeamAlt::GetLinkState(short, int, short, short, BeamAltUnlinkableItems, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561074` | `BeamAlt::IsValidTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561084` | `BeamAlt::SetLinkState(short, int, short, SET_LINK_STATE, BeamAltUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561238` | `BeamAlt::SaveBeamAltPart(short, int, short, short, bool, BeamAltUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561484` | `BeamAlt::Clear()` | method | `unknown_return_t` **slot** | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056154c` | `BeamAlt::IsDefault(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056160c` | `BeamAlt::ValidateAgainstGlobalStyle()` | method | `unknown_return_t` **slot** | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005616f8` | `BeamAlt::LoadBeamAlt(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056170c` | `BeamAlt::LoadBeamAltPart(short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005617a0` | `BeamAlt::SaveBeamAlt(short, int, short, bool, BeamAltUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005617bc` | `BeamAlt::CreateBeamAlt(short, int, bool, BeamAltUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005617d4` | `BeamAlt::CreateBeamAltPart(short, int, short, bool, BeamAltUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10056192c` | `BeamAlt::SweepAll(short, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005619e4` | `BeamAlt::SweepBackAll(short, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561a9c` | `BeamAlt::Exists(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561ac4` | `BeamAlt::Exists(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561afc` | `BeamAlt::Delete(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561b90` | `BeamAlt::Delete(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561bb0` | `BeamAlt::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561cd8` | `BeamAlt::FX_SaveEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561ddc` | `BeamAlt::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561e38` | `BeamAlt::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561eb8` | `BeamAlt::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100561f6c` | `BeamAlt::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1009c1c18` | `BeamAlt::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1da4` | `BeamAlt::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1f10` | `BeamAlt::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102956998` | `BeamAlt::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bbf2b8` | `BeamAlt::markupReaderPrimDown` | ≤ 72 | `__DATA,__common` |
| `0x102bbf300` | `BeamAlt::markupReaderPrimUp` | ≤ 72 | `__DATA,__common` |
| `0x102bbf348` | `BeamAlt::markupReaderSecDown` | ≤ 72 | `__DATA,__common` |
| `0x102bbf390` | `BeamAlt::markupReaderSecUp` | ≤ 72 | `__DATA,__common` |
| `0x102bbf3d8` | `BeamAlt::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc1e10` | `BeamAlt::LinkNoOpNoneMask` | ≤ 20 | `__DATA,__common` |
| `0x102bc1e24` | `BeamAlt::LinkAllMask` | ≤ 20 | `__DATA,__common` |
| `0x102bc1e38` | `BeamAlt::LinkNoneMask` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeamAlt.h`.

<!-- header: global/B/BeamAlt.h -->
```cpp
// Draft header for `BeamAlt`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BeamAlt {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML xAdd
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML yAdd
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML sxAdd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML syAdd
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML dura
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML context
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML beamWidth
    uint8_t unknown_0x000e[2];
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[100];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    BeamAlt();
    // Methods.
    unknown_return_t Clear();
    unknown_return_t CreateBeamAlt(MarkupElement const& a1, void* a2);
    unknown_return_t CreateBeamAlt(short a1, int a2, bool a3, BeamAltUnlinkableItems a4) const;
    unknown_return_t CreateBeamAltPart(short a1, int a2, short a3, bool a4, BeamAltUnlinkableItems a5) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(short a1, int a2);
    unknown_return_t Delete(short a1, int a2, short a3);
    unknown_return_t Exists(short a1, int a2);
    unknown_return_t Exists(short a1, int a2, short a3);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int const& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetBeamAltSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetLinkState(short a1, int a2, short a3, short a4, BeamAltUnlinkableItems a5);
    unknown_return_t GetLinkState(short a1, int a2, short a3, short a4, BeamAltUnlinkableItems a5, short a6);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, int a3, short a4, short a5) const;
    unknown_return_t IsDefault(bool a1) const;
    unknown_return_t IsValidTag(short a1);
    unknown_return_t LoadBeamAlt(short a1, int a2, short a3);
    unknown_return_t LoadBeamAltPart(short a1, int a2, short a3, short a4);
    unknown_return_t LoadMask(BeamAlt& a1, short a2, int a3, short a4, short a5);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveBeamAlt(short a1, int a2, short a3, bool a4, BeamAltUnlinkableItems a5) const;
    unknown_return_t SaveBeamAltPart(short a1, int a2, short a3, short a4, bool a5, BeamAltUnlinkableItems a6) const;
    unknown_return_t SetBeamWidth(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SetDura(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(short a1, int a2, short a3, SET_LINK_STATE a4, BeamAltUnlinkableItems a5);
    unknown_return_t SetStyle(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SetSxAdd(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SetSyAdd(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SetXAdd(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SetYAdd(BeamAlt& a1, BeamAlt& a2, MarkupElement const& a3);
    unknown_return_t SweepAll(short a1, int& a2, short& a3);
    unknown_return_t SweepBackAll(short a1, int& a2, short& a3);
    unknown_return_t ValidateAgainstGlobalStyle();
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102956998`
    static uint8_t markupReaderPrimDown[72];  // 72 bytes at most, at `0x102bbf2b8`
    static uint8_t markupReaderPrimUp[72];  // 72 bytes at most, at `0x102bbf300`
    static uint8_t markupReaderSecDown[72];  // 72 bytes at most, at `0x102bbf348`
    static uint8_t markupReaderSecUp[72];  // 72 bytes at most, at `0x102bbf390`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf3d8`
    static uint8_t LinkNoOpNoneMask[20];  // 20 bytes at most, at `0x102bc1e10`
    static uint8_t LinkAllMask[20];  // 20 bytes at most, at `0x102bc1e24`
    static uint8_t LinkNoneMask[24];  // 24 bytes at most, at `0x102bc1e38`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeamAlt, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(BeamAlt, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
