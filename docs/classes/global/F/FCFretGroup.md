# `FCFretGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 62, constructor 4, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,600 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 66 in 3 file ranges | [532](../../../source-files/532-ExtractParts.cpp.md) (58), [137](../../../source-files/137-FretGroupMarkup.cpp.md) (7), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 66 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 5 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by FCFretGroup::SetFretInstID; see docs/enigmaxml-fields/FCFretGroup.CreateMarkupMap.md
- field 0x0000 xml: `fretInstID` — Stored by FCFretGroup::SetFretInstID; see docs/enigmaxml-fields/FCFretGroup.CreateMarkupMap.md
- field 0x006a width: `2` — Stored by FCFretGroup::SetName; see docs/enigmaxml-fields/FCFretGroup.CreateMarkupMap.md
- field 0x006a type: `int16_t` — Stored by FCFretGroup::SetName; see docs/enigmaxml-fields/FCFretGroup.CreateMarkupMap.md
- field 0x006a xml: `name` — Stored by FCFretGroup::SetName; see docs/enigmaxml-fields/FCFretGroup.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×14; read 4×1; write 2×8; write 16×2 | 17 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `fretInstID` |
| `0x0002` | 2 | read 2×5; write 2×3 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 |  | 0 | `int16_t` | `field_0x006a` **slot** | annotation; EnigmaXML `name` |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x00cc` | 2 | read 2×11; write 2×2; write 4×3 | 13 | `int16_t` **slot** | `field_0x00cc` **slot** | observed accesses |
| `0x00ce` | 2 | read 2×9; write 2×3 | 10 | `int16_t` **slot** | `field_0x00ce` **slot** | observed accesses |
| `0x00d0` | 8 | read 8×14; write 8×6 | 19 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x0608` | 2 | read 2×8; write 2×13 | 13 | `int16_t` **slot** | `field_0x0608` **slot** | observed accesses |
| `0x0638` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0638` **slot** | observed accesses |
| `0x063a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x063a` **slot** | observed accesses |
| `0x063c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x063c` **slot** | observed accesses |
| `0x063e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x063e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10025f154` | `FCFretGroup::GetFretGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x10025f198` | `FCFretGroup::SetFretInstID(FCFretGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x10025f1d0` | `FCFretGroup::SetName(FCFretGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x10025f234` | `FCFretGroup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x10025f370` | `FCFretGroup::CreateFretGroup(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x10025f4dc` | `FCFretGroup::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x10025f578` | `FCFretGroup::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [137](../../../source-files/137-FretGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:137` |
| `0x1003e87c8` | `FCFretGroup::~FCFretGroup()` | destructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1008ae148` | `FCFretGroup::FCFretGroup(bool)` | constructor | none | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae26c` | `FCFretGroup::Init()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae450` | `FCFretGroup::FCFretGroup(FCFretGroup const&)` | constructor | none | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae61c` | `FCFretGroup::operator=(FCFretGroup const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae7a0` | `FCFretGroup::LoadFretGroup(ChordAssign const&, bool, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae82c` | `FCFretGroup::GetFretboardIndex(ChordAssign const&, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae8d4` | `FCFretGroup::LoadFretGroup(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae9b4` | `FCFretGroup::LoadGetFretInstID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aeab0` | `FCFretGroup::SaveFretGroup(short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aeac4` | `FCFretGroup::SaveFretGroup(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aebac` | `FCFretGroup::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aebc8` | `FCFretGroup::Exist(ChordAssign const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aebfc` | `FCFretGroup::CountLogicalIncidents(ChordAssign const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aec40` | `FCFretGroup::CountLogicalIncidents(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aec80` | `FCFretGroup::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aecb8` | `FCFretGroup::Delete(ChordAssign const&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aece4` | `FCFretGroup::Delete(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aef8c` | `FCFretGroup::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af04c` | `FCFretGroup::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af084` | `FCFretGroup::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af124` | `FCFretGroup::WriteFretboardRecords(LIBFILE&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af214` | `FCFretGroup::SwapIncidents(ChordAssign const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af3e0` | `FCFretGroup::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af4a8` | `FCFretGroup::Move(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af4f0` | `FCFretGroup::Duplicate(ChordAssign const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af630` | `FCFretGroup::DuplicateAll(ChordAssign const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008af7e4` | `FCFretGroup::AppendFretGroups(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afa6c` | `FCFretGroup::GetFretBoardMIDINotes(short*, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afb14` | `FCFretGroup::DrawFretboard(Efix32POINT const&, ChordAssign const&, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afbc4` | `FCFretGroup::DrawFretboard(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afc90` | `FCFretGroup::DrawFretboardToFit(EHRECT const&, unsigned short, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afd4c` | `FCFretGroup::DrawFretboardToFit(EHRECT const&, ChordAssign const&, EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afdfc` | `FCFretGroup::SetLockFretboard(bool, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afe7c` | `FCFretGroup::GetLockFretboard(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008afef0` | `FCFretGroup::GetNameWithInst(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0010` | `FCFretGroup::SetFretInstID(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0188` | `FCFretGroup::GenerateFretBoards()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b07f0` | `FCFretGroup::ClearAllFretboards()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0884` | `FCFretGroup::ClearFretboard()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b08ec` | `FCFretGroup::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0990` | `FCFretGroup::EraseBarre(EHPOINT const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0a20` | `FCFretGroup::HitCell(EHPOINT const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0ac4` | `FCFretGroup::SetNumFrets(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0ae0` | `FCFretGroup::GetNumFrets() const` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b04` | `FCFretGroup::SetFretNum(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b20` | `FCFretGroup::GetFretNum() const` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b44` | `FCFretGroup::SetShowFretNum(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0b78` | `FCFretGroup::GetShowFretNum() const` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0ba0` | `FCFretGroup::SetActiveFretBoard(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0bb0` | `FCFretGroup::AddBarre(EHPOINT const&, EHPOINT const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0c24` | `FCFretGroup::Sweep(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0cec` | `FCFretGroup::SweepBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0db4` | `FCFretGroup::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1020` | `FCFretGroup::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b11d4` | `FCFretGroup::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1254` | `FCFretGroup::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1278` | `FCFretGroup::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b12f4` | `FCFretGroup::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbdd70` | `FCFretGroup::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbddb8` | `FCFretGroup::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretGroup.h`.

<!-- header: global/F/FCFretGroup.h -->
```cpp
// Draft header for `FCFretGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCFretGroup {
public:
    // Nested types named in signatures.
    class FCFretGroup_FileData;
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML fretInstID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[14];
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    uint8_t unknown_0x0014[84];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, annotation; EnigmaXML name
    uint8_t unknown_0x006c[24];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    uint8_t unknown_0x0086[70];
    int16_t field_0x00cc;  // +0xcc, 2 bytes, observed accesses
    int16_t field_0x00ce;  // +0xce, 2 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    uint8_t unknown_0x00d8[1328];
    int16_t field_0x0608;  // +0x608, 2 bytes, observed accesses
    uint8_t unknown_0x060a[46];
    int16_t field_0x0638;  // +0x638, 2 bytes, observed accesses
    int16_t field_0x063a;  // +0x63a, 2 bytes, observed accesses
    int16_t field_0x063c;  // +0x63c, 2 bytes, observed accesses
    int16_t field_0x063e;  // +0x63e, 2 bytes, observed accesses
    // Constructors and destructor.
    ~FCFretGroup();
    FCFretGroup(bool a1);
    FCFretGroup(FCFretGroup const& a1);
    // Methods.
    unknown_return_t AddBarre(EHPOINT const& a1, EHPOINT const& a2, unsigned short a3);
    unknown_return_t AppendFretGroups(short a1, short a2, bool a3);
    unknown_return_t ClearAllFretboards();
    unknown_return_t ClearFretboard();
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t CountLogicalIncidents(ChordAssign const& a1);
    unknown_return_t CountLogicalIncidents(short a1);
    unknown_return_t CreateFretGroup(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(ChordAssign const& a1, short a2, bool a3);
    unknown_return_t Delete(short a1);
    unknown_return_t Delete(short a1, short a2, bool a3);
    unknown_return_t DrawFretboard(Efix32POINT const& a1, ChordAssign const& a2, EKeySig const& a3);
    unknown_return_t DrawFretboard(unsigned short a1);
    unknown_return_t DrawFretboardToFit(EHRECT const& a1, ChordAssign const& a2, EKeySig const& a3, bool a4);
    unknown_return_t DrawFretboardToFit(EHRECT const& a1, unsigned short a2, unsigned long a3);
    unknown_return_t Duplicate(ChordAssign const& a1, short a2);
    unknown_return_t DuplicateAll(ChordAssign const& a1, short a2);
    unknown_return_t EraseBarre(EHPOINT const& a1, unsigned short a2);
    unknown_return_t Exist(ChordAssign const& a1);
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateFretBoards();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFretBoardMIDINotes(short* a1, short a2, short a3);
    unknown_return_t GetFretGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetFretNum() const;
    unknown_return_t GetFretboardIndex(ChordAssign const& a1, EKeySig const& a2) const;
    unknown_return_t GetLockFretboard(unsigned long a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetNameWithInst(FinUString& a1) const;
    unknown_return_t GetNumFrets() const;
    unknown_return_t GetShowFretNum() const;
    unknown_return_t HandleMouseClick(EHPOINT const& a1, FRET_TOOL_MODE a2, unsigned short a3);
    unknown_return_t HitCell(EHPOINT const& a1, unsigned short a2);
    unknown_return_t Init();
    unknown_return_t LoadFretGroup(ChordAssign const& a1, bool a2, EKeySig const& a3);
    unknown_return_t LoadFretGroup(short a1, short a2, bool a3);
    unknown_return_t LoadGetFretInstID(short a1, short a2);
    unknown_return_t Move(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveFretGroup(bool a1, bool a2);
    unknown_return_t SaveFretGroup(short a1, short a2, bool a3, bool a4);
    unknown_return_t SetActiveFretBoard(unsigned long a1);
    unknown_return_t SetFretInstID(FCFretGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFretInstID(unsigned short a1, bool a2);
    unknown_return_t SetFretNum(unsigned short a1);
    unknown_return_t SetLockFretboard(bool a1, unsigned long a2);
    unknown_return_t SetName(FCFretGroup& a1, MarkupElement const& a2);
    unknown_return_t SetNumFrets(unsigned short a1);
    unknown_return_t SetShowFretNum(bool a1);
    unknown_return_t SwapIncidents(ChordAssign const& a1, short a2, short a3);
    unknown_return_t Sweep(short& a1, short& a2);
    unknown_return_t SweepBack(short& a1, short& a2);
    unknown_return_t WriteFretboardRecords(LIBFILE& a1, short a2, short a3);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(FCFretGroup const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbdd70`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbddb8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretGroup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x00cc) == 0xcc, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x00ce) == 0xce, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x0608) == 0x608, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x0638) == 0x638, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x063a) == 0x63a, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x063c) == 0x63c, "");
static_assert(__builtin_offsetof(FCFretGroup, field_0x063e) == 0x63e, "");
#pragma clang diagnostic pop
```
