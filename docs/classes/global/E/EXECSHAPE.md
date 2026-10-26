# `EXECSHAPE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 38, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 40 in 3 file ranges | [275](../../../source-files/275-MMROTS.CPP.md) (22), [207](../../../source-files/207-ExecShapeMarkup.cpp.md) (15), [584](../../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 40 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 16 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by EXECSHAPE::SetShapeID; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0000 xml: `shapeID` — Stored by EXECSHAPE::SetShapeID; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0002 type: `uint8_t` — Stored by EXECSHAPE::SetTimeRatioDenom; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0002 xml: `timeRatioDenom` — Stored by EXECSHAPE::SetTimeRatioDenom; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0003 type: `uint8_t` — Stored by EXECSHAPE::SetTimeRatioNumer; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0003 xml: `timeRatioNumer` — Stored by EXECSHAPE::SetTimeRatioNumer; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0004 type: `uint8_t` — Stored by EXECSHAPE::SetLevelRatioDenom; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0004 xml: `levelRatioDenom` — Stored by EXECSHAPE::SetLevelRatioDenom; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0005 type: `uint8_t` — Stored by EXECSHAPE::SetLevelRatioNumer; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0005 xml: `levelRatioNumer` — Stored by EXECSHAPE::SetLevelRatioNumer; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by EXECSHAPE::SetSampleRate; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0006 xml: `sampleRate` — Stored by EXECSHAPE::SetSampleRate; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by EXECSHAPE::SetNumRepeats; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x0008 xml: `numRepeats` — Stored by EXECSHAPE::SetNumRepeats; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by EXECSHAPE::SetDoSListOnly, EXECSHAPE::SetLogAll, EXECSHAPE::SetSampleIsList; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md
- field 0x000a xml: `doSListOnly[0x200], logAll[0x800], sampleIsList[0x400]` — Stored by EXECSHAPE::SetDoSListOnly, EXECSHAPE::SetLogAll, EXECSHAPE::SetSampleIsList; see docs/enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×2; write 8×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `shapeID` |
| `0x0002` | 1 | read 1×1; read 2×1; write 1×1 | 3 | `uint8_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `timeRatioDenom` |
| `0x0003` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0003` **slot** | observed accesses; EnigmaXML `timeRatioNumer` |
| `0x0004` | 1 | read 1×1; read 2×1; write 1×1 | 3 | `uint8_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `levelRatioDenom` |
| `0x0005` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0005` **slot** | observed accesses; EnigmaXML `levelRatioNumer` |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `sampleRate` |
| `0x0008` | 2 | read 2×2; write 2×1; write 4×1 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `numRepeats` |
| `0x000a` | 2 | read 2×7; write 2×3 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `doSListOnly[0x200], logAll[0x800], sampleIsList[0x400]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100376688` | `EXECSHAPE::GetExecShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1003766cc` | `EXECSHAPE::SetShapeID(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376704` | `EXECSHAPE::SetTimeRatioNumer(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376730` | `EXECSHAPE::SetTimeRatioDenom(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037675c` | `EXECSHAPE::SetLevelRatioNumer(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376788` | `EXECSHAPE::SetLevelRatioDenom(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1003767b4` | `EXECSHAPE::SetSampleRate(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1003767e0` | `EXECSHAPE::SetNumRepeats(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037680c` | `EXECSHAPE::SetLogAll(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037681c` | `EXECSHAPE::SetSampleIsList(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037682c` | `EXECSHAPE::SetDoSListOnly(EXECSHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037683c` | `EXECSHAPE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376c18` | `EXECSHAPE::CreateExecShape(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376d2c` | `EXECSHAPE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376d70` | `EXECSHAPE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [207](../../../source-files/207-ExecShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1004a1ef8` | `EXECSHAPE::EXECSHAPE(char const*)` | constructor | none | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1f04` | `EXECSHAPE::LoadExecShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1f1c` | `EXECSHAPE::EXECSHAPE(short)` | constructor | none | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1f54` | `EXECSHAPE::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1f98` | `EXECSHAPE::SaveExecShape(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1fac` | `EXECSHAPE::ExistExecShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1fbc` | `EXECSHAPE::DeleteExecShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a1fd0` | `EXECSHAPE::SweepExecShape(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a202c` | `EXECSHAPE::GetNewExecShapeCmper()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2054` | `EXECSHAPE::DuplicateExecShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a212c` | `EXECSHAPE::IsEquivalent(EXECSHAPE const&, EXECSHAPE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a22a4` | `EXECSHAPE::DeleteLibraryElementAndClose(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2348` | `EXECSHAPE::ModifyLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2428` | `EXECSHAPE::ReplaceLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2500` | `EXECSHAPE::SearchLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a25bc` | `EXECSHAPE::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a25c4` | `EXECSHAPE::DeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2694` | `EXECSHAPE::SwapExecutableShape(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2b94` | `EXECSHAPE::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2c40` | `EXECSHAPE::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2cac` | `EXECSHAPE::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a2d58` | `EXECSHAPE::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1009bda0c` | `EXECSHAPE::WriteLibRecord(short, LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdba4` | `EXECSHAPE::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdcec` | `EXECSHAPE::ReadLibDependencies(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfaf0` | `EXECSHAPE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfb38` | `EXECSHAPE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EXECSHAPE.h`.

<!-- header: global/E/EXECSHAPE.h -->
```cpp
// Draft header for `EXECSHAPE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EXECSHAPE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML shapeID
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses; EnigmaXML timeRatioDenom
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses; EnigmaXML timeRatioNumer
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses; EnigmaXML levelRatioDenom
    uint8_t field_0x0005;  // +0x5, 1 bytes, observed accesses; EnigmaXML levelRatioNumer
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML sampleRate
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML numRepeats
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML doSListOnly[0x200], logAll[0x800], sampleIsList[0x400]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    EXECSHAPE(char const* a1);
    EXECSHAPE(short a1);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t CreateExecShape(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteExecShape(short a1);
    unknown_return_t DeleteLibAssign(short a1);
    unknown_return_t DeleteLibraryElementAndClose(short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t DuplicateExecShape(short a1);
    unknown_return_t ExistExecShape(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetExecShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetNewExecShapeCmper();
    unknown_return_t IsEquivalent(EXECSHAPE const& a1, EXECSHAPE const& a2);
    unknown_return_t LoadExecShape(short a1);
    unknown_return_t ModifyLibAssign(short a1, short a2);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReadLibDependencies(LIBFILE& a1, bool a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceLibAssign(short a1, short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveExecShape(short a1) const;
    unknown_return_t SearchLibAssign(short a1);
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetDoSListOnly(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetLevelRatioDenom(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetLevelRatioNumer(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetLogAll(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetNumRepeats(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetSampleIsList(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetSampleRate(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetShapeID(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetTimeRatioDenom(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetTimeRatioNumer(EXECSHAPE& a1, MarkupElement const& a2);
    unknown_return_t SwapExecutableShape(short a1, short a2);
    unknown_return_t SweepExecShape(short& a1);
    unknown_return_t WriteLibRecord(short a1, LIBFILE& a2) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfaf0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfb38`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0005) == 0x5, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(EXECSHAPE, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
