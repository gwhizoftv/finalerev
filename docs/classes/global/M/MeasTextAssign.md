# `MeasTextAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 49 in 2 file ranges | [453](../../../source-files/453-TEXTBLOK.CPP.md) (36), [303](../../../source-files/303-TextblokMarkup.cpp.md) (13) |
| Declared in the header | 49 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MeasTextAssign::SetBlock; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0000 xml: `block` — Stored by MeasTextAssign::SetBlock; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MeasTextAssign::SetXdispEdu, MeasTextAssign::SetXdispEvpu; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0002 xml: `xdispEdu, xdispEvpu` — Stored by MeasTextAssign::SetXdispEdu, MeasTextAssign::SetXdispEvpu; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MeasTextAssign::SetYdisp; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0004 xml: `ydisp` — Stored by MeasTextAssign::SetYdisp; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by MeasTextAssign::SetHpos, MeasTextAssign::SetPostIt, MeasTextAssign::SetVpos; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md
- field 0x0008 xml: `hpos[0x6], postIt[0x1], vpos[0x18]` — Stored by MeasTextAssign::SetHpos, MeasTextAssign::SetPostIt, MeasTextAssign::SetVpos; see docs/enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×10; write 2×6; write 8×2 | 14 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `block` |
| `0x0002` | 2 | read 2×11; write 2×5 | 12 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `xdispEdu, xdispEvpu` |
| `0x0004` | 2 | read 2×9; write 2×5 | 11 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `ydisp` |
| `0x0008` | 2 | read 1×1; read 2×6; write 2×5 | 9 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `hpos[0x6], postIt[0x1], vpos[0x18]` |
| `0x006c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100514e10` | `MeasTextAssign::GetMeasTextAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514e7c` | `MeasTextAssign::LoadMask(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514f28` | `MeasTextAssign::SetBlock(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514f60` | `MeasTextAssign::SetXdispEdu(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514f9c` | `MeasTextAssign::SetXdispEvpu(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514fd8` | `MeasTextAssign::SetYdisp(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100515010` | `MeasTextAssign::SetPostIt(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100515044` | `MeasTextAssign::SetHpos(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005150b4` | `MeasTextAssign::SetVpos(MeasTextAssign&, MeasTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100515124` | `MeasTextAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100515404` | `MeasTextAssign::CreateMeasTextAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100515614` | `MeasTextAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005156b0` | `MeasTextAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x10077a09c` | `MeasTextAssign::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b274` | `MeasTextAssign::MeasTextAssign()` | constructor | none | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b280` | `MeasTextAssign::LoadMeasTextAssign(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b2a8` | `MeasTextAssign::MeasTextAssign(short, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b2f8` | `MeasTextAssign::LoadMeasTextAssignPart(short, short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b310` | `MeasTextAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b34c` | `MeasTextAssign::SaveMeasTextAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b368` | `MeasTextAssign::SaveMeasTextAssignPart(short, short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b504` | `MeasTextAssign::IsPostIt() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b510` | `MeasTextAssign::SetPostIt(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b524` | `MeasTextAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b63c` | `MeasTextAssign::CreateMeasTextAssign(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b6f0` | `MeasTextAssign::SweepMeasTextAssign(short, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b784` | `MeasTextAssign::SweepAllMeasTextAssign(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b804` | `MeasTextAssign::SweepAllMeasTextAssignBack(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b884` | `MeasTextAssign::CopyReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b8a8` | `MeasTextAssign::MoveReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b8cc` | `MeasTextAssign::Delete(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b904` | `MeasTextAssign::Delete(short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ba44` | `MeasTextAssign::MoveOneMeasTextAssign(short, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bafc` | `MeasTextAssign::GetTextBlockID() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb04` | `MeasTextAssign::SetTextBlockID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb0c` | `MeasTextAssign::GetPosition(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb20` | `MeasTextAssign::SetPosition(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb2c` | `MeasTextAssign::GetAlignHorz() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb38` | `MeasTextAssign::SetAlignHorz(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb50` | `MeasTextAssign::GetAlignVert() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb5c` | `MeasTextAssign::SetAlignVert(VRTALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bb74` | `MeasTextAssign::GetLinkState(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bc20` | `MeasTextAssign::Exist(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bc38` | `MeasTextAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bcdc` | `MeasTextAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bd80` | `MeasTextAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077be50` | `MeasTextAssign::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077be74` | `MeasTextAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077bf00` | `MeasTextAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1d50` | `MeasTextAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1d98` | `MeasTextAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasTextAssign.h`.

<!-- header: global/M/MeasTextAssign.h -->
```cpp
// Draft header for `MeasTextAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasTextAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML block
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML xdispEdu, xdispEvpu
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML ydisp
    uint8_t unknown_0x0006[2];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML hpos[0x6], postIt[0x1], vpos[0x18]
    uint8_t unknown_0x000a[98];
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    uint8_t unknown_0x0074[16];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    MeasTextAssign();
    MeasTextAssign(short a1, short a2, short a3);
    // Methods.
    unknown_return_t CopyReplace(short a1, short a2, short a3, short a4);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMeasTextAssign(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMeasTextAssign(short a1, short a2) const;
    unknown_return_t Delete(short a1, short a2, int a3, int a4);
    unknown_return_t Delete(short a1, short a2, short a3);
    unknown_return_t Exist(short a1, short a2, short a3);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetAlignHorz() const;
    unknown_return_t GetAlignVert() const;
    unknown_return_t GetLinkState(short a1, short a2, short a3);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4, short a5) const;
    unknown_return_t GetMeasTextAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetPosition(short& a1, short& a2) const;
    unknown_return_t GetTextBlockID() const;
    unknown_return_t IsPostIt() const;
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t LoadMask(short a1, short a2, short a3, short a4);
    unknown_return_t LoadMeasTextAssign(short a1, short a2, short a3, short* a4);
    unknown_return_t LoadMeasTextAssignPart(short a1, short a2, short a3, short a4, short* a5);
    unknown_return_t MoveOneMeasTextAssign(short a1, short a2, short a3, short a4, short a5);
    unknown_return_t MoveReplace(short a1, short a2, short a3, short a4);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMeasTextAssign(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SaveMeasTextAssignPart(short a1, short a2, short a3, short a4, bool a5, LINK_ITEMS_TYPE a6) const;
    unknown_return_t SetAlignHorz(HRZALIGN a1);
    unknown_return_t SetAlignVert(VRTALIGN a1);
    unknown_return_t SetBlock(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHpos(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, short a4, LINK_ITEMS_TYPE a5);
    unknown_return_t SetPosition(short a1, short a2);
    unknown_return_t SetPostIt(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPostIt(bool a1);
    unknown_return_t SetTextBlockID(short a1);
    unknown_return_t SetVpos(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetXdispEdu(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetXdispEvpu(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetYdisp(MeasTextAssign& a1, MeasTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SweepAllMeasTextAssign(short& a1, short& a2, short& a3);
    unknown_return_t SweepAllMeasTextAssignBack(short& a1, short& a2, short& a3);
    unknown_return_t SweepMeasTextAssign(short a1, short a2, short& a3);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1d50`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1d98`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasTextAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasTextAssign, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasTextAssign, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasTextAssign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasTextAssign, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MeasTextAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
