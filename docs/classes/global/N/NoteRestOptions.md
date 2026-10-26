# `NoteRestOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 35 in 2 file ranges | [573](../../../source-files/573-NoteRestOptions.cpp.md) (25), [148](../../../source-files/148-TextEncoding.cpp.md) (10) |
| Declared in the header | 35 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 38 | data placement |
| Annotations applied | 18 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by NoteRestOptions::SetDoShapeNotes; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0000 xml: `doShapeNotes` — Stored by NoteRestOptions::SetDoShapeNotes; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by NoteRestOptions::SetDoCrossStaff; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0002 xml: `doCrossOver` — Stored by NoteRestOptions::SetDoCrossStaff; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by NoteRestOptions::SetScaleManualPositioning; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0004 xml: `scaleManualPositioning` — Stored by NoteRestOptions::SetScaleManualPositioning; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by NoteRestOptions::SetDrop8thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0006 xml: `drop8thRest` — Stored by NoteRestOptions::SetDrop8thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by NoteRestOptions::SetDrop16thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0008 xml: `drop16thRest` — Stored by NoteRestOptions::SetDrop16thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by NoteRestOptions::SetDrop32ndRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x000a xml: `drop32ndRest` — Stored by NoteRestOptions::SetDrop32ndRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by NoteRestOptions::SetDrop64thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x000c xml: `drop64thRest` — Stored by NoteRestOptions::SetDrop64thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by NoteRestOptions::SetDrop128thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x000e xml: `drop128thRest` — Stored by NoteRestOptions::SetDrop128thRest; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by NoteRestOptions::SetDrawOutline; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md
- field 0x0010 xml: `drawOutline` — Stored by NoteRestOptions::SetDrawOutline; see docs/enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×3; write 4×2; write 16×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `doShapeNotes` |
| `0x0002` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `doCrossOver` |
| `0x0004` | 2 | read 2×1; write 2×5 | 6 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `scaleManualPositioning` |
| `0x0006` | 2 | read 2×2; write 2×4; write 8×2 | 8 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `drop8thRest` |
| `0x0008` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `drop16thRest` |
| `0x000a` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `drop32ndRest` |
| `0x000c` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `drop64thRest` |
| `0x000e` | 2 | read 2×2; write 2×6 | 8 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `drop128thRest` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×1 | 3 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `drawOutline` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002abd78` | `NoteRestOptions::GetDrop8thRest() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd80` | `NoteRestOptions::SetDrop8thRest(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd88` | `NoteRestOptions::GetDrop16thRest() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd90` | `NoteRestOptions::SetDrop16thRest(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd98` | `NoteRestOptions::GetDrop32ndRest() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abda0` | `NoteRestOptions::SetDrop32ndRest(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abda8` | `NoteRestOptions::GetDrop64thRest() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdb0` | `NoteRestOptions::SetDrop64thRest(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdb8` | `NoteRestOptions::GetDrop128thRest() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdc0` | `NoteRestOptions::SetDrop128thRest(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10098d6c0` | `NoteRestOptions::NoteRestOptions(NoteRestOptions const&)` | constructor | none | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d744` | `NoteRestOptions::operator=(NoteRestOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d7b0` | `NoteRestOptions::GetNoteRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d7f4` | `NoteRestOptions::SetDoShapeNotes(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d800` | `NoteRestOptions::SetDoCrossStaff(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d80c` | `NoteRestOptions::SetDrop64thRest(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d838` | `NoteRestOptions::SetDrop128thRest(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d864` | `NoteRestOptions::SetScaleManualPositioning(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d870` | `NoteRestOptions::SetDrop8thRest(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d89c` | `NoteRestOptions::SetDrop16thRest(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d8c8` | `NoteRestOptions::SetDrop32ndRest(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d8f4` | `NoteRestOptions::SetDrawOutline(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d900` | `NoteRestOptions::SetNoteColor(NoteRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098d92c` | `NoteRestOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098dd08` | `NoteRestOptions::CreateNoteRestOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098deec` | `NoteRestOptions::Load()` | method | `unknown_return_t` **slot** | none | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098df7c` | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e04c` | `NoteRestOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e484` | `NoteRestOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e8e8` | `NoteRestOptions::Reset()` | method | `unknown_return_t` **slot** | none | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e938` | `NoteRestOptions::Save() const` | method | `unknown_return_t` **slot** | none | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e988` | `NoteRestOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098ea14` | `NoteRestOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098eaa0` | `NoteRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098ebec` | `NoteRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102878278` | `NoteRestOptions::s_kMaestro_Drop8thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287827a` | `NoteRestOptions::s_kMaestro_Drop16thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287827c` | `NoteRestOptions::s_kMaestro_Drop32ndRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287827e` | `NoteRestOptions::s_kMaestro_Drop64thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878280` | `NoteRestOptions::s_kMaestro_Drop128thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878282` | `NoteRestOptions::s_kSMuFL_Drop8thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878284` | `NoteRestOptions::s_kSMuFL_Drop16thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878286` | `NoteRestOptions::s_kSMuFL_Drop32ndRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878288` | `NoteRestOptions::s_kSMuFL_Drop64thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287828a` | `NoteRestOptions::s_kSMuFL_Drop128thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287828c` | `NoteRestOptions::s_kPetrucci_Drop8thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287828e` | `NoteRestOptions::s_kPetrucci_Drop16thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878290` | `NoteRestOptions::s_kPetrucci_Drop32ndRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878292` | `NoteRestOptions::s_kPetrucci_Drop64thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878294` | `NoteRestOptions::s_kPetrucci_Drop128thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878296` | `NoteRestOptions::s_kSonata_Drop8thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102878298` | `NoteRestOptions::s_kSonata_Drop16thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287829a` | `NoteRestOptions::s_kSonata_Drop32ndRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287829c` | `NoteRestOptions::s_kSonata_Drop64thRest` | ≤ 2 | `__TEXT,__const` |
| `0x10287829e` | `NoteRestOptions::s_kSonata_Drop128thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782a0` | `NoteRestOptions::s_kJazz_Drop8thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782a2` | `NoteRestOptions::s_kJazz_Drop16thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782a4` | `NoteRestOptions::s_kJazz_Drop32ndRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782a6` | `NoteRestOptions::s_kJazz_Drop64thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782a8` | `NoteRestOptions::s_kJazz_Drop128thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782aa` | `NoteRestOptions::s_kBroadwayCopyist_Drop8thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782ac` | `NoteRestOptions::s_kBroadwayCopyist_Drop16thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782ae` | `NoteRestOptions::s_kBroadwayCopyist_Drop32ndRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782b0` | `NoteRestOptions::s_kBroadwayCopyist_Drop64thRest` | ≤ 2 | `__TEXT,__const` |
| `0x1028782b2` | `NoteRestOptions::s_kBroadwayCopyist_Drop128thRest` | ≤ 2 | `__TEXT,__const` |
| `0x102bc7068` | `NoteRestOptions::s_kDefaultDrop8thRest` | ≤ 2 | `__DATA,__common` |
| `0x102bc706a` | `NoteRestOptions::s_kDefaultDrop16thRest` | ≤ 2 | `__DATA,__common` |
| `0x102bc706c` | `NoteRestOptions::s_kDefaultDrop32ndRest` | ≤ 2 | `__DATA,__common` |
| `0x102bc706e` | `NoteRestOptions::s_kDefaultDrop64thRest` | ≤ 2 | `__DATA,__common` |
| `0x102bc7070` | `NoteRestOptions::s_kDefaultDrop128thRest` | ≤ 8 | `__DATA,__common` |
| `0x102bc7078` | `NoteRestOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc70c0` | `NoteRestOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc70d8` | `NoteRestOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteRestOptions.h`.

<!-- header: global/N/NoteRestOptions.h -->
```cpp
// Draft header for `NoteRestOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteRestOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML doShapeNotes
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML doCrossOver
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML scaleManualPositioning
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML drop8thRest
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML drop16thRest
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML drop32ndRest
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML drop64thRest
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML drop128thRest
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML drawOutline
    uint8_t unknown_0x0012[13];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    NoteRestOptions(NoteRestOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateNoteRestOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetDrop128thRest() const;
    unknown_return_t GetDrop16thRest() const;
    unknown_return_t GetDrop32ndRest() const;
    unknown_return_t GetDrop64thRest() const;
    unknown_return_t GetDrop8thRest() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetNoteRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetDoCrossStaff(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoShapeNotes(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawOutline(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrop128thRest(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrop128thRest(short a1);
    unknown_return_t SetDrop16thRest(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrop16thRest(short a1);
    unknown_return_t SetDrop32ndRest(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrop32ndRest(short a1);
    unknown_return_t SetDrop64thRest(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrop64thRest(short a1);
    unknown_return_t SetDrop8thRest(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrop8thRest(short a1);
    unknown_return_t SetNoteColor(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t SetScaleManualPositioning(NoteRestOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(NoteRestOptions const& a1);
    // Static members.
    static int16_t s_kMaestro_Drop8thRest;  // 2 bytes at most, at `0x102878278`
    static int16_t s_kMaestro_Drop16thRest;  // 2 bytes at most, at `0x10287827a`
    static int16_t s_kMaestro_Drop32ndRest;  // 2 bytes at most, at `0x10287827c`
    static int16_t s_kMaestro_Drop64thRest;  // 2 bytes at most, at `0x10287827e`
    static int16_t s_kMaestro_Drop128thRest;  // 2 bytes at most, at `0x102878280`
    static int16_t s_kSMuFL_Drop8thRest;  // 2 bytes at most, at `0x102878282`
    static int16_t s_kSMuFL_Drop16thRest;  // 2 bytes at most, at `0x102878284`
    static int16_t s_kSMuFL_Drop32ndRest;  // 2 bytes at most, at `0x102878286`
    static int16_t s_kSMuFL_Drop64thRest;  // 2 bytes at most, at `0x102878288`
    static int16_t s_kSMuFL_Drop128thRest;  // 2 bytes at most, at `0x10287828a`
    static int16_t s_kPetrucci_Drop8thRest;  // 2 bytes at most, at `0x10287828c`
    static int16_t s_kPetrucci_Drop16thRest;  // 2 bytes at most, at `0x10287828e`
    static int16_t s_kPetrucci_Drop32ndRest;  // 2 bytes at most, at `0x102878290`
    static int16_t s_kPetrucci_Drop64thRest;  // 2 bytes at most, at `0x102878292`
    static int16_t s_kPetrucci_Drop128thRest;  // 2 bytes at most, at `0x102878294`
    static int16_t s_kSonata_Drop8thRest;  // 2 bytes at most, at `0x102878296`
    static int16_t s_kSonata_Drop16thRest;  // 2 bytes at most, at `0x102878298`
    static int16_t s_kSonata_Drop32ndRest;  // 2 bytes at most, at `0x10287829a`
    static int16_t s_kSonata_Drop64thRest;  // 2 bytes at most, at `0x10287829c`
    static int16_t s_kSonata_Drop128thRest;  // 2 bytes at most, at `0x10287829e`
    static int16_t s_kJazz_Drop8thRest;  // 2 bytes at most, at `0x1028782a0`
    static int16_t s_kJazz_Drop16thRest;  // 2 bytes at most, at `0x1028782a2`
    static int16_t s_kJazz_Drop32ndRest;  // 2 bytes at most, at `0x1028782a4`
    static int16_t s_kJazz_Drop64thRest;  // 2 bytes at most, at `0x1028782a6`
    static int16_t s_kJazz_Drop128thRest;  // 2 bytes at most, at `0x1028782a8`
    static int16_t s_kBroadwayCopyist_Drop8thRest;  // 2 bytes at most, at `0x1028782aa`
    static int16_t s_kBroadwayCopyist_Drop16thRest;  // 2 bytes at most, at `0x1028782ac`
    static int16_t s_kBroadwayCopyist_Drop32ndRest;  // 2 bytes at most, at `0x1028782ae`
    static int16_t s_kBroadwayCopyist_Drop64thRest;  // 2 bytes at most, at `0x1028782b0`
    static int16_t s_kBroadwayCopyist_Drop128thRest;  // 2 bytes at most, at `0x1028782b2`
    static int16_t s_kDefaultDrop8thRest;  // 2 bytes at most, at `0x102bc7068`
    static int16_t s_kDefaultDrop16thRest;  // 2 bytes at most, at `0x102bc706a`
    static int16_t s_kDefaultDrop32ndRest;  // 2 bytes at most, at `0x102bc706c`
    static int16_t s_kDefaultDrop64thRest;  // 2 bytes at most, at `0x102bc706e`
    static int64_t s_kDefaultDrop128thRest;  // 8 bytes at most, at `0x102bc7070`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7078`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc70c0`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc70d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NoteRestOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(NoteRestOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
