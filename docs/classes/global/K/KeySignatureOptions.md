# `KeySignatureOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 25, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 27 in 1 file range | [413](../../../source-files/413-KeySignatureOptions.cpp.md) (27) |
| Declared in the header | 27 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 16 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by KeySignatureOptions::SetDoKeyCancel; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0000 xml: `doKeyCancel` — Stored by KeySignatureOptions::SetDoKeyCancel; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by KeySignatureOptions::SetDoKeyCancelAtSysStart; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0002 xml: `doCStart` — Stored by KeySignatureOptions::SetDoKeyCancelAtSysStart; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by KeySignatureOptions::SetDoBankDiff; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0004 xml: `doBankDiff` — Stored by KeySignatureOptions::SetDoBankDiff; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by KeySignatureOptions::SetShowKeyFirstSystemOnly; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x000e xml: `showKeyFirstSystemOnly` — Stored by KeySignatureOptions::SetShowKeyFirstSystemOnly; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by KeySignatureOptions::SetKeyTime; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0010 xml: `keyTime` — Stored by KeySignatureOptions::SetKeyTime; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by KeySignatureOptions::SetSimplifyKeyHoldOctave; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0012 xml: `simplifyKeyHoldOctave` — Stored by KeySignatureOptions::SetSimplifyKeyHoldOctave; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by KeySignatureOptions::SetCautionaryKeyChanges; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0014 xml: `cautionaryKeyChanges` — Stored by KeySignatureOptions::SetCautionaryKeyChanges; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by KeySignatureOptions::SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md
- field 0x0016 xml: `doKeyCancelBetweenSharpsFlats` — Stored by KeySignatureOptions::SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats; see docs/enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×3; write 16×2 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `doKeyCancel` |
| `0x0002` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `doCStart` |
| `0x0004` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `doBankDiff` |
| `0x0006` | 8 | read 2×1; write 2×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `showKeyFirstSystemOnly` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×3; write 8×2 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `keyTime` |
| `0x0012` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `simplifyKeyHoldOctave` |
| `0x0014` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `cautionaryKeyChanges` |
| `0x0016` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `doKeyCancelBetweenSharpsFlats` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f34ec` | `KeySignatureOptions::GetKeySignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f385c` | `KeySignatureOptions::KeySignatureOptions(KeySignatureOptions const&)` | constructor | none | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f38ec` | `KeySignatureOptions::operator=(KeySignatureOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3970` | `KeySignatureOptions::Load()` | method | `unknown_return_t` **slot** | none | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f39b8` | `KeySignatureOptions::Reset()` | method | `unknown_return_t` **slot** | none | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3a20` | `KeySignatureOptions::Save() const` | method | `unknown_return_t` **slot** | none | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3a70` | `KeySignatureOptions::SetDoKeyCancel(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3a7c` | `KeySignatureOptions::SetDoKeyCancelAtSysStart(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3a88` | `KeySignatureOptions::SetDoBankDiff(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3a94` | `KeySignatureOptions::SetKeyFront(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3ac0` | `KeySignatureOptions::SetKeyMid(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3aec` | `KeySignatureOptions::SetKeyBack(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3b18` | `KeySignatureOptions::SetAcciSeparation(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3b44` | `KeySignatureOptions::SetShowKeyFirstSystemOnly(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3b50` | `KeySignatureOptions::SetKeyTime(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3b7c` | `KeySignatureOptions::SetSimplifyKeyHoldOctave(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3b88` | `KeySignatureOptions::SetCautionaryKeyChanges(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3b94` | `KeySignatureOptions::SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats(KeySignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f3ba0` | `KeySignatureOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f4024` | `KeySignatureOptions::CreateKeySignatureOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f4224` | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f42f4` | `KeySignatureOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f4658` | `KeySignatureOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f4840` | `KeySignatureOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f48cc` | `KeySignatureOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f4958` | `KeySignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |
| `0x1006f4aa4` | `KeySignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [413](../../../source-files/413-KeySignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:413` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3ee8` | `KeySignatureOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3f38` | `KeySignatureOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc3f50` | `KeySignatureOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/K/KeySignatureOptions.h`.

<!-- header: global/K/KeySignatureOptions.h -->
```cpp
// Draft header for `KeySignatureOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class KeySignatureOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML doKeyCancel
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML doCStart
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML doBankDiff
    int64_t field_0x0006;  // +0x6, 8 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML showKeyFirstSystemOnly
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML keyTime
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML simplifyKeyHoldOctave
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML cautionaryKeyChanges
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML doKeyCancelBetweenSharpsFlats
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    KeySignatureOptions(KeySignatureOptions const& a1);
    // Methods.
    unknown_return_t CreateKeySignatureOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetKeySignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAcciSeparation(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetCautionaryKeyChanges(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoBankDiff(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoKeyCancel(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoKeyCancelAtSysStart(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeyBack(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeyFront(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeyMid(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeyTime(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowKeyFirstSystemOnly(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSimplifyKeyHoldOctave(KeySignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(KeySignatureOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3ee8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3f38`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc3f50`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(KeySignatureOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
