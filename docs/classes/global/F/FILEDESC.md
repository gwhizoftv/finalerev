# `FILEDESC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 2 file ranges | [543](../../../source-files/543-FileDescMarkup.cpp.md) (14), [182](../../../source-files/182-BeamAltMarkup.cpp.md) (4) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FILEDESC::SetVersion; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0000 xml: `version` — Stored by FILEDESC::SetVersion; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FILEDESC::SetPathType; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0002 xml: `pathType` — Stored by FILEDESC::SetPathType; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0004 type: `uint16_t` — Stored by FILEDESC::SetPathID; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0004 xml: `pathID` — Stored by FILEDESC::SetPathID; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FILEDESC::SetVolRefNum; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0006 xml: `volRefNum` — Stored by FILEDESC::SetVolRefNum; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by FILEDESC::SetDirID; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md
- field 0x0008 xml: `dirID` — Stored by FILEDESC::SetDirID; see docs/enigmaxml-fields/FILEDESC.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `version` |
| `0x0002` | 2 | read 2×3; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `pathType` |
| `0x0004` | 2 | read 2×4; write 2×1 | 3 | `uint16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `pathID` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `volRefNum` |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `dirID` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100331204` | `FILEDESC::GetTags(OthersTagSet, short&, short&, short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003314a8` | `FILEDESC::Delete(OthersTagSet, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003315e0` | `FILEDESC::Duplicate(OthersTagSet, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333db0` | `FILEDESC::IsRelativePath(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1008e7b5c` | `FILEDESC::GetFileDescSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7ba0` | `FILEDESC::SetVersion(FILEDESC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7bcc` | `FILEDESC::SetPathType(FILEDESC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7c48` | `FILEDESC::SetPathID(FILEDESC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7c74` | `FILEDESC::SetVolRefNum(FILEDESC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7ca0` | `FILEDESC::SetDirID(FILEDESC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7ccc` | `FILEDESC::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7f04` | `FILEDESC::CreateAudioFileDesc(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7fa4` | `FILEDESC::CreateFileDesc(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e80b8` | `FILEDESC::CreateMidiDeviceFileDesc(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e8158` | `FILEDESC::CreateGraphicsFileDesc(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e81f8` | `FILEDESC::CreateMovieFileDesc(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e8298` | `FILEDESC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e82f4` | `FILEDESC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6680` | `FILEDESC::markupReaderAudio` | ≤ 72 | `__DATA,__common` |
| `0x102bc66c8` | `FILEDESC::markupReaderFinnam` | ≤ 72 | `__DATA,__common` |
| `0x102bc6710` | `FILEDESC::markupReaderGraphics` | ≤ 72 | `__DATA,__common` |
| `0x102bc6758` | `FILEDESC::markupReaderMovie` | ≤ 72 | `__DATA,__common` |
| `0x102bc67a0` | `FILEDESC::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FILEDESC.h`.

<!-- header: global/F/FILEDESC.h -->
```cpp
// Draft header for `FILEDESC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FILEDESC {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML version
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML pathType
    uint16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML pathID
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML volRefNum
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML dirID
    // Methods.
    unknown_return_t CreateAudioFileDesc(MarkupElement const& a1, void* a2);
    unknown_return_t CreateFileDesc(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateGraphicsFileDesc(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMidiDeviceFileDesc(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMovieFileDesc(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(OthersTagSet a1, short a2);
    unknown_return_t Duplicate(OthersTagSet a1, unsigned short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFileDescSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t GetTags(OthersTagSet a1, short& a2, short& a3, short& a4, short& a5, short& a6);
    unknown_return_t IsRelativePath(short a1) const;
    unknown_return_t SetDirID(FILEDESC& a1, MarkupElement const& a2);
    unknown_return_t SetPathID(FILEDESC& a1, MarkupElement const& a2);
    unknown_return_t SetPathType(FILEDESC& a1, MarkupElement const& a2);
    unknown_return_t SetVersion(FILEDESC& a1, MarkupElement const& a2);
    unknown_return_t SetVolRefNum(FILEDESC& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderAudio[72];  // 72 bytes at most, at `0x102bc6680`
    static uint8_t markupReaderFinnam[72];  // 72 bytes at most, at `0x102bc66c8`
    static uint8_t markupReaderGraphics[72];  // 72 bytes at most, at `0x102bc6710`
    static uint8_t markupReaderMovie[72];  // 72 bytes at most, at `0x102bc6758`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc67a0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FILEDESC, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FILEDESC, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FILEDESC, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FILEDESC, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FILEDESC, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
